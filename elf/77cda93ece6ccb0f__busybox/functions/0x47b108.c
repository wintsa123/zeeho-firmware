// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0047b108
// address: 0x47b108
// body: available
// range: 0x47b108-0x47b15b inclusive
// range: 0x47b160-0x47b173 inclusive
// range: 0x47b178-0x47b203 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0047b108(undefined1 param_1 [16],ulong *param_2,undefined8 param_3,int *param_4,uint *param_5)

{
  ushort uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 uStack_2;
  
  uVar4 = param_1._0_8_;
  uStack_2 = param_1._14_2_;
  uVar1 = uStack_2;
  uStack_2._1_1_ = param_1[0xf];
  *param_5 = (uint)(uStack_2._1_1_ >> 7);
  uVar2 = param_1._8_8_ & 0xffffffffffff;
  *param_4 = (uVar1 & 0x7fff) - 0x3fff;
  *param_2 = uVar4;
  param_2[1] = uVar2;
  if ((param_1._8_8_ & 0x7fff000000000000) != 0) {
    param_2[1] = uVar2 | 0x1000000000000;
    return 2;
  }
  if (uVar4 == 0) {
    if (uVar2 == 0) {
      *param_4 = 0;
      return 2;
    }
  }
  else if (uVar2 == 0) {
    uVar3 = (uint)LZCOUNT(uVar4);
    if (uVar3 < 0xf) {
      *param_2 = uVar4 << ((ulong)(uVar3 + 0x31) & 0x3f);
      param_2[1] = uVar4 >> ((ulong)(0xf - uVar3) & 0x3f);
    }
    else {
      *param_2 = 0;
      param_2[1] = uVar4 << ((ulong)(uVar3 - 0xf) & 0x3f);
    }
    *param_4 = -0x402f - uVar3;
    return 2;
  }
  uVar3 = (int)LZCOUNT(uVar2) - 0xf;
  *param_2 = uVar4 << ((ulong)uVar3 & 0x3f);
  param_2[1] = uVar4 >> ((ulong)(0x40 - uVar3) & 0x3f) | uVar2 << ((ulong)uVar3 & 0x3f);
  *param_4 = -0x3ffe - uVar3;
  return 2;
}

