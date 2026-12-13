// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00436118
// address: 0x436118
// body: available
// range: 0x436118-0x43627b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00436118(undefined8 param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  long lVar3;
  char *param3;
  long *plVar4;
  undefined8 uVar5;
  
  if (param_2[1] == 0) {
    lVar3 = 0;
    do {
      for (plVar4 = *(long **)(DAT_004bddd8 + lVar3); plVar4 != (long *)0x0;
          plVar4 = (long *)*plVar4) {
        FUN_004360f4(plVar4);
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x138);
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    while( true ) {
      param_2 = param_2 + 1;
      param3 = (char *)*param_2;
      if (param3 == (char *)0x0) break;
      pcVar1 = strchr(param3 + 1,0x3d);
      if (pcVar1 == (char *)0x0) {
        plVar4 = (long *)FUN_0043294c(param3);
        if (*plVar4 == 0) {
          uVar5 = 1;
          fprintf(stderr,"%s: %s not found\n","alias",param3);
        }
        else {
          FUN_004360f4();
        }
      }
      else {
        *pcVar1 = '\0';
        plVar4 = (long *)FUN_0043294c(param3);
        lVar3 = *plVar4;
        *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
        if (lVar3 == 0) {
          lVar3 = FUN_00408b94(0x20);
          uVar2 = FUN_00408bb4(param3);
          *(undefined8 *)(lVar3 + 8) = uVar2;
          uVar2 = FUN_00408bb4(pcVar1 + 1);
          *(undefined8 *)(lVar3 + 0x10) = uVar2;
          *plVar4 = lVar3;
        }
        else {
          if ((*(uint *)(lVar3 + 0x18) & 1) == 0) {
            free(*(void **)(lVar3 + 0x10));
          }
          uVar2 = FUN_00408bb4(pcVar1 + 1);
          *(undefined8 *)(lVar3 + 0x10) = uVar2;
          *(uint *)(lVar3 + 0x18) = *(uint *)(lVar3 + 0x18) & 0xfffffffd;
        }
        FUN_00432ef4();
      }
    }
  }
  return uVar5;
}

