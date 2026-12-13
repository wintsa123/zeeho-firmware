// 功能：功能未能确认；可见对 ERR_put_error、EC_KEY_new 的调用。
// rea decompile_all
// name: d2i_ECParameters
// address: 0x29f960
// body: available
// range: 0x29f960-0x29fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_KEY * d2i_ECParameters(EC_KEY **key,uchar **in,long len)

{
  EC_GROUP *pEVar1;
  EC_KEY *key_00;
  
  if ((in == (uchar **)0x0) || (*in == (uchar *)0x0)) {
    ERR_put_error(0x10,0x90,0x43,"ec_asn1.c",0x52b);
    return (EC_KEY *)0x0;
  }
  if ((key == (EC_KEY **)0x0) || (key_00 = *key, key_00 == (EC_KEY *)0x0)) {
    key_00 = EC_KEY_new();
    if (key_00 == (EC_KEY *)0x0) {
      ERR_put_error(0x10,0x90,0x41,"ec_asn1.c",0x531);
      return (EC_KEY *)0x0;
    }
    pEVar1 = d2i_ECPKParameters((EC_GROUP **)(key_00 + 8),in,len);
    if (pEVar1 != (EC_GROUP *)0x0) {
      if (key == (EC_KEY **)0x0) {
        return key_00;
      }
      goto LAB_0029f9a0;
    }
    ERR_put_error(0x10,0x90,0x10,"ec_asn1.c",0x538);
    if (key == (EC_KEY **)0x0) goto LAB_0029fa18;
  }
  else {
    pEVar1 = d2i_ECPKParameters((EC_GROUP **)(key_00 + 8),in,len);
    if (pEVar1 != (EC_GROUP *)0x0) {
LAB_0029f9a0:
      *key = key_00;
      return key_00;
    }
    ERR_put_error(0x10,0x90,0x10,"ec_asn1.c",0x538);
  }
  if (*key == key_00) {
    return (EC_KEY *)0x0;
  }
LAB_0029fa18:
  EC_KEY_free(key_00);
  return (EC_KEY *)0x0;
}

