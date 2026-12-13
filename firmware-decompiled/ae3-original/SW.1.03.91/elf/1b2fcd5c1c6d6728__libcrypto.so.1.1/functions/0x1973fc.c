// 功能：功能未能确认；可见对 __errno_location、sendto 的调用。
// rea decompile_all
// name: FUN_001973fc
// address: 0x1973fc
// body: available
// range: 0x1973fc-0x1974df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001973fc(BIO *param_1,void *param_2,int param_3)

{
  int iVar1;
  socklen_t __addr_len;
  int *piVar2;
  ulong uVar3;
  sockaddr *__addr;
  bio_st *pbVar4;
  
  pbVar4 = param_1->next_bio;
  piVar2 = __errno_location();
  *piVar2 = 0;
  if (*(int *)&pbVar4[1].method == 0) {
    __addr_len = FUN_0018f1c8(pbVar4);
    iVar1 = *(int *)&param_1->ptr;
    __addr = (sockaddr *)FUN_0018f1c0(pbVar4);
    uVar3 = sendto(iVar1,param_2,(long)param_3,0,__addr,__addr_len);
  }
  else {
    uVar3 = write(*(int *)&param_1->ptr,param_2,(long)param_3);
  }
  BIO_clear_flags(param_1,0xf);
  if ((((int)uVar3 < 1) && ((int)uVar3 + 1U < 2)) &&
     (iVar1 = BIO_dgram_non_fatal_error(*piVar2), iVar1 != 0)) {
    BIO_set_flags(param_1,10);
    *(int *)((long)&pbVar4[1].method + 4) = *piVar2;
  }
  return uVar3 & 0xffffffff;
}

