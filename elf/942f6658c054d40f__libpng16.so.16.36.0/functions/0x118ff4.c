// 功能：功能未能确认；可见对 png_free_data、png_malloc_warn 的调用。
// rea decompile_all
// name: png_set_hIST
// address: 0x118ff4
// body: available
// range: 0x118ff4-0x1190c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11903c to 0x105070 png_warning (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void png_set_hIST(long param_1,long param_2,long param_3)

{
  ushort uVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  
  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  if ((ushort)(*(short *)(param_2 + 0x20) - 1U) < 0x100) {
    png_free_data(param_1,param_2,8,0);
    lVar2 = png_malloc_warn(param_1,0x200);
    *(long *)(param_2 + 0x100) = lVar2;
    if (lVar2 != 0) {
      uVar1 = *(ushort *)(param_2 + 0x20);
      *(uint *)(param_2 + 300) = *(uint *)(param_2 + 300) | 8;
      for (lVar4 = 0; (int)lVar4 < (int)(uint)uVar1; lVar4 = lVar4 + 1) {
        *(undefined2 *)(lVar2 + lVar4 * 2) = *(undefined2 *)(param_3 + lVar4 * 2);
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
      return;
    }
    pcVar3 = "Insufficient memory for hIST chunk data";
  }
  else {
    pcVar3 = "Invalid palette size, hIST allocation skipped";
  }
  png_warning(param_1,pcVar3);
  return;
}

