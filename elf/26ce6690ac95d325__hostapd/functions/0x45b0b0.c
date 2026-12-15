// 功能：功能未能确认；可见对 EVP_sha1、EVP_sha256 的调用。
// rea decompile_all
// name: FUN_0045b0b0
// address: 0x45b0b0
// body: available
// range: 0x45b0b0-0x45b167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0045b0b0(int param_1,void *param_2,int param_3)

{
  int iVar1;
  EVP_MD *md;
  undefined8 *__ptr;
  HMAC_CTX *ctx;
  
  if (param_1 == 3) {
    md = EVP_sha1();
  }
  else if (param_1 == 5) {
    md = EVP_sha256();
  }
  else {
    if (param_1 != 2) {
      return (undefined8 *)0x0;
    }
    md = EVP_md5();
  }
  __ptr = (undefined8 *)FUN_00429770(8);
  if (__ptr == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  ctx = (HMAC_CTX *)HMAC_CTX_new();
  *__ptr = ctx;
  if (ctx == (HMAC_CTX *)0x0) {
    free(__ptr);
  }
  else {
    iVar1 = HMAC_Init_ex(ctx,param_2,param_3,md,(ENGINE *)0x0);
    if (iVar1 == 1) {
      return __ptr;
    }
    HMAC_CTX_free(*__ptr);
    FUN_004279ac(__ptr,8);
  }
  return (undefined8 *)0x0;
}

