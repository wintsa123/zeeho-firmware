// 功能：功能未能确认；可见调用方 libconfig_yylex。
// rea decompile_all
// name: FUN_0010b6f4
// address: 0x10b6f4
// body: available
// range: 0x10b6f4-0x10b7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8d3136e40b2d4f0e7f922df3b470bde55a4cc91dd6d56ce7a933ea818616b07
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b6f4(long param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x4c) +
          *(int *)(*(long *)(*(long *)(param_1 + 0x28) + *(long *)(param_1 + 0x18) * 8) + 0x28);
  for (pbVar2 = *(byte **)(param_1 + 0x80); pbVar2 < *(byte **)(param_1 + 0x40); pbVar2 = pbVar2 + 1
      ) {
    if (*pbVar2 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = (uint)(byte)(&DAT_0010fb64)[(int)(uint)*pbVar2];
    }
    if (*(short *)(&DAT_0010fc64 + (long)iVar1 * 2) != 0) {
      *(int *)(param_1 + 0x68) = iVar1;
      *(byte **)(param_1 + 0x70) = pbVar2;
    }
    while( true ) {
      if (*(short *)(&DAT_0010ff28 +
                    (long)(int)((int)*(short *)(&DAT_0010fe46 + (long)iVar1 * 2) + uVar3) * 2) ==
          iVar1) break;
      iVar1 = (int)*(short *)(&DAT_0010fd32 + (long)iVar1 * 2);
      if (0x66 < iVar1) {
        uVar3 = (uint)(byte)(&DAT_0010fe14)[(int)uVar3];
      }
    }
    iVar1 = (int)*(short *)(&DAT_00110122 +
                           (long)(int)((int)*(short *)(&DAT_0010fe46 + (long)iVar1 * 2) + uVar3) * 2
                           );
  }
  return;
}

