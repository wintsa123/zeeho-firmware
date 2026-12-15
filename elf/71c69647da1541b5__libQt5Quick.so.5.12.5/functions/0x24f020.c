// 功能：功能未能确认；可见对 QFont、QFont::operator_cast_to_QVariant 的调用。
// rea decompile_all
// name: FUN_0024f020
// address: 0x24f020
// body: available
// range: 0x24f020-0x24f3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0024f020(undefined1 param_1 [16],float param_2,float param_3,float param_4,
                 undefined8 param_5,undefined4 param_6,QColor *param_7,Private *param_8)

{
  char cVar1;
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
    FUN_0024eadc((QFont *)&local_48,param_8);
    cVar1 = QFont::operator!=((QFont *)&local_48,(QFont *)param_7);
    QFont::~QFont((QFont *)&local_48);
    if (cVar1 != '\0') {
      QFont::operator_cast_to_QVariant((QFont *)param_7);
LAB_0024f094:
      std::swap<QVariant::Private>(param_8,(Private *)&local_48);
      QVariant::~QVariant((QVariant *)&local_48);
      return cVar1;
    }
    break;
  case 0x43:
    FUN_0022b3ec((QColor *)&local_48,param_8);
    cVar1 = QColor::operator!=((QColor *)&local_48,param_7);
    if (cVar1 != '\0') {
      QColor::operator_cast_to_QVariant(param_7);
      goto LAB_0024f094;
    }
    break;
  case 0x51:
    FUN_0024ef98(&local_48,param_8);
    if (((((local_48 != *(float *)param_7) || (local_44 != *(float *)(param_7 + 4))) ||
         (local_40 != *(float *)(param_7 + 8))) ||
        ((local_3c != *(float *)(param_7 + 0xc) || (local_38 != *(float *)(param_7 + 0x10))))) ||
       (((((local_34 != *(float *)(param_7 + 0x14) ||
           ((local_30 != *(float *)(param_7 + 0x18) || (local_2c != *(float *)(param_7 + 0x1c)))))
          || (local_28 != *(float *)(param_7 + 0x20))) ||
         (((local_24 != *(float *)(param_7 + 0x24) || (local_20 != *(float *)(param_7 + 0x28))) ||
          (local_1c != *(float *)(param_7 + 0x2c))))) ||
        (((local_18 != *(float *)(param_7 + 0x30) || (local_14 != *(float *)(param_7 + 0x34))) ||
         ((local_10 != *(float *)(param_7 + 0x38) || (local_c != *(float *)(param_7 + 0x3c)))))))))
    {
      QMatrix4x4::operator_cast_to_QVariant((QMatrix4x4 *)param_7);
LAB_0024f130:
      std::swap<QVariant::Private>(param_8,(Private *)&local_48);
      QVariant::~QVariant((QVariant *)&local_48);
      return '\x01';
    }
    break;
  case 0x52:
    fVar2 = (float)FUN_0024ed9c(param_8);
    if ((*(float *)param_7 != fVar2) || (*(float *)(param_7 + 4) != param_2)) {
      QVector2D::operator_cast_to_QVariant((QVector2D *)param_7);
      goto LAB_0024f130;
    }
    break;
  case 0x53:
    fVar2 = (float)FUN_0022b498(param_8);
    if (((*(float *)param_7 != fVar2) || (*(float *)(param_7 + 4) != param_2)) ||
       (*(float *)(param_7 + 8) != param_3)) {
      QVector3D::operator_cast_to_QVariant((QVector3D *)param_7);
      goto LAB_0024f130;
    }
    break;
  case 0x54:
    fVar2 = (float)FUN_0024ee24(param_8);
    if ((((*(float *)param_7 != fVar2) || (*(float *)(param_7 + 4) != param_2)) ||
        (*(float *)(param_7 + 8) != param_3)) || (*(float *)(param_7 + 0xc) != param_4)) {
      QVector4D::operator_cast_to_QVariant((QVector4D *)param_7);
      goto LAB_0024f130;
    }
    break;
  case 0x55:
    local_48 = (float)FUN_0024eedc(param_8);
    local_44 = param_2;
    local_40 = param_3;
    local_3c = param_4;
    cVar1 = FUN_0024cc24(&local_48,param_7);
    if (cVar1 == '\0') {
      QQuaternion::operator_cast_to_QVariant((QQuaternion *)param_7);
      goto LAB_0024f130;
    }
  }
  return '\0';
}

