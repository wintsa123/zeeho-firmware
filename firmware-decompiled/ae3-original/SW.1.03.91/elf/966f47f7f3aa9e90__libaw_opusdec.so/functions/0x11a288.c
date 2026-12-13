// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1218 处的操作。
// rea decompile_all
// name: silk_control_SNR
// address: 0x11a288
// body: available
// range: 0x11a288-0x11a333 inclusive
// range: 0x11a338-0x11a343 inclusive
// range: 0x11a348-0x11a353 inclusive
// range: 0x11a358-0x11a397 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 silk_control_SNR(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined1 *puVar7;
  
  if (param_2 < 5000) {
    param_2 = 5000;
  }
  if (80000 < param_2) {
    param_2 = 80000;
  }
  if (*(int *)(param_1 + 0x1218) != param_2) {
    *(int *)(param_1 + 0x1218) = param_2;
    if (*(int *)(param_1 + 0x11f8) == 8) {
      puVar7 = silk_TargetRate_table_NB;
    }
    else if (*(int *)(param_1 + 0x11f8) == 0xc) {
      puVar7 = silk_TargetRate_table_MB;
    }
    else {
      puVar7 = (undefined1 *)&silk_TargetRate_table_WB;
    }
    lVar5 = 4;
    iVar6 = 1;
    iVar1 = param_2 + -0x898;
    if (*(int *)(param_1 + 0x11fc) != 2) {
      iVar1 = param_2;
    }
    do {
      if (iVar1 <= *(int *)((long)puVar7 + lVar5)) {
        iVar2 = *(int *)((long)puVar7 + lVar5 + -4);
        iVar4 = *(int *)((long)puVar7 + lVar5) - iVar2;
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = ((iVar1 - iVar2) * 0x40) / iVar4;
        }
        *(int *)(param_1 + 0x129c) =
             (short)(&silk_SNR_table_Q1)[iVar6 + -1] * 0x40 +
             iVar3 * ((int)(short)(&silk_SNR_table_Q1)[iVar6] -
                     (int)(short)(&silk_SNR_table_Q1)[iVar6 + -1]);
        break;
      }
      iVar6 = iVar6 + 1;
      lVar5 = lVar5 + 4;
    } while (iVar6 != 8);
    if (*(int *)(param_1 + 0x1800) != 0) {
      *(int *)(param_1 + 0x129c) =
           *(int *)(param_1 + 0x129c) +
           (short)(0xc - (short)*(undefined4 *)(param_1 + 0x1804)) * -0x1f;
    }
  }
  return 0;
}

