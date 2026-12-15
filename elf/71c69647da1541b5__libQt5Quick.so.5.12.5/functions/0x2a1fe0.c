// 功能：功能未能确认；可见对 QMessageLogger::debug、QMutex::lock 的调用。
// rea decompile_all
// name: FUN_002a1fe0
// address: 0x2a1fe0
// body: available
// range: 0x2a1fe0-0x2a21c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a1fe0(long param_1,char param_2)

{
  char cVar1;
  long lVar2;
  undefined4 *puVar3;
  QQuickWindowPrivate *this;
  undefined8 uVar4;
  code *local_40;
  undefined8 uStack_38;
  undefined1 *local_30;
  undefined8 local_28;
  char local_20 [24];
  undefined8 uStack_8;
  
  lVar2 = FUN_002957b4();
  cVar1 = FUN_0026c2a4(lVar2 + 0x10);
  if (cVar1 != '\0') {
    lVar2 = FUN_002957b4();
    uStack_8 = *(undefined8 *)(lVar2 + 8);
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    QMessageLogger::debug(local_20,"RT - sync");
  }
  QMutex::lock();
  if (*(long *)(param_1 + 0x48) != 0) {
    this = *(QQuickWindowPrivate **)(*(long *)(param_1 + 0x48) + 8);
    lVar2 = *(long *)(this + 0x208);
    if (lVar2 != 0) {
      *(byte *)(lVar2 + 0xd8) = *(byte *)(lVar2 + 0xd8) & 0xfe;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x68))(*(long **)(param_1 + 0x18),0);
    QQuickWindowPrivate::syncSceneGraph(this);
    (**(code **)(**(long **)(param_1 + 0x18) + 0x80))();
    if ((lVar2 == 0) && (*(long *)(this + 0x208) != 0)) {
      lVar2 = FUN_002957b4();
      cVar1 = FUN_0026c2a4(lVar2 + 0x10);
      if (cVar1 != '\0') {
        lVar2 = FUN_002957b4();
        uStack_8 = *(undefined8 *)(lVar2 + 8);
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        QMessageLogger::debug(local_20,"RT - created renderer");
      }
      *(undefined1 *)(param_1 + 0x31) = 1;
      uVar4 = *(undefined8 *)(this + 0x208);
      local_28 = 0;
      local_40 = QSGAbstractRenderer::sceneGraphChanged;
      uStack_38 = 0;
      local_30 = &LAB_002a4650;
      puVar3 = operator_new(0x20);
      *(undefined1 **)(puVar3 + 2) = &LAB_002a4790;
      *(undefined1 **)(puVar3 + 4) = local_30;
      *puVar3 = 1;
      *(undefined8 *)(puVar3 + 6) = local_28;
      QObject::connectImpl
                (local_20,uVar4,&local_40,param_1,&local_30,puVar3,1,0,
                 &QSGAbstractRenderer::staticMetaObject);
      QMetaObject::Connection::~Connection(local_20);
    }
    QCoreApplication::sendPostedEvents((QObject *)0x0,0x34);
  }
  if (param_2 == '\0') {
    lVar2 = FUN_002957b4();
    cVar1 = FUN_0026c2a4(lVar2 + 0x10);
    if (cVar1 != '\0') {
      lVar2 = FUN_002957b4();
      uStack_8 = *(undefined8 *)(lVar2 + 8);
      local_20[0] = '\x02';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      local_20[4] = '\0';
      local_20[5] = '\0';
      local_20[6] = '\0';
      local_20[7] = '\0';
      local_20[8] = '\0';
      local_20[9] = '\0';
      local_20[10] = '\0';
      local_20[0xb] = '\0';
      local_20[0xc] = '\0';
      local_20[0xd] = '\0';
      local_20[0xe] = '\0';
      local_20[0xf] = '\0';
      local_20[0x10] = '\0';
      local_20[0x11] = '\0';
      local_20[0x12] = '\0';
      local_20[0x13] = '\0';
      local_20[0x14] = '\0';
      local_20[0x15] = '\0';
      local_20[0x16] = '\0';
      local_20[0x17] = '\0';
      QMessageLogger::debug(local_20,"RT - sync complete, waking gui");
    }
    QWaitCondition::wakeOne();
    QMutex::unlock();
  }
  return;
}

