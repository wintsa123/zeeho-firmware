// 功能：QMetaProperty：通知 SignalIndex。
// rea decompile_all
// name: QMetaProperty::notifySignalIndex
// address: 0x2d0904
// body: available
// range: 0x2d0904-0x2d0a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaProperty::notifySignalIndex() const */

int __thiscall QMetaProperty::notifySignalIndex(QMetaProperty *this)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long local_30;
  QMetaObject *local_28;
  char local_20 [24];
  char *local_8;
  
  cVar2 = hasNotifySignal(this);
  if (cVar2 == '\0') {
    iVar3 = -1;
  }
  else {
    local_28 = *(QMetaObject **)this;
    lVar7 = *(long *)(local_28 + 0x10);
    uVar1 = *(uint *)(lVar7 + (long)(*(int *)(lVar7 + 0x18) * 3 + *(int *)(lVar7 + 0x1c) +
                                    *(int *)(this + 0xc)) * 4);
    if ((uVar1 & 0x70000000) == 0) {
      iVar3 = QMetaObject::methodOffset(local_28);
      iVar3 = uVar1 + iVar3;
    }
    else {
      local_30 = *(long *)(local_28 + 8) + (long)(int)(uVar1 & 0x8fffffff) * 0x18;
                    /* try { // try from 002d0974 to 002d09fb has its CatchHandler @ 002d0a18 */
      iVar3 = FUN_002ce8ac(&local_28,&local_30,0,0);
      if (iVar3 < 0) {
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
        lVar7 = local_30 + *(long *)(local_30 + 0x10);
        uVar5 = FUN_002cdeb0(*(undefined8 *)this);
        uVar6 = name(this);
        QMessageLogger::warning
                  (local_20,
                   "QMetaProperty::notifySignal: cannot find the NOTIFY signal %s in class %s for property \'%s\'"
                   ,lVar7,uVar5,uVar6);
        iVar3 = -1;
      }
      else {
        iVar4 = QMetaObject::methodOffset(local_28);
        iVar3 = iVar3 + iVar4;
      }
      FUN_00198484(&local_30);
    }
  }
  return iVar3;
}

