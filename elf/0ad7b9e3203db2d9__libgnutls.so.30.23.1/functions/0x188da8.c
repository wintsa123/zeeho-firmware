// 功能：功能未能确认；可见对 asn1_find_node、snprintf 的调用。
// rea decompile_all
// name: gnutls_x509_crl_iter_crt_serial
// address: 0x188da8
// body: available
// range: 0x188da8-0x18900f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188fbc to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_x509_crl_iter_crt_serial
          (undefined8 *param_1,long *param_2,undefined8 param_3,long *param_4,undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  int local_184;
  char acStack_180 [192];
  char acStack_c0 [192];
  
  if (param_1 == (undefined8 *)0x0 || param_2 == (long *)0x0) {
    uVar4 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar3 = 0x2ab;
  }
  else {
    if (*param_2 == 0) {
      lVar2 = (*(code *)gnutls_calloc)(1,0x10);
      *param_2 = lVar2;
      if (lVar2 == 0) {
        uVar4 = 0xffffffe7;
        if (_gnutls_log_level < 3) {
          return 0xffffffe7;
        }
        uVar3 = 0x2b2;
        goto LAB_00188de4;
      }
    }
    plVar5 = (long *)*param_2;
    if (*plVar5 == 0) {
      lVar2 = asn1_find_node(*param_1,"tbsCertList.revokedCertificates.?1");
      *plVar5 = lVar2;
      *(undefined4 *)(*param_2 + 8) = 1;
    }
    else {
      snprintf(acStack_180,0xc0,"?%d",(int)plVar5[1]);
      puVar6 = (undefined8 *)*param_2;
      uVar4 = asn1_find_node(*puVar6,acStack_180);
      *puVar6 = uVar4;
    }
    if (*(long *)*param_2 != 0) {
      snprintf(acStack_180,0xc0,"?%d.userCertificate",(int)((long *)*param_2)[1]);
      local_184 = (int)*param_4;
      iVar1 = asn1_read_value(*(undefined8 *)*param_2,acStack_180,param_3,&local_184);
      *param_4 = (long)local_184;
      if (iVar1 == 0) {
        if (param_5 != (undefined8 *)0x0) {
          snprintf(acStack_c0,0xc0,"?%d.revocationDate",*(int *)(*param_2 + 8));
          uVar4 = FUN_001877e8(*(undefined8 *)*param_2,acStack_c0,0);
          *param_5 = uVar4;
        }
        *(int *)(*param_2 + 8) = *(int *)(*param_2 + 8) + 1;
        return 0;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_iter_crt_serial",0x2cc);
      }
      if (iVar1 == 2) {
        *(undefined8 *)*param_2 = 0;
        return 0xffffffc8;
      }
      uVar4 = FUN_00142d80(iVar1);
      return uVar4;
    }
    uVar4 = 0xffffffc8;
    if (_gnutls_log_level < 3) {
      return 0xffffffc8;
    }
    uVar3 = 0x2c0;
  }
LAB_00188de4:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crl.c","gnutls_x509_crl_iter_crt_serial",uVar3);
  return uVar4;
}

