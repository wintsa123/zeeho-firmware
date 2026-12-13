// 功能：功能未能确认；可见对 QString::resize、QChar::toLower 的调用。
// rea decompile_all
// name: QTextEngine::shapeText
// address: 0x28a3a4
// body: available
// range: 0x28a3a4-0x28ae13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QTextEngine::shapeText(int) const */

void __thiscall QTextEngine::shapeText(QTextEngine *this,int param_1)

{
  ushort *puVar1;
  undefined4 uVar2;
  QScriptItem QVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  bool bVar9;
  undefined1 uVar10;
  char cVar11;
  char cVar12;
  byte bVar13;
  char cVar14;
  ushort uVar15;
  undefined2 uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  QScriptItem *pQVar22;
  QFontEngine *pQVar23;
  QArrayData *pQVar24;
  QArrayData *pQVar25;
  byte *pbVar26;
  long lVar27;
  long *plVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  ushort *puVar32;
  int *piVar33;
  int iVar34;
  ulong uVar35;
  ulong uVar36;
  double dVar37;
  int local_9c;
  long local_88;
  int local_78;
  undefined4 local_74;
  undefined8 *local_70;
  QArrayData *local_68;
  QTextFormat aQStack_60 [8];
  long local_58;
  byte *local_40;
  undefined4 local_38;
  uint local_30;
  undefined4 uStack_2c;
  int *local_20;
  byte *local_10;
  int local_8;
  
  pQVar22 = (QScriptItem *)FUN_00290b74(*(undefined8 *)(this + 0x98));
  if (*(short *)(pQVar22 + 8) != 0) {
    return;
  }
  lVar27 = *(long *)(this + 0x98);
  lVar31 = *(long *)(lVar27 + 0x58);
  uVar2 = *(undefined4 *)(lVar27 + 0x50);
  *(undefined4 *)(pQVar22 + 0x18) = 0;
  *(undefined4 *)(pQVar22 + 0x1c) = uVar2;
  puVar1 = (ushort *)(lVar31 + *(long *)(lVar31 + 0x10) + (long)*(int *)pQVar22 * 2);
  iVar17 = FUN_00289e28(this + 0x98,param_1);
  local_70 = &QArrayData::shared_null;
  puVar32 = puVar1;
  if ((((byte)pQVar22[5] & 0xf) != 0) && (((byte)pQVar22[5] & 0xf) < 4)) {
    QString::resize((int)&local_70);
    FUN_002903c4(&local_70);
    puVar32 = (ushort *)((long)local_70 + local_70[2]);
    for (uVar35 = 0; (int)uVar35 < iVar17; uVar35 = (ulong)((int)uVar35 + 1)) {
      uVar36 = -(uVar35 >> 0x1f) & 0xfffffffe00000000 | uVar35 << 1;
      uVar15 = *(ushort *)((long)puVar1 + uVar36);
      uVar19 = (uint)uVar15;
      if (((uVar15 & 0xfc00) == 0xd800) && (uVar18 = (int)uVar35 + 1, (int)uVar18 < iVar17)) {
        uVar29 = (uint)*(ushort *)((long)puVar1 + uVar36 + 2);
        if ((uVar29 & 0xfffffc00) == 0xdc00) {
          *(ushort *)((long)puVar32 + uVar36) = uVar15;
          uVar19 = uVar29 + uVar19 * 0x400 + 0xfca02400;
          if (((byte)pQVar22[5] & 0xf) == 1) {
            uVar15 = QChar::toLower(uVar19);
          }
          else {
            uVar15 = QChar::toUpper(uVar19);
          }
          uVar35 = (ulong)uVar18;
          *(ushort *)((long)puVar32 + uVar36 + 2) = (uVar15 & 0x3ff) + 0xdc00;
        }
      }
      else {
        if (((byte)pQVar22[5] & 0xf) == 1) {
          uVar16 = QChar::toLower(uVar19);
        }
        else {
          uVar16 = QChar::toUpper(uVar19);
        }
        *(undefined2 *)((long)puVar32 + uVar36) = uVar16;
      }
    }
  }
  FUN_00287380(*(undefined8 *)(this + 0x98),iVar17);
  pQVar23 = (QFontEngine *)
            fontEngine(this,pQVar22,(QFixed *)(pQVar22 + 0x10),(QFixed *)(pQVar22 + 0xc),
                       (QFixed *)(pQVar22 + 0x14));
  if (((byte)this[0x90] >> 6 & 1) == 0) {
    font((QScriptItem *)this);
    lVar27 = CONCAT44(uStack_2c,local_30);
    uVar10 = *(byte *)(lVar27 + 0x48) >> 3 & 1;
    uVar18 = FUN_002906fc(pQVar22[4]);
    uVar19 = uVar18 & 0xff;
    if ((uVar18 & 0xff) == 0) {
      uVar19 = (*(ushort *)(lVar27 + 0x30) ^ 0x1000) >> 0xc & 1;
    }
    iVar34 = *(int *)(lVar27 + 0x4c);
    cVar14 = -(*(char *)(lVar27 + 0x48) >> 7);
    local_9c = *(int *)(lVar27 + 0x50);
    if ((cVar14 != '\0') && (iVar34 != 0)) {
      iVar20 = *(int *)(lVar27 + 0x40);
      iVar21 = qt_defaultDpiY();
      iVar6 = 0;
      if (iVar21 != 0) {
        iVar6 = iVar20 / iVar21;
      }
      iVar34 = iVar34 * iVar6;
    }
    QFont::~QFont((QFont *)&local_30);
  }
  else {
    format((QScriptItem *)this);
    QTextCharFormat::font();
    uVar10 = QFont::kerning((QFont *)&local_30);
    uVar18 = FUN_002906fc(pQVar22[4]);
    uVar19 = uVar18 & 0xff;
    if ((uVar18 & 0xff) == 0) {
      uVar19 = QFont::styleStrategy((QFont *)&local_30);
      uVar19 = (uVar19 ^ 0x1000) >> 0xc & 1;
    }
    dVar37 = (double)QFont::wordSpacing((QFont *)&local_30);
    local_9c = (int)(dVar37 * 64.0);
    dVar37 = (double)QFont::letterSpacing((QFont *)&local_30);
    iVar34 = (int)(dVar37 * 64.0);
    QFont::~QFont((QFont *)&local_30);
    QTextFormat::~QTextFormat(aQStack_60);
    cVar14 = '\x01';
  }
  local_68 = (QArrayData *)&QArrayData::shared_null;
  if ((_typeinfo & 0x7fffffff) < 0x18) {
    FUN_0023f430(&local_68,QArrayData::shared_null._4_4_,0x18,0);
  }
  cVar11 = FUN_001f4c20(local_68);
  pQVar25 = local_68;
  if ((cVar11 == '\0') &&
     (pQVar24 = (QArrayData *)QArrayData::allocate(4,8,0,2), pQVar25 != pQVar24)) {
    local_68[0xb] = (QArrayData)((byte)local_68[0xb] | 0x80);
  }
  FUN_0027689c(aQStack_60,*(long *)(this + 0x98) + 0x20,*(undefined4 *)(pQVar22 + 0x1c),0xffffffff);
  local_74 = local_38;
  if (*(int *)(pQVar23 + 8) == 1) {
    lVar27 = (ulong)(uVar19 != 0) << 2;
LAB_0028a674:
    (**(code **)(*(long *)pQVar23 + 0x58))(pQVar23,puVar32,iVar17,aQStack_60,&local_74,lVar27);
  }
  else if (uVar19 == 0) {
    lVar27 = 0;
    goto LAB_0028a674;
  }
  if (*(int *)(pQVar23 + 8) == 1) {
    uVar18 = 0xffffffff;
    local_88 = 0;
    for (uVar35 = 0; uVar29 = (uint)uVar35, (int)uVar29 < iVar17; uVar35 = (ulong)((int)uVar35 + 1))
    {
      uVar5 = *(uint *)(local_58 + local_88 * 4) >> 0x18;
      if (uVar5 != uVar18) {
        local_30 = uVar29;
        FUN_00244b64(&local_68,(QFont *)&local_30);
        local_30 = (undefined4)local_88;
        FUN_00244b64(&local_68,(QFont *)&local_30);
        uVar18 = *(int *)(local_68 + 4) + 1;
        uVar8 = *(uint *)(local_68 + 8) & 0x7fffffff;
        cVar11 = FUN_001f4c20();
        if (cVar11 == '\0') {
          if (uVar8 < uVar18) {
            lVar27 = 8;
            goto LAB_0028a8c0;
          }
          pQVar25 = local_68;
          pQVar24 = (QArrayData *)(*(long *)(local_68 + 0x10) + (long)*(int *)(local_68 + 4) * 4);
        }
        else {
          lVar27 = (ulong)(uVar8 < uVar18) << 3;
LAB_0028a8c0:
          if (uVar8 < uVar18) {
            uVar18 = *(int *)(local_68 + 4) + 1;
          }
          else {
            uVar18 = *(uint *)(local_68 + 8) & 0x7fffffff;
          }
          FUN_0023f430(&local_68,*(int *)(local_68 + 4),uVar18,lVar27);
          pQVar25 = (QArrayData *)(*(long *)(local_68 + 0x10) + (long)*(int *)(local_68 + 4) * 4);
          pQVar24 = local_68;
        }
        *(uint *)(pQVar24 + (long)pQVar25) = uVar5;
        *(int *)(local_68 + 4) = *(int *)(local_68 + 4) + 1;
        uVar18 = uVar5;
        if (uVar5 != 0) {
          plVar28 = *(long **)(*(long *)(pQVar23 + 0xb0) +
                              *(long *)(*(long *)(pQVar23 + 0xb0) + 0x10) + (ulong)uVar5 * 8);
          iVar20 = (**(code **)(*plVar28 + 0xe8))(plVar28);
          if (*(int *)(pQVar22 + 0x10) <= iVar20) {
            *(int *)(pQVar22 + 0x10) = iVar20;
          }
          iVar20 = (**(code **)(*plVar28 + 0xf8))(plVar28);
          if (*(int *)(pQVar22 + 0xc) <= iVar20) {
            *(int *)(pQVar22 + 0xc) = iVar20;
          }
          iVar20 = (**(code **)(*plVar28 + 0x100))(plVar28);
          if (*(int *)(pQVar22 + 0x14) <= iVar20) {
            *(int *)(pQVar22 + 0x14) = iVar20;
          }
        }
      }
      uVar36 = -(uVar35 >> 0x1f) & 0xfffffffe00000000 | uVar35 << 1;
      if (((*(ushort *)((long)puVar32 + uVar36) & 0xfc00) == 0xd800) && ((int)(uVar29 + 1) < iVar17)
         ) {
        if ((*(ushort *)((long)puVar32 + uVar36 + 2) & 0xfc00) == 0xdc00) {
          uVar29 = uVar29 + 1;
        }
        uVar35 = (ulong)uVar29;
      }
      local_88 = local_88 + 1;
    }
  }
  else {
    local_30 = 0;
    FUN_00244b64(&local_68,(QFont *)&local_30);
    local_30 = 0;
    FUN_00244b64(&local_68,(QFont *)&local_30);
    local_30 = 0;
    FUN_00244b64(&local_68,(QFont *)&local_30);
  }
  if (uVar19 == 0) {
    lVar27 = *(long *)(*(long *)(this + 0x98) + 0x18) + (long)*(int *)pQVar22 * 2;
    uVar35 = 0;
    pbVar26 = local_40;
    while( true ) {
      sVar7 = (short)pbVar26 - (short)local_40;
      if (iVar17 <= (int)uVar35) break;
      uVar36 = -(uVar35 >> 0x1f) & 0xfffffffe00000000 | uVar35 << 1;
      bVar13 = *pbVar26;
      *(short *)(lVar27 + uVar36) = sVar7;
      *pbVar26 = bVar13 | 1;
      if ((((*(ushort *)((long)puVar32 + uVar36) & 0xfc00) == 0xd800) &&
          (uVar19 = (int)uVar35 + 1, (int)uVar19 < iVar17)) &&
         ((*(ushort *)((long)puVar32 + uVar36 + 2) & 0xfc00) == 0xdc00)) {
        uVar35 = (ulong)uVar19;
        *(short *)(lVar27 + uVar36 + 2) = sVar7;
      }
      uVar35 = (ulong)((int)uVar35 + 1);
      pbVar26 = pbVar26 + 1;
    }
    *(short *)(pQVar22 + 8) = sVar7;
  }
  else {
    cVar11 = FUN_002744c4();
    if (cVar11 == '\0') {
      uVar16 = shapeTextWithHarfbuzz
                         (this,pQVar22,puVar32,iVar17,pQVar23,(QVector *)&local_68,(bool)uVar10);
    }
    else {
      uVar16 = shapeTextWithHarfbuzzNG
                         (this,pQVar22,puVar32,iVar17,pQVar23,(QVector *)&local_68,(bool)uVar10,
                          iVar34 != 0);
    }
    *(undefined2 *)(pQVar22 + 8) = uVar16;
  }
  lVar27 = *(long *)(this + 0x98);
  *(uint *)(lVar27 + 0x50) = *(int *)(lVar27 + 0x50) + (uint)*(ushort *)(pQVar22 + 8);
  FUN_0027689c((QFont *)&local_30,lVar27 + 0x20,*(undefined4 *)(pQVar22 + 0x1c));
  cVar11 = FUN_002744c4();
  if (cVar11 == '\0') goto LAB_0028ac7c;
  lVar27 = *(long *)(*(long *)(this + 0x98) + 0x18) + (long)*(int *)pQVar22 * 2;
  for (pbVar26 = local_10; (int)pbVar26 - (int)local_10 < local_8; pbVar26 = pbVar26 + 1) {
    *pbVar26 = *pbVar26 & 0xc3;
  }
  QVar3 = pQVar22[4];
  uVar19 = (uint)(byte)QVar3;
  if ((byte)QVar3 < 0x26) {
    if ((uVar19 < 0x22) && (uVar19 != 0x17)) {
      if (uVar19 < 0x18) {
        uVar19 = uVar19 - 8;
        goto LAB_0028aac4;
      }
      bVar9 = uVar19 == 0x21;
LAB_0028abf4:
      if (bVar9) goto LAB_0028aacc;
LAB_0028abf8:
      cVar11 = '\x04';
    }
    else {
      cVar11 = '\x02';
    }
  }
  else {
    if (QVar3 != (QScriptItem)0x5f) {
      if ((byte)QVar3 < 0x60) {
        uVar19 = uVar19 - 0x41;
LAB_0028aac4:
        if (1 < uVar19) goto LAB_0028abf8;
      }
      else if (QVar3 != (QScriptItem)0x70) {
        bVar9 = QVar3 == (QScriptItem)0x79;
        goto LAB_0028abf4;
      }
    }
LAB_0028aacc:
    cVar11 = '\x01';
  }
  uVar35 = 0;
  while ((int)uVar35 < iVar17) {
    uVar30 = -(uVar35 >> 0x1f) & 0xfffffffe00000000 | uVar35 << 1;
    uVar15 = *(ushort *)((long)puVar32 + uVar30);
    uVar19 = (uint)uVar15;
    uVar4 = *(ushort *)(lVar27 + uVar30);
    uVar36 = (ulong)uVar4;
    if ((uVar15 & 0xfffffc00) == 0xd800) {
      uVar18 = (int)uVar35 + 1;
      if ((int)uVar18 < iVar17) {
        uVar29 = (uint)*(ushort *)((long)puVar32 + uVar30 + 2);
        if ((uVar29 & 0xfffffc00) == 0xdc00) {
          uVar19 = uVar29 + (uint)uVar15 * 0x400 + 0xfca02400;
          uVar35 = (ulong)uVar18;
        }
        goto LAB_0028ab34;
      }
    }
    else {
LAB_0028ab34:
      uVar29 = (int)uVar35 + 1;
      lVar31 = (long)(int)uVar29;
      do {
        uVar18 = (uint)lVar31;
        if (iVar17 <= (int)uVar18) break;
        lVar31 = lVar31 + 1;
      } while (*(ushort *)
                (lVar27 + (-(uVar35 >> 0x1f) & 0xfffffffe00000000 | uVar35 << 1) +
                          (ulong)uVar29 * -2 + lVar31 * 2) == uVar4);
    }
    pbVar26 = local_10 + uVar36 + 1;
    while( true ) {
      iVar20 = (int)uVar36;
      if ((local_8 <= (int)(iVar20 + 1U)) || ((*pbVar26 & 1) != 0)) break;
      uVar36 = (ulong)(iVar20 + 1U);
      pbVar26 = pbVar26 + 1;
    }
    bVar9 = 0x39 < uVar19 - 0x41;
    if ((((!bVar9 && 4 < uVar19 - 0x5b) && (bVar9 || uVar19 - 0x5b != 5)) || (uVar19 - 0x30 < 10))
       || ((0x7f < uVar19 && (cVar12 = QChar::isLetterOrNumber_helper(uVar19), cVar12 != '\0')))) {
      bVar13 = local_10[iVar20] & 0xc0 | local_10[iVar20] & 3 | 8;
LAB_0028ac44:
      local_10[iVar20] = bVar13;
    }
    else if ((uVar19 == 0x20 || uVar19 - 9 < 5) ||
            ((0x7f < uVar19 &&
             ((uVar19 == 0x85 || uVar19 == 0xa0 ||
              (cVar12 = QChar::isSpace_helper(uVar19), cVar12 != '\0')))))) {
      bVar13 = local_10[iVar20] & 0xc0 | local_10[iVar20] & 3 | cVar11 << 2;
      goto LAB_0028ac44;
    }
    uVar35 = (ulong)uVar18;
  }
LAB_0028ac7c:
  if (iVar34 != 0) {
    piVar33 = local_20;
    for (lVar27 = 1; uVar15 = *(ushort *)(pQVar22 + 8), (int)lVar27 < (int)(uint)uVar15;
        lVar27 = lVar27 + 1) {
      if ((local_10[lVar27] & 1) != 0) {
        if (cVar14 == '\0') {
          local_78 = iVar34 + -0x1900;
          iVar17 = FUN_00290530(&local_78,piVar33);
          iVar17 = *piVar33 + iVar17 / 100;
        }
        else {
          iVar17 = *piVar33 + iVar34;
        }
        *piVar33 = iVar17;
      }
      piVar33 = piVar33 + 1;
    }
    if (cVar14 == '\0') {
      local_78 = iVar34 + -0x1900;
      iVar17 = FUN_00290530(&local_78,local_20 + ((ulong)uVar15 - 1));
      local_20[(ulong)uVar15 - 1] = local_20[(ulong)uVar15 - 1] + iVar17 / 100;
    }
    else {
      local_20[(ulong)uVar15 - 1] = local_20[(ulong)uVar15 - 1] + iVar34;
    }
  }
  uVar15 = *(ushort *)(pQVar22 + 8);
  if (local_9c != 0) {
    for (lVar27 = 0; (int)lVar27 < (int)(uint)uVar15; lVar27 = lVar27 + 1) {
      if (((local_10[lVar27] & 0x3c) == 0x10 || (local_10[lVar27] & 0x3c) == 4) &&
         (((int)lVar27 + 1U == (uint)uVar15 ||
          ((local_10[lVar27 + 1] & 0x3c) != 0x10 && (local_10[lVar27 + 1] & 0x3c) != 4)))) {
        local_20[lVar27] = local_20[lVar27] + local_9c;
      }
    }
  }
  for (lVar27 = 0; (int)lVar27 < (int)(uint)uVar15; lVar27 = lVar27 + 1) {
    *(uint *)(pQVar22 + 0x18) =
         *(int *)(pQVar22 + 0x18) +
         ((uint)(((ulong)local_10[lVar27] ^ 2) >> 1) & 1) * local_20[lVar27];
  }
  cVar14 = FUN_001f3758(local_68);
  if (cVar14 == '\0') {
    QArrayData::deallocate(local_68,4,8);
  }
  FUN_001f37ac(&local_70);
  return;
}

