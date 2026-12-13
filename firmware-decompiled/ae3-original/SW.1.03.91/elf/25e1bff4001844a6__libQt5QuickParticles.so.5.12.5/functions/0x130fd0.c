// 功能：QQuickParticleEmitter：设置 MaxParticleCount。
// rea decompile_all
// name: QQuickParticleEmitter::setMaxParticleCount
// address: 0x130fd0
// body: available
// range: 0x130fd0-0x1310c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleEmitter::setMaxParticleCount(int) */

void __thiscall QQuickParticleEmitter::setMaxParticleCount(QQuickParticleEmitter *this,int param_1)

{
  int iVar1;
  Connection aCStack_8 [8];
  
  iVar1 = *(int *)(this + 0x98);
  if (iVar1 == param_1) {
    return;
  }
  if (param_1 < 0) {
    if (-1 < iVar1) {
      QObject::connect(aCStack_8,this,"2particlesPerSecondChanged(qreal)",this,
                       "2particleCountChanged()",0);
      QMetaObject::Connection::~Connection(aCStack_8);
      QObject::connect(aCStack_8,this,"2particleDurationChanged(int)",this,"2particleCountChanged()"
                       ,0);
      QMetaObject::Connection::~Connection(aCStack_8);
    }
  }
  else if (iVar1 < 0) {
    QObject::disconnect((QObject *)this,"2particlesPerSecondChanged(qreal)",(QObject *)this,
                        "2particleCountChanged()");
    QObject::disconnect((QObject *)this,"2particleDurationChanged(int)",(QObject *)this,
                        "2particleCountChanged()");
  }
  this[0x84] = SUB41((uint)param_1 >> 0x1f,0);
  *(int *)(this + 0x98) = param_1;
  maximumEmittedChanged(this,param_1);
  particleCountChanged(this);
  return;
}

