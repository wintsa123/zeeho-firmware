// 功能：功能未能确认；函数体调用了 FUN_00125f44。
// rea decompile_all
// name: FUN_00125f6c
// address: 0x125f6c
// body: available
// range: 0x125f6c-0x12601f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00125f6c(uint param_1,undefined4 param_2)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  ulong extraout_x8;
  
  uVar4 = (int)(short)param_1;
  if ((int)param_1 < 1) {
    uVar4 = -param_1 & 0x1fff;
  }
  sVar2 = FUN_00125f44(param_2,uVar4,&DAT_0015f352,0xf);
  if (uVar4 == 0) {
    iVar3 = 0x20;
  }
  else {
    uVar1 = (uint)(short)(sVar2 + -6);
    iVar3 = (int)(short)(uVar4 << (ulong)(-uVar1 & 0x1f));
    if (-1 < (int)uVar1) {
      iVar3 = (int)uVar4 >> (uVar1 & 0x1f);
    }
  }
  uVar1 = (uint)(short)(sVar2 + -6 + (((ushort)(extraout_x8 >> 6) & 0xf) - 0xd));
  iVar3 = (int)(short)(((ulong)(((uint)extraout_x8 & 0x3f) * iVar3) << 0x2c) >> 0x30);
  uVar4 = (int)(short)(iVar3 >> (-uVar1 & 0x1f));
  if (-1 < (int)uVar1) {
    uVar4 = iVar3 << (ulong)(uVar1 & 0x1f) & 0x7fff;
  }
  if ((int)(param_1 ^ (uint)extraout_x8) < 0) {
    uVar4 = -uVar4;
  }
  return uVar4;
}

