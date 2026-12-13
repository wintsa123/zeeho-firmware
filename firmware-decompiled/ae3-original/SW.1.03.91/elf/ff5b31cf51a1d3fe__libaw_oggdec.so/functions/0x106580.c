// 功能：功能未能确认；可见对 AudioOGGov_pcm_total、AudioOGGov_time_total 的调用。
// rea decompile_all
// name: AudioOGGov_time_seek
// address: 0x106580
// body: available
// range: 0x106580-0x10669b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x106678 to 0x1033d0 AudioOGGov_pcm_seek (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 AudioOGGov_time_seek(long param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  
  lVar2 = AudioOGGov_pcm_total(param_1,0xffffffff);
  lVar3 = AudioOGGov_time_total(param_1,0xffffffff);
  if (1 < *(int *)(param_1 + 0x68)) {
    if (*(int *)(param_1 + 8) == 0) {
      return 0xffffff76;
    }
    if (-1 < param_2 && param_2 <= lVar3) {
      iVar6 = *(int *)(param_1 + 0x28) + -1;
      if (-1 < iVar6) {
        lVar7 = ((long)(iVar6 * 2) + 1) * 8;
        do {
          plVar1 = (long *)(*(long *)(param_1 + 0x48) + lVar7);
          lVar7 = lVar7 + -0x10;
          lVar2 = lVar2 - *plVar1;
          lVar4 = AudioOGGov_time_total(param_1,iVar6);
          lVar3 = lVar3 - lVar4;
          if (lVar3 <= param_2) break;
          iVar6 = iVar6 + -1;
        } while (iVar6 != -1);
      }
      uVar5 = AudioOGGov_pcm_seek(param_1,((long)*(int *)(*(long *)(param_1 + 0x50) +
                                                          (long)iVar6 * 0x28 + 8) *
                                          (param_2 - lVar3)) / 1000 + lVar2);
      return uVar5;
    }
  }
  return 0xffffff7d;
}

