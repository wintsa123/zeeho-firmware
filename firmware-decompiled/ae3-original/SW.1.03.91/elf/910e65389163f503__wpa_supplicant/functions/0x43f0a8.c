// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0043f0a8
// address: 0x43f0a8
// body: available
// range: 0x43f0a8-0x43f1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043f0a8(char *param_1,char *param_2,void *param_3)

{
  long lVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  
  pvVar2 = memset(param_3,0,0x1e8);
  lVar12 = -(long)param_1;
  uVar11 = 0;
  pcVar4 = param_1;
  do {
    if (*(ulong *)(param_1 + 0x1e0) <= uVar11) {
      return;
    }
    pcVar3 = param_2;
    for (uVar10 = 0; uVar10 < *(ulong *)(param_2 + 0x1e0); uVar10 = uVar10 + 1) {
      if (*pcVar3 == *pcVar4) {
        lVar5 = *(long *)((long)pvVar2 + 0x1e0);
        lVar6 = lVar5 * 0x20;
        *(char *)((long)pvVar2 + lVar6) = *pcVar3;
        for (pcVar8 = pcVar4; pcVar8 + lVar12 < *(char **)(pcVar4 + 0x18); pcVar8 = pcVar8 + 1) {
          for (uVar9 = 0; uVar9 < *(ulong *)(pcVar3 + 0x18); uVar9 = uVar9 + 1) {
            if (pcVar3[uVar9 + 1] == pcVar8[1]) {
              lVar7 = *(long *)((long)pvVar2 + lVar6 + 0x18);
              lVar1 = lVar7 + 1;
              *(char *)((long)pvVar2 + lVar7 + lVar6 + 1) = pcVar3[uVar9 + 1];
              *(long *)((long)pvVar2 + lVar6 + 0x18) = lVar1;
              if (lVar1 == 0x14) goto LAB_0043f1a0;
            }
          }
        }
LAB_0043f1a0:
        if ((*(long *)((long)pvVar2 + lVar6 + 0x18) != 0) &&
           (lVar5 = lVar5 + 1, *(long *)((long)pvVar2 + 0x1e0) = lVar5, lVar5 == 0xf)) {
          return;
        }
      }
      pcVar3 = pcVar3 + 0x20;
    }
    uVar11 = uVar11 + 1;
    pcVar4 = pcVar4 + 0x20;
    lVar12 = lVar12 + -0x20;
  } while( true );
}

