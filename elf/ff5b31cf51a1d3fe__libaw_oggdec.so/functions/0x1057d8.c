// 功能：功能未能确认；可见对 AudioOGGov_time_total 的调用。
// rea decompile_all
// name: AudioOGGov_bitrate
// address: 0x1057d8
// body: available
// range: 0x1057d8-0x105823 inclusive
// range: 0x105828-0x105843 inclusive
// range: 0x105848-0x105873 inclusive
// range: 0x105878-0x105927 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong AudioOGGov_bitrate(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  while( true ) {
    if ((*(int *)(param_1 + 0x68) < 2) || (iVar1 = *(int *)(param_1 + 0x28), iVar1 <= param_2)) {
      return 0xffffff7d;
    }
    if (*(int *)(param_1 + 8) != 0) {
      if (-1 < param_2) {
        lVar5 = *(long *)(*(long *)(param_1 + 0x30) + ((long)param_2 + 1) * 8);
        lVar7 = *(long *)(*(long *)(param_1 + 0x38) + ((long)param_2 + 1) * 8 + -8);
        lVar4 = AudioOGGov_time_total();
        uVar3 = 0;
        if (lVar4 != 0) {
          uVar3 = ((lVar5 - lVar7) * 8000) / lVar4;
        }
        return uVar3;
      }
      if (iVar1 < 1) {
        lVar4 = 0;
      }
      else {
        plVar6 = *(long **)(param_1 + 0x30);
        lVar5 = 0;
        lVar4 = 0;
        do {
          plVar6 = plVar6 + 1;
          lVar7 = lVar5 * 8;
          lVar5 = lVar5 + 1;
          lVar4 = lVar4 + (*plVar6 - *(long *)(*(long *)(param_1 + 0x38) + lVar7)) * 8;
        } while ((int)lVar5 < iVar1);
        lVar4 = lVar4 * 1000;
      }
      lVar5 = AudioOGGov_time_total(param_1,0xffffffff);
      uVar3 = 0;
      if (lVar5 != 0) {
        uVar3 = lVar4 / lVar5;
      }
      return uVar3;
    }
    if (param_2 == 0) break;
    param_2 = 0;
  }
  lVar4 = *(long *)(param_1 + 0x50);
  uVar3 = (ulong)*(uint *)(lVar4 + 0x10);
  if ((int)*(uint *)(lVar4 + 0x10) < 1) {
    uVar2 = *(uint *)(lVar4 + 0xc);
    uVar3 = (ulong)uVar2;
    if ((int)uVar2 < 1) {
      uVar3 = 0xffffffff;
    }
    else if (0 < *(int *)(lVar4 + 0x14)) {
      return (ulong)(uint)((int)(uVar2 + *(int *)(lVar4 + 0x14)) >> 1);
    }
  }
  return uVar3;
}

