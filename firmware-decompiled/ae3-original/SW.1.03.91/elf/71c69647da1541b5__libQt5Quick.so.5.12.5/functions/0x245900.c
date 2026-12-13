// 功能：功能未能确认；可见对 QString::append、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00245900
// address: 0x245900
// body: available
// range: 0x245900-0x245fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00245900(long param_1,long *param_2,long *param_3,QString *param_4,undefined8 param_5)

{
  long *plVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 local_30 [8];
  undefined8 local_28;
  long *local_20;
  undefined4 local_18;
  int iStack_14;
  undefined8 *local_10;
  undefined1 *local_8;
  
  FUN_00244618(param_2);
  iVar6 = 0;
  uVar10 = (undefined4)(*param_2 - (*param_3 + *(long *)(*param_3 + 0x10)) >> 1);
LAB_0024596c:
  sVar3 = *(short *)*param_2;
  if (sVar3 == 0) {
    return '\0';
  }
  if (sVar3 != 0x3e) {
    cVar2 = FUN_0024682c(sVar3);
    if (cVar2 != '\0') goto code_r0x00245e60;
    if (sVar3 != 0x2f) {
      iVar6 = iVar6 + 1;
    }
    goto LAB_00245fa4;
  }
  if (iVar6 == 0) {
    return '\0';
  }
  local_20 = param_3;
  local_18 = uVar10;
  iStack_14 = iVar6;
  sVar3 = FUN_002469fc(&local_20,0);
  if (sVar3 == 0x62) {
    if (iVar6 == 1) goto LAB_002459b8;
    if (iVar6 != 2) {
      return '\0';
    }
    sVar3 = FUN_002469fc(&local_20,1);
    if (sVar3 != 0x72) {
      return '\0';
    }
LAB_00245a08:
    QString::append(param_4,0x2028);
LAB_00245a6c:
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)(param_1 + 0x43) = 1;
    return '\0';
  }
  iVar4 = (int)param_5;
  if (sVar3 == 0x69) {
    if (iVar6 == 1) {
      QVariant::QVariant((QVariant *)&local_10,true);
      QTextFormat::setProperty(iVar4,(QVariant *)0x2004);
      QVariant::~QVariant((QVariant *)&local_10);
      return '\x01';
    }
    return '\0';
  }
  if (sVar3 == 0x70) {
    if (iVar6 != 1) {
      FUN_0024686c((QVariant *)&local_10,&DAT_003c4e78);
      cVar2 = operator==(local_10,local_8,&local_20);
      if (cVar2 == '\0') {
        return '\0';
      }
      *(undefined1 *)(param_1 + 0x41) = 1;
      if (*(char *)(param_1 + 0x38) == '\0') {
        QString::append(param_4,0x2028);
      }
      local_28 = QString::fromLatin1_helper("Courier New,courier",0x13);
      QVariant::QVariant((QVariant *)&local_10,(QString *)&local_28);
      QTextFormat::setProperty(iVar4,(QVariant *)0x2000);
      QVariant::~QVariant((QVariant *)&local_10);
      FUN_0021a56c((QString *)&local_28);
      QVariant::QVariant((QVariant *)&local_10,true);
      QTextFormat::setProperty(iVar4,(QVariant *)0x2008);
      QVariant::~QVariant((QVariant *)&local_10);
      return cVar2;
    }
    if (*(char *)(param_1 + 0x38) != '\0') goto LAB_00245a6c;
    goto LAB_00245a08;
  }
  if (sVar3 == 0x75) {
    if (iVar6 == 1) {
      FUN_00246a9c(param_5,1);
      return '\x01';
    }
    FUN_0024686c(&local_10,&DAT_003c4e90);
    cVar2 = operator==(local_10,local_8,&local_20);
    if (cVar2 == '\0') {
      return '\0';
    }
    local_10 = (undefined8 *)0x100000000;
    local_8 = (undefined1 *)((ulong)local_8 & 0xffffffff00000000);
    FUN_00247830(param_1 + 0x28,&local_10);
    return '\0';
  }
  if (sVar3 == 0x68) {
    if (iVar6 == 2) {
      uVar5 = FUN_002469fc(&local_20,1);
      iVar6 = QChar::digitValue(uVar5 & 0xffff);
      if (5 < iVar6 - 1U) {
        return '\0';
      }
      if (*(char *)(param_1 + 0x38) == '\0') {
        QString::append(param_4,0x2028);
      }
      *(undefined1 *)(param_1 + 0x42) = 0;
      *(undefined1 *)(param_1 + 0x43) = 1;
      FUN_0024481c(param_1,7 - iVar6,param_5);
LAB_002459b8:
      FUN_00246a5c(param_5,0x4b);
      return '\x01';
    }
  }
  else if (sVar3 == 0x73) {
    if (iVar6 != 1) {
      FUN_0024686c(&local_10,"strong");
      cVar2 = operator==(local_10,local_8,&local_20);
      if (cVar2 == '\0') {
        return '\0';
      }
      goto LAB_002459b8;
    }
    goto LAB_00245c74;
  }
  FUN_0024686c((QString *)&local_10,&DAT_003c4e9a);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 != '\0') {
LAB_00245c74:
    FUN_00246ae0(param_5,1);
    return '\x01';
  }
  FUN_0024686c((QString *)&local_10,&DAT_003d74a4);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 != '\0') {
    local_10 = (undefined8 *)0x0;
    local_8 = (undefined1 *)CONCAT44(local_8._4_4_,3);
    FUN_00247830(param_1 + 0x28,(QString *)&local_10);
    return '\0';
  }
  FUN_0024686c((QString *)&local_10,&DAT_003c4e9e);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 == '\0') {
    return '\0';
  }
  if (*(char *)(param_1 + 0x38) == '\0') {
    QString::append(param_4,0x2028);
  }
  plVar1 = (long *)(param_1 + 0x28);
  if (*(int *)(*(long *)(param_1 + 0x28) + 4) == 0) {
    return '\0';
  }
  piVar7 = (int *)FUN_00247990(plVar1);
  iVar6 = *piVar7 + 1;
  *piVar7 = iVar6;
  for (iVar4 = 0; iVar4 < *(int *)(*plVar1 + 4); iVar4 = iVar4 + 1) {
    QString::QString((QString *)&local_10,6,0xa0);
    QString::append(param_4);
    FUN_0021a56c((QString *)&local_10);
  }
  lVar8 = FUN_00247990(plVar1);
  switch(*(undefined4 *)(lVar8 + 8)) {
  case 0:
    uVar9 = 0x2022;
    break;
  case 1:
    uVar9 = 0x25e6;
    break;
  case 2:
    uVar9 = 0x25a1;
    break;
  case 3:
    QString::number(iVar6,10);
    goto LAB_00245d88;
  case 4:
    uVar9 = 0;
    goto LAB_00245de0;
  case 5:
    uVar9 = 1;
LAB_00245de0:
    FUN_00244d50(&local_28,iVar6,uVar9);
LAB_00245d88:
    local_30[0] = 0x2e;
    local_8 = local_30;
    local_10 = &local_28;
    FUN_00246b5c(param_4,(QString *)&local_10);
    FUN_0021a56c(&local_28);
    goto switchD_00245d70_default;
  case 6:
    uVar9 = 0;
    goto LAB_00245e08;
  case 7:
    uVar9 = 1;
LAB_00245e08:
    FUN_00244dc4(&local_28,iVar6,uVar9);
    goto LAB_00245d88;
  default:
    goto switchD_00245d70_default;
  }
  FUN_002468a8(param_4,uVar9);
