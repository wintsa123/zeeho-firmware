// 功能：功能未能确认；可见返回表达式 param_3 - uVar6。
// rea decompile_all
// name: FUN_0042c6a0
// address: 0x42c6a0
// body: available
// range: 0x42c6a0-0x42c72b inclusive
// range: 0x42c730-0x42c76b inclusive
// range: 0x42c770-0x42c7c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0042c6a0(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  
  uVar6 = param_3;
  do {
    plVar5 = *(long **)(param_1 + 0xa0);
    lVar1 = *plVar5;
    uVar3 = plVar5[1] - lVar1 >> 2;
    if (0 < (long)uVar3) {
      if (uVar6 < uVar3) {
        uVar3 = uVar6;
        if (0x14 < uVar6) {
          param_2 = FUN_0043b430(param_2,lVar1,uVar6);
          **(long **)(param_1 + 0xa0) = **(long **)(param_1 + 0xa0) + uVar6 * 4;
          goto LAB_0042c798;
        }
        if (uVar6 != 0) goto LAB_0042c734;
      }
      else if ((long)uVar3 < 0x15) {
LAB_0042c734:
        lVar4 = 0;
        do {
          *(undefined4 *)(param_2 + lVar4) = *(undefined4 *)(lVar1 + lVar4);
          lVar4 = lVar4 + 4;
        } while (lVar4 != ((ulong)((int)uVar3 - 1) + 1) * 4);
        param_2 = param_2 + lVar4;
        *plVar5 = lVar1 + lVar4;
        uVar6 = uVar6 - uVar3;
      }
      else {
        param_2 = FUN_0043b430(param_2,lVar1,uVar3);
        **(long **)(param_1 + 0xa0) = **(long **)(param_1 + 0xa0) + uVar3 * 4;
LAB_0042c798:
        uVar6 = uVar6 - uVar3;
      }
    }
    if ((uVar6 == 0) || (iVar2 = FUN_0042c578(param_1), iVar2 == -1)) {
      return param_3 - uVar6;
    }
  } while( true );
}

