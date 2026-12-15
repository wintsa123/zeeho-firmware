// 功能：功能未能确认；可见对 itemize、attributes 的调用。
// rea decompile_all
// name: QTextEngine::elidedText
// address: 0x28fb00
// body: available
// range: 0x28fb00-0x2901b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::elidedText(Qt::TextElideMode, QFixed const&, int, int, int) const */

QString * QTextEngine::elidedText
                    (QString *param_1,QTextEngine *param_2,int param_3,int *param_4,ulong param_5,
                    int param_6,int param_7)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  char cVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  QFontEngineMulti *this;
  byte *pbVar13;
  undefined8 **ppuVar14;
  undefined8 **ppuVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  int local_58 [2];
  undefined8 *local_50;
  long local_48;
  undefined8 *local_40;
  int local_34;
  undefined8 *local_30;
  undefined8 local_28;
  int *local_20;
  long local_10;
  undefined4 local_8;
  
  if ((param_5 & 0x800) != 0) {
    itemize(param_2);
    lVar10 = attributes(param_2);
    if (lVar10 == 0) {
      *(undefined8 **)param_1 = &QArrayData::shared_null;
      return param_1;
    }
    iVar7 = 0;
    while( true ) {
      if (*(int *)(**(long **)(param_2 + 0x98) + 4) <= iVar7) break;
      puVar11 = (uint *)FUN_0029073c(*(long **)(param_2 + 0x98),iVar7);
      if ((short)puVar11[2] == 0) {
        shape(param_2,iVar7);
      }
      lVar19 = *(long *)(param_2 + 0x98);
      uVar1 = *puVar11;
      uVar21 = (ulong)uVar1;
      lVar12 = *(long *)(lVar19 + 0x18);
      uVar3 = uVar21 << 1;
      FUN_0027689c(&local_30,lVar19 + 0x20,puVar11[7],(short)puVar11[2]);
      iVar6 = FUN_0028675c(lVar19,puVar11);
      while( true ) {
        iVar20 = (int)uVar21;
        if ((int)(iVar6 + uVar1 + -1) <= iVar20) break;
        sVar5 = FUN_00201720(*(long *)(param_2 + 0x98) + 0x58,uVar21);
        if (sVar5 == 0x26) {
          lVar19 = (long)iVar20 + 1;
          bVar2 = *(byte *)(lVar10 + lVar19);
          if ((bVar2 & 0x11) == 1) {
            uVar21 = (ulong)*(ushort *)
                             (lVar12 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | uVar3) +
                                       (long)(int)(iVar20 - *puVar11) * 2);
            *(byte *)(local_10 + uVar21) = *(byte *)(local_10 + uVar21) | 2;
            *(byte *)(lVar10 + iVar20) = bVar2;
            *(undefined1 *)(lVar10 + lVar19) = 0;
            sVar5 = FUN_00201720(*(long *)(param_2 + 0x98) + 0x58,iVar20 + 1);
            if (sVar5 == 0x26) {
              iVar20 = iVar20 + 1;
            }
          }
        }
        uVar21 = (ulong)(iVar20 + 1);
      }
      iVar7 = iVar7 + 1;
    }
  }
  validate(param_2);
  lVar10 = *(long *)(param_2 + 0x98);
  if ((param_7 < 0) || (*(int *)(*(long *)(lVar10 + 0x58) + 4) - param_6 < param_7)) {
    param_7 = *(int *)(*(long *)(lVar10 + 0x58) + 4);
  }
  else {
    param_7 = param_7 + param_6;
  }
  if (((param_3 == 3) ||
      (iVar7 = width(param_2,param_6,*(int *)(*(long *)(lVar10 + 0x58) + 4)), iVar7 <= *param_4)) ||
     (param_7 - param_6 < 2)) {
    QString::mid((int)*(undefined8 *)(param_2 + 0x98) + 0x58,param_6);
    return param_1;
  }
  local_58[0] = 0;
  local_50 = &QArrayData::shared_null;
  this = (QFontEngineMulti *)QFontPrivate::engineForScript(*(QFontPrivate **)(param_2 + 0x30),2);
  if (*(int *)(this + 8) == 1) {
    QFontEngineMulti::ensureEngineAt(this,0);
    this = *(QFontEngineMulti **)(*(long *)(this + 0xb0) + *(long *)(*(long *)(this + 0xb0) + 0x10))
    ;
  }
  iVar7 = (**(code **)(*(long *)this + 0x50))(this,0x2026);
  local_48 = CONCAT44(local_48._4_4_,iVar7);
  local_8 = 1;
  local_20 = local_58;
  local_28 = &local_48;
  if (iVar7 == 0) {
    iVar7 = (**(code **)(*(long *)this + 0x50))(this,0x2e);
    local_48 = CONCAT44(local_48._4_4_,iVar7);
    if (iVar7 != 0) {
      (**(code **)(*(long *)this + 0x60))(this,&local_30,0);
      local_40 = local_50;
      local_58[0] = local_58[0] * 3;
      local_50 = (undefined8 *)&DAT_00430370;
      FUN_001f37ac();
    }
  }
  else {
    (**(code **)(*(long *)this + 0x60))(this,&local_30,0);
    QString::operator=((QString *)&local_50,0x2026);
  }
  iVar7 = *param_4 - local_58[0];
  if ((iVar7 < 0) || (lVar10 = attributes(param_2), lVar10 == 0)) {
    *(undefined8 **)param_1 = &QArrayData::shared_null;
  }
  else {
    if (param_3 == 1) {
      iVar20 = 0;
      iVar6 = param_6;
      while( true ) {
        iVar17 = iVar6 + 1;
        for (pbVar13 = (byte *)(lVar10 + iVar17);
            (iVar17 < *(int *)(*(long *)(*(long *)(param_2 + 0x98) + 0x58) + 4) &&
            ((*pbVar13 & 1) == 0)); pbVar13 = pbVar13 + 1) {
          iVar17 = iVar17 + 1;
        }
        iVar8 = width(param_2,iVar6,iVar17 - iVar6);
        iVar20 = iVar20 + iVar8;
        if ((param_7 <= iVar17) || (iVar7 <= iVar20)) break;
        iVar6 = iVar17;
      }
      ppuVar15 = &local_50;
      cVar4 = FUN_00286cbc(*(long *)(param_2 + 0x98) + 0x58,iVar6);
      if (cVar4 != '\0') {
        QString::insert(ppuVar15,0,0x200d);
      }
      lVar10 = *(long *)(param_2 + 0x98);
      iVar6 = iVar6 - param_6;
      ppuVar14 = &local_30;
      iVar20 = param_6;
    }
    else {
      if (param_3 != 0) {
        if (param_3 == 2) {
          iVar20 = 0;
          iVar6 = 0;
          iVar17 = param_7;
          iVar8 = param_6;
          while( true ) {
            iVar18 = iVar8 + 1;
            for (pbVar13 = (byte *)(lVar10 + iVar18);
                (iVar18 < *(int *)(*(long *)(*(long *)(param_2 + 0x98) + 0x58) + 4) &&
                ((*pbVar13 & 1) == 0)); pbVar13 = pbVar13 + 1) {
              iVar18 = iVar18 + 1;
            }
            iVar16 = iVar17 + -1;
            for (pbVar13 = (byte *)(lVar10 + iVar16); (param_6 < iVar16 && ((*pbVar13 & 1) == 0));
                pbVar13 = pbVar13 + -1) {
              iVar16 = iVar16 + -1;
            }
            iVar9 = width(param_2,iVar8,iVar18 - iVar8);
            iVar6 = iVar6 + iVar9;
            iVar9 = width(param_2,iVar16,iVar17 - iVar16);
            iVar20 = iVar20 + iVar9;
            if ((param_7 <= iVar18 || iVar16 <= param_6) || (iVar7 <= iVar20 + iVar6)) break;
            iVar17 = iVar16;
            iVar8 = iVar18;
          }
          cVar4 = FUN_00286cbc(*(long *)(param_2 + 0x98) + 0x58,iVar8);
          if (cVar4 != '\0') {
            QString::insert(&local_50,0,0x200d);
          }
          cVar4 = FUN_00286d48(*(long *)(param_2 + 0x98) + 0x58,iVar17);
          if (cVar4 != '\0') {
            QString::append(&local_50,0x200d);
          }
          QString::midRef((int)*(undefined8 *)(param_2 + 0x98) + 0x58,param_6);
          QString::midRef((int)*(undefined8 *)(param_2 + 0x98) + 0x58,iVar17);
          QString::QString(param_1,*(int *)((long)local_50 + 4) + local_34 + local_28._4_4_,0);
          local_48 = *(long *)param_1 + *(long *)(*(long *)param_1 + 0x10);
          FUN_0029041c(&local_40,&local_48);
          FUN_0023df70(&local_50,&local_48);
          FUN_0029041c(&local_30,&local_48);
        }
        else {
          QString::mid((int)*(undefined8 *)(param_2 + 0x98) + 0x58,param_6);
        }
        goto LAB_0028fdbc;
      }
      iVar6 = 0;
      iVar20 = param_7;
      while( true ) {
        iVar17 = iVar20 + -1;
        for (pbVar13 = (byte *)(lVar10 + iVar17); (0 < iVar17 && ((*pbVar13 & 1) == 0));
            pbVar13 = pbVar13 + -1) {
          iVar17 = iVar17 + -1;
        }
        iVar8 = width(param_2,iVar17,iVar20 - iVar17);
        iVar6 = iVar6 + iVar8;
        if ((iVar17 <= param_6) || (iVar7 <= iVar6)) break;
        iVar20 = iVar17;
      }
      ppuVar14 = &local_50;
      cVar4 = FUN_00286d48(*(long *)(param_2 + 0x98) + 0x58,iVar20);
      if (cVar4 != '\0') {
        QString::append(ppuVar14,0x200d);
      }
      lVar10 = *(long *)(param_2 + 0x98);
      iVar6 = param_7 - iVar20;
      ppuVar15 = &local_30;
    }
    local_30 = &QArrayData::shared_null;
    FUN_0028b1d4(param_1,lVar10 + 0x58,ppuVar14,ppuVar15,param_6,param_7,iVar20,iVar6);
    FUN_001f37ac(&local_30);
  }
LAB_0028fdbc:
  FUN_001f37ac(&local_50);
  return param_1;
}

