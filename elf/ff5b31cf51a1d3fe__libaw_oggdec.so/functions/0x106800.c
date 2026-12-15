// 功能：功能未能确认；可见对 AudioOGGov_pcm_total、AudioOGGov_time_total 的调用。
// rea decompile_all
// name: AudioOGGov_time_tell
// address: 0x106800
// body: available
// range: 0x106800-0x1068b3 inclusive
// range: 0x1068b8-0x1068fb inclusive
// range: 0x106900-0x10691f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long AudioOGGov_time_tell(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x68) < 2) {
    return -0x83;
  }
  if (*(int *)(param_1 + 8) == 0) {
    lVar2 = *(long *)(param_1 + 0x60);
    lVar5 = 0;
    lVar7 = 0;
    lVar6 = 0;
  }
  else {
    lVar6 = AudioOGGov_pcm_total(param_1,0xffffffff);
    lVar7 = AudioOGGov_time_total(param_1,0xffffffff);
    iVar4 = *(int *)(param_1 + 0x28) + -1;
    if (iVar4 < 0) {
      lVar2 = *(long *)(param_1 + 0x60);
      lVar5 = (long)iVar4 * 0x28;
    }
    else {
      lVar5 = ((long)(iVar4 * 2) + 1) * 8;
      do {
        plVar1 = (long *)(*(long *)(param_1 + 0x48) + lVar5);
        lVar5 = lVar5 + -0x10;
        lVar6 = lVar6 - *plVar1;
        lVar2 = AudioOGGov_time_total(param_1,iVar4);
        lVar7 = lVar7 - lVar2;
        lVar2 = *(long *)(param_1 + 0x60);
        if (lVar6 <= lVar2) {
          lVar5 = (long)iVar4 * 0x28;
          goto LAB_0010683c;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != -1);
      lVar5 = -0x28;
    }
  }
LAB_0010683c:
  lVar3 = (long)*(int *)(*(long *)(param_1 + 0x50) + lVar5 + 8);
  lVar5 = 0;
  if (lVar3 != 0) {
    lVar5 = (lVar2 * 1000 - lVar6) / lVar3;
  }
  return lVar5 + lVar7;
}

