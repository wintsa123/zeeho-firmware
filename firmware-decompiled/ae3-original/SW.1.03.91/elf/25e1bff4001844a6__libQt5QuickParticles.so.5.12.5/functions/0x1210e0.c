// 功能：功能未能确认；可见对 QQuickParticleEmitter::QQuickParticleEmitter、QObject::connect 的调用。
// rea decompile_all
// name: FUN_001210e0
// address: 0x1210e0
// body: available
// range: 0x1210e0-0x1211eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001210e0(QQuickParticleEmitter *param_1,QQuickItem *param_2)

{
  void *pvVar1;
  Connection aCStack_8 [8];
  
  QQuickParticleEmitter::QQuickParticleEmitter(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_0016f770;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0016f8f8;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined8 *)(param_1 + 0x130) = 0;
  *(undefined8 **)(param_1 + 0x110) = &QHashData::shared_null;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined8 **)(param_1 + 0x118) = &QArrayData::shared_null;
  *(undefined8 **)(param_1 + 0x140) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 0x150) = 0;
  pvVar1 = operator_new(0x10);
  FUN_00132904(pvVar1,param_1);
  *(void **)(param_1 + 0x158) = pvVar1;
  QObject::connect(aCStack_8,param_1,"2followChanged(QString)",param_1,"1recalcParticlesPerSecond()"
                   ,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect(aCStack_8,param_1,"2particleDurationChanged(int)",param_1,
                   "1recalcParticlesPerSecond()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect(aCStack_8,param_1,"2particlesPerParticlePerSecondChanged(int)",param_1,
                   "1recalcParticlesPerSecond()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  return;
}

