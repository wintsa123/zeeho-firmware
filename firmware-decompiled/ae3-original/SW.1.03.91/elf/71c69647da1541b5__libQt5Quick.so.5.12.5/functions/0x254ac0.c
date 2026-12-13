// 功能：功能未能确认；可见对 QFont::QFont、QFont 的调用。
// rea decompile_all
// name: FUN_00254ac0
// address: 0x254ac0
// body: available
// range: 0x254ac0-0x254d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00254ac0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long param_5,int param_6,int param_7,long *param_8)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (param_6 != 0) {
    if (param_6 == 10) {
      if (*(code **)param_8[1] != FUN_002549b0) {
        return;
      }
      if (((undefined8 *)param_8[1])[1] == 0) {
        *(undefined4 *)*param_8 = 0;
        return;
      }
      return;
    }
    if (param_6 == 1) {
      puVar4 = (undefined8 *)*param_8;
      switch(param_7) {
      case 0:
        QFont::QFont((QFont *)&local_20,(QFont *)(param_5 + 0x10));
        uVar2 = *puVar4;
        *puVar4 = local_20;
        uVar3 = *(undefined4 *)(puVar4 + 1);
        *(undefined4 *)(puVar4 + 1) = local_18;
        _local_18 = CONCAT44(uStack_14,uVar3);
        local_20 = uVar2;
        QFont::~QFont((QFont *)&local_20);
        return;
      case 1:
        uVar2 = QFontMetricsF::ascent();
        break;
      case 2:
        uVar2 = QFontMetricsF::descent();
        break;
      case 3:
        uVar2 = QFontMetricsF::height();
        break;
      case 4:
        uVar2 = QFontMetricsF::leading();
        break;
      case 5:
        uVar2 = QFontMetricsF::lineSpacing();
        break;
      case 6:
        uVar2 = QFontMetricsF::minLeftBearing();
        break;
      case 7:
        uVar2 = QFontMetricsF::minRightBearing();
        break;
      case 8:
        uVar2 = QFontMetricsF::maxWidth();
        break;
      case 9:
        uVar2 = QFontMetricsF::xHeight();
        break;
      case 10:
        uVar2 = QFontMetricsF::averageCharWidth();
        break;
      case 0xb:
        uVar2 = QFontMetricsF::underlinePos();
        break;
      case 0xc:
        uVar2 = QFontMetricsF::overlinePos();
        break;
      case 0xd:
        uVar2 = QFontMetricsF::strikeOutPos();
        break;
      case 0xe:
        uVar2 = QFontMetricsF::lineWidth();
        break;
      default:
        return;
      }
      *puVar4 = uVar2;
      return;
    }
    if (param_6 != 2) {
      return;
    }
    if (param_7 == 0) {
      FUN_00254a44(param_5,*param_8);
      return;
    }
    return;
  }
  switch(param_7) {
  case 0:
    FUN_002549b0(param_5,param_8[1]);
    break;
  case 1:
    uVar2 = QFontMetricsF::width((QString *)(param_5 + 0x20));
    if ((undefined8 *)*param_8 != (undefined8 *)0x0) {
      *(undefined8 *)*param_8 = uVar2;
    }
    break;
  case 2:
    uVar2 = QFontMetricsF::boundingRect((QString *)(param_5 + 0x20));
    puVar4 = (undefined8 *)*param_8;
    if (puVar4 == (undefined8 *)0x0) {
      return;
    }
    *puVar4 = uVar2;
    puVar4[1] = param_2;
    goto LAB_00254b5c;
  case 3:
    uVar2 = QFontMetricsF::tightBoundingRect((QString *)(param_5 + 0x20));
    puVar4 = (undefined8 *)*param_8;
    if (puVar4 == (undefined8 *)0x0) {
      return;
    }
    *puVar4 = uVar2;
    puVar4[1] = param_2;
LAB_00254b5c:
    puVar4[2] = param_3;
    puVar4[3] = param_4;
    break;
  case 4:
    puVar1 = (undefined4 *)param_8[2];
    puVar4 = (undefined8 *)param_8[3];
    uVar3 = *(undefined4 *)param_8[4];
    goto LAB_00254ba4;
  case 5:
    uVar3 = 0;
    puVar1 = (undefined4 *)param_8[2];
    puVar4 = (undefined8 *)param_8[3];
LAB_00254ba4:
    QFontMetricsF::elidedText(&local_20,*puVar4,param_5 + 0x20,param_8[1],*puVar1,uVar3);
    puVar4 = (undefined8 *)*param_8;
    if (puVar4 != (undefined8 *)0x0) {
      uVar2 = *puVar4;
      *puVar4 = local_20;
      local_20 = uVar2;
    }
    FUN_0021a56c(&local_20);
  }
  return;
}

