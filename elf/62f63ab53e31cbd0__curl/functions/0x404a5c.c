// 功能：功能未能确认；可见对 strcmp、fopen64 的调用。
// rea decompile_all
// name: FUN_00404a5c
// address: 0x404a5c
// body: available
// range: 0x404a5c-0x404c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x404ad4 to 0x404784 FUN_00404784 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00404a5c(long param_1)

{
  int iVar1;
  uint uVar2;
  FILE *__stream;
  undefined **ppuVar3;
  char *__s1;
  undefined8 *puVar4;
  long lVar5;
  
  __s1 = *(char **)(param_1 + 0x40);
  iVar1 = strcmp(__s1,"-");
  if (iVar1 == 0) {
    __stream = stdout;
  }
  else {
    __stream = fopen64(__s1,"w");
  }
  if (__stream == (FILE *)0x0) {
    ppuVar3 = (undefined **)FUN_00409224(param_1,"Failed to open %s to write libcurl code!\n",__s1);
  }
  else {
    lVar5 = 0;
    while( true ) {
      lVar5 = lVar5 + 1;
      if (*(long *)(&UNK_00410e60 + lVar5 * 8) == 0) break;
      curl_mfprintf(__stream,&DAT_00410f6e);
    }
    if (DAT_0042b3f8 != (undefined8 *)0x0) {
      for (puVar4 = (undefined8 *)*DAT_0042b3f8; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[1]) {
        curl_mfprintf(__stream,&DAT_00410f6c,*puVar4);
      }
    }
    if (DAT_0042b400 != (undefined8 *)0x0) {
      curl_mfprintf(__stream,&DAT_00412e8d);
      for (puVar4 = (undefined8 *)*DAT_0042b400; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[1]) {
        curl_mfprintf(__stream,&DAT_00410f6c,*puVar4);
      }
    }
    curl_mfprintf(__stream,&DAT_00412e8d);
    if (DAT_0042b408 != (undefined8 *)0x0) {
      for (puVar4 = (undefined8 *)*DAT_0042b408; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[1]) {
        if (*(char *)*puVar4 == '\0') {
          curl_mfprintf(__stream,&DAT_00412e8d);
        }
        else {
          curl_mfprintf(__stream,&DAT_00410f6c);
        }
      }
    }
    if (DAT_0042b418 != (undefined8 *)0x0) {
      for (puVar4 = (undefined8 *)*DAT_0042b418; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[1]) {
        curl_mfprintf(__stream,&DAT_00410f6c,*puVar4);
      }
    }
    lVar5 = 0;
    while( true ) {
      lVar5 = lVar5 + 1;
      ppuVar3 = &PTR_DAT_00410ec0 + lVar5;
      if (*(long *)(&UNK_00410eb8 + lVar5 * 8) == 0) break;
      curl_mfprintf(__stream,&DAT_00410f6e);
    }
    if (iVar1 != 0) {
      uVar2 = fclose(__stream);
      ppuVar3 = (undefined **)(ulong)uVar2;
    }
  }
  FUN_00404784(ppuVar3);
  return;
}