switchD_00245d70_default:
  QString::QString((QString *)&local_10,2,0xa0);
  QString::append(param_4);
  FUN_0021a56c((QString *)&local_10);
  return '\0';
code_r0x00245e60:
  local_20 = param_3;
  local_18 = uVar10;
  iStack_14 = iVar6;
  FUN_0024686c(&local_10,&DAT_003c4ea1);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 != '\0') {
    cVar2 = FUN_00244a38(param_1,param_2,param_3,param_5);
    return cVar2;
  }
  FUN_0024686c(&local_10,&DAT_003d74a4);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 != '\0') {
    FUN_00245640(param_1,param_2,param_3);
    return '\0';
  }
  FUN_0024686c(&local_10,&DAT_003c4e90);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 != '\0') {
    FUN_002457cc(param_1,param_2,param_3);
    return '\0';
  }
  FUN_0024686c(&local_10,&DAT_003cffdf);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 != '\0') {
    cVar2 = FUN_00244c18(param_1,param_2,param_3,param_5);
    return cVar2;
  }
  FUN_0024686c(&local_10,&DAT_003c4ea6);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 != '\0') {
    FUN_00245138(param_1,param_2,param_3,param_4);
    return '\0';
  }
  if ((*(short *)*param_2 != 0x3e) && (*(short *)*param_2 != 0)) {
LAB_00245fa4:
    *param_2 = *param_2 + 2;
  }
  goto LAB_0024596c;
}

