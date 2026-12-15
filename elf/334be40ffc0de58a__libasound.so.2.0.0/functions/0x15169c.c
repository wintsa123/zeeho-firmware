// 功能：功能未能确认；可见对 snd_mixer_elem_get_private 的调用。
// rea decompile_all
// name: FUN_0015169c
// address: 0x15169c
// body: available
// range: 0x15169c-0x1517ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0015169c(undefined8 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = snd_mixer_elem_get_private();
  switch(param_3) {
  case 0:
    uVar4 = 0;
    do {
      if ((*(long *)(lVar3 + uVar4 * 0x28 + 0x18) != 0) &&
         ((*(byte *)(lVar3 + (uVar4 & 0xffffffff) * 0x28 + 0x24) & 1) != 0)) {
        return param_3;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0xe);
    break;
  case 1:
    bVar2 = *(int *)(lVar3 + (long)param_2 * 0x130 + 0x268) == 1;
    goto LAB_00151724;
  case 2:
    return (uint)(param_4 < *(uint *)(lVar3 + (long)param_2 * 0x130 + 0x268));
  case 3:
    if (param_4 != 1) {
      return (uint)((*(uint *)(lVar3 + 0x10) & 0x3000) != 0);
    }
    if (param_2 == 0) {
      bVar2 = (*(uint *)(lVar3 + 0x10) & 0x3000) == 0x1000;
    }
    else {
      if (param_2 != 1) {
        return 0;
      }
      bVar2 = (*(uint *)(lVar3 + 0x10) & 0x3000) == 0x2000;
    }
LAB_00151724:
    return (uint)bVar2;
  case 4:
    uVar1 = *(uint *)(lVar3 + 0x10);
    if ((uVar1 & 0x3000) == 0x3000) {
      if (*(long *)(lVar3 + 0x40) == 0) {
        return 0xffffffea;
      }
      return *(uint *)(lVar3 + 0x60);
    }
    if ((uVar1 >> 0xc & 1) != 0) {
      if (*(long *)(lVar3 + 0xe0) == 0) {
        return 0xffffffea;
      }
      return *(uint *)(lVar3 + 0x100);
    }
    if ((uVar1 >> 0xd & 1) != 0) {
      if (*(long *)(lVar3 + 0x180) == 0) {
        return 0xffffffea;
      }
      return *(uint *)(lVar3 + 0x1a0);
    }
  }
  return 1;
}

