// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0022abe4
// address: 0x22abe4
// body: available
// range: 0x22abe4-0x22adef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022abe4(long *param_1,long param_2,int param_3,undefined8 *param_4)

{
  char cVar1;
  long lVar2;
  QString *pQVar3;
  QString *pQVar4;
  QString *pQVar5;
  QString *pQVar6;
  long lVar7;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  param_2 = param_2 - (*param_1 + *(long *)(*param_1 + 0x10));
  if (param_3 != 0) {
    local_18 = *param_4;
    FUN_001b9930();
    local_10 = param_4[1];
    FUN_001b9930();
    local_8 = *(undefined4 *)(param_4 + 2);
    local_4 = *(undefined4 *)((long)param_4 + 0x14);
    cVar1 = FUN_001bd1f8(*param_1);
    lVar2 = *param_1;
    if ((cVar1 != '\0') ||
       ((int)(*(uint *)(lVar2 + 8) & 0x7fffffff) < param_3 + *(int *)(lVar2 + 4))) {
      FUN_0022a92c(param_1,*(int *)(lVar2 + 4),*(int *)(lVar2 + 4) + param_3,8);
    }
    lVar2 = *param_1;
    lVar7 = *(long *)(lVar2 + 0x10);
    pQVar5 = (QString *)(lVar2 + lVar7 + (long)*(int *)(lVar2 + 4) * 0x18);
    pQVar6 = pQVar5 + (long)param_3 * 0x18;
    pQVar4 = pQVar6;
    while (pQVar3 = pQVar4, pQVar3 != pQVar5) {
      pQVar4 = pQVar3 + -0x18;
      if (pQVar4 != (QString *)0x0) {
        *(undefined8 **)pQVar4 = &QArrayData::shared_null;
        *(undefined8 **)(pQVar3 + -0x10) = &QArrayData::shared_null;
        *(undefined4 *)(pQVar3 + -8) = 0xffffffff;
        *(undefined4 *)(pQVar3 + -4) = 0xffffffff;
      }
    }
    pQVar4 = pQVar6 + (((ulong)((long)pQVar6 - (long)pQVar3) >> 3) * 0xaaaaaaaaaaaaaab &
                      0x1fffffffffffffff) * -0x18;
    pQVar5 = pQVar4;
    while (pQVar5 != (QString *)(lVar2 + param_2 + lVar7)) {
      QString::operator=(pQVar6 + -0x18,pQVar5 + -0x18);
      QString::operator=(pQVar6 + -0x10,pQVar5 + -0x10);
      *(undefined4 *)(pQVar6 + -8) = *(undefined4 *)(pQVar5 + -8);
      *(undefined4 *)(pQVar6 + -4) = *(undefined4 *)(pQVar5 + -4);
      pQVar5 = pQVar5 + -0x18;
      pQVar6 = pQVar6 + -0x18;
    }
    pQVar6 = pQVar4 + (((ulong)((long)pQVar4 - (long)pQVar5) >> 3) * 0xaaaaaaaaaaaaaab &
                      0x1fffffffffffffff) * -0x18 + (long)param_3 * 0x18;
    while (pQVar6 != pQVar4 + (((ulong)((long)pQVar4 - (long)pQVar5) >> 3) * 0xaaaaaaaaaaaaaab &
                              0x1fffffffffffffff) * -0x18) {
      QString::operator=(pQVar6 + -0x18,(QString *)&local_18);
      QString::operator=(pQVar6 + -0x10,(QString *)&local_10);
      *(undefined4 *)(pQVar6 + -8) = local_8;
      *(undefined4 *)(pQVar6 + -4) = local_4;
      pQVar6 = pQVar6 + -0x18;
    }
    *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + param_3;
    FUN_001be5ec(&local_10);
    FUN_001be5ec((QString *)&local_18);
  }
  return *param_1 + param_2 + *(long *)(*param_1 + 0x10);
}

