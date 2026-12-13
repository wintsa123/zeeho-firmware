// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: genl_register_family
// address: 0x103a20
// body: available
// range: 0x103a20-0x103acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51ce1162c7c91895515efe90c84bfdfbe9a16f5b04b26bc6989e761e457e35d6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 genl_register_family(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined **ppuVar5;
  char *__s2;
  
  __s2 = *(char **)(param_1 + 8);
  if ((__s2 == (char *)0x0) || ((*(long *)(param_1 + 0x18) != 0 && (*(int *)(param_1 + 0x20) < 1))))
  {
    uVar4 = 0xfffffff9;
  }
  else if ((*(int *)(param_1 + 4) == 0) || (lVar3 = FUN_00103780(), lVar3 == 0)) {
    for (ppuVar5 = (undefined **)PTR_LOOP_00115510; puVar1 = PTR_LOOP_00115518,
        ppuVar5 != &PTR_LOOP_00115510; ppuVar5 = (undefined **)*ppuVar5) {
      iVar2 = strcmp(ppuVar5[-4],__s2);
      if (iVar2 == 0) goto LAB_00103ac8;
    }
    *(undefined **)PTR_LOOP_00115518 = (undefined *)(param_1 + 0x28);
    uVar4 = 0;
    PTR_LOOP_00115518 = (undefined *)(param_1 + 0x28);
    *(undefined ***)(param_1 + 0x28) = &PTR_LOOP_00115510;
    *(undefined **)(param_1 + 0x30) = puVar1;
  }
  else {
LAB_00103ac8:
    uVar4 = 0xfffffffa;
  }
  return uVar4;
}

