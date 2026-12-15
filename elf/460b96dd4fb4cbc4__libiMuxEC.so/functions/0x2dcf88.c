// 功能：功能未能确认；可见对 ASN1_object_size、CRYPTO_malloc 的调用。
// rea decompile_all
// name: i2d_ASN1_BOOLEAN
// address: 0x2dcf88
// body: available
// range: 0x2dcf88-0x2dd06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int i2d_ASN1_BOOLEAN(int a,uchar **pp)

{
  int num;
  uchar *puVar1;
  uchar *local_8;
  
  num = ASN1_object_size(0,1,1);
  if (pp != (uchar **)0x0) {
    local_8 = *pp;
    if (local_8 == (uchar *)0x0) {
      puVar1 = CRYPTO_malloc(num,"a_bool.c",0x49);
      local_8 = puVar1;
      if (puVar1 == (uchar *)0x0) {
        ERR_put_error(0xd,0xdf,0x41,"a_bool.c",0x4a);
        return 0;
      }
      ASN1_put_object(&local_8,0,1,1,0);
      *local_8 = (uchar)a;
    }
    else {
      ASN1_put_object(&local_8,0,1,1,0);
      *local_8 = (uchar)a;
      puVar1 = local_8 + 1;
    }
    *pp = puVar1;
  }
  return num;
}

