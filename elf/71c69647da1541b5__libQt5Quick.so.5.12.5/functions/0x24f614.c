// 功能：功能未能确认；可见对 QFont、NAN 的调用。
// rea decompile_all
// name: FUN_0024f614
// address: 0x24f614
// body: available
// range: 0x24f614-0x24f8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0024f614(undefined1 param_1 [16],float param_2,float param_3,float param_4,
                 undefined8 param_5,undefined4 param_6,QColor *param_7,undefined8 param_8)

{
  undefined1 uVar1;
  float fVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  switch(param_6) {
  case 0x40:
    FUN_0024eadc((QFont *)&local_48);
    uVar1 = QFont::operator==((QFont *)param_7,(QFont *)&local_48);
    QFont::~QFont((QFont *)&local_48);
    return (bool)uVar1;
  default:
    return false;
  case 0x43:
    FUN_0022b3ec((QColor *)&local_48);
    uVar1 = QColor::operator==(param_7,(QColor *)&local_48);
    return (bool)uVar1;
  case 0x51:
    FUN_0024ef98(&local_48);
    if (*(float *)param_7 != local_48) {
      return false;
    }
    if (*(float *)(param_7 + 4) != local_44) {
      return false;
    }
    if (*(float *)(param_7 + 8) != local_40) {
      return false;
    }
    if (*(float *)(param_7 + 0xc) != local_3c) {
      return false;
    }
    if (*(float *)(param_7 + 0x10) != local_38) {
      return false;
    }
    if (*(float *)(param_7 + 0x14) != local_34) {
      return false;
    }
    if (*(float *)(param_7 + 0x18) != local_30) {
      return false;
    }
    if (*(float *)(param_7 + 0x1c) != local_2c) {
      return false;
    }
    if (*(float *)(param_7 + 0x20) != local_28) {
      return false;
    }
    if (*(float *)(param_7 + 0x24) != local_24) {
      return false;
    }
    if (*(float *)(param_7 + 0x28) != local_20) {
      return false;
    }
    if (*(float *)(param_7 + 0x2c) != local_1c) {
      return false;
    }
    if (*(float *)(param_7 + 0x30) != local_18) {
      return false;
    }
    if (*(float *)(param_7 + 0x34) != local_14) {
      return false;
    }
    if (*(float *)(param_7 + 0x38) != local_10) {
      return false;
    }
    fVar2 = *(float *)(param_7 + 0x3c);
    param_2 = local_c;
    break;
  case 0x52:
    fVar2 = (float)FUN_0024ed9c();
    if (*(float *)param_7 != fVar2) {
      return false;
    }
    fVar2 = *(float *)(param_7 + 4);
    break;
  case 0x53:
    fVar2 = (float)FUN_0022b498();
    if (fVar2 != *(float *)param_7) {
      return false;
    }
    if (param_2 != *(float *)(param_7 + 4)) {
      return false;
    }
    if (NAN(*(float *)(param_7 + 8)) || NAN(param_3)) {
      return false;
    }
    return *(float *)(param_7 + 8) == param_3;
  case 0x54:
    fVar2 = (float)FUN_0024ee24();
    if (*(float *)param_7 != fVar2) {
      return false;
    }
    if (*(float *)(param_7 + 4) != param_2) {
      return false;
    }
    if (*(float *)(param_7 + 8) != param_3) {
      return false;
    }
    fVar2 = *(float *)(param_7 + 0xc);
    param_2 = param_4;
    break;
  case 0x55:
    local_48 = (float)FUN_0024eedc(param_8);
    local_44 = param_2;
    local_40 = param_3;
    local_3c = param_4;
    uVar1 = FUN_0024cc24(param_7,&local_48);
    return (bool)uVar1;
  }
  return fVar2 == param_2;
}

