// 功能：功能未能确认；可见对 QJsonArray::QJsonArray、QJsonArray 的调用。
// rea decompile_all
// name: FUN_0030a7cc
// address: 0x30a7cc
// body: available
// range: 0x30a7cc-0x30aa33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030a7cc(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  size_t __n;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  puVar9 = (undefined8 *)*param_1;
  cVar4 = FUN_001bd1f8(puVar9);
  if (param_3 == 0) {
    puVar9 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar4 == '\0')) {
    puVar10 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x20);
    puVar11 = (undefined8 *)((long)puVar9 + puVar9[2] + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar11 != puVar10; puVar10 = puVar10 + 4) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          QJsonArray::QJsonArray((QJsonArray *)(puVar10 + 2));
        }
      }
    }
    else {
      for (; puVar10 != puVar11; puVar11 = puVar11 + 4) {
        QJsonArray::~QJsonArray((QJsonArray *)(puVar11 + 2));
      }
    }
    *(int *)((long)puVar9 + 4) = param_2;
  }
  else {
    puVar9 = (undefined8 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    lVar6 = *param_1;
    lVar7 = *(long *)(lVar6 + 0x10);
    *(int *)((long)puVar9 + 4) = param_2;
    puVar11 = (undefined8 *)(lVar6 + lVar7);
    iVar3 = param_2;
    if (*(int *)(lVar6 + 4) < param_2) {
      iVar3 = *(int *)(lVar6 + 4);
    }
    puVar1 = (undefined8 *)(lVar6 + lVar7 + (long)iVar3 * 0x20);
    puVar10 = (undefined8 *)((long)puVar9 + puVar9[2]);
    if (cVar4 == '\0') {
      __n = (long)puVar1 - (long)puVar11;
      memcpy(puVar10,puVar11,__n);
      puVar10 = (undefined8 *)((long)puVar10 + __n);
      lVar6 = *param_1;
      iVar3 = *(int *)(lVar6 + 4);
      if (param_2 < iVar3) {
        lVar8 = *(long *)(lVar6 + 0x10);
        for (lVar7 = lVar6 + lVar8 + (long)param_2 * 0x20;
            lVar7 != lVar6 + lVar8 + (long)iVar3 * 0x20; lVar7 = lVar7 + 0x20) {
          QJsonArray::~QJsonArray((QJsonArray *)(lVar7 + 0x10));
        }
      }
    }
    else {
      puVar12 = puVar11;
      puVar13 = puVar10;
      while (puVar12 != puVar1) {
        if (puVar13 != (undefined8 *)0x0) {
          uVar2 = puVar12[1];
          *puVar13 = *puVar12;
          puVar13[1] = uVar2;
          QJsonArray::QJsonArray((QJsonArray *)(puVar13 + 2),(QJsonArray *)(puVar12 + 2));
        }
        puVar13 = puVar13 + 4;
        puVar12 = puVar12 + 4;
      }
      puVar10 = (undefined8 *)((long)puVar10 + ((long)puVar12 - (long)puVar11));
    }
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar10 !=
             (undefined8 *)((long)puVar9 + puVar9[2] + (long)*(int *)((long)puVar9 + 4) * 0x20);
          puVar10 = puVar10 + 4) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
          puVar10[1] = 0;
          QJsonArray::QJsonArray((QJsonArray *)(puVar10 + 2));
        }
      }
    }
    *(byte *)((long)puVar9 + 0xb) =
         *(byte *)((long)puVar9 + 0xb) & 0x7f | *(byte *)(*param_1 + 0xb) & 0x80;
  }
  if (puVar9 != (undefined8 *)*param_1) {
    cVar5 = FUN_001b88e8();
    if (cVar5 == '\0') {
      if (param_3 == 0 || cVar4 != '\0') {
        FUN_00300e60();
      }
      else {
        QArrayData::deallocate((QArrayData *)*param_1,0x20,8);
      }
    }
    *param_1 = (long)puVar9;
  }
  return;
}

