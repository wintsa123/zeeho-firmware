// 功能：功能未能确认；可见对 QVariant、QArrayData::allocate 的调用。
// rea decompile_all
// name: FUN_0014c01c
// address: 0x14c01c
// body: available
// range: 0x14c01c-0x14c29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014c01c(long *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  QArrayData *pQVar8;
  QArrayData *pQVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  
  puVar6 = (undefined8 *)*param_1;
  cVar2 = FUN_00120430(puVar6);
  if (param_3 == 0) {
    puVar6 = &QArrayData::shared_null;
  }
  else if (((*(uint *)(*param_1 + 8) & 0x7fffffff) == param_3) && (cVar2 == '\0')) {
    puVar3 = (undefined8 *)((long)puVar6 + puVar6[2] + (long)*(int *)((long)puVar6 + 4) * 0x20);
    puVar11 = (undefined8 *)((long)puVar6 + puVar6[2] + (long)param_2 * 0x20);
    if (*(int *)(*param_1 + 4) < param_2) {
      for (; puVar11 != puVar3; puVar3 = puVar3 + 4) {
        if (puVar3 != (undefined8 *)0x0) {
          puVar3[2] = 0;
          puVar3[3] = 0;
          *puVar3 = &QArrayData::shared_null;
          puVar3[1] = 0;
          *(undefined4 *)(puVar3 + 2) = 0x80000000;
          *(undefined4 *)(puVar3 + 3) = 0xffffffff;
        }
      }
    }
    else {
      for (; puVar3 != puVar11; puVar11 = puVar11 + 4) {
        QVariant::~QVariant((QVariant *)(puVar11 + 1));
        FUN_00120440(puVar11);
      }
    }
    *(int *)((long)puVar6 + 4) = param_2;
  }
  else {
    puVar6 = (undefined8 *)QArrayData::allocate(0x20,8,(long)(int)param_3,param_4);
    lVar4 = *param_1;
    lVar10 = *(long *)(lVar4 + 0x10);
    *(int *)((long)puVar6 + 4) = param_2;
    lVar7 = lVar4 + lVar10;
    iVar1 = param_2;
    if (*(int *)(lVar4 + 4) < param_2) {
      iVar1 = *(int *)(lVar4 + 4);
    }
    lVar4 = lVar4 + lVar10 + (long)iVar1 * 0x20;
    lVar10 = (long)puVar6 + puVar6[2];
    if (cVar2 == '\0') {
      lVar5 = lVar7;
      lVar12 = lVar10;
      while (lVar4 != lVar5) {
        lVar5 = lVar5 + 0x20;
        if (lVar12 != 0) {
          FUN_0014bc68(lVar12);
        }
        lVar12 = lVar12 + 0x20;
      }
    }
    else {
      lVar5 = lVar7;
      lVar12 = lVar10;
      while (lVar4 != lVar5) {
        lVar5 = lVar5 + 0x20;
        if (lVar12 != 0) {
          FUN_0014bc10(lVar12);
        }
        lVar12 = lVar12 + 0x20;
      }
    }
    lVar5 = *param_1;
    puVar3 = (undefined8 *)(lVar10 + (lVar4 - lVar7));
    if (*(int *)(lVar5 + 4) < param_2) {
      for (; puVar3 != (undefined8 *)
                       ((long)puVar6 + puVar6[2] + (long)*(int *)((long)puVar6 + 4) * 0x20);
          puVar3 = puVar3 + 4) {
        if (puVar3 != (undefined8 *)0x0) {
          puVar3[2] = 0;
          puVar3[3] = 0;
          *puVar3 = &QArrayData::shared_null;
          puVar3[1] = 0;
          *(undefined4 *)(puVar3 + 2) = 0x80000000;
          *(undefined4 *)(puVar3 + 3) = 0xffffffff;
        }
      }
    }
    *(byte *)((long)puVar6 + 0xb) =
         *(byte *)((long)puVar6 + 0xb) & 0x7f | *(byte *)(lVar5 + 0xb) & 0x80;
  }
  if ((undefined8 *)*param_1 != puVar6) {
    cVar2 = FUN_001203f4();
    if (cVar2 == '\0') {
      pQVar9 = (QArrayData *)*param_1;
      lVar7 = *(long *)(pQVar9 + 0x10);
      iVar1 = *(int *)(pQVar9 + 4);
      for (pQVar8 = pQVar9 + lVar7; pQVar8 != pQVar9 + lVar7 + (long)iVar1 * 0x20;
          pQVar8 = pQVar8 + 0x20) {
        QVariant::~QVariant((QVariant *)(pQVar8 + 8));
        FUN_00120440(pQVar8);
      }
      QArrayData::deallocate(pQVar9,0x20,8);
    }
    *param_1 = (long)puVar6;
  }
  return;
}

