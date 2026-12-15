// 功能：功能未能确认；可见对 BIO_get_data、EVP_MD_CTX_md 的调用。
// rea decompile_all
// name: FUN_00215d7c
// address: 0x215d7c
// body: available
// range: 0x215d7c-0x215e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00215d7c(BIO *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  EVP_MD *md;
  undefined8 uVar4;
  size_t cnt;
  EVP_MD_CTX *ctx;
  
  plVar3 = (long *)BIO_get_data();
  ctx = (EVP_MD_CTX *)plVar3[5];
  md = EVP_MD_CTX_md(ctx);
  iVar1 = EVP_MD_size(md);
  cnt = *plVar3 - 4;
  *(char *)((long)plVar3 + 0x3b) = (char)cnt;
  *(char *)(plVar3 + 7) = (char)(cnt >> 0x18);
  *(char *)((long)plVar3 + 0x39) = (char)(cnt >> 0x10);
  *(char *)((long)plVar3 + 0x3a) = (char)(cnt >> 8);
  iVar2 = EVP_DigestUpdate(ctx,(void *)((long)plVar3 + 0x3c),cnt);
  if ((iVar2 == 0) ||
     (iVar2 = EVP_DigestFinal_ex(ctx,(uchar *)((long)plVar3 + *plVar3 + 0x38),(uint *)0x0),
     iVar2 == 0)) {
    BIO_clear_flags(param_1,0xf);
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    *plVar3 = *plVar3 + (long)iVar1;
    *(undefined4 *)(plVar3 + 6) = 1;
  }
  return uVar4;
}

