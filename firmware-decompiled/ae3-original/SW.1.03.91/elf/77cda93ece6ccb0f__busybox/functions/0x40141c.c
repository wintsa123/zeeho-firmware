// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_0040141c
// address: 0x40141c
// body: available
// range: 0x40141c-0x4014fb inclusive
// range: 0x401500-0x401523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0040141c(ulong *param_1,ulong *param_2,ulong param_3)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((((ulong)param_1 ^ (ulong)param_2) & 7) != 0) {
    do {
      param_3 = param_3 - 1;
      bVar1 = (byte)*param_1;
      uVar7 = *param_2;
      param_1 = (ulong *)((long)param_1 + 1);
      param_2 = (ulong *)((long)param_2 + 1);
    } while ((param_3 != 0 && bVar1 != 0) && bVar1 == (byte)uVar7);
    return (ulong)bVar1 - (ulong)(byte)uVar7;
  }
  uVar7 = (ulong)param_1 & 7;
  if (uVar7 != 0) {
    param_1 = (ulong *)((ulong)param_1 & 0xfffffffffffffff8);
    param_2 = (ulong *)((ulong)param_2 & 0xfffffffffffffff8);
    uVar6 = param_3 - 1;
    uVar3 = 0xffffffffffffffff >> (uVar7 * -8 & 0x3f);
    param_3 = param_3 + uVar7;
    uVar2 = *param_1 | uVar3;
    uVar3 = *param_2 | uVar3;
    uVar7 = (uVar6 >> 3) + ((uVar6 & 7) + uVar7 >> 3);
    goto LAB_00401448;
  }
  uVar7 = param_3 - 1 >> 3;
  do {
    uVar2 = *param_1;
    uVar3 = *param_2;
LAB_00401448:
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    uVar7 = uVar7 - 1;
    uVar5 = uVar2 ^ uVar3;
    uVar6 = uVar5;
    if ((long)uVar7 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    uVar4 = uVar2 + 0xfefefefefefefeff & ((uVar2 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
  } while (uVar4 == 0 && uVar6 == 0);
  if (((long)uVar7 < 0) && ((param_3 & 7) != 0)) {
    uVar7 = -1L << ((param_3 & 7) << 3);
    uVar2 = uVar2 & (uVar7 ^ 0xffffffffffffffff);
    uVar3 = uVar3 & (uVar7 ^ 0xffffffffffffffff);
    uVar4 = uVar4 | uVar7;
  }
  uVar5 = uVar5 | uVar4;
  uVar7 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
  uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  uVar6 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
  uVar7 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
  uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
  return (((uVar2 >> 0x20 | uVar2 << 0x20) << (uVar6 & 0x3f)) >> 0x38) -
         (((uVar7 >> 0x20 | uVar7 << 0x20) << (uVar6 & 0x3f)) >> 0x38);
}

