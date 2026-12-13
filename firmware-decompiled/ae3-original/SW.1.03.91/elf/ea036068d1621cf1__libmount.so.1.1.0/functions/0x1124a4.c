// 功能：功能未能确认；可见对 __assert_fail、strlen 的调用。
// rea decompile_all
// name: FUN_001124a4
// address: 0x1124a4
// body: available
// range: 0x1124a4-0x11263f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1124e0 to 0x10cc70 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001124a4(undefined8 *param_1,char *param_2,size_t param_3,void *param_4,size_t param_5)

{
  undefined1 *puVar1;
  char *pcVar2;
  size_t sVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  size_t sVar7;
  uint __line;
  
  if (param_2 == (char *)0x0) {
    pcVar2 = "name";
    __line = 0xb8;
LAB_001124e0:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar2,"libmount/src/optstr.c",__line,"__mnt_optstr_append_option");
  }
  if (*param_2 == '\0') {
    pcVar2 = "*name";
    __line = 0xb9;
    goto LAB_001124e0;
  }
  if (param_3 == 0) {
    pcVar2 = "nsz";
    __line = 0xba;
    goto LAB_001124e0;
  }
  if (param_1 == (undefined8 *)0x0) {
    pcVar2 = "optstr";
    __line = 0xbb;
    goto LAB_001124e0;
  }
  pcVar2 = (char *)*param_1;
  if (pcVar2 == (char *)0x0) {
    sVar7 = param_3;
  }
  else {
    sVar3 = strlen(pcVar2);
    sVar7 = param_3 + sVar3;
    if (sVar3 != 0) {
      sVar7 = param_3 + sVar3 + 2;
      goto LAB_00112598;
    }
  }
  sVar7 = sVar7 + 1;
  sVar3 = 0;
LAB_00112598:
  if (param_4 != (void *)0x0) {
    sVar7 = sVar7 + param_5 + 1;
  }
  puVar4 = realloc(pcVar2,sVar7);
  if (puVar4 == (undefined1 *)0x0) {
    uVar6 = 0xfffffff4;
  }
  else {
    *param_1 = puVar4;
    if (sVar3 != 0) {
      puVar1 = puVar4 + sVar3;
      puVar4 = puVar1 + 1;
      *puVar1 = 0x2c;
    }
    pvVar5 = memcpy(puVar4,param_2,param_3);
    puVar4 = (undefined1 *)((long)pvVar5 + param_3);
    if (param_4 != (void *)0x0) {
      *(undefined1 *)((long)pvVar5 + param_3) = 0x3d;
      pvVar5 = memcpy(puVar4 + 1,param_4,param_5);
      puVar4 = (undefined1 *)((long)pvVar5 + param_5);
    }
    *puVar4 = 0;
    uVar6 = 0;
  }
  return uVar6;
}

