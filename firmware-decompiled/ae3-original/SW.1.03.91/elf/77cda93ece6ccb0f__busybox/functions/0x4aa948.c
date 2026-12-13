// 功能：功能未能确认；函数体调用了 FUN_004a9598、FUN_004aa714。
// rea decompile_all
// name: FUN_004aa948
// address: 0x4aa948
// body: available
// range: 0x4aa948-0x4aaa6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004aa948(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  lVar1 = DAT_00529370;
  FUN_004a9598(DAT_00529370 + 0x54);
  if (*DAT_00526d78 == 0) {
    do {
      lVar4 = DAT_00526e48;
      while( true ) {
        if (lVar4 == 0) {
          return 0;
        }
        if (*(char *)(lVar4 + 0x20) == '\0') break;
        *(byte *)(lVar4 + 0x21) = *(byte *)(lVar4 + 0x21) | 4;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      FUN_004aa714(2,0);
    } while (*(int *)(lVar1 + 0x4c) == 0);
LAB_004aaa50:
    return *(int *)(lVar1 + 0x4c) + 0x80;
  }
  iVar3 = 0x7f;
  plVar5 = DAT_00526d78;
LAB_004aa9bc:
  if (*(char *)*plVar5 == '%') {
    lVar4 = FUN_004a9838((char *)*plVar5,0);
LAB_004aaa20:
    do {
      if (*(char *)(lVar4 + 0x20) != '\0') goto code_r0x004aaa28;
      FUN_004aa714(2,0);
      if (*(int *)(lVar1 + 0x4c) != 0) goto LAB_004aaa50;
    } while( true );
  }
  iVar2 = FUN_004a90ac();
  for (lVar4 = DAT_00526e48; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x28)) {
    if (iVar2 == *(int *)(*(long *)(lVar4 + 0x10) + (ulong)(*(int *)(lVar4 + 0x1c) - 1) * 0x10))
    goto LAB_004aaa20;
  }
  goto LAB_004aaa40;
code_r0x004aaa28:
  *(byte *)(lVar4 + 0x21) = *(byte *)(lVar4 + 0x21) | 4;
  iVar3 = FUN_004a78bc(lVar4);
LAB_004aaa40:
  plVar5 = plVar5 + 1;
  if (*plVar5 == 0) {
    return iVar3;
  }
  goto LAB_004aa9bc;
}

