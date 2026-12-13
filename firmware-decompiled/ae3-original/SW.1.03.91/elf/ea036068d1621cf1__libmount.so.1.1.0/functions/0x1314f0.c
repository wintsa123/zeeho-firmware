// 功能：功能未能确认；可见对 getenv、strdup 的调用。
// rea decompile_all
// name: FUN_001314f0
// address: 0x1314f0
// body: available
// range: 0x1314f0-0x1315b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001314f0(void)

{
  char cVar1;
  char *__s;
  char *pcVar2;
  char *__s_00;
  size_t sVar3;
  char *__arg;
  int *piVar4;
  char *pcVar5;
  
  __s = getenv("SHELL");
  if (__s == (char *)0x0) {
    __s = "/bin/sh";
  }
  pcVar2 = strdup(__s);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)err(1,"cannot duplicate string");
  }
  __s_00 = __xpg_basename(pcVar2);
  sVar3 = strlen(__s_00);
  __arg = malloc(sVar3 + 2);
  pcVar2 = __arg;
  if (__arg != (char *)0x0) goto LAB_00131568;
  pcVar5 = "cannot allocate %zu bytes";
  cVar1 = '\x01';
  pcVar2 = (char *)(sVar3 + 2);
  do {
    pcVar2 = (char *)err(cVar1,pcVar5,pcVar2);
LAB_00131568:
    *pcVar2 = '-';
    strcpy(pcVar2 + 1,__s_00);
    execl(__s,__arg,0);
    piVar4 = __errno_location();
    pcVar5 = "failed to execute %s";
    cVar1 = (*piVar4 == 2) + '~';
    pcVar2 = __s;
  } while( true );
}

