// 功能：功能未能确认；可见对 QVariant::QVariant、QPlatformTheme::themeHint 的调用。
// rea decompile_all
// name: FUN_00134728
// address: 0x134728
// body: available
// range: 0x134728-0x1348af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00134728(QVariant *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  QStringList *pQVar2;
  undefined8 *local_18;
  undefined *local_10;
  undefined *local_8;
  
  switch(param_3) {
  case 0xe:
    local_8 = &DAT_001b4f70;
    goto LAB_001347a4;
  case 0xf:
    local_8 = &DAT_001b4f98;
LAB_001347a4:
    QVariant::QVariant(param_1,(QString *)&local_8);
    FUN_0012c1dc((QString *)&local_8);
    break;
  case 0x10:
    pQVar2 = (QStringList *)&local_8;
    FUN_00133d98(pQVar2);
    goto LAB_001347e0;
  case 0x11:
    pQVar2 = (QStringList *)&local_18;
    local_18 = &QListData::shared_null;
    local_10 = &DAT_001b4fc0;
    FUN_0013583c(pQVar2,&local_10);
    local_8 = &DAT_001b4fe8;
    FUN_0013583c(pQVar2,&local_8);
    FUN_0012c1dc(&local_8);
    FUN_0012c1dc(&local_10);
LAB_001347e0:
    QVariant::QVariant(param_1,pQVar2);
    FUN_0012d744(pQVar2);
    break;
  default:
    QPlatformTheme::themeHint(param_1);
    break;
  case 0x13:
    iVar1 = 3;
    goto LAB_0013478c;
  case 0x14:
    QVariant::QVariant(param_1,true);
    break;
  case 0x16:
    iVar1 = 4;
    goto LAB_0013478c;
  case 0x17:
    iVar1 = 0x80;
LAB_0013478c:
    QVariant::QVariant(param_1,iVar1);
    break;
  case 0x1a:
    FUN_0013243c(&local_8);
    iVar1 = FUN_00135e68();
    QVariant::QVariant(param_1,iVar1,&local_8,0);
    FUN_001357fc(&local_8);
    break;
  case 0x1b:
    QVariant::QVariant(param_1,0x2022);
  }
  return param_1;
}

