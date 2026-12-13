// 功能：功能未能确认；可见对 snd_hctl_find_elem、snd_hctl_elem_remove 的调用。
// rea decompile_all
// name: snd_hctl_handle_event
// address: 0x10b144
// body: available
// range: 0x10b144-0x10b2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1a9566dda8b8054e3ba0c2a893548b0efc6f75942de7a2cbc3defba5fe0975df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_hctl_handle_event(snd_hctl_t *hctl,snd_ctl_event_t *event)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  snd_hctl_elem_t *psVar5;
  snd_ctl_event_t *event_local;
  snd_hctl_t *hctl_local;
  int err;
  snd_hctl_elem_t *elem;
  
  if (event->type == 0) {
    if ((event->data).elem.mask == 0xffffffff) {
      psVar5 = snd_hctl_find_elem(hctl,&(event->data).elem.id);
      if (psVar5 == (snd_hctl_elem_t *)0x0) {
        iVar4 = -2;
      }
      else {
        snd_hctl_elem_remove(hctl,psVar5);
        iVar4 = 0;
      }
    }
    else {
      if (((event->data).elem.mask & 4) != 0) {
        psVar5 = calloc(1,0x70);
        if (psVar5 == (snd_hctl_elem_t *)0x0) {
          return -0xc;
        }
        uVar1 = *(undefined8 *)((event->data).data8 + 4);
        uVar2 = (event->data).elem.id.device;
        uVar3 = (event->data).elem.id.subdevice;
        (psVar5->id).numid = (int)uVar1;
        (psVar5->id).iface = (int)((ulong)uVar1 >> 0x20);
        (psVar5->id).device = uVar2;
        (psVar5->id).subdevice = uVar3;
        uVar1 = *(undefined8 *)((event->data).elem.id.name + 8);
        *(undefined8 *)(psVar5->id).name = *(undefined8 *)(event->data).elem.id.name;
        *(undefined8 *)((psVar5->id).name + 8) = uVar1;
        uVar1 = *(undefined8 *)((event->data).elem.id.name + 0x18);
        *(undefined8 *)((psVar5->id).name + 0x10) =
             *(undefined8 *)((event->data).elem.id.name + 0x10);
        *(undefined8 *)((psVar5->id).name + 0x18) = uVar1;
        uVar1 = *(undefined8 *)((event->data).elem.id.name + 0x28);
        *(undefined8 *)((psVar5->id).name + 0x20) =
             *(undefined8 *)((event->data).elem.id.name + 0x20);
        *(undefined8 *)((psVar5->id).name + 0x28) = uVar1;
        psVar5->hctl = hctl;
        iVar4 = snd_hctl_elem_add(hctl,psVar5);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      if (((event->data).elem.mask & 3) != 0) {
        psVar5 = snd_hctl_find_elem(hctl,&(event->data).elem.id);
        if (psVar5 == (snd_hctl_elem_t *)0x0) {
          return -2;
        }
        iVar4 = snd_hctl_elem_throw_event(psVar5,(event->data).elem.mask & 3);
        if (iVar4 < 0) {
          return iVar4;
        }
      }
      iVar4 = 0;
    }
  }
  else {
    iVar4 = 0;
  }
  return iVar4;
}

