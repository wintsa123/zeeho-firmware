// 功能：功能未能确认；可见对 QString::splitRef、QString::toLatin1_helper 的调用。
// rea decompile_all
// name: QFont::fromString
// address: 0x26d5e8
// body: available
// range: 0x26d5e8-0x26dac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFont::fromString(QString const&) */

undefined8 __thiscall QFont::fromString(QFont *this,QString *param_1)

{
  QString *pQVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 uVar10;
  double dVar11;
  undefined4 local_34;
  QArrayData *local_30;
  int local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  QString::splitRef(&local_30,param_1,0x2c,0,1);
  iVar5 = *(int *)(local_30 + 4);
  if ((iVar5 == 0 || iVar5 - 3U < 6) || (0xb < iVar5)) {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    if (*(int *)(*(long *)param_1 + 4) == 0) {
      pcVar9 = "(empty)";
      bVar2 = false;
    }
    else {
      QString::toLatin1_helper(param_1);
      cVar3 = FUN_001f4c20(CONCAT44(uStack_24,local_28));
      lVar7 = CONCAT44(uStack_24,local_28);
      if ((cVar3 != '\0') || (*(long *)(lVar7 + 0x10) != 0x18)) {
        QByteArray::reallocData
                  (&local_28,*(int *)(lVar7 + 4) + 1,(ulong)(long)*(char *)(lVar7 + 0xb) >> 0x1f & 1
                  );
      }
      bVar2 = true;
      pcVar9 = (char *)(CONCAT44(uStack_24,local_28) +
                       *(long *)(CONCAT44(uStack_24,local_28) + 0x10));
    }
    QMessageLogger::warning
              ((char *)&local_20,"QFont::fromString: Invalid description \'%s\'",pcVar9);
    if (bVar2) {
      FUN_002016dc(&local_28);
    }
    uVar10 = 0;
    goto LAB_0026d6d8;
  }
  QStringRef::toString();
  setFamily(this,(QString *)&local_20);
  FUN_001f37ac((QString *)&local_20);
  if ((1 < iVar5) &&
     (dVar11 = (double)QStringRef::toDouble((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x10)),
     0.0 < dVar11)) {
    dVar11 = (double)QStringRef::toDouble((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x10));
    setPointSizeF(this,dVar11);
  }
  if (iVar5 == 9) {
    uVar4 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x20),0);
    setStyleHint(this,uVar4,1);
    local_34 = 99;
    local_28 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x30),0);
    pQVar1 = (QString *)&local_28;
    if (99 < local_28) {
      pQVar1 = (QString *)&local_34;
    }
    local_20 = (undefined8 *)((ulong)local_20._4_4_ << 0x20);
    if (*(int *)pQVar1 < 0) {
      pQVar1 = (QString *)&local_20;
    }
    setWeight(this,*(int *)pQVar1);
    iVar5 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x40),0);
    setStyle(this,iVar5 != 0);
    iVar5 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x50),0);
    setUnderline(this,iVar5 != 0);
    iVar5 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x60),0);
    setStrikeOut(this,iVar5 != 0);
    iVar5 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x70),0);
    setFixedPitch(this,iVar5 != 0);
LAB_0026d8c0:
    lVar7 = *(long *)this;
    if (-1 < *(char *)(lVar7 + 0x33)) {
      *(byte *)(lVar7 + 0x36) = *(byte *)(lVar7 + 0x36) | 1;
    }
  }
  else {
    if (9 < iVar5) {
      iVar6 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x20),0);
      if (0 < iVar6) {
        iVar6 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x20),0);
        setPixelSize(this,iVar6);
      }
      uVar4 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x30),0);
      setStyleHint(this,uVar4,1);
      local_34 = 99;
      local_28 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x40),0);
      pQVar1 = (QString *)&local_28;
      if (99 < local_28) {
        pQVar1 = (QString *)&local_34;
      }
      local_20 = (undefined8 *)((ulong)local_20._4_4_ << 0x20);
      if (*(int *)pQVar1 < 0) {
        pQVar1 = (QString *)&local_20;
      }
      setWeight(this,*(int *)pQVar1);
      uVar4 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x50),0);
      setStyle(this,uVar4);
      iVar6 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x60),0);
      setUnderline(this,iVar6 != 0);
      iVar6 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x70),0);
      setStrikeOut(this,iVar6 != 0);
      iVar6 = QStringRef::toInt((bool *)(local_30 + *(long *)(local_30 + 0x10) + 0x80),0);
      setFixedPitch(this,iVar6 != 0);
      lVar7 = *(long *)this;
      if (iVar5 == 0xb) {
        QStringRef::toString();
        puVar8 = *(undefined8 **)(lVar7 + 0x10);
        *(undefined8 **)(lVar7 + 0x10) = local_20;
        local_20 = puVar8;
      }
      else {
        puVar8 = *(undefined8 **)(lVar7 + 0x10);
        if (puVar8 == &QArrayData::shared_null) goto LAB_0026d8e0;
        *(undefined8 **)(lVar7 + 0x10) = &QArrayData::shared_null;
        local_20 = puVar8;
      }
      FUN_001f37ac((QString *)&local_20);
      goto LAB_0026d8c0;
    }
LAB_0026d8e0:
    if (8 < iVar5) goto LAB_0026d8c0;
  }
  uVar10 = 1;
LAB_0026d6d8:
  cVar3 = FUN_001f3758(local_30);
  if (cVar3 == '\0') {
    QArrayData::deallocate(local_30,0x10,8);
  }
  return uVar10;
}

