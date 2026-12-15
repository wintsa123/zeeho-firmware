// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_00126104
// address: 0x126104
// body: available
// range: 0x126104-0x1261f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00126104(long param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong *__s;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x80);
  lVar1 = FUN_00124c30(*(undefined8 *)(param_1 + 0x78),(long)param_2 * 0x30);
  if (lVar1 == 0) {
LAB_00126138:
    uVar2 = 7;
  }
  else {
    __s = (ulong *)(lVar1 + (long)iVar4 * 0x30);
    memset(__s,0,(long)(param_2 - iVar4) * 0x30);
    *(long *)(param_1 + 0x78) = lVar1;
    while (iVar4 < param_2) {
      lVar1 = **(long **)(param_1 + 0x50);
      *(undefined4 *)(__s + 3) = *(undefined4 *)(param_1 + 0x1c);
      if ((lVar1 == 0) || (uVar3 = *(ulong *)(param_1 + 0x60), (long)uVar3 < 1)) {
        uVar3 = (ulong)*(uint *)(param_1 + 0xb8);
      }
      *__s = uVar3;
      *(undefined4 *)((long)__s + 0x1c) = *(undefined4 *)(param_1 + 0x38);
      uVar3 = FUN_001260d8();
      __s[2] = uVar3;
      if (uVar3 == 0) goto LAB_00126138;
      lVar1 = *(long *)(param_1 + 0x120);
      if (lVar1 != 0) {
        *(undefined4 *)(__s + 4) = *(undefined4 *)(lVar1 + 0x58);
        *(undefined4 *)((long)__s + 0x24) = *(undefined4 *)(lVar1 + 0x60);
        *(undefined4 *)(__s + 5) = *(undefined4 *)(lVar1 + 100);
        *(undefined4 *)((long)__s + 0x2c) = *(undefined4 *)(lVar1 + 0x88);
      }
      iVar4 = iVar4 + 1;
      __s = __s + 6;
      *(int *)(param_1 + 0x80) = iVar4;
    }
    uVar2 = 0;
  }
  return uVar2;
}

