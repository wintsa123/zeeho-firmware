// 功能：功能未能确认；可见对 QUrl::scheme、QUrl::toString 的调用。
// rea decompile_all
// name: FUN_00131af0
// address: 0x131af0
// body: available
// range: 0x131af0-0x131c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00131af0(long *param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 uVar2;
  long local_30;
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  QUrl::scheme();
  cVar1 = QString::operator==((QString *)&local_20,6,"mailto");
  FUN_0012c1dc((QString *)&local_20);
  if (cVar1 == '\0') {
    if (*(int *)(param_1[1] + 4) == 0) {
      (**(code **)(*param_1 + 0x20))((QString *)&local_20,param_1);
      cVar1 = FUN_0013171c((QString *)&local_20,1,param_1 + 1);
      FUN_0012c198((QString *)&local_20);
      if (cVar1 == '\0') {
        local_20 = 2;
        uStack_18 = 0;
        local_10 = 0;
        local_8 = "default";
        QUrl::toString(auStack_28,param_2,0);
        FUN_0013202c(&local_30,auStack_28);
        QMessageLogger::warning
                  ((char *)&local_20,"Unable to detect a web browser to launch \'%s\'",
                   local_30 + *(long *)(local_30 + 0x10));
        FUN_0012c198(&local_30);
        FUN_0012c1dc(auStack_28);
        return 0;
      }
    }
    uVar2 = FUN_00131970(param_1 + 1,param_2);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  }
  return uVar2;
}

