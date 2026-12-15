// 功能：功能未能确认；可见对 killpg 的调用。
// rea decompile_all
// name: FUN_00437e50
// address: 0x437e50
// body: available
// range: 0x437e50-0x437feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00437e50(undefined8 param_1,undefined8 *param_2)

{
  uint uVar1;
  __pid_t __pgrp;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  
  cVar3 = *(char *)*param_2;
  FUN_00434160(DAT_004be048 + 0x54);
  plVar10 = DAT_004bddd0;
  do {
    lVar5 = FUN_00434408(*plVar10,1);
    if (cVar3 != 'f') {
      FUN_004323e8(lVar5,1);
      printf("[%d] ",(int)(lVar5 - DAT_004bdee0 >> 4) * -0x55555555 + 1);
    }
    FUN_00437e24(*(undefined8 *)(*(long *)(lVar5 + 0x10) + 8));
    uVar1 = *(uint *)(lVar5 + 0x1c);
    uVar8 = *(ulong *)(lVar5 + 0x10);
    uVar9 = uVar8;
    while (uVar9 + 0x10 < uVar8 + (ulong)uVar1 * 0x10) {
      printf(" | %s",*(char **)(uVar9 + 0x18));
      uVar9 = uVar9 + 0x10;
    }
    FUN_00433768(stdout);
    FUN_00432f20();
    *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
    if (*(char *)(lVar5 + 0x20) != '\x02') {
      *(undefined1 *)(lVar5 + 0x20) = 0;
      __pgrp = **(__pid_t **)(lVar5 + 0x10);
      if (cVar3 == 'f') {
        FUN_00433ed4(DAT_004bdd50,__pgrp);
      }
      killpg(__pgrp,0x12);
      iVar2 = *(int *)(lVar5 + 0x1c);
      lVar7 = *(long *)(lVar5 + 0x10);
      pcVar6 = (char *)(lVar7 + 4);
      do {
        if (*pcVar6 == '\x7f') {
          pcVar6[0] = -1;
          pcVar6[1] = -1;
          pcVar6[2] = -1;
          pcVar6[3] = -1;
        }
        pcVar6 = pcVar6 + 0x10;
      } while ((char *)(lVar7 + 0x14 + (ulong)(iVar2 - 1) * 0x10) != pcVar6);
    }
    if (cVar3 == 'f') {
      uVar4 = FUN_00435638(lVar5);
    }
    else {
      uVar4 = 0;
    }
    FUN_00432ef4();
  } while ((*plVar10 != 0) && (plVar10 = plVar10 + 1, *plVar10 != 0));
  return uVar4;
}

