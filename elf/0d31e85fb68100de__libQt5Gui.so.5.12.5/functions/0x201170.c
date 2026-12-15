// 功能：功能未能确认；可见对 QVariant::QVariant、qEnvironmentVariableIntValue 的调用。
// rea decompile_all
// name: QPlatformTheme::defaultThemeHint
// address: 0x201170
// body: available
// range: 0x201170-0x20135f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformTheme::defaultThemeHint(QPlatformTheme::ThemeHint) */

QVariant * __thiscall QPlatformTheme::defaultThemeHint(QVariant *param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  bool local_11;
  undefined8 *local_10 [2];
  
  switch(param_2) {
  case 0:
    iVar1 = 1000;
    break;
  case 1:
  case 2:
    iVar1 = 400;
    break;
  case 3:
  case 0x24:
    iVar1 = 10;
    break;
  case 4:
    iVar1 = 500;
    break;
  case 5:
    iVar1 = 0x1e;
    break;
  case 6:
  case 7:
  case 0xb:
  case 0xc:
  case 0x13:
  case 0x16:
  case 0x17:
    iVar1 = 0;
    break;
  case 8:
    iVar1 = 1;
    break;
  case 9:
  case 0xd:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x1c:
  case 0x1d:
    bVar2 = false;
    goto LAB_00201200;
  case 10:
    iVar1 = -1;
    break;
  case 0xe:
  case 0xf:
    local_10[0] = &QArrayData::shared_null;
    ::QVariant::QVariant(param_1,(QString *)local_10);
    FUN_001f37ac((QString *)local_10);
    return param_1;
  case 0x10:
  case 0x11:
  case 0x23:
    local_10[0] = &QListData::shared_null;
    ::QVariant::QVariant(param_1,(QStringList *)local_10);
    FUN_001fdc70((QStringList *)local_10);
    return param_1;
  case 0x18:
    iVar1 = 6;
    break;
  case 0x19:
    iVar1 = 0xff;
    break;
  case 0x1a:
    local_10[0] = &QListData::shared_null;
    iVar1 = FUN_00201a38();
    ::QVariant::QVariant(param_1,iVar1,local_10,0);
    FUN_00201808(local_10);
    return param_1;
  case 0x1b:
    ::QVariant::QVariant(param_1,0x25cf);
    return param_1;
  case 0x1e:
    iVar1 = 800;
    break;
  case 0x1f:
    local_10[0] = (undefined8 *)((ulong)local_10[0] & 0xffffffffffffff00);
    iVar1 = qEnvironmentVariableIntValue("QT_DBL_CLICK_DIST",(bool *)local_10);
    if (local_10[0]._0_1_ == (QString)0x0) {
      iVar1 = 5;
    }
    break;
  case 0x20:
    iVar1 = 3;
    break;
  case 0x21:
    local_11 = false;
    iVar1 = qEnvironmentVariableIntValue("QT_DBL_TAP_DIST",&local_11);
    if (local_11 == false) {
      defaultThemeHint((QPlatformTheme *)local_10,0x1f);
      iVar1 = ::QVariant::toInt((bool *)local_10);
      iVar1 = iVar1 << 1;
      ::QVariant::~QVariant((QVariant *)local_10);
    }
    if (local_11 == false) {
      iVar1 = 10;
    }
    break;
  case 0x22:
    bVar2 = true;
LAB_00201200:
    ::QVariant::QVariant(param_1,bVar2);
    return param_1;
  default:
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    return param_1;
  }
  ::QVariant::QVariant(param_1,iVar1);
  return param_1;
}

