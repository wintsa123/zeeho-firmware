// 功能：功能未能确认；可见对 gnutls_x509_crt_get_subject_alt_name、gnutls_x509_crt_get_dn_by_oid 的调用。
// rea decompile_all
// name: FUN_00160e10
// address: 0x160e10
// body: available
// range: 0x160e10-0x160f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00160e10(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 local_108;
  undefined1 auStack_100 [256];
  
  bVar1 = false;
  iVar4 = 0;
  do {
    local_108 = 0x100;
    iVar2 = gnutls_x509_crt_get_subject_alt_name(param_1,iVar4,auStack_100,&local_108,0);
    if (iVar2 == 1) {
      iVar3 = FUN_00160d60(param_2,auStack_100,local_108);
      if (iVar3 < 0) {
        FUN_00160bc4(param_2);
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar5 = 0x53;
        goto LAB_00160ea4;
      }
      bVar1 = true;
    }
    iVar4 = iVar4 + 1;
  } while (-1 < iVar2);
  if (!bVar1) {
    local_108 = 0x100;
    iVar4 = gnutls_x509_crt_get_dn_by_oid(param_1,"2.5.4.3",0,0,auStack_100,&local_108);
    if (-1 < iVar4) {
      iVar3 = FUN_00160d60(param_2,auStack_100,local_108);
      if (iVar3 < 0) {
        FUN_00160bc4(param_2);
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar5 = 0x61;
LAB_00160ea4:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert-cred-x509.c","_gnutls_get_x509_name",uVar5);
        return iVar3;
      }
    }
  }
  return 0;
}

