// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QFactoryLoader::QFactoryLoader 的调用。
// rea decompile_all
// name: FUN_0012d12c
// address: 0x12d12c
// body: available
// range: 0x12d12c-0x12d1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0012d12c(void)

{
  int iVar1;
  undefined *puVar2;
  undefined8 local_8;
  
  iVar1 = FUN_0012d668(&DAT_001ebda0);
  if (iVar1 < -1) {
    puVar2 = (undefined *)0x0;
  }
  else if (((DAT_001ebda8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_001ebda8), iVar1 != 0)) {
    local_8 = QString::fromLatin1_helper("/egldeviceintegrations",0x16);
    QFactoryLoader::QFactoryLoader
              ((QFactoryLoader *)&DAT_001ebd90,
               "org.qt-project.qt.qpa.egl.QEglFSDeviceIntegrationFactoryInterface.5.5",&local_8,0);
    FUN_0012c1dc(&local_8);
    DAT_001ebda0 = 0xffffffff;
    __cxa_guard_release(&DAT_001ebda8);
    __cxa_atexit(FUN_0012d568,&DAT_001ebd90,&PTR_LOOP_001ebc70);
    puVar2 = &DAT_001ebd90;
  }
  else {
    puVar2 = &DAT_001ebd90;
  }
  return puVar2;
}

