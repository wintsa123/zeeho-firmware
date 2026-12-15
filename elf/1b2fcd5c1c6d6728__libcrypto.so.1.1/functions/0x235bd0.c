// 功能：功能未能确认；可见对 OPENSSL_LH_retrieve、ERR_put_error 的调用。
// rea decompile_all
// name: OBJ_nid2obj
// address: 0x235bd0
// body: available
// range: 0x235bd0-0x235c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_OBJECT * OBJ_nid2obj(int n)

{
  long lVar1;
  int line;
  undefined4 local_38 [2];
  undefined1 *local_30;
  undefined1 auStack_28 [16];
  int local_18;
  
  if ((uint)n < 0x4ab) {
    if ((n == 0) || (*(int *)(&DAT_002f09c0 + (long)n * 0x28) != 0)) {
      return (ASN1_OBJECT *)(&PTR_s_UNDEF_002f09b0 + (long)n * 5);
    }
    line = 0xe3;
  }
  else {
    if (DAT_00310ac8 == 0) {
      return (ASN1_OBJECT *)0x0;
    }
    local_38[0] = 3;
    local_30 = auStack_28;
    local_18 = n;
    lVar1 = OPENSSL_LH_retrieve(DAT_00310ac8,local_38);
    if (lVar1 != 0) {
      return *(ASN1_OBJECT **)(lVar1 + 8);
    }
    line = 0xf1;
  }
  ERR_put_error(8,0x67,0x65,"crypto/objects/obj_dat.c",line);
  return (ASN1_OBJECT *)0x0;
}

