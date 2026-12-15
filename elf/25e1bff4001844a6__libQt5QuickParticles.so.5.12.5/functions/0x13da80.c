// 功能：QQuickParticleSystem：注册 ParticleGroup。
// rea decompile_all
// name: QQuickParticleSystem::registerParticleGroup
// address: 0x13da80
// body: available
// range: 0x13da80-0x13dbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::registerParticleGroup(QQuickParticleGroup*) */

void __thiscall
QQuickParticleSystem::registerParticleGroup(QQuickParticleSystem *this,QQuickParticleGroup *param_1)

{
  undefined8 uVar1;
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  QQuickParticleGroup *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (this[0x161] != (QQuickParticleSystem)0x0) {
    local_20 = 2;
    pQStack_18 = (QQuickParticleGroup *)0x0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar1 = FUN_001289cc(aQStack_48,"Registering Group");
    FUN_0013ed94(aQStack_40,uVar1);
    operator<<(aQStack_38,aQStack_40,param_1);
    uVar1 = FUN_001289cc(aQStack_38,&DAT_00153742);
    FUN_0013ed94(aQStack_30,uVar1);
    operator<<((QDebug *)&local_28,aQStack_30,this);
    QDebug::~QDebug((QDebug *)&local_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
  }
  if (param_1 == (QQuickParticleGroup *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  }
  pQStack_18 = param_1;
  local_28 = FUN_00140248(&local_20);
  FUN_00140634(this + 400,(QDebug *)&local_28);
  FUN_0013f048(&local_20);
  createEngine(this);
  return;
}

