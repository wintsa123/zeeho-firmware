// 功能：功能未能确认；可见对 HMAC_CTX_init、HMAC_Init 的调用。
// rea decompile_all
// name: HMAC
// address: 0x227bb8
// body: available
// range: 0x227bb8-0x227c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uchar * HMAC(EVP_MD *evp_md,void *key,int key_len,uchar *d,size_t n,uchar *md,uint *md_len)

{
  uchar *md_00;
  int iVar1;
  HMAC_CTX HStack_120;
  
  md_00 = &DAT_0035ea60;
  if (md != (uchar *)0x0) {
    md_00 = md;
  }
  HMAC_CTX_init(&HStack_120);
  iVar1 = HMAC_Init(&HStack_120,key,key_len,evp_md);
  if (((iVar1 == 0) || (iVar1 = HMAC_Update(&HStack_120,d,n), iVar1 == 0)) ||
     (iVar1 = HMAC_Final(&HStack_120,md_00,md_len), iVar1 == 0)) {
    HMAC_CTX_cleanup(&HStack_120);
    return (uchar *)0x0;
  }
  HMAC_CTX_cleanup(&HStack_120);
  return md_00;
}

