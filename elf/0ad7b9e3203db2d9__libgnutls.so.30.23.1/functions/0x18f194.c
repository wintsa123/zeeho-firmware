// 功能：功能未能确认；可见对 _gnutls_buffer_init、asn1_number_of_elements 的调用。
// rea decompile_all
// name: FUN_0018f194
// address: 0x18f194
// body: available
// range: 0x18f194-0x18f383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018f194(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int local_24;
  undefined1 auStack_20 [32];
  
  _gnutls_buffer_init(auStack_20);
  iVar1 = asn1_number_of_elements(param_1,param_2,&local_24);
  if (iVar1 == 0) {
    if (local_24 == 0) {
      iVar2 = -0x38;
      if (_gnutls_log_level < 3) goto LAB_0018f26c;
      uVar3 = 0xdd;
    }
    else {
      iVar1 = 0;
      if ((param_4 & 1) == 0) {
        for (; 0 < local_24; local_24 = local_24 + -1) {
          iVar2 = FUN_0018ec94(param_1,param_2,auStack_20,local_24,local_24 == 1);
          if (iVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_0018f26c;
            uVar3 = 0xee;
            goto LAB_0018f208;
          }
        }
LAB_0018f344:
        iVar1 = _gnutls_buffer_to_datum(auStack_20,param_3,1);
        return iVar1;
      }
      do {
        if (local_24 <= iVar1) goto LAB_0018f344;
        iVar2 = FUN_0018ec94(param_1,param_2,auStack_20,iVar1 + 1,local_24 + -1 == iVar1);
        iVar1 = iVar1 + 1;
      } while (-1 < iVar2);
      if (_gnutls_log_level < 3) goto LAB_0018f26c;
      uVar3 = 0xe6;
    }
  }
  else {
    if (iVar1 != 2 && iVar1 != 5) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_get_dn",0xd6);
      }
      iVar2 = FUN_00142d80(iVar1);
      goto LAB_0018f26c;
    }
    iVar2 = -0x38;
    if (_gnutls_log_level < 3) goto LAB_0018f26c;
    uVar3 = 0xd4;
  }
LAB_0018f208:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n",&DAT_00215f23,"_gnutls_x509_get_dn",uVar3);
LAB_0018f26c:
  FUN_0015ce04(auStack_20);
  return iVar2;
}

