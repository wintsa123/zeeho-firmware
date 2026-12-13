// 功能：功能未能确认；函数体调用了 FUN_00434160、FUN_004352fc。
// rea decompile_all
// name: FUN_00435514
// address: 0x435514
// body: available
// range: 0x435514-0x435637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00435514(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  
  lVar1 = DAT_004be048;
  FUN_00434160(DAT_004be048 + 0x54);
  if (*DAT_004bddd0 == 0) {
    do {
      lVar4 = DAT_004bde80;
      while( true ) {
        if (lVar4 == 0) {
          return 0;
        }
        if (*(char *)(lVar4 + 0x20) == '\0') break;
        *(byte *)(lVar4 + 0x21) = *(byte *)(lVar4 + 0x21) | 4;
        lVar4 = *(long *)(lVar4 + 0x28);
      }
      FUN_004352fc(2,0);
    } while (*(int *)(lVar1 + 0x4c) == 0);
LAB_0043557c:
    return *(int *)(lVar1 + 0x4c) + 0x80;
  }
  iVar3 = 0x7f;
  plVar5 = DAT_004bddd0;
LAB_00435590:
  if (*(char *)*plVar5 == '%') {
    lVar4 = FUN_00434408((char *)*plVar5,0);
LAB_004355dc:
    do {
      if (*(char *)(lVar4 + 0x20) != '\0') goto code_r0x004355e4;
      FUN_004352fc(2,0);
      if (*(int *)(lVar1 + 0x4c) != 0) goto LAB_0043557c;
    } while( true );
  }
  iVar2 = FUN_00433c5c();
  for (lVar4 = DAT_004bde80; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x28)) {
    if (*(int *)(*(long *)(lVar4 + 0x10) + (ulong)(*(int *)(lVar4 + 0x1c) - 1) * 0x10) == iVar2)
    goto LAB_004355dc;
  }
  goto LAB_004355fc;
code_r0x004355e4:
  *(byte *)(lVar4 + 0x21) = *(byte *)(lVar4 + 0x21) | 4;
  iVar3 = FUN_00432454(lVar4);
LAB_004355fc:
  plVar5 = plVar5 + 1;
  if (*plVar5 == 0) {
    return iVar3;
  }
  goto LAB_00435590;
}

