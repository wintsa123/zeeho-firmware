// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: Decod_ACELP
// address: 0x104ce8
// body: available
// range: 0x104ce8-0x104db3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Decod_ACELP(ushort param_1,short param_2,undefined8 *param_3)

{
  short *psVar1;
  uint uVar2;
  long lVar3;
  undefined2 uVar4;
  short local_8 [4];
  
  uVar2 = (uint)param_2;
  *param_3 = 0;
  param_3[1] = 0;
  local_8[1] = ((ushort)((int)uVar2 >> 3) & 7) * 5 + 1;
  local_8[2] = ((ushort)((int)uVar2 >> 6) & 7) * 5 + 2;
  local_8[3] = ((ushort)((uint)((int)uVar2 >> 9) >> 1) & 7) * 5 +
               ((ushort)((int)uVar2 >> 9) & 1) + 3;
  lVar3 = 2;
  uVar4 = 0xe000;
  if ((param_1 & 1) != 0) {
    uVar4 = 0x1fff;
  }
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  *(undefined2 *)((long)param_3 + (long)(int)((uVar2 & 7) * 5) * 2) = uVar4;
  do {
    param_1 = (short)param_1 >> 1;
    psVar1 = (short *)((long)local_8 + lVar3);
    lVar3 = lVar3 + 2;
    uVar4 = 0xe000;
    if ((param_1 & 1) != 0) {
      uVar4 = 0x1fff;
    }
    *(undefined2 *)((long)param_3 + (long)(int)*psVar1 * 2) = uVar4;
  } while (lVar3 != 8);
  return;
}

