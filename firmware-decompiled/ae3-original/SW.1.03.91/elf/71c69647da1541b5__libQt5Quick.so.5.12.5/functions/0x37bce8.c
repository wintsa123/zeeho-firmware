// 功能：功能未能确认；可见对 QThread::currentThread、QObject::thread 的调用。
// rea decompile_all
// name: QQuickGenericShaderEffect::shaderEffectManager
// address: 0x37bce8
// body: available
// range: 0x37bce8-0x37be6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickGenericShaderEffect::shaderEffectManager() const */

undefined8 __thiscall
QQuickGenericShaderEffect::shaderEffectManager(QQuickGenericShaderEffect *this)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [8];
  code *local_20;
  undefined8 uStack_18;
  code *local_10;
  undefined8 local_8;
  
  if (*(long *)(this + 0x50) == 0) {
    lVar1 = QThread::currentThread();
    lVar2 = QObject::thread();
    if ((lVar1 == lVar2) && (lVar1 = QQuickItem::window(*(QQuickItem **)(this + 0x10)), lVar1 != 0))
    {
      plVar3 = (long *)FUN_002375c8(*(long *)(*(long *)(lVar1 + 8) + 0x200) + 0x10);
      lVar1 = (**(code **)(*plVar3 + 0xa0))();
      *(long *)(this + 0x50) = lVar1;
      if (lVar1 != 0) {
        QObject::connect(&local_10,lVar1,"2logAndStatusChanged()",*(undefined8 *)(this + 0x10),
                         "2logChanged()",0);
        QMetaObject::Connection::~Connection(&local_10);
        QObject::connect(&local_10,*(undefined8 *)(this + 0x50),"2logAndStatusChanged()",
                         *(undefined8 *)(this + 0x10),"2statusChanged()",0);
        QMetaObject::Connection::~Connection(&local_10);
        QObject::connect(&local_10,*(undefined8 *)(this + 0x50),"2textureChanged()",this,
                         "1markGeometryDirtyAndUpdateIfSupportsAtlas()",0);
        QMetaObject::Connection::~Connection(&local_10);
        uVar5 = *(undefined8 *)(this + 0x50);
        local_8 = 0;
        local_20 = QSGGuiThreadShaderEffectManager::shaderCodePrepared;
        uStack_18 = 0;
        local_10 = shaderCodePrepared;
        puVar4 = operator_new(0x20);
        *puVar4 = 1;
        *(undefined1 **)(puVar4 + 2) = &LAB_0037d8bc;
        *(code **)(puVar4 + 4) = local_10;
        *(undefined8 *)(puVar4 + 6) = local_8;
        QObject::connectImpl
                  (auStack_28,uVar5,&local_20,this,&local_10,puVar4,0,0,
                   &QSGGuiThreadShaderEffectManager::staticMetaObject);
        QMetaObject::Connection::~Connection(auStack_28);
      }
    }
  }
  return *(undefined8 *)(this + 0x50);
}

