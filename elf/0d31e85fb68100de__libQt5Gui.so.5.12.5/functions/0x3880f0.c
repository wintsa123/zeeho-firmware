// 功能：功能未能确认；可见对 QShaderNode::parameterNames、QString::toUtf8_helper 的调用。
// rea decompile_all
// name: FUN_003880f0
// address: 0x3880f0
// body: available
// range: 0x3880f0-0x388827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray *
FUN_003880f0(QByteArray *param_1,undefined8 *param_2,QString *param_3,QShaderFormat *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  QString *pQVar7;
  QString *pQVar8;
  byte *pbVar9;
  QByteArray *pQVar10;
  uint *puVar11;
  char *pcVar12;
  undefined1 auStack_30 [8];
  QByteArray aQStack_28 [8];
  undefined *local_20;
  uint local_18 [2];
  QByteArray *local_10;
  QByteArray *pQStack_8;
  
  *(undefined8 *)param_1 = *param_2;
  FUN_001f36c8();
  QShaderNode::parameterNames();
  pQVar7 = (QString *)FUN_001f3330(auStack_30);
  pQVar8 = (QString *)FUN_001f3344(auStack_30);
LAB_00388164:
  if (pQVar7 == pQVar8) {
    FUN_001fdc70(auStack_30);
    return param_1;
  }
  local_20 = &DAT_0043ad48;
  QString::toUtf8_helper(pQVar7);
  local_10 = (QByteArray *)&local_20;
  pQStack_8 = (QByteArray *)local_18;
  FUN_00389e8c(aQStack_28,(QVariant *)&local_10);
  FUN_002016dc((QByteArray *)local_18);
  FUN_002016dc((QByteArray *)&local_20);
  QShaderNode::parameter(param_3);
  iVar2 = QVariant::userType();
  iVar3 = FUN_00389f0c();
  iVar4 = (int)(QVariant *)&local_10;
  if (iVar2 != iVar3) {
switchD_00388250_default:
    do {
      iVar2 = QVariant::userType();
      iVar3 = FUN_00389fcc();
      if (iVar2 != iVar3) {
        QVariant::toString();
        QString::toUtf8_helper((QString *)local_18);
        FUN_001f37ac((QByteArray *)local_18);
        QByteArray::replace(param_1,aQStack_28);
        pQVar10 = (QByteArray *)&local_20;
        goto LAB_00388298;
      }
      uVar5 = FUN_00389fcc();
      uVar6 = QVariant::userType();
      if (uVar5 == uVar6) {
        puVar11 = (uint *)QVariant::constData();
        uVar5 = *puVar11;
      }
      else {
        cVar1 = QVariant::convert(iVar4,(void *)(ulong)uVar5);
        if (cVar1 == '\0') goto switchD_00388250_default;
        uVar5 = local_18[0];
      }
      switch(uVar5) {
      case 1:
        goto switchD_003883b8_caseD_1;
      case 2:
        pcVar12 = "int";
        goto LAB_0038827c;
      case 3:
        pcVar12 = "uint";
        goto LAB_0038827c;
      case 4:
        pcVar12 = "float";
        goto LAB_0038827c;
      case 5:
        pcVar12 = "double";
        goto LAB_0038827c;
      case 6:
        pcVar12 = "vec2";
        goto LAB_0038827c;
      case 7:
        pcVar12 = "vec3";
        goto LAB_0038827c;
      case 8:
        pcVar12 = "vec4";
        goto LAB_0038827c;
      case 9:
        pcVar12 = "dvec2";
        goto LAB_0038827c;
      case 10:
        pcVar12 = "dvec3";
        goto LAB_0038827c;
      case 0xb:
        pcVar12 = "dvec4";
        goto LAB_0038827c;
      case 0xc:
        pcVar12 = "bvec2";
        goto LAB_0038827c;
      case 0xd:
        pcVar12 = "bvec3";
        goto LAB_0038827c;
      case 0xe:
        pcVar12 = "bvec4";
        goto LAB_0038827c;
      case 0xf:
        pcVar12 = "ivec2";
        goto LAB_0038827c;
      case 0x10:
        pcVar12 = "ivec3";
        goto LAB_0038827c;
      case 0x11:
        pcVar12 = "ivec4";
        goto LAB_0038827c;
      case 0x12:
        pcVar12 = "uvec2";
        goto LAB_0038827c;
      case 0x13:
        pcVar12 = "uvec3";
        goto LAB_0038827c;
      case 0x14:
        pcVar12 = "uvec4";
        goto LAB_0038827c;
      case 0x15:
        pcVar12 = "mat2";
        goto LAB_0038827c;
      case 0x16:
        pcVar12 = "mat3";
        goto LAB_0038827c;
      case 0x17:
        pcVar12 = "mat4";
        goto LAB_0038827c;
      case 0x18:
        pcVar12 = "mat2x2";
        goto LAB_0038827c;
      case 0x19:
        pcVar12 = "mat2x3";
        goto LAB_0038827c;
      case 0x1a:
        pcVar12 = "mat2x4";
        goto LAB_0038827c;
      case 0x1b:
        pcVar12 = "mat3x2";
        goto LAB_0038827c;
      case 0x1c:
        pcVar12 = "mat3x3";
        goto LAB_0038827c;
      case 0x1d:
        pcVar12 = "mat3x4";
        goto LAB_0038827c;
      case 0x1e:
        pcVar12 = "mat4x2";
        goto LAB_0038827c;
      case 0x1f:
        pcVar12 = "mat4x3";
        goto LAB_0038827c;
      case 0x20:
        pcVar12 = "mat4x4";
        goto LAB_0038827c;
      case 0x21:
        pcVar12 = "dmat2";
        goto LAB_0038827c;
      case 0x22:
        pcVar12 = "dmat3";
        goto LAB_0038827c;
      case 0x23:
        pcVar12 = "dmat4";
        goto LAB_0038827c;
      case 0x24:
        pcVar12 = "dmat2x2";
        goto LAB_0038827c;
      case 0x25:
        pcVar12 = "dmat2x3";
        goto LAB_0038827c;
      case 0x26:
        pcVar12 = "dmat2x4";
        goto LAB_0038827c;
      case 0x27:
        pcVar12 = "dmat3x2";
        goto LAB_0038827c;
      case 0x28:
        pcVar12 = "dmat3x3";
        goto LAB_0038827c;
      case 0x29:
        pcVar12 = "dmat3x4";
        goto LAB_0038827c;
      case 0x2a:
        pcVar12 = "dmat4x2";
        goto LAB_0038827c;
      case 0x2b:
        pcVar12 = "dmat4x3";
        goto LAB_0038827c;
      case 0x2c:
        pcVar12 = "dmat4x4";
        goto LAB_0038827c;
      case 0x2d:
        pcVar12 = "sampler1D";
        goto LAB_0038827c;
      case 0x2e:
        pcVar12 = "sampler2D";
        goto LAB_0038827c;
      case 0x2f:
        pcVar12 = "sampler3D";
        goto LAB_0038827c;
      case 0x30:
        pcVar12 = "samplerCube";
        goto LAB_0038827c;
      case 0x31:
        pcVar12 = "sampler2DRect";
        goto LAB_0038827c;
      case 0x32:
        pcVar12 = "sampler2DMS";
        goto LAB_0038827c;
      case 0x33:
        pcVar12 = "samplerBuffer";
        goto LAB_0038827c;
      case 0x34:
        pcVar12 = "sampler1DArray";
        goto LAB_0038827c;
      case 0x35:
        pcVar12 = "sampler2DArray";
        goto LAB_0038827c;
      case 0x36:
        pcVar12 = "sampler2DMSArray";
        goto LAB_0038827c;
      case 0x37:
        pcVar12 = "samplerCubeArray";
        goto LAB_0038827c;
      case 0x38:
        pcVar12 = "sampler1DShadow";
        goto LAB_0038827c;
      case 0x39:
        pcVar12 = "sampler2DShadow";
        goto LAB_0038827c;
      case 0x3a:
        pcVar12 = "sampler2DRectShadow";
        goto LAB_0038827c;
      case 0x3b:
        pcVar12 = "sampler1DArrayShadow";
        goto LAB_0038827c;
      case 0x3c:
        pcVar12 = "sample2DArrayShadow";
        goto LAB_0038827c;
      case 0x3d:
        pcVar12 = "samplerCubeShadow";
        goto LAB_0038827c;
      case 0x3e:
        pcVar12 = "samplerCubeArrayShadow";
        goto LAB_0038827c;
      case 0x3f:
        pcVar12 = "isampler1D";
        goto LAB_0038827c;
      case 0x40:
        pcVar12 = "isampler2D";
        goto LAB_0038827c;
      case 0x41:
        pcVar12 = "isampler3D";
        goto LAB_0038827c;
      case 0x42:
        pcVar12 = "isamplerCube";
        goto LAB_0038827c;
      case 0x43:
        pcVar12 = "isampler2DRect";
        goto LAB_0038827c;
      case 0x44:
        pcVar12 = "isampler2DMS";
        goto LAB_0038827c;
      case 0x45:
        pcVar12 = "isamplerBuffer";
        goto LAB_0038827c;
      case 0x46:
        pcVar12 = "isampler1DArray";
        goto LAB_0038827c;
      case 0x47:
        pcVar12 = "isampler2DArray";
        goto LAB_0038827c;
      case 0x48:
        pcVar12 = "isampler2DMSArray";
        goto LAB_0038827c;
      case 0x49:
        pcVar12 = "isamplerCubeArray";
        goto LAB_0038827c;
      case 0x4a:
        pcVar12 = "usampler1D";
        goto LAB_0038827c;
      case 0x4b:
        pcVar12 = "usampler2D";
        goto LAB_0038827c;
      case 0x4c:
        pcVar12 = "usampler3D";
        goto LAB_0038827c;
      case 0x4d:
        pcVar12 = "usamplerCube";
        goto LAB_0038827c;
      case 0x4e:
        pcVar12 = "usampler2DRect";
        goto LAB_0038827c;
      case 0x4f:
        pcVar12 = "usampler2DMS";
        goto LAB_0038827c;
      case 0x50:
        pcVar12 = "usamplerBuffer";
        goto LAB_0038827c;
      case 0x51:
        pcVar12 = "usampler1DArray";
        goto LAB_0038827c;
      case 0x52:
        pcVar12 = "usampler2DArray";
        goto LAB_0038827c;
      case 0x53:
        pcVar12 = "usampler2DMSArray";
        goto LAB_0038827c;
      case 0x54:
        pcVar12 = "usamplerCubeArray";
        goto LAB_0038827c;
      }
    } while( true );
  }
  uVar5 = FUN_00389f0c();
  uVar6 = QVariant::userType();
  if (uVar5 == uVar6) {
    pbVar9 = (byte *)QVariant::constData();
    uVar5 = (uint)*pbVar9;
  }
  else {
    cVar1 = QVariant::convert(iVar4,(void *)(ulong)uVar5);
    uVar5 = local_18[0] & 0xff;
    if (cVar1 == '\0') {
      uVar5 = 0;
    }
  }
  QShaderFormat::version();
  iVar2 = FUN_00389ecc((QByteArray *)local_18);
  FUN_003871d8((QByteArray *)local_18);
  if (iVar2 < 3) {
    switch(uVar5 - 1) {
    case 0:
      goto switchD_00388250_caseD_0;
    case 1:
      iVar2 = QShaderFormat::shaderType(param_4);
      if (iVar2 == 0) {
        pcVar12 = "attribute";
      }
      else {
        pcVar12 = "varying";
      }
      break;
    case 2:
      goto switchD_00388250_caseD_2;
    case 3:
      pcVar12 = "";
      break;
    case 4:
      goto switchD_00388250_caseD_4;
    default:
      goto switchD_00388250_default;
    }
  }
  else {
    switch(uVar5 - 1) {
    case 0:
switchD_00388250_caseD_0:
      pcVar12 = "const";
      break;
    case 1:
      pcVar12 = "in";
      break;
    case 2:
switchD_00388250_caseD_2:
      pcVar12 = "//";
      break;
    case 3:
      pcVar12 = "out";
      break;
    case 4:
switchD_00388250_caseD_4:
      pcVar12 = "uniform";
      break;
    default:
      goto switchD_00388250_default;
    }
  }
  goto LAB_0038827c;
switchD_003883b8_caseD_1:
  pcVar12 = "bool";
LAB_0038827c:
  QByteArray::QByteArray((QByteArray *)local_18,pcVar12,-1);
  QByteArray::replace(param_1,aQStack_28);
  pQVar10 = (QByteArray *)local_18;
LAB_00388298:
  FUN_002016dc(pQVar10);
  pQVar7 = pQVar7 + 8;
  QVariant::~QVariant((QVariant *)&local_10);
  FUN_002016dc(aQStack_28);
  goto LAB_00388164;
}

