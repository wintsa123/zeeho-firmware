// 功能：功能未能确认；可见对 QPlatformTheme::themeHint、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_001345e4
// address: 0x1345e4
// body: available
// range: 0x1345e4-0x134727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_001345e4(QVariant *param_1,long param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  QString *pQVar3;
  long lVar4;
  QStringList aQStack_8 [8];
  
  lVar4 = *(long *)(param_2 + 8);
  switch(param_3) {
  case 0:
    iVar1 = *(int *)(lVar4 + 0x1b4);
    break;
  default:
    QPlatformTheme::themeHint(param_1);
    return param_1;
  case 2:
    iVar1 = *(int *)(lVar4 + 0x1a8);
    break;
  case 3:
    iVar1 = *(int *)(lVar4 + 0x1ac);
    break;
  case 4:
    iVar1 = *(int *)(lVar4 + 0x1b0);
    break;
  case 0xb:
    iVar1 = *(int *)(lVar4 + 0x198);
    break;
  case 0xc:
    iVar1 = *(int *)(lVar4 + 0x19c);
    break;
  case 0xd:
    uVar2 = *(undefined1 *)(lVar4 + 0x1a0);
    goto LAB_0013461c;
  case 0xe:
    pQVar3 = (QString *)(lVar4 + 0x180);
    goto LAB_00134660;
  case 0xf:
    pQVar3 = (QString *)(lVar4 + 0x188);
LAB_00134660:
    QVariant::QVariant(param_1,pQVar3);
    return param_1;
  case 0x10:
    FUN_00134018(aQStack_8,lVar4 + 0x10);
    QVariant::QVariant(param_1,aQStack_8);
    FUN_0012d744(aQStack_8);
    return param_1;
  case 0x11:
    QVariant::QVariant(param_1,(QStringList *)(lVar4 + 400));
    return param_1;
  case 0x13:
    iVar1 = 2;
    break;
  case 0x14:
    uVar2 = *(undefined1 *)(lVar4 + 0x1a1);
    goto LAB_0013461c;
  case 0x15:
    uVar2 = true;
LAB_0013461c:
    QVariant::QVariant(param_1,(bool)uVar2);
    return param_1;
  case 0x16:
    iVar1 = 3;
    break;
  case 0x17:
    iVar1 = 0x80;
    break;
  case 0x1a:
    FUN_0013243c(aQStack_8);
    iVar1 = FUN_00135e68();
    QVariant::QVariant(param_1,iVar1,aQStack_8,0);
    FUN_001357fc(aQStack_8);
    return param_1;
  case 0x20:
    iVar1 = *(int *)(lVar4 + 0x1a4);
  }
  QVariant::QVariant(param_1,iVar1);
  return param_1;
}

