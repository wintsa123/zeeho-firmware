// 功能：功能未能确认；可见对 snprintf、opendir 的调用。
// rea decompile_all
// name: FUN_00401c68
// address: 0x401c68
// body: available
// range: 0x401c68-0x401df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6518a15888d7203f81861729fbf9257ec5e41e1b64f89e1e08ef5df14d833996
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401c68(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  char acStack_1830 [2048];
  char acStack_1030 [4096];
  char acStack_30 [16];
  FILE *local_20;
  dirent *local_18;
  DIR *local_10;
  char *local_8;
  
  local_8 = "/sys/kernel/debug/hid";
  snprintf(acStack_30,0x10,"%04X:%04X:%04X.",param_1,param_2,param_3);
  local_10 = opendir(local_8);
  iVar1 = 0;
  if (local_10 != (DIR *)0x0) {
    while (local_18 = readdir(local_10), local_18 != (dirent *)0x0) {
      pcVar2 = strstr(local_18->d_name,acStack_30);
      if (pcVar2 == local_18->d_name) {
        snprintf(acStack_1030,0x1000,"%s/%s/rdesc",local_8,local_18->d_name);
        local_20 = fopen(acStack_1030,"r");
        if (local_20 != (FILE *)0x0) {
          printf("  HID descriptor: %s\n\n",local_18->d_name);
          while (pcVar2 = fgets(acStack_1830,0x800,local_20), pcVar2 != (char *)0x0) {
            fwrite(&DAT_00405978,1,4,stdout);
            fputs(acStack_1830,stdout);
          }
          fclose(local_20);
          puts("");
        }
      }
    }
    iVar1 = closedir(local_10);
  }
  return iVar1;
}

