// 功能：功能未能确认；根据 uVar1 & 7 分派处理分支。
// rea decompile_all
// name: FUN_0030f390
// address: 0x30f390
// body: available
// range: 0x30f390-0x30f4a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30f464 to 0x30f640 FUN_0030f640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x30f490 to 0x30f4a4 FUN_0030f4a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0030f390(uint *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  
  uVar1 = *param_1;
  switch(uVar1 & 7) {
  case 0:
  case 1:
    return 1;
  case 2:
    if ((uVar1 >> 3 & 1) != 0) {
      return 1;
    }
    if (uVar1 >> 5 < 0xc) {
      return 0;
    }
    return (ulong)((uVar1 >> 5) + 4 <= *(uint *)(param_2 + 8));
  case 3:
    uVar3 = uVar1 >> 5;
    if (0xb < uVar3) {
      uVar2 = *(uint *)(param_2 + 8);
      uVar5 = (ulong)uVar3;
      if (uVar5 + 4 <= (ulong)uVar2) {
        if ((uVar1 >> 3 & 1) != 0) {
          return (ulong)((int)(*(ushort *)(param_2 + uVar5) + 2) <= (int)(uVar2 - uVar3));
        }
        iVar4 = (uVar2 - 4) - uVar3;
        if (-1 < iVar4) {
          return (ulong)((ulong)*(uint *)(param_2 + uVar5) <= (ulong)(long)iVar4 >> 1);
        }
      }
    }
    break;
  case 4:
    uVar1 = uVar1 >> 5;
    if (0xb < uVar1) {
      if ((ulong)uVar1 + 4 <= (ulong)*(uint *)(param_2 + 8)) {
        uVar5 = FUN_0030f640(param_2 + (ulong)uVar1,*(uint *)(param_2 + 8) - uVar1);
        return uVar5;
      }
    }
    break;
  case 5:
    uVar1 = uVar1 >> 5;
    if (0xb < uVar1) {
      if ((ulong)uVar1 + 4 <= (ulong)*(uint *)(param_2 + 8)) {
        uVar5 = FUN_0030f4a4(param_2 + (ulong)uVar1,*(uint *)(param_2 + 8) - uVar1);
        return uVar5;
      }
    }
  }
  return 0;
}

