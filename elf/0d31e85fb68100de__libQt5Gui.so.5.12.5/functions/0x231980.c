// 功能：QOpenGLContextPrivate：设置 CurrentContext。
// rea decompile_all
// name: QOpenGLContextPrivate::setCurrentContext
// address: 0x231980
// body: available
// range: 0x231980-0x231a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLContextPrivate::setCurrentContext(QOpenGLContext*) */

undefined8 QOpenGLContextPrivate::setCurrentContext(QOpenGLContext *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  char local_20 [24];
  char *local_8;
  
  pvVar1 = (void *)FUN_002316b4();
  puVar2 = (undefined8 *)QThreadStorageData::get();
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)QThreadStorageData::set(pvVar1);
  }
  puVar2 = (undefined8 *)*puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    lVar3 = QThread::currentThread();
    if (lVar3 == 0) {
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
      QMessageLogger::warning(local_20,"No QTLS available. currentContext won\'t work");
      return 0;
    }
    puVar2 = operator_new(8);
    *puVar2 = 0;
    pvVar1 = (void *)FUN_002316b4();
    QThreadStorageData::set(pvVar1);
  }
  uVar4 = *puVar2;
  *puVar2 = param_1;
  return uVar4;
}

