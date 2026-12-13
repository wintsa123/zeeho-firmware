// 功能：功能未能确认；可见对 gnutls_x509_crq_get_extension_by_oid、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crq_get_key_purpose_oid
// address: 0x18d580
// body: available
// range: 0x18d580-0x18d8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18d7a4 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong gnutls_x509_crq_get_key_purpose_oid
                (undefined8 param_1,int param_2,void *param_3,size_t *param_4,undefined8 param_5)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 local_d4;
  undefined8 local_d0;
  ulong local_c8;
  char acStack_c0 [192];
  
  local_d0 = 0;
  local_c8 = 0;
  if (param_3 == (void *)0x0) {
    *param_4 = 0;
  }
  else {
    memset(param_3,0,*param_4);
  }
  uVar1 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.37",0,0,&local_c8,param_5);
  uVar4 = local_c8;
  uVar7 = (ulong)uVar1;
  if ((int)uVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return uVar7;
    }
    uVar6 = 0x904;
  }
  else {
    lVar3 = (*(code *)gnutls_malloc)(local_c8 & 0xffffffff);
    if (lVar3 != 0) {
      uVar1 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.37",0,lVar3,&local_c8,param_5);
      if ((int)uVar1 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_key_purpose_oid",0x913);
        }
        (*(code *)gnutls_free)(lVar3);
        return (ulong)uVar1;
      }
      iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.ExtKeyUsageSyntax",&local_d0);
      if (iVar2 == 0) {
        local_d4 = (undefined4)uVar4;
        iVar2 = asn1_der_decoding2(&local_d0,lVar3,&local_d4,6,0);
        (*(code *)gnutls_free)(lVar3);
        if (iVar2 == 0) {
          snprintf(acStack_c0,0xc0,"?%u",param_2 + 1);
          sVar5 = *param_4;
          iVar2 = asn1_read_value(local_d0,acStack_c0,param_3);
          *param_4 = (long)(int)sVar5;
          asn1_delete_structure(&local_d0);
          if (iVar2 == 5 || iVar2 == 2) {
            return 0xffffffc8;
          }
          if (iVar2 == 0) {
            return 0;
          }
          if ((iVar2 != 0xc) && (2 < _gnutls_log_level)) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_key_purpose_oid",0x93a)
            ;
          }
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_key_purpose_oid",0x923)
            ;
          }
          asn1_delete_structure(&local_d0);
        }
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_key_purpose_oid",0x91b);
        }
        (*(code *)gnutls_free)(lVar3);
      }
      uVar4 = FUN_00142d80(iVar2);
      return uVar4;
    }
    uVar7 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar6 = 0x90a;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","gnutls_x509_crq_get_key_purpose_oid",uVar6);
  return uVar7;
}

