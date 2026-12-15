// 功能：功能未能确认；可见对 QMessageLogger::warning、QMetaObject::Connection::Connection 的调用。
// rea decompile_all
// name: QObject::connectImpl
// address: 0x2e7b14
// body: available
// range: 0x2e7b14-0x2e7c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::connectImpl(QObject const*, void**, QObject const*, void**, QtPrivate::QSlotObjectBase*,
   Qt::ConnectionType, int const*, QMetaObject const*) */

Connection * __thiscall
QObject::connectImpl
          (Connection *param_1_00,QObject *this,long param_1,undefined8 param_2,undefined8 param_3,
          long param_4,undefined4 param_7,undefined8 param_8,QMetaObject *param_9)

{
  int iVar1;
  QMetaObject *this_00;
  undefined8 uVar2;
  int local_34;
  int *local_30;
  long lStack_28;
  char local_20 [24];
  char *local_8;
  
  if (param_1 == 0) {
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
    local_8 = "default";
    QMessageLogger::warning(local_20,"QObject::connect: invalid null parameter");
    if (param_4 != 0) {
      FUN_002d30d8(param_4);
    }
    QMetaObject::Connection::Connection(param_1_00);
  }
  else {
    local_30 = &local_34;
    local_34 = -1;
    lStack_28 = param_1;
    for (; param_9 != (QMetaObject *)0x0; param_9 = *(QMetaObject **)param_9) {
      if ((-1 < local_34) ||
         ((QMetaObject::static_metacall(param_9,10,0,&local_30), -1 < local_34 &&
          (local_34 < *(int *)(*(long *)(param_9 + 0x10) + 0x34))))) {
        iVar1 = QMetaObjectPrivate::signalOffset(param_9);
        local_34 = iVar1 + local_34;
        QObjectPrivate::connectImpl
                  ((QObjectPrivate *)param_1_00,this,local_34,param_2,param_3,param_4,param_7,
                   param_8,param_9);
        return param_1_00;
      }
    }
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
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    this_00 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
    uVar2 = QMetaObject::className(this_00);
    QMessageLogger::warning(local_20,"QObject::connect: signal not found in %s",uVar2);
    FUN_002d30d8(param_4);
    *(undefined8 *)param_1_00 = 0;
  }
  return param_1_00;
}

