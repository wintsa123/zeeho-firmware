// 功能：功能未能确认；函数体调用了 FUN_0011ee80。
// rea decompile_all
// name: FUN_00108da8
// address: 0x108da8
// body: available
// range: 0x108da8-0x108f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00108da8(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  ushort local_2;
  
  local_2 = 2;
  uVar1 = (ushort)*(byte *)(param_1 + 1) * 8 + 8;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          if ((uint)uVar1 < local_2 + 2) {
            return 0;
          }
          pbVar3 = (byte *)(param_1 + (ulong)local_2);
          uVar2 = pbVar3[1] + 2;
          if ((uint)uVar1 < (uint)local_2 + (uint)uVar2) {
            FUN_0011ee80(4,2,(param_1 + (ulong)local_2) - 0x151ce0 & 0xffffffff);
            return 2;
          }
          bVar4 = *pbVar3;
          if (bVar4 != 1) break;
          local_2 = local_2 + uVar2;
        }
        if (bVar4 != 99) break;
        iVar5 = (*(code *)PTR_FUN_0013b1b0)(param_1,local_2);
        if (iVar5 == 0) {
          return 1;
        }
        local_2 = local_2 + uVar2;
      }
      if (bVar4 != 0) break;
      local_2 = local_2 + 1;
    }
    bVar4 = *pbVar3 & 0xc0;
    if (bVar4 == 0x40) {
      return 1;
    }
    if (0x40 < bVar4) {
      if (bVar4 == 0x80) {
LAB_00108f38:
        FUN_0011ee80(4,2,(param_1 + (ulong)local_2) - 0x151ce0 & 0xffffffff);
        return 2;
      }
      if (bVar4 == 0xc0) {
        if ((char)DAT_00151cf8 == -1) {
          return 1;
        }
        goto LAB_00108f38;
      }
    }
    local_2 = local_2 + uVar2;
  } while( true );
}

