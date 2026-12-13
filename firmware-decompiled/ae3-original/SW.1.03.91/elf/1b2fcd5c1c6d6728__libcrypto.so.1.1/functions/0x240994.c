// 功能：功能未能确认；可见对 PKCS12_SAFEBAG_create_cert、X509_alias_get0 的调用。
// rea decompile_all
// name: PKCS12_add_cert
// address: 0x240994
// body: available
// range: 0x240994-0x240a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


PKCS12_SAFEBAG * PKCS12_add_cert(stack_st_PKCS12_SAFEBAG **pbags,X509 *cert)

{
  int iVar1;
  PKCS12_SAFEBAG *bag;
  uchar *puVar2;
  int local_8;
  int local_4;
  
  local_8 = -1;
  local_4 = -1;
  bag = (PKCS12_SAFEBAG *)PKCS12_SAFEBAG_create_cert(cert);
  if ((((bag == (PKCS12_SAFEBAG *)0x0) ||
       ((puVar2 = X509_alias_get0(cert,&local_8), puVar2 != (uchar *)0x0 &&
        (iVar1 = PKCS12_add_friendlyname_utf8(bag,puVar2,local_8), iVar1 == 0)))) ||
      ((puVar2 = X509_keyid_get0(cert,&local_4), puVar2 != (uchar *)0x0 &&
       (iVar1 = PKCS12_add_localkeyid(bag,puVar2,local_4), iVar1 == 0)))) ||
     (iVar1 = FUN_00240910(pbags,bag), iVar1 == 0)) {
    PKCS12_SAFEBAG_free(bag);
    bag = (PKCS12_SAFEBAG *)0x0;
  }
  return bag;
}

