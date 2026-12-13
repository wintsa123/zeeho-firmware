// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: X509V3_NAME_from_section
// address: 0x290a1c
// body: available
// range: 0x290a1c-0x290b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509V3_NAME_from_section(X509_NAME *nm,stack_st_CONF_VALUE *dn_sk,ulong chtype)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  byte *field;
  byte *pbVar4;
  int iVar5;
  
  if (nm == (X509_NAME *)0x0) {
    return 0;
  }
  iVar5 = 0;
  do {
    iVar2 = OPENSSL_sk_num(dn_sk);
    if (iVar2 <= iVar5) {
      return 1;
    }
    lVar3 = OPENSSL_sk_value(dn_sk,iVar5);
    field = *(byte **)(lVar3 + 8);
    for (pbVar4 = field; bVar1 = *pbVar4, bVar1 != 0; pbVar4 = pbVar4 + 1) {
      if ((bVar1 & 0xfd) == 0x2c || bVar1 == 0x3a) {
        if (pbVar4[1] != 0) {
          field = pbVar4 + 1;
        }
        break;
      }
    }
    if (*field == 0x2b) {
      field = field + 1;
      iVar2 = -1;
    }
    else {
      iVar2 = 0;
    }
    iVar2 = X509_NAME_add_entry_by_txt
                      (nm,(char *)field,(int)chtype,*(uchar **)(lVar3 + 0x10),-1,-1,iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

