// 功能：功能未能确认；可见对 QRegularExpression::globalMatch、QRegularExpressionMatchIterator::hasNext 的调用。
// rea decompile_all
// name: FUN_00387b44
// address: 0x387b44
// body: available
// range: 0x387b44-0x387f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00387b44(undefined8 *param_1,long param_2,undefined8 param_3)

{
  QString *pQVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  void *pvVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  QString *pQVar9;
  QString *pQVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  size_t __n;
  QRegularExpressionMatchIterator aQStack_38 [8];
  QRegularExpressionMatch aQStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  QRegularExpression::globalMatch(aQStack_38,*param_1,param_3,0,0,0);
  do {
    cVar4 = QRegularExpressionMatchIterator::hasNext();
    if (cVar4 == '\0') {
      QRegularExpressionMatchIterator::~QRegularExpressionMatchIterator(aQStack_38);
      return;
    }
    QRegularExpressionMatchIterator::next();
    QRegularExpressionMatch::captured((int)aQStack_30);
    puVar8 = (undefined8 *)param_1[1];
    plVar11 = (long *)*puVar8;
    FUN_00387ad4(plVar11);
    lVar12 = *plVar11;
    plVar11 = (long *)*puVar8;
    pQVar1 = (QString *)(lVar12 + *(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 4) * 0x30);
    FUN_00387ad4(plVar11);
    lVar12 = *plVar11;
    pQVar9 = (QString *)(lVar12 + *(long *)(lVar12 + 0x10));
    local_20 = local_28;
    FUN_001f36c8();
    local_18 = local_20;
    FUN_001f36c8();
    local_8 = local_18;
    FUN_001f36c8();
    local_10 = local_8;
    FUN_001f36c8();
    FUN_001f37ac((QString *)&local_8);
    local_8 = local_10;
    FUN_001f36c8();
    for (lVar12 = ((long)pQVar1 - (long)pQVar9 >> 4) * -0x5555555555555555 >> 2; pQVar10 = pQVar9,
        0 < lVar12; lVar12 = lVar12 + -1) {
      cVar4 = operator==(pQVar9,(QString *)&local_8);
      if (cVar4 != '\0') goto LAB_00387cac;
      cVar4 = operator==(pQVar9 + 0x30,(QString *)&local_8);
      if (cVar4 != '\0') {
        pQVar10 = pQVar9 + 0x30;
        goto LAB_00387cac;
      }
      cVar4 = operator==(pQVar9 + 0x60,(QString *)&local_8);
      pQVar10 = pQVar9 + 0x60;
      if (cVar4 != '\0') goto LAB_00387cac;
      cVar4 = operator==(pQVar9 + 0x90,(QString *)&local_8);
      pQVar10 = pQVar9 + 0x90;
      if (cVar4 != '\0') goto LAB_00387cac;
      pQVar9 = pQVar9 + 0xc0;
    }
    lVar12 = ((long)pQVar1 - (long)pQVar9 >> 4) * -0x5555555555555555;
    if (lVar12 == 2) {
LAB_00387dd4:
      cVar4 = operator==(pQVar10,(QString *)&local_8);
      if (cVar4 == '\0') {
        pQVar9 = pQVar10 + 0x30;
LAB_00387da4:
        cVar4 = operator==(pQVar9,(QString *)&local_8);
        if (cVar4 == '\0') {
          pQVar9 = pQVar1;
        }
        pQVar10 = pQVar9;
      }
    }
    else if (lVar12 == 3) {
      cVar4 = operator==(pQVar9,(QString *)&local_8);
      if (cVar4 == '\0') {
        pQVar10 = pQVar9 + 0x30;
        goto LAB_00387dd4;
      }
    }
    else {
      if (lVar12 == 1) goto LAB_00387da4;
      pQVar10 = pQVar1;
    }
LAB_00387cac:
    FUN_001f37ac((QString *)&local_8);
    FUN_001f37ac(&local_10);
    FUN_001f37ac(&local_18);
    FUN_001f37ac(&local_20);
    if (pQVar1 == pQVar10) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x387fa0);
      (*pcVar3)();
    }
    *(int *)(pQVar10 + 0x10) = *(int *)(pQVar10 + 0x10) + 1;
    uVar14 = *(int *)(*(long *)(param_2 + 0x20) + 4) + 1;
    uVar13 = *(uint *)(*(long *)(param_2 + 0x20) + 8) & 0x7fffffff;
    cVar4 = FUN_001f4c20();
    if (cVar4 == '\0') {
      if (uVar13 < uVar14) {
        iVar7 = 8;
        goto LAB_00387e04;
      }
    }
    else {
      iVar7 = (uint)(uVar13 < uVar14) << 3;
LAB_00387e04:
      puVar8 = *(undefined8 **)(param_2 + 0x20);
      iVar2 = *(int *)((long)puVar8 + 4);
      if (uVar13 < uVar14) {
        uVar14 = iVar2 + 1;
      }
      else {
        uVar14 = *(uint *)(puVar8 + 1) & 0x7fffffff;
      }
      cVar4 = FUN_001f4c20(puVar8);
      if (uVar14 == 0) {
        puVar8 = &QArrayData::shared_null;
      }
      else if ((uVar14 == (*(uint *)(*(long *)(param_2 + 0x20) + 8) & 0x7fffffff)) &&
              (cVar4 == '\0')) {
        if (*(int *)(*(long *)(param_2 + 0x20) + 4) < iVar2) {
          lVar12 = puVar8[2] + (long)*(int *)((long)puVar8 + 4) * 8;
          memset((void *)((long)puVar8 + lVar12),0,(puVar8[2] + (long)iVar2 * 8) - lVar12);
        }
        *(int *)((long)puVar8 + 4) = iVar2;
      }
      else {
        puVar8 = (undefined8 *)QArrayData::allocate(8,8,(long)(int)uVar14,iVar7);
        lVar12 = *(long *)(param_2 + 0x20);
        lVar6 = *(long *)(lVar12 + 0x10);
        *(int *)((long)puVar8 + 4) = iVar2;
        pvVar5 = (void *)(lVar12 + lVar6);
        iVar7 = iVar2;
        if (*(int *)(lVar12 + 4) < iVar2) {
          iVar7 = *(int *)(lVar12 + 4);
        }
        __n = (lVar12 + lVar6 + (long)iVar7 * 8) - (long)pvVar5;
        pvVar5 = memcpy((void *)((long)puVar8 + puVar8[2]),pvVar5,__n);
        if (*(int *)(*(long *)(param_2 + 0x20) + 4) < iVar2) {
          pvVar5 = (void *)((long)pvVar5 + __n);
          memset(pvVar5,0,(long)puVar8 +
                          ((puVar8[2] + (long)*(int *)((long)puVar8 + 4) * 8) - (long)pvVar5));
        }
        *(byte *)((long)puVar8 + 0xb) =
             *(byte *)((long)puVar8 + 0xb) & 0x7f |
             *(byte *)(*(long *)(param_2 + 0x20) + 0xb) & 0x80;
      }
      if (*(undefined8 **)(param_2 + 0x20) != puVar8) {
        cVar4 = FUN_001f3758();
        if (cVar4 == '\0') {
          QArrayData::deallocate(*(QArrayData **)(param_2 + 0x20),8,8);
        }
        *(undefined8 **)(param_2 + 0x20) = puVar8;
      }
    }
    lVar12 = *(long *)(param_2 + 0x20);
    *(QString **)(lVar12 + *(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 4) * 8) = pQVar10;
    *(int *)(*(long *)(param_2 + 0x20) + 4) = *(int *)(*(long *)(param_2 + 0x20) + 4) + 1;
    FUN_001f37ac(&local_28);
    QRegularExpressionMatch::~QRegularExpressionMatch(aQStack_30);
  } while( true );
}

