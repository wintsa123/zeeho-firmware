// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x377 处的操作。
// rea decompile_all
// name: FUN_004a1474
// address: 0x4a1474
// body: available
// range: 0x4a1474-0x4a1477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a1474(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uStack_8;
  
  if ((((*(ulong *)(param_2 + 0x340) >> 0x3e & 1) == 0) || (*(char *)(param_2 + 0x377) == '\0')) &&
     (*(long *)(param_2 + 0xf8) == 0)) {
    if (DAT_0052908f != '\b') goto LAB_004a14ec;
    if ((*(ulong *)(param_2 + 0x340) >> 0x3e & 1) != 0) {
      *(undefined1 *)(param_2 + 0x377) = 0;
    }
    *(undefined8 **)(param_2 + 0xf8) = &uStack_8;
    uStack_8 = *(undefined8 *)(param_2 + 0x310);
  }
  lVar4 = 0;
  do {
    plVar1 = *(long **)(param_1 + lVar4 * 8);
    plVar3 = *(long **)(param_2 + lVar4 * 8);
    if (*(char *)(param_1 + lVar4 + 0x358) != '\0') goto LAB_004a14ec;
    if (plVar1 == (long *)0x0 || *(char *)(param_2 + lVar4 + 0x358) == '\0') {
      if (plVar1 != plVar3 && (plVar1 != (long *)0x0 && plVar3 != (long *)0x0)) {
        FUN_00401d00(plVar1,plVar3,(&DAT_00529070)[lVar4]);
      }
    }
    else {
      if ((&DAT_00529070)[lVar4] != '\b') goto LAB_004a14ec;
      *plVar1 = (long)plVar3;
    }
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x61);
  if (((*(ulong *)(param_1 + 0x340) >> 0x3e & 1) != 0) && (*(char *)(param_1 + 0x377) != '\0')) {
    return 0;
  }
  if (*(long *)(param_1 + 0xf8) != 0) {
    return 0;
  }
  puVar2 = *(undefined8 **)(param_2 + 0xf8);
  if ((*(ulong *)(param_2 + 0x340) >> 0x3e & 1) == 0) {
    if (DAT_0052908f != '\b') {
                    /* WARNING: Subroutine does not return */
      FUN_00419e68();
    }
  }
  else {
    if (*(char *)(param_2 + 0x377) != '\0') goto LAB_004a15c8;
    if (DAT_0052908f != '\b') {
LAB_004a14ec:
                    /* WARNING: Subroutine does not return */
      FUN_00419e68();
    }
  }
  puVar2 = (undefined8 *)*puVar2;
LAB_004a15c8:
  return (long)puVar2 + (*(long *)(param_2 + 0x350) - *(long *)(param_1 + 0x310));
}

