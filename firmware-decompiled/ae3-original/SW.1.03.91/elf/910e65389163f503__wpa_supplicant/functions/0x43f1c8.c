// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0043f1c8
// address: 0x43f1c8
// body: available
// range: 0x43f1c8-0x43f2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043f1c8(char *param_1,char *param_2)

{
  undefined8 uVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x1e0);
  pcVar3 = param_1;
  for (lVar6 = 0; lVar9 != lVar6; lVar6 = lVar6 + 1) {
    lVar8 = -(long)param_2;
    pcVar4 = param_2;
    for (uVar7 = 0; uVar7 < *(ulong *)(param_2 + 0x1e0); uVar7 = uVar7 + 1) {
      if (*pcVar3 == *pcVar4) {
        for (pcVar5 = pcVar4; pcVar5 + lVar8 < *(char **)(pcVar4 + 0x18); pcVar5 = pcVar5 + 1) {
          for (lVar2 = 0; lVar2 != *(long *)(pcVar3 + 0x18); lVar2 = lVar2 + 1) {
            if (pcVar5[1] == pcVar3[lVar2 + 1]) goto LAB_0043f25c;
          }
          if (lVar2 == 0x14) break;
          *(long *)(pcVar3 + 0x18) = lVar2 + 1;
          param_1[lVar2 + lVar6 * 0x20 + 1] = pcVar5[1];
LAB_0043f25c:
        }
      }
      pcVar4 = pcVar4 + 0x20;
      lVar8 = lVar8 + -0x20;
    }
    pcVar3 = pcVar3 + 0x20;
  }
  uVar7 = 0;
  pcVar3 = param_2;
  do {
    if (*(ulong *)(param_2 + 0x1e0) <= uVar7) {
      return;
    }
    lVar9 = *(long *)(param_1 + 0x1e0);
    for (lVar6 = 0; lVar9 != lVar6; lVar6 = lVar6 + 1) {
      if (param_1[lVar6 * 0x20] == *pcVar3) goto LAB_0043f2d4;
    }
    if (lVar9 == 0xf) {
      return;
    }
    pcVar4 = param_1 + lVar9 * 0x20;
    *(long *)(param_1 + 0x1e0) = lVar9 + 1;
    uVar1 = *(undefined8 *)(pcVar3 + 8);
    *(undefined8 *)pcVar4 = *(undefined8 *)pcVar3;
    *(undefined8 *)(pcVar4 + 8) = uVar1;
    uVar1 = *(undefined8 *)(pcVar3 + 0x18);
    *(undefined8 *)(pcVar4 + 0x10) = *(undefined8 *)(pcVar3 + 0x10);
    *(undefined8 *)(pcVar4 + 0x18) = uVar1;
LAB_0043f2d4:
    uVar7 = uVar7 + 1;
    pcVar3 = pcVar3 + 0x20;
  } while( true );
}

