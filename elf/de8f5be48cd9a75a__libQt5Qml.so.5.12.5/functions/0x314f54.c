// 功能：功能未能确认；可见返回表达式 uVar8 & 0xffffffff。
// rea decompile_all
// name: FUN_00314f54
// address: 0x314f54
// body: available
// range: 0x314f54-0x31506b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00314f54(long *param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = *param_1;
  if (0 < *(int *)(lVar9 + 0xc) - *(int *)(lVar9 + 8)) {
    plVar6 = (long *)(lVar9 + (long)*(int *)(lVar9 + 8) * 8 + 8);
    plVar3 = (long *)FUN_001b9ac0();
    do {
      plVar6 = plVar6 + 1;
      if (plVar3 == plVar6) {
        return 0;
      }
      lVar10 = *plVar6;
    } while (lVar10 != *param_2);
    lVar4 = FUN_001b99a4(param_1);
    iVar7 = (int)((long)plVar6 - lVar4 >> 3);
    if (iVar7 != -1) {
      cVar2 = FUN_001bd1f8(lVar9);
      if (cVar2 != '\0') {
        FUN_00314ecc(param_1);
      }
      lVar9 = *param_1;
      plVar1 = (long *)(lVar9 + 0x10 + ((long)*(int *)(lVar9 + 8) + (long)iVar7) * 8);
      plVar5 = (long *)FUN_001b9ac0(param_1);
      plVar3 = plVar1;
      plVar6 = plVar1;
      while (plVar6 = plVar6 + 1, plVar5 != plVar6) {
        if (*plVar6 != lVar10) {
          *plVar3 = *plVar6;
          plVar3 = plVar3 + 1;
        }
      }
      uVar8 = (long)((long)plVar1 +
                    ((((long)plVar5 - (long)(plVar1 + 1) & 0xfffffffffffffff8U) + 8) - (long)plVar3)
                    ) >> 3;
      *(int *)(lVar9 + 0xc) = *(int *)(lVar9 + 0xc) - (int)uVar8;
      return uVar8 & 0xffffffff;
    }
  }
  return 0;
}

