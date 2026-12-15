// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00120ebc
// address: 0x120ebc
// body: available
// range: 0x120ebc-0x120f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120f5c to 0x117b98 FUN_00117b98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00120ebc(ulong param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = (uint)param_1;
  if ((int)uVar2 < 0x10000) {
    uVar3 = 0xffffffff;
    iVar5 = 0;
    iVar4 = 0xa2;
    do {
      uVar1 = iVar4 + iVar5 >> 1;
      if ((int)(uVar2 - *(ushort *)
                         (&DAT_001ab6b8 +
                         (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2))) < 0) {
        iVar4 = uVar1 - 1;
      }
      else {
        iVar5 = uVar1 + 1;
        uVar3 = (ulong)uVar1;
      }
    } while (iVar5 <= iVar4);
    uVar3 = -(uVar3 >> 0x1f) & 0xfffffffc00000000 | uVar3 << 2;
    if ((int)uVar2 <
        (int)((uint)(byte)(&DAT_001ab6bb)[uVar3] + (uint)*(ushort *)(&DAT_001ab6b8 + uVar3))) {
      if (((byte)(&DAT_001ab6ba)[uVar3] & 1 & (uVar2 ^ *(ushort *)(&DAT_001ab6b8 + uVar3))) == 0) {
        param_1 = (ulong)(*(ushort *)
                           (&DAT_001ad920 + (ulong)((byte)(&DAT_001ab6ba)[uVar3] >> 1) * 2) + uVar2
                         & 0xffff);
      }
    }
    if (param_2 != 0) {
      uVar3 = FUN_00117b98(param_1);
      return uVar3;
    }
  }
  else if (uVar2 - 0x10400 < 0x28) {
    param_1 = (ulong)(uVar2 + 0x28);
  }
  return param_1;
}

