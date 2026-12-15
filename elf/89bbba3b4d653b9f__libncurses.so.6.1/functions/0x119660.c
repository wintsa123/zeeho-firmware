// 功能：功能未能确认；可见对 strstr、_nc_add_to_try 的调用。
// rea decompile_all
// name: FUN_00119660
// address: 0x119660
// body: available
// range: 0x119660-0x119743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00119660(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined2 *puVar5;
  undefined2 *puVar4;
  char *pcVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x40d) == '\0') {
    *(undefined1 *)(param_1 + 0x40d) = 1;
    *(undefined2 **)(param_1 + 0x500) = (undefined2 *)(param_1 + 0x460);
    puVar4 = (undefined2 *)(param_1 + 0x460);
    do {
      puVar5 = puVar4 + 10;
      *puVar4 = 0xffff;
      puVar2 = cur_term;
      puVar4 = puVar5;
    } while (puVar5 != (undefined2 *)(param_1 + 0x500));
    if (*(char **)(cur_term[4] + 0xb18) == (char *)0x0) {
      puVar2 = *(undefined8 **)(param_1 + 0x30);
      if (*(undefined8 **)(param_1 + 0x30) == (undefined8 *)0x0) {
        puVar2 = cur_term;
      }
      pcVar6 = strstr((char *)*puVar2,"xterm");
      if ((pcVar6 == (char *)0x0) ||
         (iVar3 = _nc_add_to_try(param_1 + 0x98,&DAT_0012d3e4,0x199), iVar3 != 0))
      goto LAB_001196f0;
    }
    else {
      iVar3 = strcmp(*(char **)(cur_term[4] + 0xb18),"\x1b[M");
      if (iVar3 != 0) {
        puVar1 = *(undefined8 **)(param_1 + 0x30);
        if (*(undefined8 **)(param_1 + 0x30) == (undefined8 *)0x0) {
          puVar1 = puVar2;
        }
        pcVar6 = strstr((char *)*puVar1,"xterm");
        if (pcVar6 == (char *)0x0) goto LAB_001196f0;
      }
    }
    FUN_0011956c(param_1);
  }
LAB_001196f0:
  return *(undefined1 *)(param_1 + 0x40d);
}

