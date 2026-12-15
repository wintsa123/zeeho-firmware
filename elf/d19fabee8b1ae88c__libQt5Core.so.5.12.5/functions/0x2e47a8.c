// 功能：析构 QObjectPrivate 对象。
// rea decompile_all
// name: QObjectPrivate::~QObjectPrivate
// address: 0x2e47a8
// body: available
// range: 0x2e47a8-0x2e4923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObjectPrivate::~QObjectPrivate() */

void __thiscall QObjectPrivate::~QObjectPrivate(QObjectPrivate *this)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  char local_20 [24];
  char *local_8;
  
  *(undefined ***)this = &PTR__QObjectPrivate_004fba58;
  if ((*(long *)(this + 0x30) != 0) && (*(int *)(*(long *)(*(long *)(this + 0x30) + 0x18) + 4) != 0)
     ) {
    lVar4 = *(long *)(*(long *)(this + 0x38) + 0x38);
    lVar2 = QThread::currentThread();
    if (lVar2 == lVar4) {
      lVar2 = FUN_002e98d0(*(long *)(this + 0x38) + 0x48);
      if (lVar2 != 0) {
        plVar3 = (long *)FUN_002e98d0(*(long *)(this + 0x38) + 0x48);
        (**(code **)(*plVar3 + 0x90))(plVar3,*(undefined8 *)(this + 8));
      }
      for (lVar2 = 0; lVar4 = *(long *)(*(long *)(this + 0x30) + 0x18),
          (int)lVar2 < *(int *)(lVar4 + 4); lVar2 = lVar2 + 1) {
        QAbstractEventDispatcherPrivate::releaseTimerId
                  (*(int *)(lVar4 + lVar2 * 4 + *(long *)(lVar4 + 0x10)));
      }
    }
    else {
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
      QMessageLogger::warning
                (local_20,"QObject::~QObject: Timers cannot be stopped from another thread");
    }
  }
  if (*(int *)(this + 0x24) != 0) {
    QCoreApplication::removePostedEvents(*(QObject **)(this + 8),0);
  }
  FUN_001a4130(*(undefined8 *)(this + 0x38));
  plVar3 = *(long **)(this + 0x28);
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x10))(plVar3,*(undefined8 *)(this + 8));
  }
  if (*(long **)(this + 0x30) != (long *)0x0) {
    lVar2 = **(long **)(this + 0x30);
    lVar4 = *(long *)(lVar2 + 0x10);
    iVar1 = *(int *)(lVar2 + 4);
    for (plVar3 = (long *)(lVar2 + lVar4); plVar3 != (long *)(lVar2 + lVar4 + (long)iVar1 * 8);
        plVar3 = plVar3 + 1) {
      if ((long *)*plVar3 != (long *)0x0) {
        (**(code **)(*(long *)*plVar3 + 8))();
      }
    }
  }
  pvVar5 = *(void **)(this + 0x30);
  if (pvVar5 != (void *)0x0) {
    FUN_002e9f94(pvVar5);
    operator_delete(pvVar5);
  }
  QObjectData::~QObjectData((QObjectData *)this);
  return;
}

