// 功能：功能未能确认；可见对 toSubpathPolygons、QArrayData::allocate 的调用。
// rea decompile_all
// name: QPainterPath::toFillPolygons
// address: 0x345a94
// body: available
// range: 0x345a94-0x345f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QPainterPath::toFillPolygons(QTransform const&) const */

void QPainterPath::toFillPolygons(QTransform *param_1)

{
  QArrayData *pQVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  QArrayData *pQVar8;
  QPolygonF *this;
  long *plVar9;
  long lVar10;
  int *piVar11;
  long *plVar12;
  uint uVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  undefined8 *in_x8;
  long lVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  int local_3c;
  long local_38;
  QArrayData *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *in_x8 = &QListData::shared_null;
  toSubpathPolygons(param_1);
  uVar6 = *(int *)(local_38 + 0xc) - *(int *)(local_38 + 8);
  if (uVar6 != 0) {
    local_30 = (QArrayData *)&QArrayData::shared_null;
    if ((int)(_typeinfo & 0x7fffffff) < (int)uVar6) {
      FUN_00346a94(&local_30,QArrayData::shared_null._4_4_,uVar6,0);
    }
    cVar7 = FUN_001f4c20(local_30);
    pQVar1 = local_30;
    if ((cVar7 == '\0') &&
       (pQVar8 = (QArrayData *)QArrayData::allocate(0x20,8,0,2), pQVar1 != pQVar8)) {
      local_30[0xb] = (QArrayData)((byte)local_30[0xb] | 0x80);
    }
    for (iVar18 = 0; iVar18 < (int)uVar6; iVar18 = iVar18 + 1) {
      this = (QPolygonF *)FUN_003469fc(&local_38,iVar18);
      local_20 = (undefined8 *)QPolygonF::boundingRect(this);
      uStack_18 = in_d1;
      local_10 = in_d2;
      uStack_8 = in_d3;
      FUN_00346c78(&local_30,&local_20);
    }
    local_28 = &QArrayData::shared_null;
    if ((int)(_typeinfo & 0x7fffffff) < (int)uVar6) {
      uVar14 = 8;
      uVar13 = uVar6;
    }
    else {
      uVar14 = 0;
      uVar13 = _typeinfo & 0x7fffffff;
    }
    FUN_00346d38(&local_28,uVar6,uVar13,uVar14);
    for (uVar19 = 0; (int)uVar19 < (int)uVar6; uVar19 = uVar19 + 1) {
      plVar9 = (long *)FUN_003469fc(&local_38,uVar19 & 0xffffffff);
      if (2 < *(int *)(*plVar9 + 4)) {
        pQVar1 = local_30 + *(long *)(local_30 + 0x10) + uVar19 * 0x20;
        local_20 = *(undefined8 **)pQVar1;
        uStack_18 = *(undefined8 *)(pQVar1 + 8);
        local_3c = 0;
        local_10 = *(undefined8 *)(pQVar1 + 0x10);
        uStack_8 = *(undefined8 *)(pQVar1 + 0x18);
        for (; local_3c < (int)uVar6; local_3c = local_3c + 1) {
          cVar7 = QRectF::intersects((QRectF *)&local_20);
          if (cVar7 != '\0') {
            uVar14 = FUN_00346f68(&local_28,uVar19 & 0xffffffff);
            FUN_002c7130(uVar14,&local_3c);
          }
        }
      }
    }
    uVar19 = 0;
    while( true ) {
      iVar18 = (int)uVar19;
      if ((int)uVar6 <= iVar18) break;
      lVar20 = 0;
      plVar9 = (long *)((long)local_28 + uVar19 * 8 + local_28[2]);
      while( true ) {
        lVar10 = *plVar9;
        if (*(int *)(lVar10 + 4) <= (int)lVar20) break;
        iVar4 = *(int *)(lVar10 + lVar20 * 4 + *(long *)(lVar10 + 0x10));
        if (iVar18 != iVar4) {
          lVar16 = 0;
          lVar10 = local_28[2] + (long)iVar4 * 8;
          plVar12 = (long *)((long)local_28 + lVar10);
          iVar3 = *(int *)(*(long *)((long)local_28 + lVar10) + 4);
          while( true ) {
            if (iVar3 <= (int)lVar16) break;
            lVar10 = *plVar12;
            iVar5 = *(int *)(lVar10 + lVar16 * 4 + *(long *)(lVar10 + 0x10));
            local_20 = (undefined8 *)CONCAT44(local_20._4_4_,iVar5);
            if (iVar5 != iVar18) {
              lVar15 = *(long *)((long)local_28 + local_28[2] + uVar19 * 8);
              lVar17 = *(long *)(lVar15 + 0x10);
              piVar11 = (int *)(lVar15 + lVar17);
              lVar10 = lVar17 + (long)*(int *)(lVar15 + 4) * 4;
              piVar2 = (int *)(lVar15 + lVar10);
              for (lVar10 = lVar10 - lVar17 >> 4; 0 < lVar10; lVar10 = lVar10 + -1) {
                if (iVar5 == *piVar11) goto LAB_00345d60;
                if (iVar5 == piVar11[1]) {
                  piVar11 = piVar11 + 1;
                  goto LAB_00345d60;
                }
                if (iVar5 == piVar11[2]) {
                  piVar11 = piVar11 + 2;
                  goto LAB_00345d60;
                }
                if (iVar5 == piVar11[3]) {
                  piVar11 = piVar11 + 3;
                  goto LAB_00345d60;
                }
                piVar11 = piVar11 + 4;
              }
              lVar10 = (long)piVar2 - (long)piVar11 >> 2;
              if (lVar10 == 2) {
LAB_00345e08:
                if (iVar5 == *piVar11) goto LAB_00345d60;
                piVar11 = piVar11 + 1;
LAB_00345dc4:
                if (iVar5 == *piVar11) goto LAB_00345d60;
              }
              else {
                if (lVar10 == 3) {
                  if (iVar5 != *piVar11) {
                    piVar11 = piVar11 + 1;
                    goto LAB_00345e08;
                  }
                }
                else {
                  if (lVar10 == 1) goto LAB_00345dc4;
                  piVar11 = piVar2;
                }
LAB_00345d60:
                if (piVar2 != piVar11) goto LAB_00345d68;
              }
              uVar14 = FUN_00346f68(&local_28,uVar19 & 0xffffffff);
              FUN_002c7130(uVar14,&local_20);
            }
LAB_00345d68:
            lVar16 = lVar16 + 1;
          }
          plVar12 = (long *)FUN_00346f68(&local_28,iVar4);
          FUN_0027ab48(plVar12,0,*(uint *)(*plVar12 + 8) & 0x7fffffff,0);
        }
        lVar20 = lVar20 + 1;
      }
      uVar19 = uVar19 + 1;
    }
    for (lVar20 = 0; (int)lVar20 < (int)uVar6; lVar20 = lVar20 + 1) {
      lVar10 = local_28[2] + lVar20 * 8;
      plVar9 = (long *)((long)local_28 + lVar10);
      if (*(int *)(*(long *)((long)local_28 + lVar10) + 4) != 0) {
        local_20 = &QArrayData::shared_null;
        for (lVar10 = 0; lVar16 = *plVar9, (int)lVar10 < *(int *)(lVar16 + 4); lVar10 = lVar10 + 1)
        {
          plVar12 = (long *)FUN_003469fc(&local_38,
                                         *(undefined4 *)
                                          (lVar16 + lVar10 * 4 + *(long *)(lVar16 + 0x10)));
          FUN_002986a0(&local_20,plVar12);
          cVar7 = FUN_00346770(plVar12);
          if (cVar7 == '\0') {
            FUN_0024c72c(&local_20,*plVar12 + *(long *)(*plVar12 + 0x10));
          }
          cVar7 = FUN_00346770(&local_20);
          if (cVar7 == '\0') {
            FUN_0024c72c(&local_20,(long)local_20 + local_20[2]);
          }
        }
        FUN_00347510();
        FUN_001fa600(&local_20);
      }
    }
    cVar7 = FUN_001f3758();
    if (cVar7 == '\0') {
      FUN_00341530(local_28);
    }
    cVar7 = FUN_001f3758(local_30);
    if (cVar7 == '\0') {
      QArrayData::deallocate(local_30,0x20,8);
    }
  }
  FUN_003469c0(&local_38);
  return;
}

