// 功能：功能未能确认；可见对 hb_qt_get_unicode_funcs、hb_qt_script_to_script 的调用。
// rea decompile_all
// name: QTextEngine::shapeTextWithHarfbuzzNG
// address: 0x287f40
// body: available
// range: 0x287f40-0x288543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::shapeTextWithHarfbuzzNG(QScriptItem const&, unsigned short const*, int,
   QFontEngine*, QVector<unsigned int> const&, bool, bool) const */

int __thiscall
QTextEngine::shapeTextWithHarfbuzzNG
          (QTextEngine *this,QScriptItem *param_1,ushort *param_2,int param_3,QFontEngine *param_4,
          QVector *param_5,bool param_6,bool param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  QScriptItem QVar6;
  ushort uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint *puVar19;
  int *piVar20;
  hb_font_t *phVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  int iVar30;
  QFontEngine *pQVar31;
  long lVar32;
  uint local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_60;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar17 = FUN_003f5614();
  uVar18 = hb_qt_get_unicode_funcs();
  FUN_003f586c(uVar17,uVar18);
  FUN_003f59a4(uVar17,param_3);
  iVar10 = FUN_003f59bc(uVar17);
  if (iVar10 == 0) {
    iVar30 = 0;
  }
  else {
    iVar10 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    local_a0 = ((byte)param_1[6] & 1) + 4;
    local_9c = 0;
    QVar6 = param_1[4];
    local_9c = hb_qt_script_to_script(QVar6);
    uVar3 = (byte)QVar6 - 9 & 0xff;
    uVar4 = ~(uint)(0x200000000800fff >> ((ulong)uVar3 & 0x3f)) & 1;
    if (0x39 < uVar3) {
      uVar4 = 1;
    }
    uVar3 = param_7 & uVar4 ^ 1;
    uVar11 = 5;
    if ((param_7 & uVar4) == 0) {
      uVar11 = 1;
    }
    iVar30 = 0;
    for (; iVar12 = *(int *)(*(long *)param_5 + 4), iVar10 < iVar12; iVar10 = iVar10 + 3) {
      puVar19 = (uint *)FUN_00290728(param_5,iVar10);
      uVar4 = *puVar19;
      if (iVar10 + 4 < iVar12) {
        piVar20 = (int *)FUN_00290728(param_5,iVar10 + 3);
        iVar12 = *piVar20;
      }
      else {
        iVar12 = param_3;
      }
      uVar8 = iVar12 - uVar4;
      piVar20 = (int *)FUN_00290728(param_5,iVar10 + 2);
      iVar12 = *piVar20;
      if (*(int *)(param_4 + 8) == 1) {
        pQVar31 = *(QFontEngine **)
                   (*(long *)(param_4 + 0xb0) +
                   *(long *)(*(long *)(param_4 + 0xb0) + 0x10) + (long)iVar12 * 8);
      }
      else {
        pQVar31 = param_4;
      }
      thunk_FUN_003f46e8(uVar17);
      FUN_003f5d2c(uVar17,param_2 + uVar4,uVar8,0);
      FUN_003f5914(uVar17,&local_a0);
      thunk_FUN_003f5518(uVar17);
      FUN_003f5948(uVar17,(ulong)(pQVar31[0x76] != (QFontEngine)0x0) << 2);
      phVar21 = (hb_font_t *)hb_qt_font_get_for_engine(pQVar31);
      hb_qt_font_set_use_design_metrics(phVar21,((byte)this[0x59] >> 4 & 1) << 1);
      local_48 = 0;
      local_38 = 0;
      local_28 = 0;
      local_18 = 0;
      local_50 = 0x6b65726e;
      local_8 = 0;
      uStack_44 = 0xffffffff;
      uStack_40 = 0x6c696761;
      uStack_34 = 0xffffffff;
      uStack_30 = 0x636c6967;
      uStack_24 = 0xffffffff;
      uStack_20 = 0x646c6967;
      uStack_14 = 0xffffffff;
      uStack_10 = 0x686c6967;
      local_4 = 0xffffffff;
      local_4c = (uint)param_6;
      local_3c = uVar3;
      local_2c = uVar3;
      local_1c = uVar3;
      local_c = uVar3;
      iVar13 = FUN_003fb710(phVar21,uVar17,&local_50,uVar11,0);
      if (iVar13 == 0) {
LAB_002881d8:
        FUN_003f56ec(uVar17);
        return 0;
      }
      if ((local_a0 & 0xfffffffd) == 5) {
        thunk_FUN_003f4e50(uVar17);
      }
      uVar14 = FUN_003f5aa4(uVar17);
      if (uVar14 == 0) goto LAB_002881d8;
      cVar9 = FUN_00287380(*(undefined8 *)(this + 0x98),iVar30 + uVar14);
      if (cVar9 == '\0') goto LAB_002881d8;
      lVar32 = *(long *)(this + 0x98);
      FUN_0027689c(&local_50,lVar32 + 0x20,*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      FUN_0027689c(&local_80,&local_50,iVar30,uVar14);
      lVar32 = *(long *)(lVar32 + 0x18) + (ulong)uVar4 * 2 + (long)*(int *)param_1 * 2;
      puVar22 = (undefined4 *)FUN_003f5aac(uVar17,0);
      puVar23 = (undefined4 *)FUN_003f5ac0(uVar17,0);
      uVar28 = 0;
      uVar24 = 0;
      iVar13 = iVar30;
      uVar29 = 0xffffffff;
      while( true ) {
        lVar25 = local_78;
        iVar15 = (int)uVar24;
        if (uVar14 <= (uint)uVar28) break;
        lVar27 = uVar28 * 4;
        *(undefined4 *)(local_78 + lVar27) = *puVar22;
        *(undefined4 *)(local_70 + lVar27) = *puVar23;
        *(undefined4 *)(local_80 + uVar28 * 8) = puVar23[2];
        *(undefined4 *)(local_80 + uVar28 * 8 + 4) = puVar23[3];
        uVar5 = puVar22[2];
        if (uVar29 != uVar5) {
          *(byte *)(local_60 + uVar28) = *(byte *)(local_60 + uVar28) | 1;
          lVar1 = uVar24 * 2;
          lVar26 = 0;
          while( true ) {
            uVar2 = iVar15 + (int)lVar26;
            uVar24 = (ulong)uVar2;
            if ((uVar5 <= uVar29 + (int)lVar26) || (uVar8 <= uVar2)) break;
            *(short *)(lVar32 + lVar1 + lVar26 * 2) = (short)iVar13;
            lVar26 = lVar26 + 1;
          }
          iVar13 = (uint)uVar28 + iVar30;
          uVar7 = param_2[uVar2 + uVar4];
          if (uVar7 < 0xe) {
            if ((0xb < uVar7) || (uVar7 == 10)) {
LAB_002883cc:
              *(byte *)(local_60 + uVar28) = *(byte *)(local_60 + uVar28) | 2;
            }
          }
          else if (uVar7 == 0xad) {
            if (pQVar31[0x76] == (QFontEngine)0x0) {
              uVar16 = (**(code **)(*(long *)pQVar31 + 0x50))(pQVar31,0x2d);
              *(undefined4 *)(lVar25 + lVar27) = uVar16;
              if (*(int *)(local_78 + lVar27) != 0) {
                FUN_0027689c(&local_50,&local_80,uVar28 & 0xffffffff,1);
                (**(code **)(*(long *)pQVar31 + 0x60))(pQVar31,&local_50,0);
              }
              *(byte *)(local_60 + uVar28) = *(byte *)(local_60 + uVar28) | 2;
            }
          }
          else if ((0xac < uVar7) && (uVar7 - 0x2028 < 2)) goto LAB_002883cc;
        }
        puVar22 = puVar22 + 5;
        puVar23 = puVar23 + 5;
        uVar28 = uVar28 + 1;
        uVar29 = uVar5;
      }
      for (lVar25 = 0; (uint)(iVar15 + (int)lVar25) < uVar8; lVar25 = lVar25 + 1) {
        *(short *)(lVar32 + uVar24 * 2 + lVar25 * 2) = (short)iVar13;
      }
      if (iVar12 != 0) {
        lVar32 = 0;
        do {
          *(uint *)(local_78 + lVar32 * 4) = *(uint *)(local_78 + lVar32 * 4) | iVar12 << 0x18;
          lVar32 = lVar32 + 1;
        } while ((uint)lVar32 < uVar14);
      }
      cVar9 = (**(code **)(*(long *)pQVar31 + 0x38))(pQVar31);
      if ((cVar9 == '\0') || ((*(ushort *)(pQVar31 + 0x38) >> 10 & 1) != 0)) {
        lVar32 = 0;
        do {
          *(uint *)(local_70 + lVar32 * 4) = *(int *)(local_70 + lVar32 * 4) + 0x20U & 0xffffffc0;
          lVar32 = lVar32 + 1;
        } while ((uint)lVar32 < uVar14);
      }
      iVar30 = iVar30 + uVar14;
    }
  }
  FUN_003f56ec(uVar17);
  return iVar30;
}

