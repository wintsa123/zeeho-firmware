// 功能：构造 QQuickParticleEmitter 对象。
// rea decompile_all
// name: QQuickParticleEmitter::QQuickParticleEmitter
// address: 0x130d28
// body: available
// range: 0x130d28-0x130e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleEmitter::QQuickParticleEmitter(QQuickItem*) */

void __thiscall
QQuickParticleEmitter::QQuickParticleEmitter(QQuickParticleEmitter *this,QQuickItem *param_1)

{
  QQuickParticleEmitter *pQVar1;
  Connection aCStack_8 [8];
  
  QQuickItem::QQuickItem((QQuickItem *)this,param_1);
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR_metaObject_00170f90;
  this[0x30] = (QQuickParticleEmitter)0x1;
  this[0x84] = (QQuickParticleEmitter)0x1;
  this[0xac] = (QQuickParticleEmitter)0x1;
  *(undefined ***)(this + 0x10) = &PTR__QQuickParticleEmitter_00171118;
  *(undefined8 *)(this + 0x60) = 0x4030000000000000;
  *(undefined8 *)(this + 0x20) = 0x4024000000000000;
  *(undefined8 *)(this + 0x28) = 1000;
  pQVar1 = this + 0x100;
  *(undefined8 *)(this + 0x48) = 0;
  *(QQuickParticleEmitter **)(this + 0x50) = pQVar1;
  *(QQuickParticleEmitter **)(this + 0x58) = pQVar1;
  *(undefined8 *)(this + 0x68) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined8 **)(this + 0x90) = &QListData::shared_null;
  *(undefined4 *)(this + 0x98) = 0xffffffff;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb0) = 0xbff0000000000000;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 **)(this + 0xf0) = &QArrayData::shared_null;
  this[0xf8] = (QQuickParticleEmitter)0x0;
  *(undefined4 *)(this + 0xfc) = 0;
  FUN_001428a0(pQVar1,0);
  QObject::connect(aCStack_8,this,"2particlesPerSecondChanged(qreal)",this,"2particleCountChanged()"
                   ,0);
  QMetaObject::Connection::~Connection(aCStack_8);
  QObject::connect(aCStack_8,this,"2particleDurationChanged(int)",this,"2particleCountChanged()",0);
  QMetaObject::Connection::~Connection(aCStack_8);
  return;
}

