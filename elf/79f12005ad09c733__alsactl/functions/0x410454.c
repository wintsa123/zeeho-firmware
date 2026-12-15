// 功能：功能未能确认；可见对 snd_ctl_event_sizeof、snd_ctl_read 的调用。
// rea decompile_all
// name: FUN_00410454
// address: 0x410454
// body: available
// range: 0x410454-0x4105af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00410454(undefined8 param_1,char *param_2)

{
  int iVar1;
  int param3;
  int param4;
  int param5;
  int param7;
  uint uVar2;
  long lVar3;
  size_t __n;
  undefined8 uVar4;
  char *param6;
  undefined1 auStack_d0 [128];
  
  lVar3 = snd_ctl_event_sizeof();
  lVar3 = -(lVar3 + 0x1eU & 0xfffffffffffffff0);
  __n = snd_ctl_event_sizeof();
  memset(auStack_d0 + lVar3 + 0x80,0,__n);
  uVar4 = snd_ctl_read(param_1,auStack_d0 + lVar3 + 0x80);
  if (-1 < (int)uVar4) {
    iVar1 = snd_ctl_event_get_type(auStack_d0 + lVar3 + 0x80);
    if (iVar1 == 0) {
      iVar1 = snd_ctl_event_elem_get_numid(auStack_d0 + lVar3 + 0x80);
      param3 = snd_ctl_event_elem_get_interface(auStack_d0 + lVar3 + 0x80);
      param4 = snd_ctl_event_elem_get_device(auStack_d0 + lVar3 + 0x80);
      param5 = snd_ctl_event_elem_get_subdevice(auStack_d0 + lVar3 + 0x80);
      param6 = (char *)snd_ctl_event_elem_get_name(auStack_d0 + lVar3 + 0x80);
      param7 = snd_ctl_event_elem_get_index(auStack_d0 + lVar3 + 0x80);
      printf("node %s, #%d (%i,%i,%i,%s,%i)",param_2,iVar1,param3,param4,param5,param6,param7);
      uVar2 = snd_ctl_event_elem_get_mask(auStack_d0 + lVar3 + 0x80);
      if (uVar2 == 0xffffffff) {
        puts(" REMOVE");
      }
      else {
        if ((uVar2 & 1) != 0) {
          printf(" VALUE");
        }
        if ((uVar2 >> 1 & 1) != 0) {
          printf(" INFO");
        }
        if ((uVar2 >> 2 & 1) != 0) {
          printf(" ADD");
        }
        if ((uVar2 >> 3 & 1) != 0) {
          printf(" TLV");
        }
        putchar(10);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}

