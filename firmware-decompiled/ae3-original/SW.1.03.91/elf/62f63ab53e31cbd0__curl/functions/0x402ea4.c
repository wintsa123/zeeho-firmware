// 功能：功能未能确认；可见对 close、pipe 的调用。
// rea decompile_all
// name: FUN_00402ea4
// address: 0x402ea4
// body: available
// range: 0x402ea4-0x403077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402ea4(undefined4 param_1,undefined8 param_2)

{
  FILE *pFVar1;
  int iVar2;
  char *pcVar3;
  uint local_70 [2];
  long local_68;
  undefined8 local_60;
  FILE *local_58;
  undefined8 local_50;
  void *local_48;
  FILE *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  void *local_28;
  undefined8 uStack_20;
  long *local_18;
  undefined8 uStack_10;
  long *local_8;
  
  local_68 = 0;
  local_60 = 0;
  local_58 = (FILE *)0x0;
  local_50 = 0;
  local_48 = (void *)0x0;
  local_40 = (FILE *)0x0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = (void *)0x0;
  uStack_20 = 0;
  local_18 = (long *)0x0;
  uStack_10 = 0;
  local_70[0] = 0;
  local_70[1] = 0;
  local_8 = (long *)0x0;
  do {
    if ((2 < local_70[0]) && (2 < local_70[1])) {
      close(local_70[0]);
      close(local_70[1]);
      break;
    }
    iVar2 = pipe((int *)local_70);
  } while (-1 < iVar2);
  signal(0xd,(__sighandler_t)0x1);
  pFVar1 = stderr;
  local_60 = CONCAT44(local_60._4_4_,0xffffffff);
  local_58 = stderr;
  uStack_20._0_2_ = CONCAT11(1,(undefined1)uStack_20);
  local_18 = malloc(0x4b8);
  local_8 = local_18;
  if (local_18 == (long *)0x0) {
    FUN_004092a4(pFVar1,"error initializing curl\n");
LAB_00403014:
    iVar2 = 2;
  }
  else {
    iVar2 = curl_global_init(3);
    if (iVar2 == 0) {
      iVar2 = FUN_00408fcc();
      if (iVar2 == 0) {
        local_68 = curl_easy_init();
        if (local_68 != 0) {
          FUN_00404178(local_18);
          *local_18 = local_68;
          local_18[0x94] = (long)&local_68;
          iVar2 = FUN_0040cf6c(&local_68,param_1,param_2);
          curl_easy_cleanup(local_68);
          local_68 = 0;
          curl_global_cleanup();
          free(local_48);
          local_48 = (void *)0x0;
          if (((char)local_50 != '\0') && (local_58 != (FILE *)0x0)) {
            fclose(local_58);
          }
          local_58 = (FILE *)0x0;
          if (((char)local_38 != '\0') && (local_40 != (FILE *)0x0)) {
            fclose(local_40);
          }
          local_40 = (FILE *)0x0;
          free(local_28);
          local_28 = (void *)0x0;
          FUN_004041cc(local_8);
          return iVar2;
        }
        FUN_004092a4(stderr,"error initializing curl easy handle\n");
        free(local_18);
        goto LAB_00403014;
      }
      pcVar3 = "error retrieving curl library information\n";
    }
    else {
      pcVar3 = "error initializing curl library\n";
    }
    FUN_004092a4(stderr,pcVar3);
    free(local_18);
  }
  return iVar2;
}

