// 功能：功能未能确认；可见对 gnutls_x509_crt_get_preferred_hash_algorithm、asn1_find_node 的调用。
// rea decompile_all
// name: gnutls_x509_crt_privkey_sign
// address: 0x1ba054
// body: available
// range: 0x1ba054-0x1ba27f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_crt_privkey_sign
              (undefined8 *param_1,long param_2,long param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  int local_24 [3];
  undefined1 auStack_18 [16];
  int local_8;
  
  local_24[0] = param_4;
  if ((param_1 == (undefined8 *)0x0 || param_2 == 0) || (param_3 == 0)) {
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x711;
    goto LAB_001ba0a0;
  }
  if ((param_4 == 0) &&
     (iVar3 = gnutls_x509_crt_get_preferred_hash_algorithm(param_2,local_24,0), iVar3 < 0)) {
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar5 = 0x718;
    goto LAB_001ba0a0;
  }
  *(undefined4 *)(param_1 + 2) = 1;
  lVar4 = asn1_find_node(*param_1,"tbsCertificate.issuerUniqueID");
  if ((lVar4 == 0) || (iVar3 = asn1_read_node_value(lVar4,auStack_18), iVar3 != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = local_8 == 0;
  }
  lVar4 = asn1_find_node(*param_1,"tbsCertificate.subjectUniqueID");
  if (((lVar4 == 0) || (iVar3 = asn1_read_node_value(lVar4,auStack_18), iVar3 != 0)) ||
     (local_8 == 0)) {
    bVar1 = true;
    if (bVar2) goto LAB_001ba1e4;
LAB_001ba1fc:
    asn1_write_value(*param_1,"tbsCertificate.subjectUniqueID",0,0);
  }
  else if (bVar2) {
    bVar1 = false;
LAB_001ba1e4:
    asn1_write_value(*param_1,"tbsCertificate.issuerUniqueID",0,0);
    if (bVar1) goto LAB_001ba1fc;
  }
  if (*(int *)(param_1 + 1) == 0) {
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"Disabling X.509 extensions.\n");
    }
    asn1_write_value(*param_1,"tbsCertificate.extensions",0,0);
  }
  iVar3 = FUN_001b59e8(param_1);
  if (iVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar5 = 0x723;
  }
  else {
    iVar3 = FUN_001ad7a0(*param_1,"tbsCertificate",local_24[0],param_5,param_2,param_3);
    if (-1 < iVar3) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar5 = 0x72a;
  }
LAB_001ba0a0:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_write.c","gnutls_x509_crt_privkey_sign",uVar5);
  return iVar3;
}

