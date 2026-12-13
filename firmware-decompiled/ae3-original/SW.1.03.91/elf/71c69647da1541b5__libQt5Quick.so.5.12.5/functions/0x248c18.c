// 功能：功能未能确认；可见对 SUB41、SUB21 的调用。
// rea decompile_all
// name: FUN_00248c18
// address: 0x248c18
// body: available
// range: 0x248c18-0x2493c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00248c18(long *param_1,QPointF *param_2)

{
  ushort *puVar1;
  QPointF QVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  long lVar6;
  double *pdVar7;
  ushort *puVar8;
  QPointF *pQVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  ushort *puVar14;
  ushort uVar15;
  ushort uVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_170;
  double local_168;
  double local_160;
  double dStack_158;
  undefined8 local_150;
  double *local_148;
  double adStack_140 [8];
  undefined8 local_100;
  double local_f8;
  
  lVar6 = *param_1;
  dVar20 = 0.0;
  puVar8 = (ushort *)(lVar6 + *(long *)(lVar6 + 0x10));
  dVar21 = 0.0;
  dVar19 = 0.0;
  dVar18 = 0.0;
  dVar24 = 0.0;
  dVar22 = 0.0;
  puVar1 = puVar8 + *(int *)(lVar6 + 4);
  uVar15 = 0;
  do {
    puVar14 = puVar8;
    if (puVar1 == puVar8) {
      return 1;
    }
    do {
      puVar8 = puVar14 + 1;
      uVar16 = *puVar14;
      cVar4 = FUN_0024682c(uVar16);
      puVar14 = puVar8;
    } while (cVar4 != '\0');
    local_148 = adStack_140;
    local_150 = 8;
    while (cVar4 = FUN_0024682c(*puVar8), cVar4 != '\0') {
      puVar8 = puVar8 + 1;
    }
LAB_00248cd8:
    uVar12 = (uint)*puVar8;
    cVar4 = FUN_0024883c(*puVar8);
    puVar14 = puVar8;
    if (cVar4 != '\0') {
      if (uVar12 == 0x2d) goto LAB_00248d78;
      if (uVar12 == 0x2b) goto LAB_00248dc4;
LAB_00248dc8:
      lVar6 = 0;
LAB_00248d84:
      while( true ) {
        uVar10 = (uint)*puVar14;
        iVar17 = (int)lVar6;
        uVar5 = FUN_0024883c(*puVar14);
        uVar12 = uVar5 & 0xff;
        uVar13 = (ulong)uVar12;
        iVar11 = (int)lVar6;
        if ((uVar5 & 0xff) == 0) break;
        if (0xfe < iVar11) {
          uVar12 = 0;
          puVar8 = puVar14;
          goto LAB_00248e10;
        }
        puVar14 = puVar14 + 1;
        if (0xff < uVar10) {
          uVar10 = 0;
        }
        ((QPointF *)&local_100)[lVar6] = SUB41(uVar10,0);
        lVar6 = lVar6 + 1;
      }
      if (uVar10 == 0x2e) {
        if (iVar11 < 0xff) {
          puVar14 = puVar14 + 1;
          iVar17 = iVar11 + 1;
          ((QPointF *)&local_100)[iVar11] = (QPointF)0x2e;
        }
        lVar6 = (long)iVar17;
        while( true ) {
          uVar10 = (uint)*puVar14;
          iVar17 = (int)lVar6;
          cVar4 = FUN_0024883c(*puVar14);
          uVar12 = (uint)uVar13;
          if (cVar4 == '\0') break;
          puVar8 = puVar14;
          if (0xfe < (int)lVar6) goto LAB_00248e10;
          puVar14 = puVar14 + 1;
          if (0xff < uVar10) {
            uVar10 = 0;
          }
          ((QPointF *)&local_100)[lVar6] = SUB41(uVar10,0);
          lVar6 = lVar6 + 1;
        }
      }
      puVar8 = puVar14;
      if (((uVar10 & 0xffdf) == 0x45) && (iVar17 < 0xff)) {
        ((QPointF *)&local_100)[iVar17] = (QPointF)0x65;
        iVar11 = iVar17 + 1;
        puVar8 = puVar14 + 1;
        uVar3 = puVar14[1];
        if (((uVar3 == 0x2d) || (uVar3 == 0x2b)) && (iVar11 != 0xff)) {
          ((QPointF *)&local_100)[iVar11] = SUB21(uVar3,0);
          puVar8 = puVar14 + 2;
          iVar11 = iVar17 + 2;
        }
        lVar6 = (long)iVar11;
        while( true ) {
          uVar10 = (uint)*puVar8;
          iVar17 = (int)lVar6;
          uVar5 = FUN_0024883c(*puVar8);
          uVar12 = uVar5 & 0xff;
          if ((uVar5 & 0xff) == 0) break;
          if (0xfe < (int)lVar6) goto LAB_00248e10;
          puVar8 = puVar8 + 1;
          if (0xff < uVar10) {
            uVar10 = 0;
          }
          ((QPointF *)&local_100)[lVar6] = SUB41(uVar10,0);
          lVar6 = lVar6 + 1;
        }
        uVar12 = 1;
      }
LAB_00248e10:
      ((QPointF *)&local_100)[iVar17] = (QPointF)0x0;
      uVar12 = (uint)(iVar17 < 10) & (uVar12 ^ 1);
      if (uVar12 == 0) {
        local_160 = (double)((ulong)local_160 & 0xffffffffffffff00);
        local_100 = (double)qstrtod((char *)&local_100,(char **)0x0,(bool *)&local_160);
      }
      else {
        if (local_100._0_1_ == (QPointF)0x2d) {
          pQVar9 = (QPointF *)((long)&local_100 + 1);
        }
        else {
          uVar12 = 0;
          pQVar9 = (QPointF *)&local_100;
        }
        iVar17 = 0;
LAB_00248e44:
        QVar2 = *pQVar9;
        if (QVar2 == (QPointF)0x0) {
          local_100 = (double)iVar17;
        }
        else {
          pQVar9 = pQVar9 + 1;
          if (QVar2 != (QPointF)0x2e) break;
          iVar11 = 1;
          for (; (byte)*pQVar9 != 0; pQVar9 = pQVar9 + 1) {
            iVar11 = iVar11 * 10;
            iVar17 = ((byte)*pQVar9 - 0x30) + iVar17 * 10;
          }
          local_100 = (double)iVar17 / (double)iVar11;
        }
        if (uVar12 != 0) {
          local_100 = -local_100;
        }
      }
      FUN_002493c8(&local_150,(QPointF *)&local_100);
      while( true ) {
        uVar3 = *puVar8;
        cVar4 = FUN_0024682c(uVar3);
        if (cVar4 == '\0') break;
        puVar8 = puVar8 + 1;
      }
      if (uVar3 == 0x2c) {
        do {
          puVar8 = puVar8 + 1;
          cVar4 = FUN_0024682c(*puVar8);
        } while (cVar4 != '\0');
      }
      goto LAB_00248cd8;
    }
    if (uVar12 == 0x2d) {
LAB_00248d78:
      puVar14 = puVar8 + 1;
      local_100 = (double)CONCAT71(local_100._1_7_,0x2d);
      lVar6 = 1;
      goto LAB_00248d84;
    }
    if (uVar12 == 0x2b) {
LAB_00248dc4:
      puVar14 = puVar8 + 1;
      goto LAB_00248dc8;
    }
    if (uVar12 == 0x2e) goto LAB_00248dc8;
    if ((uVar16 & 0xffdf) == 0x5a) {
      local_100 = 0.0;
      FUN_002493c8(&local_150,(QPointF *)&local_100);
    }
    pdVar7 = local_148;
    iVar17 = local_150._4_4_;
    while (0 < iVar17) {
      switch(uVar16) {
      case 0x41:
        if (iVar17 < 7) goto LAB_002490d4;
        dVar23 = pdVar7[5];
        dVar25 = pdVar7[6];
LAB_002492ec:
        iVar17 = iVar17 + -7;
        QQuickSvgParser::pathArc
                  ((QPainterPath *)param_2,*pdVar7,pdVar7[1],pdVar7[2],(int)pdVar7[3],(int)pdVar7[4]
                   ,dVar23,dVar25,dVar18,dVar19);
        pdVar7 = pdVar7 + 7;
        break;
      default:
        if (local_148 == adStack_140) {
          return 0;
        }
        free(local_148);
        return 0;
      case 0x43:
        if (iVar17 < 6) goto LAB_002490d4;
        local_170 = *pdVar7;
        local_168 = pdVar7[1];
        local_160 = pdVar7[2];
        dStack_158 = pdVar7[3];
        local_100 = pdVar7[4];
        local_f8 = pdVar7[5];
LAB_0024910c:
        pdVar7 = pdVar7 + 6;
        iVar17 = iVar17 + -6;
LAB_00249114:
        QPainterPath::cubicTo(param_2,(QPointF *)&local_170,(QPointF *)&local_160);
LAB_00249128:
        dVar23 = local_100;
        dVar25 = local_f8;
        dVar20 = dStack_158;
        dVar21 = local_160;
        break;
      case 0x48:
        dVar18 = *pdVar7;
        goto LAB_0024909c;
      case 0x4c:
        if (iVar17 == 1) goto LAB_00248fb4;
        dVar18 = *pdVar7;
        dVar19 = pdVar7[1];
LAB_00249064:
        pdVar7 = pdVar7 + 2;
        iVar17 = iVar17 + -2;
        goto LAB_0024906c;
      case 0x4d:
        if (iVar17 == 1) goto LAB_00248fb4;
        dVar23 = *pdVar7;
        dVar25 = pdVar7[1];
        pdVar7 = pdVar7 + 2;
        iVar17 = iVar17 + -2;
        uVar16 = 0x4c;
        local_100 = dVar23;
        local_f8 = dVar25;
        QPainterPath::moveTo(param_2);
        dVar22 = dVar23;
        dVar24 = dVar25;
        break;
      case 0x51:
        if (3 < iVar17) {
          local_160 = *pdVar7;
          dStack_158 = pdVar7[1];
          local_100 = pdVar7[2];
          local_f8 = pdVar7[3];
LAB_0024921c:
          pdVar7 = pdVar7 + 4;
          iVar17 = iVar17 + -4;
          QPainterPath::quadTo(param_2,(QPointF *)&local_160);
          goto LAB_00249128;
        }
        goto LAB_002490d4;
      case 0x53:
        if (3 < iVar17) {
          if ((uVar15 & 0xffcf) == 0x43) {
            local_170 = dVar18 * 2.0 - dVar21;
            dVar19 = dVar19 * 2.0 - dVar20;
          }
          else {
            local_170 = dVar18;
          }
          local_160 = *pdVar7;
          dStack_158 = pdVar7[1];
          local_100 = pdVar7[2];
          local_f8 = pdVar7[3];
          local_168 = dVar19;
LAB_00249190:
          pdVar7 = pdVar7 + 4;
          iVar17 = iVar17 + -4;
          goto LAB_00249114;
        }
        goto LAB_002490d4;
      case 0x54:
        if (iVar17 == 1) goto LAB_00248fb4;
        local_160 = *pdVar7;
        dStack_158 = pdVar7[1];
LAB_00249268:
        iVar17 = iVar17 + -2;
        if (((uVar15 & 0xffdf) == 0x51) || ((uVar15 & 0xffdf) == 0x54)) {
          dVar19 = dVar19 * 2.0 - dVar20;
          local_100 = dVar18 * 2.0 - dVar21;
        }
        else {
          local_100 = dVar18;
        }
        local_f8 = dVar19;
        QPainterPath::quadTo(param_2,(QPointF *)&local_100);
        pdVar7 = pdVar7 + 2;
        dVar23 = local_160;
        dVar25 = dStack_158;
        dVar20 = local_f8;
        dVar21 = local_100;
        break;
      case 0x56:
        dVar19 = *pdVar7;
        goto LAB_0024909c;
      case 0x5a:
      case 0x7a:
        iVar17 = iVar17 + -1;
        QPainterPath::closeSubpath();
        pdVar7 = pdVar7 + 1;
        dVar23 = dVar22;
        dVar25 = dVar24;
        break;
      case 0x61:
        if (6 < iVar17) {
          dVar23 = dVar18 + pdVar7[5];
          dVar25 = dVar19 + pdVar7[6];
          goto LAB_002492ec;
        }
        goto LAB_002490d4;
      case 99:
        if (5 < iVar17) {
          local_170 = dVar18 + *pdVar7;
          local_168 = dVar19 + pdVar7[1];
          local_160 = dVar18 + pdVar7[2];
          dStack_158 = dVar19 + pdVar7[3];
          local_100 = dVar18 + pdVar7[4];
          local_f8 = dVar19 + pdVar7[5];
          goto LAB_0024910c;
        }
        goto LAB_002490d4;
      case 0x68:
        dVar18 = dVar18 + *pdVar7;
        goto LAB_0024909c;
      case 0x6c:
        if (iVar17 != 1) {
          dVar18 = dVar18 + *pdVar7;
          dVar19 = dVar19 + pdVar7[1];
          goto LAB_00249064;
        }
        goto LAB_00248fb4;
      case 0x6d:
        if (iVar17 == 1) goto LAB_00248fb4;
        iVar17 = iVar17 + -2;
        uVar16 = 0x6c;
        dVar23 = dVar18 + *pdVar7;
        dVar25 = dVar19 + pdVar7[1];
        local_100 = dVar23;
        local_f8 = dVar25;
        QPainterPath::moveTo(param_2);
        pdVar7 = pdVar7 + 2;
        dVar22 = dVar23;
        dVar24 = dVar25;
        break;
      case 0x71:
        if (3 < iVar17) {
          local_160 = dVar18 + *pdVar7;
          dStack_158 = dVar19 + pdVar7[1];
          local_100 = dVar18 + pdVar7[2];
          local_f8 = dVar19 + pdVar7[3];
          goto LAB_0024921c;
        }
        goto LAB_002490d4;
      case 0x73:
        if (3 < iVar17) {
          if ((uVar15 & 0xffcf) == 0x43) {
            local_170 = dVar18 * 2.0 - dVar21;
            local_168 = dVar19 * 2.0 - dVar20;
          }
          else {
            local_170 = dVar18;
            local_168 = dVar19;
          }
          local_160 = dVar18 + *pdVar7;
          dStack_158 = dVar19 + pdVar7[1];
          local_100 = dVar18 + pdVar7[2];
          local_f8 = dVar19 + pdVar7[3];
          goto LAB_00249190;
        }
LAB_002490d4:
        pdVar7 = pdVar7 + iVar17;
LAB_00248fb8:
        iVar17 = 0;
        dVar23 = dVar18;
        dVar25 = dVar19;
        break;
      case 0x74:
        if (iVar17 != 1) {
          local_160 = dVar18 + *pdVar7;
          dStack_158 = dVar19 + pdVar7[1];
          goto LAB_00249268;
        }
LAB_00248fb4:
        pdVar7 = pdVar7 + 1;
        goto LAB_00248fb8;
      case 0x76:
        dVar19 = dVar19 + *pdVar7;
LAB_0024909c:
        pdVar7 = pdVar7 + 1;
        iVar17 = iVar17 + -1;
LAB_0024906c:
        local_100 = dVar18;
        local_f8 = dVar19;
        QPainterPath::lineTo(param_2);
        dVar23 = dVar18;
        dVar25 = dVar19;
      }
      uVar15 = uVar16 & 0xff;
      dVar18 = dVar23;
      dVar19 = dVar25;
    }
    if (local_148 != adStack_140) {
      free(local_148);
    }
  } while( true );
  iVar17 = ((byte)QVar2 - 0x30) + iVar17 * 10;
  goto LAB_00248e44;
}

