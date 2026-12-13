// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// rea decompile_all
// name: QCss::Declaration::rectValue
// address: 0x2da07c
// body: available
// range: 0x2da07c-0x2da2e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::rectValue() const */

undefined1  [16] __thiscall QCss::Declaration::rectValue(Declaration *this)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_30 [8];
  long local_28;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  ulong local_10;
  ulong local_8;
  
  lVar10 = *(long *)this;
  lVar8 = *(long *)(lVar10 + 0x18);
  if (*(int *)(lVar8 + 4) != 1) {
LAB_002da0a8:
    uVar11 = 0;
    uVar9 = 0xffffffffffffffff;
    goto LAB_002da0b0;
  }
  if ((*(uint *)(lVar10 + 0x28) & 0x3fffffff) != 0) {
    iVar2 = ::QVariant::userType();
    if (iVar2 == 0x13) {
      puVar6 = (uint *)::QVariant::constData();
      uVar11 = (ulong)*puVar6;
      local_10 = (ulong)puVar6[1];
      uVar9 = (ulong)puVar6[2];
      local_8 = (ulong)puVar6[3];
    }
    else {
      local_10 = 0;
      local_8 = 0xffffffffffffffff;
      cVar1 = ::QVariant::convert((int)lVar10 + 0x20,(void *)0x13);
      if (cVar1 == '\0') {
        local_8 = 0xffffffff;
        uVar9 = 0xffffffff;
        local_10 = 0;
        uVar11 = 0;
      }
      else {
        uVar11 = local_10 & 0xffffffff;
        local_10 = local_10 >> 0x20;
        uVar9 = local_8 & 0xffffffff;
        local_8 = local_8 >> 0x20;
      }
    }
    uVar11 = uVar11 | local_10 << 0x20;
    uVar9 = uVar9 | local_8 << 0x20;
    goto LAB_002da0b0;
  }
  if (*(int *)(lVar8 + *(long *)(lVar8 + 0x10)) != 9) goto LAB_002da0a8;
  ::QVariant::toStringList();
  iVar2 = FUN_001fa21c(auStack_30);
  if (iVar2 == 2) {
    uVar7 = FUN_0020da18(auStack_30,0);
    FUN_0021e650((QVariant *)&local_10,"rect");
    iVar2 = QString::compare(uVar7,local_10,local_8,1);
    if (iVar2 != 0) goto LAB_002da194;
    uVar7 = FUN_0020da18(auStack_30,1);
    QString::splitRef(&local_28,uVar7,0x20,1,1);
    if (*(int *)(local_28 + 4) == 4) {
      iVar2 = QStringRef::toInt((bool *)(local_28 + *(long *)(local_28 + 0x10)),0);
      iVar3 = QStringRef::toInt((bool *)(local_28 + *(long *)(local_28 + 0x10) + 0x10),0);
      iVar4 = QStringRef::toInt((bool *)(local_28 + *(long *)(local_28 + 0x10) + 0x20),0);
      iVar5 = QStringRef::toInt((bool *)(local_28 + *(long *)(local_28 + 0x10) + 0x30),0);
      iStack_14 = iVar3 + iVar5 + -1;
      local_18 = iVar2 + iVar4 + -1;
      lVar8 = *(long *)this;
      local_20 = iVar2;
      iStack_1c = iVar3;
      ::QVariant::QVariant((QVariant *)&local_10,0x13,&local_20,0);
      std::swap<QVariant::Private>((Private *)(lVar8 + 0x20),(Private *)&local_10);
      ::QVariant::~QVariant((QVariant *)&local_10);
      uVar11 = CONCAT44(iStack_1c,local_20);
      uVar9 = CONCAT44(iStack_14,local_18);
    }
    else {
      uVar11 = 0;
      uVar9 = 0xffffffffffffffff;
    }
    FUN_0023f190(&local_28);
  }
  else {
LAB_002da194:
    uVar11 = 0;
    uVar9 = 0xffffffffffffffff;
  }
  FUN_001fdc70(auStack_30);
LAB_002da0b0:
  auVar12._8_8_ = uVar9;
  auVar12._0_8_ = uVar11;
  return auVar12;
}

