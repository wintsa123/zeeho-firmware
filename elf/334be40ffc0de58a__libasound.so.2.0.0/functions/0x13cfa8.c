// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: snd_config_search_definition
// address: 0x13cfa8
// body: available
// range: 0x13cfa8-0x13d083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_config_search_definition
              (undefined8 param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  int iVar1;
  char *pcVar2;
  char *__s;
  char *pcVar3;
  undefined1 auStack_d0 [128];
  undefined8 local_8;
  
  pcVar2 = strchr(param_3,0x3a);
  __s = param_3;
  if (pcVar2 != (char *)0x0) {
    pcVar2 = pcVar2 + 1;
    __s = memcpy(auStack_d0 +
                 (0x80 - ((ulong)(pcVar2 + (0x1e - (long)param_3)) & 0xfffffffffffffff0)),param_3,
                 (size_t)(pcVar2 + (-1 - (long)param_3)));
    __s[(long)(pcVar2 + (-1 - (long)param_3))] = '\0';
  }
  FUN_001384ec();
  pcVar3 = strchr(__s,0x2e);
  if (pcVar3 != (char *)0x0) {
    param_2 = 0;
  }
  iVar1 = snd1_config_search_alias_hooks(param_1,param_2,__s,&local_8);
  if (-1 < iVar1) {
    iVar1 = snd_config_expand(local_8,param_1,pcVar2,0,param_4);
  }
  FUN_0013856c();
  return iVar1;
}

