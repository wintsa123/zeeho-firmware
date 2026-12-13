// 功能：功能未能确认；可见对 snprintf、fopen64 的调用。
// rea decompile_all
// name: FUN_00124ba0
// address: 0x124ba0
// body: available
// range: 0x124ba0-0x124c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00124ba0(char *param_1,char *param_2)

{
  char *__s;
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  char acStack_1f9 [249];
  char acStack_100 [256];
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    if (param_1 == (char *)0x0) {
      param_1 = "";
    }
    snprintf(acStack_100,0x100,"%s/sys/block/%s/dm/name",param_1,param_2);
    __stream = fopen64(acStack_100,"re");
    if (__stream != (FILE *)0x0) {
      __s = acStack_1f9 + 1;
      pcVar1 = fgets(__s,0xf4,__stream);
      pcVar3 = (char *)0x0;
      if (pcVar1 != (char *)0x0) {
        sVar2 = strlen(__s);
        if (sVar2 < 2) {
          pcVar3 = (char *)0x0;
        }
        else {
          acStack_1f9[sVar2] = '\0';
          snprintf(acStack_100,0x100,"/dev/mapper/%s",__s);
          pcVar3 = strdup(acStack_100);
        }
      }
      fclose(__stream);
      return pcVar3;
    }
  }
  return (char *)0x0;
}

