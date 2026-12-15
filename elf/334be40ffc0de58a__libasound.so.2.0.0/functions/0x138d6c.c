// 功能：功能未能确认；可见对 snd_input_stdio_open、snd_config_topdir 的调用。
// rea decompile_all
// name: FUN_00138d6c
// address: 0x138d6c
// body: available
// range: 0x138d6c-0x138e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00138d6c(undefined8 param_1,char *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  char *param3;
  undefined8 *puVar2;
  char acStack_1008 [4104];
  
  uVar1 = snd_input_stdio_open(param_1,param_2,&DAT_001b25e1);
  if ((int)uVar1 != 0) {
    if (*param_2 == '/') {
      return uVar1;
    }
    param3 = (char *)snd_config_topdir();
    snprintf(acStack_1008,0x1000,"%s/%s",param3,param_2);
    uVar1 = snd_input_stdio_open(param_1,acStack_1008,&DAT_001b25e1);
    if ((int)uVar1 != 0) {
      if (param_3 == (undefined8 *)0x0) {
        return uVar1;
      }
      puVar2 = (undefined8 *)*param_3;
      do {
        if (puVar2 == param_3) {
          return uVar1;
        }
        if ((char *)puVar2[-1] != (char *)0x0) {
          snprintf(acStack_1008,0x1000,"%s/%s",(char *)puVar2[-1],param_2);
          uVar1 = snd_input_stdio_open(param_1,acStack_1008,&DAT_001b25e1);
          if ((int)uVar1 == 0) {
            return 0;
          }
        }
        puVar2 = (undefined8 *)*puVar2;
      } while( true );
    }
  }
  return 0;
}

