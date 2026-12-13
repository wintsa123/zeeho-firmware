// 功能：功能未能确认；可见对 QSGNode::removeAllChildNodes、QGlyphRun::glyphIndexes 的调用。
// rea decompile_all
// name: FUN_00280324
// address: 0x280324
// body: available
// range: 0x280324-0x280963 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00280324(QSGNode *param_1)

{
  int iVar1;
  QSGNode *pQVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  QSGBasicGlyphNode *this;
  undefined2 *puVar9;
  QArrayData *pQVar10;
  undefined2 *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  long *plVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  QSGGeometry *this_00;
  int iVar19;
  long local_40;
  long local_38;
  QGlyphRun aQStack_30 [8];
  QArrayData *local_28;
  undefined8 *local_20;
  undefined8 *puStack_18;
  QArrayData *local_10;
  undefined8 uStack_8;
  
  pQVar2 = param_1 + 0x198;
  lVar16 = *(long *)(param_1 + 0x18);
  while (lVar16 != 0) {
    cVar6 = FUN_00229bf8(*(long *)pQVar2 + 0x10);
    if (cVar6 != '\0') {
      lVar18 = *(long *)pQVar2;
      puVar7 = operator_new(0x20);
      *(undefined4 *)(puVar7 + 2) = 1;
      plVar14 = (long *)**(long **)pQVar2;
      *(undefined4 *)((long)puVar7 + 0x14) = *(undefined4 *)((long)*(long **)pQVar2 + 0x14);
      *(byte *)(puVar7 + 3) = *(byte *)(puVar7 + 3) | 1;
      puVar13 = puVar7;
      while ((long *)lVar18 != plVar14) {
        puVar8 = operator_new(0x18);
        puVar8[2] = plVar14[2];
        *puVar13 = puVar8;
        plVar14 = (long *)*plVar14;
        puVar8[1] = puVar13;
        puVar13 = puVar8;
      }
      while ((long *)*(long *)pQVar2 != plVar14) {
        puVar8 = operator_new(0x18);
        puVar8[2] = plVar14[2];
        *puVar13 = puVar8;
        plVar14 = (long *)*plVar14;
        puVar8[1] = puVar13;
        puVar13 = puVar8;
      }
      *puVar13 = puVar7;
      puVar7[1] = puVar13;
      cVar6 = FUN_00217750(plVar14 + 2);
      if (cVar6 == '\0') {
        FUN_00280008(*(undefined8 *)pQVar2);
      }
      *(undefined8 **)pQVar2 = puVar7;
    }
    plVar14 = operator_new(0x18);
    lVar18 = *(long *)pQVar2;
    puVar13 = *(undefined8 **)(lVar18 + 8);
    plVar14[2] = lVar16;
    *plVar14 = lVar18;
    plVar14[1] = (long)puVar13;
    lVar16 = *(long *)(lVar16 + 0x28);
    *puVar13 = plVar14;
    *(long **)(lVar18 + 8) = plVar14;
    *(int *)(lVar18 + 0x14) = *(int *)(lVar18 + 0x14) + 1;
  }
  QSGNode::removeAllChildNodes(param_1);
  lVar16 = 0;
  local_20 = &QArrayData::shared_null;
  puStack_18 = &QArrayData::shared_null;
  QGlyphRun::glyphIndexes();
  QGlyphRun::positions();
  do {
    if (*(int *)(local_40 + 4) <= (int)lVar16) {
      if (*(int *)((long)local_20 + 4) != 0) {
        QGlyphRun::QGlyphRun(aQStack_30,(QGlyphRun *)(param_1 + 0xb8));
        QGlyphRun::setGlyphIndexes((QVector *)aQStack_30);
        QGlyphRun::setPositions((QVector *)aQStack_30);
        this = operator_new(0x1a8);
        FUN_0028004c();
        *(undefined4 *)(this + 400) = 1;
        QSGBasicGlyphNode::setColor(this,(QColor *)(param_1 + 0xd0));
        (**(code **)(*(long *)this + 0x38))(this,*(undefined4 *)(param_1 + 0xe0));
        (**(code **)(*(long *)this + 0x40))(this,param_1 + 0xe4);
        (**(code **)(*(long *)this + 0x28))(this,param_1 + 0xc0,aQStack_30);
        (**(code **)(*(long *)this + 0x68))(this);
        FUN_00280324(this);
        QSGNode::appendChildNode(param_1,(QSGNode *)this);
        this_00 = *(QSGGeometry **)(param_1 + 0x50);
        puVar13 = *(undefined8 **)(this_00 + 0x20);
        puVar9 = (undefined2 *)QSGGeometry::indexData(this_00);
        local_28 = (QArrayData *)QArrayData::allocate(0x10,8,0x10000,0);
        lVar16 = *(long *)(local_28 + 0x10);
        *(undefined4 *)(local_28 + 4) = 0x10000;
        for (pQVar10 = local_28 + lVar16; pQVar10 != local_28 + lVar16 + 0x100000;
            pQVar10 = pQVar10 + 0x10) {
          if (pQVar10 != (QArrayData *)0x0) {
            *(undefined4 *)pQVar10 = 0;
            *(undefined4 *)(pQVar10 + 4) = 0;
            *(undefined4 *)(pQVar10 + 8) = 0;
            *(undefined4 *)(pQVar10 + 0xc) = 0;
          }
        }
        local_10 = (QArrayData *)QArrayData::allocate(2,8,0x18000,0);
        *(undefined4 *)(local_10 + 4) = 0x18000;
        iVar19 = 1;
        memset(local_10 + *(long *)(local_10 + 0x10),0,0x30000);
        iVar15 = 2;
        do {
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15 + -2);
          uVar3 = puVar13[1];
          *puVar7 = *puVar13;
          puVar7[1] = uVar3;
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15 + -1);
          uVar3 = puVar13[3];
          *puVar7 = puVar13[2];
          puVar7[1] = uVar3;
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15);
          uVar3 = puVar13[5];
          *puVar7 = puVar13[4];
          puVar7[1] = uVar3;
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15 + 1);
          uVar3 = puVar13[7];
          *puVar7 = puVar13[6];
          puVar7[1] = uVar3;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + -1);
          *puVar11 = *puVar9;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19);
          *puVar11 = puVar9[1];
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + 1);
          *puVar11 = puVar9[2];
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + 2);
          *puVar11 = puVar9[3];
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + 3);
          *puVar11 = puVar9[4];
          iVar1 = iVar19 + 4;
          iVar19 = iVar19 + 6;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar1);
          *puVar11 = puVar9[5];
          bVar5 = iVar15 != 0xfffe;
          puVar9 = puVar9 + 6;
          puVar13 = puVar13 + 8;
          iVar15 = iVar15 + 4;
        } while (bVar5);
        QSGGeometry::allocate(this_00,0x10000,0x18000);
        puVar13 = *(undefined8 **)(this_00 + 0x20);
        puVar9 = (undefined2 *)QSGGeometry::indexData(this_00);
        iVar19 = 1;
        iVar15 = 2;
        do {
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15 + -2);
          uVar3 = puVar7[1];
          *puVar13 = *puVar7;
          puVar13[1] = uVar3;
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15 + -1);
          uVar3 = puVar7[1];
          puVar13[2] = *puVar7;
          puVar13[3] = uVar3;
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15);
          uVar3 = puVar7[1];
          puVar13[4] = *puVar7;
          puVar13[5] = uVar3;
          puVar7 = (undefined8 *)FUN_00280e80(&local_28,iVar15 + 1);
          uVar3 = puVar7[1];
          puVar13[6] = *puVar7;
          puVar13[7] = uVar3;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + -1);
          *puVar9 = *puVar11;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19);
          puVar9[1] = *puVar11;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + 1);
          puVar9[2] = *puVar11;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + 2);
          puVar9[3] = *puVar11;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar19 + 3);
          puVar9[4] = *puVar11;
          iVar1 = iVar19 + 4;
          iVar19 = iVar19 + 6;
          puVar11 = (undefined2 *)FUN_00281078(&local_10,iVar1);
          puVar9[5] = *puVar11;
          bVar5 = iVar15 != 0xfffe;
          puVar9 = puVar9 + 6;
          puVar13 = puVar13 + 8;
          iVar15 = iVar15 + 4;
        } while (bVar5);
        cVar6 = FUN_00217750(local_10);
        if (cVar6 == '\0') {
          QArrayData::deallocate(local_10,2,8);
        }
        cVar6 = FUN_00217750(local_28);
        if (cVar6 == '\0') {
          QArrayData::deallocate(local_28,0x10,8);
        }
        QGlyphRun::~QGlyphRun(aQStack_30);
      }
      param_1[0x1a0] = (QSGNode)((byte)param_1[0x1a0] & 0xfe);
      FUN_00280adc(&local_38);
      FUN_00277e40(&local_40);
      FUN_00280adc(&puStack_18);
      FUN_00277e40(&local_20);
      return;
    }
    uVar4 = *(undefined4 *)(local_40 + lVar16 * 4 + *(long *)(local_40 + 0x10));
    puVar13 = (undefined8 *)(local_38 + lVar16 * 0x10 + *(long *)(local_38 + 0x10));
    local_10 = (QArrayData *)*puVar13;
    uStack_8 = puVar13[1];
    if (0x3fff < (int)lVar16) {
      uVar12 = *(int *)((long)local_20 + 4) + 1;
      uVar17 = *(uint *)(local_20 + 1) & 0x7fffffff;
      cVar6 = FUN_00229bf8();
      if (cVar6 == '\0') {
        if (uVar17 < uVar12) {
          lVar18 = 8;
          goto LAB_00280554;
        }
      }
      else {
        lVar18 = (ulong)(uVar17 < uVar12) << 3;
LAB_00280554:
        if (uVar17 < uVar12) {
          uVar12 = *(int *)((long)local_20 + 4) + 1;
        }
        else {
          uVar12 = *(uint *)(local_20 + 1) & 0x7fffffff;
        }
        FUN_00278340(&local_20,*(int *)((long)local_20 + 4),uVar12,lVar18);
      }
      lVar18 = local_20[2] + (long)*(int *)((long)local_20 + 4) * 4;
      if ((long)local_20 + lVar18 != 0) {
        *(undefined4 *)((long)local_20 + lVar18) = uVar4;
      }
      *(int *)((long)local_20 + 4) = *(int *)((long)local_20 + 4) + 1;
      FUN_00280bdc(&puStack_18,&local_10);
    }
    lVar16 = lVar16 + 1;
  } while( true );
}

