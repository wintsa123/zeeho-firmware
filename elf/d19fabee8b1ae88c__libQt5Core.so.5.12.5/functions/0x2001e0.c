// 功能：功能未能确认；可见对 fromRawData、normalized 的调用。
// rea decompile_all
// name: QString::localeAwareCompare_helper
// address: 0x2001e0
// body: available
// range: 0x2001e0-0x20032f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::localeAwareCompare_helper(QChar const*, int, QChar const*, int) */

int QString::localeAwareCompare_helper(QChar *param_1,int param_2,QChar *param_3,int param_4)

{
  char *__s1;
  int iVar1;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  long local_20;
  undefined8 uStack_18;
  long local_10;
  undefined8 uStack_8;
  
  if (param_2 == 0 || param_4 == 0) {
    iVar1 = FUN_001f859c((long)param_2,param_1,(long)param_4,param_3,1);
  }
  else {
    fromRawData((QString *)param_1,(QChar *)(ulong)(uint)param_2,(int)param_3);
    iVar1 = 0;
                    /* try { // try from 00200260 to 00200263 has its CatchHandler @ 00200330 */
    normalized(auStack_30,&local_10,1);
    FUN_00198570(&local_10);
                    /* try { // try from 00200278 to 0020027b has its CatchHandler @ 00200384 */
    fromRawData((QString *)param_3,(QChar *)(ulong)(uint)param_4,iVar1);
                    /* try { // try from 00200290 to 00200293 has its CatchHandler @ 00200344 */
    normalized(auStack_28,&local_10,1,0);
    FUN_00198570(&local_10);
                    /* try { // try from 002002a8 to 002002ab has its CatchHandler @ 0020037c */
    FUN_001a24cc(&local_20,auStack_30);
    __s1 = (char *)(local_20 + *(long *)(local_20 + 0x10));
                    /* try { // try from 002002c0 to 002002c3 has its CatchHandler @ 00200364 */
    FUN_001a24cc(&local_10,auStack_28);
    iVar1 = strcoll(__s1,(char *)(local_10 + *(long *)(local_10 + 0x10)));
    FUN_00198484(&local_10);
    FUN_00198484(&local_20);
    if (iVar1 == 0) {
      FUN_001e86a8(&local_20,auStack_30);
      FUN_001e86a8(&local_10,auStack_28);
      iVar1 = FUN_001f859c(local_20,uStack_18,local_10,uStack_8,1);
    }
    FUN_00198570(auStack_28);
    FUN_00198570(auStack_30);
  }
  return iVar1;
}

