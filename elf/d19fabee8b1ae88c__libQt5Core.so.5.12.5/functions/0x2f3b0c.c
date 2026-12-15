// 功能：功能未能确认；可见对 clear、QMetaType::type 的调用。
// rea decompile_all
// name: QVariant::load
// address: 0x2f3b0c
// body: available
// range: 0x2f3b0c-0x2f3d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVariant::load(QDataStream&) */

void __thiscall QVariant::load(QVariant *this,QDataStream *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  void *pvVar4;
  signed local_2d;
  uint local_2c;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  clear(this);
  QDataStream::operator>>(param_1,(int *)&local_2c);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 7) {
    if (0x23 < local_2c) {
      return;
    }
    local_2c = (uint)(ushort)(&DAT_0043b3c8)[local_2c];
  }
  else if (iVar1 < 0xd) {
    if (local_2c == 0x7f) {
      local_2c = 0x400;
    }
    else if (local_2c < 0x80 || local_2c == 0x400) {
      if (local_2c == 0x4b) {
        local_2c = 0x79;
      }
      else if (local_2c - 0x4c < 0xb) {
        local_2c = local_2c - 1;
      }
    }
    else {
      local_2c = local_2c - 0x61;
    }
  }
  local_2d = (signed)0x0;
  if (7 < iVar1) {
    QDataStream::operator>>(param_1,&local_2d);
  }
  if (local_2c == 0x400) {
    local_28 = &QArrayData::shared_null;
                    /* try { // try from 002f3bb8 to 002f3c4b has its CatchHandler @ 002f3d3c */
    ::operator>>(param_1,(QByteArray *)&local_28);
    local_2c = QMetaType::type((char *)((long)local_28 + *(long *)(local_28 + 4)));
    if (local_2c == 0) {
      QDataStream::setStatus(param_1,2);
      local_20 = (undefined4 *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      local_10 = 0;
      QMessageLogger::warning
                ((char *)&local_20,"QVariant::load: unknown user type with name %s.",
                 (long)local_28 + *(long *)(local_28 + 4));
      FUN_00198484((QByteArray *)&local_28);
      return;
    }
    FUN_00198484((QByteArray *)&local_28);
  }
  create(this,local_2c,(void *)0x0);
  this[0xb] = (QVariant)((byte)this[0xb] & 0x7f | (char)local_2d << 7);
  uVar2 = *(uint *)(this + 8);
  if ((uVar2 & 0x3fffffff) == 0) {
    if (*(int *)(param_1 + 0x18) < 0xd) {
      local_20 = &QArrayData::shared_null;
                    /* try { // try from 002f3cbc to 002f3cbf has its CatchHandler @ 002f3d50 */
      ::operator>>(param_1,(QString *)&local_20);
      FUN_00198570((QString *)&local_20);
    }
    this[0xb] = (QVariant)((byte)this[0xb] | 0x80);
  }
  else {
    pvVar4 = (void *)constData(this);
    cVar3 = QMetaType::load(param_1,uVar2 & 0x3fffffff,pvVar4);
    if (cVar3 == '\0') {
      QDataStream::setStatus(param_1,2);
      local_10 = 0;
      local_20 = (undefined4 *)0x2;
      uStack_18 = 0;
      local_8 = "default";
      QMessageLogger::warning
                ((char *)&local_20,"QVariant::load: unable to load type %d.",
                 (ulong)(*(uint *)(this + 8) & 0x3fffffff));
    }
  }
  return;
}

