// 功能：功能未能确认；可见对 QSGMaterialShader::QSGMaterialShader、QSGShaderSourceBuilder::QSGShaderSourceBuilder 的调用。
// rea decompile_all
// name: FUN_00129290
// address: 0x129290
// body: available
// range: 0x129290-0x1294af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00129290(QSGMaterialShader *param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *local_18;
  code *local_10;
  undefined1 auStack_8 [8];
  
  QSGMaterialShader::QSGMaterialShader(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001701b0;
  *(undefined8 **)(param_1 + 0x28) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x30) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x48) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x50) = &QArrayData::shared_null;
  QSGShaderSourceBuilder::QSGShaderSourceBuilder((QSGShaderSourceBuilder *)&local_10);
  QOpenGLContext::currentContext();
  cVar1 = QOpenGLContext::isOpenGLES();
  local_18 = &DAT_0014fb20;
  QSGShaderSourceBuilder::appendSourceFile((QString *)&local_10);
  FUN_001221cc(&local_18);
  local_18 = &DAT_0014fb00;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  local_18 = &DAT_0014fae0;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  local_18 = &DAT_0014fac0;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  local_18 = &DAT_0014faa0;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  if (cVar1 != '\0') {
    QSGShaderSourceBuilder::removeVersion();
  }
  QSGShaderSourceBuilder::source();
  puVar2 = *(undefined **)(param_1 + 0x48);
  *(undefined **)(param_1 + 0x48) = local_18;
  local_18 = puVar2;
  FUN_00120440(&local_18);
  QSGShaderSourceBuilder::clear();
  local_18 = &DAT_0014fa38;
  QSGShaderSourceBuilder::appendSourceFile((QString *)&local_10);
  FUN_001221cc(&local_18);
  local_18 = &DAT_0014fa18;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  local_18 = &DAT_0014f9f8;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  local_18 = &DAT_0014f9d8;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  local_18 = &DAT_0014f9b8;
  QSGShaderSourceBuilder::addDefinition((QByteArray *)&local_10);
  FUN_00120440(&local_18);
  if (cVar1 != '\0') {
    QSGShaderSourceBuilder::removeVersion();
  }
  QSGShaderSourceBuilder::source();
  puVar2 = *(undefined **)(param_1 + 0x50);
  *(undefined **)(param_1 + 0x50) = local_18;
  local_18 = puVar2;
  FUN_00120440(&local_18);
  local_10 = QV4::Object::virtualResolveLookupSetter;
  FUN_00120440(auStack_8);
  return;
}

