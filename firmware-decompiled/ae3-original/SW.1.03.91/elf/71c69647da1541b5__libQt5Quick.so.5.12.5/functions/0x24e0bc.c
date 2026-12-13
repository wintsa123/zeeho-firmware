// 功能：功能未能确认；可见对 QMatrix4x4::operator_cast_to_QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_0024e0bc
// address: 0x24e0bc
// body: available
// range: 0x24e0bc-0x24e2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024e0bc(undefined8 param_1,undefined4 param_2,int param_3,long *param_4,Private *param_5)

{
  float *pfVar1;
  double *pdVar2;
  Private *this;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float fStack_c;
  undefined4 local_8;
  
  switch(param_2) {
  case 0x51:
    if (param_3 == 0) {
      FUN_0024cc70((QMatrix4x4 *)&local_48);
      QMatrix4x4::operator_cast_to_QVariant((QMatrix4x4 *)&local_48);
      std::swap<QVariant::Private>(param_5,(Private *)&local_58);
      QVariant::~QVariant((QVariant *)&local_58);
      return 1;
    }
    if (param_3 == 1) {
      pdVar2 = (double *)*param_4;
      this = (Private *)&local_58;
      local_48 = (float)*pdVar2;
      local_38 = (float)pdVar2[1];
      local_28 = (float)pdVar2[2];
      local_18 = (float)pdVar2[3];
      fStack_44 = (float)pdVar2[4];
      fStack_34 = (float)pdVar2[5];
      fStack_24 = (float)pdVar2[6];
      fStack_14 = (float)pdVar2[7];
      local_40 = (float)pdVar2[8];
      local_30 = (float)pdVar2[9];
      local_20 = (float)pdVar2[10];
      fStack_3c = (float)pdVar2[0xc];
      fStack_2c = (float)pdVar2[0xd];
      fStack_1c = (float)pdVar2[0xe];
      local_10 = (float)pdVar2[0xb];
      fStack_c = (float)pdVar2[0xf];
      local_8 = 0x1f;
      QMatrix4x4::operator_cast_to_QVariant((QMatrix4x4 *)&local_48);
LAB_0024e11c:
      std::swap<QVariant::Private>(param_5,this);
      QVariant::~QVariant((QVariant *)this);
      return param_3;
    }
    break;
  case 0x52:
    if (param_3 == 1) {
      this = (Private *)&local_48;
      local_58 = *(float *)*param_4;
      fStack_54 = ((float *)*param_4)[1];
      QVector2D::operator_cast_to_QVariant((QVector2D *)&local_58);
      goto LAB_0024e11c;
    }
    break;
  case 0x53:
    if (param_3 == 1) {
      pfVar1 = (float *)*param_4;
      this = (Private *)&local_48;
      local_58 = *pfVar1;
      fStack_54 = pfVar1[1];
      local_50 = pfVar1[2];
      QVector3D::operator_cast_to_QVariant((QVector3D *)&local_58);
      goto LAB_0024e11c;
    }
    break;
  case 0x54:
    if (param_3 == 1) {
      pfVar1 = (float *)*param_4;
      this = (Private *)&local_48;
      local_58 = *pfVar1;
      fStack_54 = pfVar1[1];
      local_50 = pfVar1[2];
      fStack_4c = pfVar1[3];
      QVector4D::operator_cast_to_QVariant((QVector4D *)&local_58);
      goto LAB_0024e11c;
    }
    break;
  case 0x55:
    if (param_3 == 1) {
      pdVar2 = (double *)*param_4;
      this = (Private *)&local_48;
      local_58 = (float)*pdVar2;
      fStack_54 = (float)pdVar2[1];
      local_50 = (float)pdVar2[2];
      fStack_4c = (float)pdVar2[3];
      QQuaternion::operator_cast_to_QVariant((QQuaternion *)&local_58);
      goto LAB_0024e11c;
    }
  }
  return 0;
}

