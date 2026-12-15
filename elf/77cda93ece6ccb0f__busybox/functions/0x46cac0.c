// 功能：功能未能确认；可见返回表达式 param_3 - lVar4。
// rea decompile_all
// name: FUN_0046cac0
// address: 0x46cac0
// body: available
// range: 0x46cac0-0x46cb3b inclusive
// range: 0x46cb40-0x46cb5b inclusive
// range: 0x46cb60-0x46cb6b inclusive
// range: 0x46cb70-0x46cb8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0046cac0(undefined4 param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar4 = param_3;
LAB_0046caf4:
  do {
    lVar3 = FUN_00402430(param_1,param_2,lVar4);
    if (lVar3 == -1) {
      iVar2 = *(int *)((undefined *)0x80 + lVar1);
      if (iVar2 == 4) goto LAB_0046caf4;
    }
    else {
      if (0 < lVar3) {
        lVar4 = lVar4 - lVar3;
        param_2 = param_2 + lVar3;
        if (lVar4 == 0) {
LAB_0046cb24:
          return param_3 - lVar4;
        }
        goto LAB_0046caf4;
      }
      if (lVar3 == 0) goto LAB_0046cb24;
      iVar2 = *(int *)((undefined *)0x80 + lVar1);
    }
    if (iVar2 != 0xb) {
      return lVar3;
    }
    iVar2 = FUN_0046c7d0(param_1,200);
    if (iVar2 < 1) {
      return lVar3;
    }
  } while( true );
}

