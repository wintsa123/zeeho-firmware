// 功能：功能未能确认；函数体调用了 FUN_0048d1c8、FUN_00402610。
// rea decompile_all
// name: FUN_0048dd18
// address: 0x48dd18
// body: available
// range: 0x48dd18-0x48ddf3 inclusive
// range: 0x48ddf8-0x48de2b inclusive
// range: 0x48de30-0x48de3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0048dd18(undefined8 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int local_10 [2];
  long local_8;
  
  iVar2 = param_3;
  if ((-1 < param_3) || (iVar2 = FUN_0048d1c8(), -1 < iVar2)) {
    local_8 = 0;
    local_10[0] = 0;
    iVar1 = FUN_00402610(iVar2,0x8912,local_10);
    if ((iVar1 < 0) || (lVar4 = (long)local_10[0], local_10[0] == 0)) {
      lVar4 = 0xa0;
      local_10[0] = 0xa0;
    }
    lVar4 = FUN_00438090(local_8,lVar4);
    if ((lVar4 != 0) && (local_8 = lVar4, iVar1 = FUN_00402610(iVar2,0x8912,local_10), -1 < iVar1))
    {
      uVar5 = (ulong)local_10[0];
      if (param_3 != iVar2) {
        FUN_004024f0(iVar2);
      }
      iVar2 = (int)(uVar5 / 0x28);
      *param_2 = iVar2;
      uVar3 = FUN_00438090(local_8,(long)iVar2 * 0x28);
      *param_1 = uVar3;
      return;
    }
    FUN_00437fd0(local_8);
    if (param_3 != iVar2) {
      FUN_004024f0(iVar2);
    }
  }
  *param_2 = 0;
  *param_1 = 0;
  return;
}

