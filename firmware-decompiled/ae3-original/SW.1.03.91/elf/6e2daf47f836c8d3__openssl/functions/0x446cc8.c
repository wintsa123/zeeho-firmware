// 功能：功能未能确认；可见对 DSA_new、BN_bin2bn 的调用。
// rea decompile_all
// name: FUN_00446cc8
// address: 0x446cc8
// body: available
// range: 0x446cc8-0x446e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DSA * FUN_00446cc8(int param_1)

{
  int iVar1;
  DSA *r;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  uchar *s;
  uchar *s_00;
  uchar *s_01;
  uchar *s_02;
  uchar *s_03;
  int len;
  
  if (param_1 == 0x400) {
    iVar1 = 0x80;
    s_02 = (uchar *)0x48d1cb;
    len = 0x80;
    s_03 = (uchar *)0x48d1df;
    s_01 = (uchar *)0x48d25f;
    s_00 = (uchar *)0x48d2df;
    s = (uchar *)0x48d35f;
  }
  else if (param_1 == 0x800) {
    iVar1 = 0x100;
    s_02 = (uchar *)0x48d373;
    len = 0x100;
    s_03 = (uchar *)0x48d387;
    s_01 = (uchar *)0x48d487;
    s_00 = (uchar *)0x48d587;
    s = &DAT_0048d687;
  }
  else {
    if (param_1 != 0x200) {
      return (DSA *)0x0;
    }
    iVar1 = 0x40;
    len = 0x41;
    s_02 = &DAT_0048d0e2;
    s_03 = &DAT_0048d0f6;
    s_01 = &DAT_0048d136;
    s_00 = &DAT_0048d176;
    s = &DAT_0048d1b7;
  }
  r = DSA_new();
  if (r == (DSA *)0x0) {
    return (DSA *)0x0;
  }
  a = BN_bin2bn(s,0x14,(BIGNUM *)0x0);
  a_00 = BN_bin2bn(s_00,len,(BIGNUM *)0x0);
  a_01 = BN_bin2bn(s_01,iVar1,(BIGNUM *)0x0);
  a_02 = BN_bin2bn(s_02,0x14,(BIGNUM *)0x0);
  a_03 = BN_bin2bn(s_03,iVar1,(BIGNUM *)0x0);
  if ((((a == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) ||
       (a_01 == (BIGNUM *)0x0 || a_02 == (BIGNUM *)0x0)) || (a_03 == (BIGNUM *)0x0)) ||
     ((iVar1 = DSA_set0_pqg(r,a_01,a_02,a_03), iVar1 == 0 ||
      (iVar1 = DSA_set0_key(r,a_00,a), iVar1 == 0)))) {
    DSA_free(r);
    BN_free(a);
    BN_free(a_00);
    BN_free(a_01);
    BN_free(a_02);
    BN_free(a_03);
    return (DSA *)0x0;
  }
  return r;
}

