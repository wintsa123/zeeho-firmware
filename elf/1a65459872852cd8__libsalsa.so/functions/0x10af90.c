// 功能：功能未能确认；可见对 snd_ctl_elem_list、snd_ctl_elem_list_alloc_space 的调用。
// rea decompile_all
// name: snd_hctl_load
// address: 0x10af90
// body: available
// range: 0x10af90-0x10b143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_hctl_load(snd_hctl_t *hctl)

{
  snd_ctl_elem_id_t *psVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  snd_hctl_elem_t *elem_00;
  snd_hctl_t *hctl_local;
  snd_ctl_elem_list_t list;
  snd_hctl_elem_t *elem;
  uint idx;
  int err;
  
  memset(&list,0,0x50);
  err = snd_ctl_elem_list(hctl->ctl,&list);
  while (-1 < err) {
    if (list.count == list.used) {
      idx = 0;
      goto LAB_0010b0a8;
    }
    err = snd_ctl_elem_list_alloc_space(&list,list.count);
    if (err < 0) break;
    err = snd_ctl_elem_list(hctl->ctl,&list);
  }
LAB_0010b11c:
  snd_ctl_elem_list_free_space(&list);
  if (err < 0) {
    snd_hctl_free(hctl);
  }
  return err;
LAB_0010b0a8:
  if (list.count <= idx) goto code_r0x0010b0b8;
  elem_00 = calloc(1,0x70);
  if (elem_00 == (snd_hctl_elem_t *)0x0) {
    err = -0xc;
    goto LAB_0010b11c;
  }
  psVar1 = list.pids + idx;
  iVar3 = psVar1->iface;
  uVar4 = psVar1->device;
  uVar5 = psVar1->subdevice;
  (elem_00->id).numid = psVar1->numid;
  (elem_00->id).iface = iVar3;
  (elem_00->id).device = uVar4;
  (elem_00->id).subdevice = uVar5;
  uVar2 = *(undefined8 *)(psVar1->name + 8);
  *(undefined8 *)(elem_00->id).name = *(undefined8 *)psVar1->name;
  *(undefined8 *)((elem_00->id).name + 8) = uVar2;
  uVar2 = *(undefined8 *)(psVar1->name + 0x18);
  *(undefined8 *)((elem_00->id).name + 0x10) = *(undefined8 *)(psVar1->name + 0x10);
  *(undefined8 *)((elem_00->id).name + 0x18) = uVar2;
  uVar2 = *(undefined8 *)(psVar1->name + 0x28);
  *(undefined8 *)((elem_00->id).name + 0x20) = *(undefined8 *)(psVar1->name + 0x20);
  *(undefined8 *)((elem_00->id).name + 0x28) = uVar2;
  elem_00->hctl = hctl;
  add_elem_list(hctl,elem_00);
  idx = idx + 1;
  goto LAB_0010b0a8;
code_r0x0010b0b8:
  for (elem = hctl->first_elem; elem != (snd_hctl_elem_t *)0x0; elem = elem->next) {
    snd_hctl_throw_event(hctl,4,elem);
  }
  err = snd_ctl_subscribe_events(hctl->ctl,1);
  goto LAB_0010b11c;
}

