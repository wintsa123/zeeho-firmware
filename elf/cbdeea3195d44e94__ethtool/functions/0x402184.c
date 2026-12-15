// 功能：功能未能确认；可见对 fputc 的调用。
// rea decompile_all
// name: FUN_00402184
// address: 0x402184
// body: available
// range: 0x402184-0x40224f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00402184(char *param_1,ulonglong param_2,uint param_3,long param_4)

{
  uint param1;
  int iVar1;
  ulong uVar2;
  
  iVar1 = printf("RX flow hash indirection table for %s with %llu RX ring(s):\n",param_1,param_2);
  if (param_3 == 0) {
    iVar1 = puts("Operation not supported");
  }
  uVar2 = 0;
  while( true ) {
    param1 = (uint)uVar2;
    if (uVar2 == param_3) break;
    if ((uVar2 & 7) == 0) {
      printf("%5u: ",param1);
    }
    iVar1 = printf(" %5u",(ulong)*(uint *)(param_4 + uVar2 * 4));
    if (((param1 & 7) == 7) || (param1 == param_3 - 1)) {
      iVar1 = fputc(10,stdout);
    }
    uVar2 = uVar2 + 1;
  }
  return iVar1;
}

