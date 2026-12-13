// 功能：功能未能确认；可见对 QQuickOpenGLShaderEffectCommon::disconnectPropertySignals、QQuickOpenGLShaderEffectCommon::clearSignalMappers 的调用。
// rea decompile_all
// name: FUN_0014ab7c
// address: 0x14ab7c
// body: available
// range: 0x14ab7c-0x14ada3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014ab7c(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  lVar1 = param_1 + 0x80;
  QQuickOpenGLShaderEffectCommon::disconnectPropertySignals(lVar1,param_1,0);
  lVar2 = param_1 + 0xc0;
  lVar3 = param_1 + 0xb8;
  FUN_0014c01c(lVar2,0,*(uint *)(*(long *)(param_1 + 0xc0) + 8) & 0x7fffffff,0);
  QQuickOpenGLShaderEffectCommon::clearSignalMappers((int)lVar1);
  FUN_0014bd04(lVar3,0,*(uint *)(*(long *)(param_1 + 0xb8) + 8) & 0x7fffffff,0);
  QByteArray::QByteArray((QByteArray *)&local_20,"qt_ParticlePos",-1);
  FUN_0014bf5c(lVar3,(QByteArray *)&local_20);
  FUN_00120440((QByteArray *)&local_20);
  QByteArray::QByteArray((QByteArray *)&local_20,"qt_ParticleTex",-1);
  FUN_0014bf5c(lVar3,(QByteArray *)&local_20);
  FUN_00120440((QByteArray *)&local_20);
  QByteArray::QByteArray((QByteArray *)&local_20,"qt_ParticleData",-1);
  FUN_0014bf5c(lVar3,(QByteArray *)&local_20);
  FUN_00120440((QByteArray *)&local_20);
  QByteArray::QByteArray((QByteArray *)&local_20,"qt_ParticleVec",-1);
  FUN_0014bf5c(lVar3,(QByteArray *)&local_20);
  FUN_00120440((QByteArray *)&local_20);
  QByteArray::QByteArray((QByteArray *)&local_20,"qt_ParticleR",-1);
  FUN_0014bf5c(lVar3,(QByteArray *)&local_20);
  FUN_00120440((QByteArray *)&local_20);
  local_20 = &QArrayData::shared_null;
  uStack_18 = 0;
  local_10 = 0x80000000;
  local_8 = 0xffffffff;
  QByteArray::operator=((QByteArray *)&local_20,"qt_Matrix");
  local_4 = 5;
  FUN_0014c2a0(lVar2,(QByteArray *)&local_20);
  local_28 = 0;
  FUN_0014c514(param_1 + 0xd0,&local_28);
  QByteArray::operator=((QByteArray *)&local_20,"qt_Timestamp");
  local_4 = 0;
  FUN_0014c2a0(lVar2,(QByteArray *)&local_20);
  local_28 = 0;
  FUN_0014c514(param_1 + 0xd0,&local_28);
  if (*(int *)(*(long *)(param_1 + 0xa8) + 4) != 0) {
    QQuickOpenGLShaderEffectCommon::lookThroughShaderCode
              (lVar1,param_1,*(undefined8 *)(param_1 + 0xf0),0,param_1 + 0xa8);
  }
  QQuickOpenGLShaderEffectCommon::connectPropertySignals
            (lVar1,param_1,*(undefined8 *)(param_1 + 0xf0),0);
  QVariant::~QVariant((QVariant *)&uStack_18);
  FUN_00120440((QByteArray *)&local_20);
  return;
}

