// 功能：功能未能确认；可见对 QQmlType::QQmlType、QQmlType 的调用。
// rea decompile_all
// name: FUN_002e22a4
// address: 0x2e22a4
// body: available
// range: 0x2e22a4-0x2e2477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e22a4(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  QQmlType *pQVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  QQmlType *pQVar6;
  undefined8 *puVar7;
  long lVar8;
  QQmlType *pQVar9;
  QQmlType *pQVar10;
  
  puVar7 = (undefined8 *)*param_1;
  cVar3 = FUN_001bd1f8(puVar7);
  if (param_3 == 0) {
    puVar7 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar3 == '\0')) {
    pQVar10 = (QQmlType *)((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 8);
    pQVar9 = (QQmlType *)((long)puVar7 + puVar7[2] + (long)param_2 * 8);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar10 != pQVar9; pQVar10 = pQVar10 + 8) {
        if (pQVar10 != (QQmlType *)0x0) {
          QQmlType::QQmlType(pQVar10);
        }
      }
    }
    else {
      for (; pQVar9 != pQVar10; pQVar9 = pQVar9 + 8) {
        QQmlType::~QQmlType(pQVar9);
      }
    }
    *(int *)((long)puVar7 + 4) = param_2;
  }
  else {
    puVar7 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)param_3,param_4);
    lVar8 = puVar7[2];
    lVar4 = *param_1;
    lVar5 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar7 + 4) = param_2;
    pQVar9 = (QQmlType *)(lVar4 + lVar5);
    iVar2 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar2 = *(int *)(lVar4 + 4);
    }
    pQVar1 = (QQmlType *)(lVar4 + lVar5 + (long)iVar2 * 8);
    pQVar6 = pQVar9;
    pQVar10 = (QQmlType *)((long)puVar7 + lVar8);
    while (pQVar1 != pQVar6) {
      if (pQVar10 != (QQmlType *)0x0) {
        QQmlType::QQmlType(pQVar10,pQVar6);
      }
      pQVar10 = pQVar10 + 8;
      pQVar6 = pQVar6 + 8;
    }
    pQVar9 = (QQmlType *)((long)puVar7 + lVar8) + ((long)pQVar1 - (long)pQVar9);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; pQVar9 != (QQmlType *)((long)puVar7 + puVar7[2] + (long)*(int *)((long)puVar7 + 4) * 8)
          ; pQVar9 = pQVar9 + 8) {
        if (pQVar9 != (QQmlType *)0x0) {
          QQmlType::QQmlType(pQVar9);
        }
      }
    }
    *(byte *)((long)puVar7 + 0xb) =
         *(byte *)((long)puVar7 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar7) {
    cVar3 = FUN_001b88e8();
    if (cVar3 == '\0') {
      FUN_002d8c04(*param_1);
    }
    *param_1 = (long)puVar7;
  }
  return;
}

