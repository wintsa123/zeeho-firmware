// 功能：功能未能确认；可见对 LZCOUNT、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_003c5174
// address: 0x3c5174
// body: available
// range: 0x3c5174-0x3c554f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c5174(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  long lVar14;
  undefined8 *local_20;
  undefined8 *local_18;
  QVariant aQStack_10 [16];
  
  lVar6 = param_1[5];
  FUN_003c8278(param_1 + 2);
  lVar14 = param_1[2] + *(long *)(param_1[2] + 0x10);
  FUN_003c8278(param_1 + 2);
  lVar7 = FUN_003c0ba4(param_1[2]);
  if (lVar7 != lVar14) {
    FUN_003c4fac(lVar14,lVar7,(0x3f - LZCOUNT((lVar7 - lVar14 >> 3) * -0x5555555555555555)) * 2,0);
    if (lVar7 - lVar14 < 0x181) {
      FUN_003c4c10(lVar14,lVar7);
    }
    else {
      lVar8 = lVar14 + 0x180;
      FUN_003c4c10(lVar14,lVar8);
      for (; lVar7 != lVar8; lVar8 = lVar8 + 0x18) {
        FUN_003c4bb0(lVar8);
      }
    }
  }
  local_20 = &QArrayData::shared_null;
  FUN_003c8038(&local_20,*(undefined4 *)(param_1[2] + 4));
  lVar7 = *param_2;
  lVar14 = lVar7 + 8;
  if (*(long *)(lVar7 + 0x10) == 0) {
    lVar7 = lVar14;
  }
  else {
    lVar7 = *(long *)(lVar7 + 0x20);
  }
  lVar8 = param_1[2];
  lVar11 = *(long *)(lVar8 + 0x10);
  piVar9 = (int *)FUN_003c0ba4();
  piVar13 = (int *)(lVar8 + lVar11);
LAB_003c5294:
  if (lVar14 == lVar7) {
    lVar14 = ((long)piVar9 - (long)piVar13 >> 3) * -0x5555555555555555;
    for (; 0 < lVar14; lVar14 = lVar14 + -1) {
      FUN_003c85c4(&local_20,piVar13);
      piVar13 = piVar13 + 6;
    }
  }
  else {
    if (piVar13 != piVar9) goto LAB_003c536c;
    do {
      if ((*(uint *)(lVar7 + 0x28) & 0x3fffffff) != 0) {
        local_18 = (undefined8 *)CONCAT44(local_18._4_4_,*(undefined4 *)(lVar7 + 0x18));
        QVariant::QVariant(aQStack_10,(QVariant *)(lVar7 + 0x20));
        FUN_003c80b0(&local_20,&local_18);
        QVariant::~QVariant(aQStack_10);
      }
      lVar7 = QMapNodeBase::nextNode();
    } while (lVar14 != lVar7);
  }
  puVar12 = (undefined8 *)param_1[2];
  if (local_20 != puVar12) {
    if (*(int *)((long)local_20 + 4) == *(int *)((long)puVar12 + 4)) {
      piVar9 = (int *)((long)puVar12 + puVar12[2]);
      piVar13 = (int *)((long)local_20 + local_20[2]);
      piVar10 = (int *)FUN_003c0ba4();
      for (; piVar10 != piVar13; piVar13 = piVar13 + 6) {
        if ((*piVar13 != *piVar9) ||
           (cVar5 = QVariant::cmp((QVariant *)(piVar13 + 2)), cVar5 == '\0')) goto LAB_003c54bc;
        piVar9 = piVar9 + 6;
      }
    }
    else {
LAB_003c54bc:
      puVar12 = (undefined8 *)param_1[2];
      param_1[2] = (long)local_20;
      local_20 = puVar12;
      if (*param_1 != 0) {
        local_18 = &QArrayData::shared_null;
        FUN_003c7130(&local_18,*(int *)(*param_2 + 4) + 1);
        lVar14 = *param_2;
        if (*(long *)(lVar14 + 0x10) == 0) {
          lVar14 = lVar14 + 8;
        }
        else {
          lVar14 = *(long *)(lVar14 + 0x20);
        }
        bVar3 = 0;
        bVar4 = 0;
        while (lVar14 != *param_2 + 8) {
          FUN_002c7130(&local_18,lVar14 + 0x18);
          if (*(int *)(lVar14 + 0x18) == 2) {
            bVar4 = 1;
          }
          else if (*(int *)(lVar14 + 0x18) == 0) {
            bVar3 = 1;
          }
          lVar14 = QMapNodeBase::nextNode();
        }
        if (((bool)(bVar4 & (bVar3 ^ 1))) || ((bool)(bVar3 & (bVar4 ^ 1)))) {
          FUN_0027ad64(&local_18);
        }
        FUN_003c1e18(*(undefined8 *)(*param_1 + 8),lVar6,&local_18);
        FUN_0027a798(&local_18);
      }
    }
  }
  FUN_003c6c50(&local_20);
  return;
LAB_003c536c:
  iVar2 = *(int *)(lVar7 + 0x18);
  iVar1 = iVar2;
  if (iVar2 == 2) {
    iVar1 = 0;
  }
  if (*piVar13 < iVar1) {
    FUN_003c85c4(&local_20,piVar13);
    piVar13 = piVar13 + 6;
  }
  else {
    if ((*(uint *)(lVar7 + 0x28) & 0x3fffffff) != 0) {
      local_18 = (undefined8 *)CONCAT44(local_18._4_4_,iVar2);
      QVariant::QVariant(aQStack_10,(QVariant *)(lVar7 + 0x20));
      FUN_003c80b0(&local_20,&local_18);
      QVariant::~QVariant(aQStack_10);
    }
    iVar1 = *(int *)(lVar7 + 0x18);
    if (iVar1 == 2) {
      iVar1 = 0;
    }
    if (*piVar13 <= iVar1) {
      piVar13 = piVar13 + 6;
    }
    lVar7 = QMapNodeBase::nextNode();
  }
  goto LAB_003c5294;
}

