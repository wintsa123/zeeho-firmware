// 功能：QQuickParticleSystem：注册 ParticlePainter。
// rea decompile_all
// name: QQuickParticleSystem::registerParticlePainter
// address: 0x13cef0
// body: available
// range: 0x13cef0-0x13d0c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::registerParticlePainter(QQuickParticlePainter*) */

void __thiscall
QQuickParticleSystem::registerParticlePainter
          (QQuickParticleSystem *this,QQuickParticlePainter *param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  QDebug aQStack_48 [8];
  QDebug aQStack_40 [8];
  QDebug aQStack_38 [8];
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  code *local_20;
  QQuickParticlePainter *pQStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (this[0x161] != (QQuickParticleSystem)0x0) {
    local_20 = (code *)0x2;
    pQStack_18 = (QQuickParticlePainter *)0x0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar2 = FUN_001289cc(aQStack_48,"Registering Painter");
    FUN_0013ed94(aQStack_40,uVar2);
    operator<<(aQStack_38,aQStack_40,param_1);
    uVar2 = FUN_001289cc(aQStack_38,&DAT_00153742);
    FUN_0013ed94(aQStack_30,uVar2);
    operator<<(aQStack_28,aQStack_30,this);
    QDebug::~QDebug(aQStack_28);
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug(aQStack_38);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_48);
  }
  if (param_1 == (QQuickParticlePainter *)0x0) {
    local_20 = (code *)0x0;
  }
  else {
    local_20 = (code *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  }
  pQStack_18 = param_1;
  cVar1 = FUN_00120430(*(undefined8 *)(this + 0x180));
  if (cVar1 == '\0') {
    puVar3 = (undefined8 *)QListData::append();
  }
  else {
    puVar3 = (undefined8 *)FUN_00140334(this + 0x180,0x7fffffff,1);
  }
  pvVar4 = operator_new(0x10);
  FUN_0013f030(pvVar4,&local_20);
  *puVar3 = pvVar4;
  FUN_0013f048(&local_20);
  local_20 = FUN_00132a68;
  pQStack_18 = (QQuickParticlePainter *)0x0;
  puVar5 = operator_new(0x20);
  *puVar5 = 1;
  *(undefined1 **)(puVar5 + 2) = &LAB_0013cec4;
  *(QQuickParticleSystem **)(puVar5 + 4) = this;
  *(QQuickParticlePainter **)(puVar5 + 6) = param_1;
  QObject::connectImpl
            (aQStack_28,param_1,&local_20,this,0,puVar5,2,&DAT_001536c8,
             &PTR_staticMetaObject_00171410);
  QMetaObject::Connection::~Connection((Connection *)aQStack_28);
  loadPainter(this,param_1);
  return;
}

