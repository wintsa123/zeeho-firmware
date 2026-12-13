// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00333bfc
// address: 0x333bfc
// body: available
// range: 0x333bfc-0x333d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00333bfc(long param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  
  uVar1 = *param_2;
  uVar4 = (ulong)uVar1;
  uVar2 = (uint)uVar1;
  if (*(int *)(param_1 + 0x1c0) == 0) {
    if (0xff < uVar2) {
      uVar2 = (uint)uVar1;
      goto LAB_00333c68;
    }
LAB_00333cc0:
    uVar2 = (uint)*(byte *)(*(long *)(param_1 + 0x80) + uVar4);
  }
  else {
    if ((uVar2 & 0xfc00) == 0xd800) {
      uVar4 = (ulong)(((uVar2 & 0x3ff) << 10 | param_2[1] & 0x3ff) + 0x10000);
    }
    else if (uVar2 < 0x80) goto LAB_00333cc0;
    uVar2 = (uint)uVar4 +
            *(int *)(&DAT_0045d434 +
                    (ulong)*(ushort *)
                            (&DAT_00448430 +
                            (long)(int)(((uint)uVar4 & 0x7f) +
                                       (uint)(ushort)(&DAT_00459030)[uVar4 >> 7] * 0x80) * 2) * 0xc)
    ;
  }
LAB_00333c68:
  uVar3 = (uint)uVar4;
  uVar2 = uVar3 ^ uVar2;
  uVar4 = (ulong)uVar2;
  if (uVar3 < 0x80 && uVar2 == 0x20) {
    uVar4 = 0x20;
  }
  else if ((uVar2 - 1 & uVar2) == 0) {
    if ((*(int *)(param_1 + 0x1c0) != 0) && (0xffff < uVar3)) {
      if (uVar2 < 0x400) {
        uVar3 = uVar2 >> 8 | 0x300;
        if (uVar2 < 0x100) {
          uVar3 = uVar2 | 0x200;
        }
        return (ulong)uVar3;
      }
      uVar4 = (ulong)(uVar2 >> 10);
    }
    if (0xff < (uint)uVar4) {
      uVar4 = (ulong)((uint)(uVar4 >> 8) | 0x100);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

