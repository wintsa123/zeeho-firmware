// 功能：功能未能确认；检查函数指针 DAT_00527ac8 是否为空。
// rea decompile_all
// name: FUN_00433bf8
// address: 0x433bf8
// body: available
// range: 0x433bf8-0x433c5b inclusive
// range: 0x433c60-0x433cef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00433bf8(ulong param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = *(ulong *)(*param_2 + 8) & 0xfffffffffffffff8;
  if (((param_1 < uVar4 - 0x21) && (uVar1 = -DAT_005262b8 & (uVar4 - 0x21) - param_1, uVar1 != 0))
     && (lVar2 = (*(code *)PTR_FUN_00526240)(0), lVar2 == *param_2 + uVar4)) {
    (*(code *)PTR_FUN_00526240)(-uVar1);
    if (DAT_00527ac8 != (code *)0x0) {
      (*DAT_00527ac8)();
    }
    lVar3 = (*(code *)PTR_FUN_00526240)(0);
    if ((lVar3 != 0) && (lVar2 = lVar2 - lVar3, lVar2 != 0)) {
      lVar3 = *param_2;
      *param_3 = *param_3 - lVar2;
      *(ulong *)(lVar3 + 8) = uVar4 - lVar2 | 1;
      return 1;
    }
  }
  return 0;
}

