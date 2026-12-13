// 功能：功能未能确认；检查 uVar2 与掩码 0xffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0012580c
// address: 0x12580c
// body: available
// range: 0x12580c-0x12592b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012580c(undefined8 param_1,int param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  uint local_4;
  
  iVar1 = FUN_00125774(param_1,&local_4);
  if (local_4 != 0) {
    return (ulong)local_4;
  }
  if (param_2 == iVar1) {
    FUN_00125774(param_1,&local_4);
    if (local_4 != 0) {
      return (ulong)local_4;
    }
    uVar4 = FUN_00125074(param_1,0x10);
    local_4 = (uint)uVar4;
    if (local_4 != 0) {
      return uVar4;
    }
    uVar2 = FUN_00125360(param_1,&local_4);
    if (local_4 != 0) {
      return (ulong)local_4;
    }
    if ((uVar2 & 0xffff) != 0) {
      for (iVar1 = 0; iVar1 < (int)(uVar2 & 0xffff); iVar1 = iVar1 + 1) {
        iVar3 = FUN_00125774(param_1,&local_4);
        if (local_4 != 0) {
          return (ulong)local_4;
        }
        if (iVar3 == 2) {
          iVar3 = FUN_00125774(param_1,&local_4);
          if ((local_4 == 0) && (FUN_00125774(param_1,&local_4), local_4 == 0)) {
            *param_3 = (long)iVar3;
            return 0;
          }
        }
        else {
          uVar4 = FUN_00125074(param_1,8);
          local_4 = (uint)uVar4;
          if (local_4 != 0) {
            return uVar4;
          }
        }
      }
    }
  }
  return 2;
}

