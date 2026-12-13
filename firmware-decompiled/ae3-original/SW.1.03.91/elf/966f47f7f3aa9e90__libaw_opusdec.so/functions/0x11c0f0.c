// 功能：功能未能确认；检查条件 param_4 == 8。
// rea decompile_all
// name: silk_decode_pitch
// address: 0x11c0f0
// body: available
// range: 0x11c0f0-0x11c13b inclusive
// range: 0x11c140-0x11c1f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void silk_decode_pitch(short param_1,char param_2,long param_3,int param_4,int param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  if (param_4 == 8) {
    if (param_5 == 4) {
      lVar8 = 0xb;
      puVar4 = silk_CB_lags_stage2;
      goto LAB_0011c130;
    }
    lVar8 = 3;
    puVar4 = (undefined1 *)&silk_CB_lags_stage2_10_ms;
  }
  else {
    if (param_5 == 4) {
      lVar8 = 0x22;
      puVar4 = silk_CB_lags_stage3;
      goto LAB_0011c130;
    }
    lVar8 = 0xc;
    puVar4 = silk_CB_lags_stage3_10_ms;
  }
  if (param_5 < 1) {
    return;
  }
LAB_0011c130:
  iVar3 = (short)param_4 * 2;
  iVar7 = (short)param_4 * 0x12;
  pcVar5 = (char *)((long)puVar4 + (long)param_2);
  lVar2 = 0;
  do {
    iVar1 = (int)*pcVar5 + param_1 + iVar3;
    if (iVar7 < iVar3) {
      iVar6 = iVar3;
      if ((iVar1 <= iVar3) && (iVar6 = iVar1, iVar1 < iVar7)) {
        iVar6 = iVar7;
      }
LAB_0011c150:
      *(int *)(param_3 + lVar2 * 4) = iVar6;
    }
    else {
      iVar6 = iVar7;
      if (iVar7 < iVar1) goto LAB_0011c150;
      if (iVar1 < iVar3) {
        iVar1 = iVar3;
      }
      *(int *)(param_3 + lVar2 * 4) = iVar1;
    }
    iVar1 = (int)lVar2;
    pcVar5 = pcVar5 + lVar8;
    lVar2 = lVar2 + 1;
    if (param_5 <= iVar1 + 1) {
      return;
    }
  } while( true );
}

