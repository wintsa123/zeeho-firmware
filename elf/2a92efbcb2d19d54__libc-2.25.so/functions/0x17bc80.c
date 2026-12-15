// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: argz_create
// address: 0x17bc80
// body: available
// range: 0x17bc80-0x17bd47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 argz_create(long *param_1,undefined8 *param_2,size_t *param_3)

{
  size_t sVar1;
  char *pcVar2;
  char *__src;
  size_t __size;
  long *plVar3;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 != (char *)0x0) {
    __size = 0;
    plVar3 = param_1 + 1;
    do {
      sVar1 = strlen(pcVar2);
      pcVar2 = (char *)*plVar3;
      __size = __size + sVar1 + 1;
      plVar3 = plVar3 + 1;
    } while (pcVar2 != (char *)0x0);
    if (__size != 0) {
      pcVar2 = malloc(__size);
      *param_2 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        return 0xc;
      }
      __src = (char *)*param_1;
      plVar3 = param_1 + 1;
      while (__src != (char *)0x0) {
        pcVar2 = stpcpy(pcVar2,__src);
        pcVar2 = pcVar2 + 1;
        __src = (char *)*plVar3;
        plVar3 = plVar3 + 1;
      }
      goto LAB_0017bce4;
    }
  }
  __size = 0;
  *param_2 = 0;
LAB_0017bce4:
  *param_3 = __size;
  return 0;
}

