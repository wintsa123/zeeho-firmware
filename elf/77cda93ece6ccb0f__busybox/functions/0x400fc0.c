// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00400fc0
// address: 0x400fc0
// body: available
// range: 0x400fc0-0x401063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00400fc0(ulong *param_1,ulong *param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if ((((ulong)param_1 ^ (ulong)param_2) & 7) != 0) {
    do {
      bVar1 = (byte)*param_1;
      uVar2 = *param_2;
      param_1 = (ulong *)((long)param_1 + 1);
      param_2 = (ulong *)((long)param_2 + 1);
    } while (bVar1 != 0 && bVar1 == (byte)uVar2);
    return (ulong)bVar1 - (ulong)(byte)uVar2;
  }
  uVar2 = (ulong)param_1 & 7;
  if (uVar2 == 0) goto LAB_00400fd8;
  param_1 = (ulong *)((ulong)param_1 & 0xfffffffffffffff8);
  param_2 = (ulong *)((ulong)param_2 & 0xfffffffffffffff8);
  uVar3 = 0xffffffffffffffff >> (uVar2 * -8 & 0x3f);
  uVar2 = *param_1 | uVar3;
  uVar3 = *param_2 | uVar3;
  while( true ) {
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    uVar4 = uVar2 ^ uVar3 |
            uVar2 + 0xfefefefefefefeff & ((uVar2 | 0x7f7f7f7f7f7f7f7f) ^ 0xffffffffffffffff);
    if (uVar4 != 0) break;
LAB_00400fd8:
    uVar2 = *param_1;
    uVar3 = *param_2;
  }
  uVar4 = (uVar4 & 0xff00ff00ff00ff00) >> 8 | (uVar4 & 0xff00ff00ff00ff) << 8;
  uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
  uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  uVar4 = LZCOUNT(uVar4 >> 0x20 | uVar4 << 0x20);
  uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  return (((uVar2 >> 0x20 | uVar2 << 0x20) << (uVar4 & 0x3f)) >> 0x38) -
         (((uVar3 >> 0x20 | uVar3 << 0x20) << (uVar4 & 0x3f)) >> 0x38);
}

