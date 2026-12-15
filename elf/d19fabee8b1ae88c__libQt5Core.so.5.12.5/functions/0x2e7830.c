// 功能：功能未能确认；可见对 QMetaObject::Connection::Connection、addConnection 的调用。
// rea decompile_all
// name: QObjectPrivate::connectImpl
// address: 0x2e7830
// body: available
// range: 0x2e7830-0x2e7adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::connectImpl(QObject const*, int, QObject const*, void**,
   QtPrivate::QSlotObjectBase*, Qt::ConnectionType, int const*, QMetaObject const*) */

Connection * __thiscall
QObjectPrivate::connectImpl
          (Connection *param_1,QObjectPrivate *this,uint param_3_00,undefined8 *param_4_00,
          long param_3,long param_4,uint param_7,long param_8,QMetaObject *param_9)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  QMetaObject *this_00;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  Connection *local_38;
  undefined1 local_30 [16];
  char local_20 [24];
  char *local_8;
  
  if (this == (QObjectPrivate *)0x0 || param_4_00 == (undefined8 *)0x0) {
    if (this != (QObjectPrivate *)0x0) goto LAB_002e7880;
    if (param_9 == (QMetaObject *)0x0) {
      pcVar4 = "Unknown";
      goto LAB_002e7898;
    }
  }
  else {
    if (param_4 != 0 && param_9 != (QMetaObject *)0x0) {
      FUN_002e910c(local_20,&DAT_00506850 +
                            (((ulong)this & 0xffffffff) % 0x418 & 0xfffffffffffffff8),
                   &DAT_00506850 + (((ulong)param_4_00 & 0xffffffff) % 0x418 & 0xfffffffffffffff8));
      if (((((param_7 >> 7 & 1) != 0) && (param_3 != 0)) &&
          (plVar6 = *(long **)(*(long *)(this + 8) + 0x40), plVar6 != (long *)0x0)) &&
         ((int)param_3_00 < *(int *)(*plVar6 + 4))) {
                    /* try { // try from 002e79b0 to 002e7a0b has its CatchHandler @ 002e7b0c */
        plVar6 = (long *)FUN_002ea3f4(plVar6,param_3_00);
        for (lVar7 = *plVar6; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
          if (((*(undefined8 **)(lVar7 + 8) == param_4_00) &&
              ((*(byte *)(lVar7 + 0x43) >> 6 & 1) != 0)) &&
             (cVar3 = FUN_002e9060(*(undefined8 *)(lVar7 + 0x10),param_3), cVar3 != '\0')) {
            FUN_002d30d8(param_4);
            QMetaObject::Connection::Connection(param_1);
            goto LAB_002e7ad0;
          }
        }
      }
      local_38 = operator_new(0x48);
      *(undefined4 *)(local_38 + 0x38) = 2;
      *(QObjectPrivate **)local_38 = this;
      *(undefined8 **)(local_38 + 8) = param_4_00;
      local_38[0x43] = (Connection)((byte)local_38[0x43] | 0x80);
      *(long *)(local_38 + 0x10) = param_4;
      *(undefined8 *)(local_38 + 0x18) = 0;
      *(undefined8 *)(local_38 + 0x30) = 0;
      uVar1 = *(uint *)(local_38 + 0x40) & 0xf8000000 | param_3_00 & 0x7ffffff;
      *(uint *)(local_38 + 0x40) = uVar1;
      bVar2 = (byte)(uVar1 >> 0x18);
      local_38[0x43] = (Connection)(bVar2 & 0xc0 | bVar2 & 7 | (byte)((param_7 & 7) << 3) | 0x40);
      if (param_8 != 0) {
        *(long *)(local_38 + 0x30) = param_8;
        local_38[0x43] = (Connection)((byte)local_38[0x43] & 0x7f);
      }
                    /* try { // try from 002e7a78 to 002e7a7b has its CatchHandler @ 002e7b04 */
      addConnection(*(QObjectPrivate **)(this + 8),param_3_00,local_38);
      FUN_002e915c(local_20);
                    /* try { // try from 002e7a94 to 002e7ab3 has its CatchHandler @ 002e7adc */
      local_30 = QMetaObjectPrivate::signal(param_9,param_3_00);
      (**(code **)(*(long *)this + 0x50))(this,local_30);
      *(Connection **)param_1 = local_38;
      local_38 = (Connection *)0x0;
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      FUN_002e9a2c(0);
LAB_002e7ad0:
      FUN_002e915c(local_20);
      return param_1;
    }
LAB_002e7880:
    param_9 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
  }
  pcVar4 = (char *)QMetaObject::className(param_9);
LAB_002e7898:
  if (param_4_00 == (undefined8 *)0x0) {
    pcVar5 = "Unknown";
  }
  else {
    this_00 = (QMetaObject *)(**(code **)*param_4_00)(param_4_00);
    pcVar5 = (char *)QMetaObject::className(this_00);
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
  QMessageLogger::warning(local_20,"QObject::connect(%s, %s): invalid null parameter",pcVar4,pcVar5)
  ;
  if (param_4 != 0) {
    FUN_002d30d8(param_4);
  }
  QMetaObject::Connection::Connection(param_1);
  return param_1;
}

