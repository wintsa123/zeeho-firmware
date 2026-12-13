// 功能：功能未能确认；可见对 sprintf、print_rlimtype 的调用。
// rea decompile_all
// name: FUN_0046fc78
// address: 0x46fc78
// body: available
// range: 0x46fc78-0x46fd57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046fc78(int param_1,ulong param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  char acStack_40 [64];
  
  lVar4 = (long)param_1;
  iVar1 = *(int *)(&DAT_00493c38 + lVar4 * 0x20);
  if ((iVar1 == -2) && (iVar1 = 0x400, posixly_correct != 0)) {
    iVar1 = 0x200;
  }
  if (param_3 != 0) {
    if ((&PTR_s_blocks_00493c48)[lVar4 * 4] == (char *)0x0) {
      sprintf(acStack_40,"(-%c) ",(uchar)(&DAT_00493c30)[lVar4 * 8]);
    }
    else {
      sprintf(acStack_40,"(%s, -%c) ",(&PTR_s_blocks_00493c48)[lVar4 * 4],
              (uchar)(&DAT_00493c30)[lVar4 * 8]);
    }
    printf("%-20s %16s",(&PTR_s_core_file_size_00493c40)[lVar4 * 4],acStack_40);
  }
  if (param_2 == 0xffffffffffffffff) {
    uVar2 = puts("unlimited");
    uVar3 = (ulong)uVar2;
  }
  else {
    uVar3 = 0;
    if ((long)iVar1 != 0) {
      uVar3 = param_2 / (ulong)(long)iVar1;
    }
    uVar3 = print_rlimtype(uVar3,1);
  }
  return uVar3;
}

