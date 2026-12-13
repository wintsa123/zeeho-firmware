// 功能：功能未能确认；可见计算字符串长度、在给定长度内比较字符串的操作。
// rea decompile_all
// name: FUN_004777d0
// address: 0x4777d0
// body: available
// range: 0x4777d0-0x477987 inclusive
// range: 0x47799c-0x4779a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004777d0(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 auStack_48 [24];
  size_t local_30;
  undefined4 local_24;
  char *local_20;
  undefined8 local_18;
  undefined1 *local_10;
  undefined4 local_4;
  
  local_4 = 0;
  if (DAT_004d3420 == 0) {
    DAT_004d3420 = FUN_0044d5e8("$sdir:$pdir");
  }
  FUN_0041556c(auStack_48,DAT_004d3420);
  local_10 = auStack_48;
  local_50 = FUN_00415b84(local_10);
  local_58 = FUN_0041572c(local_10);
  do {
    cVar2 = FUN_0043bfc8(&local_50,&local_58);
    if (cVar2 == '\0') {
LAB_00477950:
      if (DAT_004ce358 != 0) {
        FUN_0040b5b8("thread_db_load_search returning %d\n",local_4);
      }
      uVar1 = local_4;
      FUN_004156a4(auStack_48);
      return uVar1;
    }
    local_18 = FUN_0043c034(&local_50);
    local_20 = (char *)FUN_00416314(local_18);
    local_24 = 5;
    local_30 = strlen(local_20);
    iVar3 = strncmp(local_20,"$pdir",5);
    if ((iVar3 != 0) || ((local_20[5] != '\0' && (local_20[5] != '/')))) {
      iVar3 = strcmp(local_20,"$sdir");
      if (iVar3 == 0) {
                    /* try { // try from 004778f0 to 00477973 has its CatchHandler @ 00477988 */
        iVar3 = FUN_004776d4();
        if (iVar3 != 0) {
          local_4 = 1;
          goto LAB_00477950;
        }
      }
      else {
        iVar3 = FUN_004776f0(local_20,local_30);
        if (iVar3 != 0) {
          local_4 = 1;
          goto LAB_00477950;
        }
      }
    }
    FUN_0043c00c(&local_50);
  } while( true );
}

