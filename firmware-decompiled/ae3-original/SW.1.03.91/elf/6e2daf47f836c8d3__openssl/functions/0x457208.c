// 功能：功能未能确认；可见对 BIO_printf、exit 的调用。
// rea decompile_all
// name: FUN_00457208
// address: 0x457208
// body: available
// range: 0x457208-0x4572cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45726c to 0x41ad00 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00457208(long param_1,size_t param_2)

{
  ulong uVar1;
  BIO *param0;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  
  param0 = bio_err;
  uVar1 = param_2 * 2 + 1;
  iVar4 = (int)uVar1;
  if ((iVar4 < 0 || uVar1 < param_2) || ((long)iVar4 != uVar1)) {
    pcVar2 = (char *)FUN_004558fc();
    BIO_printf(param0,"%s: %zu-byte buffer too large to hexencode\n",pcVar2,param_2);
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  pcVar3 = (char *)FUN_00451df8((long)iVar4,"TLSA hex data buffer");
  pcVar2 = pcVar3;
  for (sVar5 = 0; sVar5 != param_2; sVar5 = sVar5 + 1) {
    *pcVar2 = "0123456789abcdef"[*(byte *)(param_1 + sVar5) >> 4];
    pcVar2[1] = "0123456789abcdef"[(ulong)*(byte *)(param_1 + sVar5) & 0xf];
    pcVar2 = pcVar2 + 2;
  }
  pcVar3[param_2 * 2] = '\0';
  return;
}

