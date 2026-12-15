// 功能：功能未能确认；可见对 gnutls_x509_crq_get_extension_by_oid、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0018cabc
// address: 0x18cabc
// body: available
// range: 0x18cabc-0x18cdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18cd08 to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018cabc(long param_1,undefined4 param_2,void *param_3,size_t *param_4,undefined8 param_5,
                  undefined8 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 local_14;
  undefined8 local_10;
  ulong local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (param_1 == 0) {
    uVar6 = 0xffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffce;
    }
    uVar5 = 0x68e;
  }
  else {
    if (param_3 == (void *)0x0) {
      *param_4 = 0;
    }
    else {
      memset(param_3,0,*param_4);
    }
    uVar1 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.17",0,0,&local_8,param_6);
    uVar4 = local_8;
    uVar6 = (ulong)uVar1;
    if ((int)uVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar6;
      }
      uVar5 = 0x69d;
    }
    else {
      lVar3 = (*(code *)gnutls_malloc)(local_8 & 0xffffffff);
      if (lVar3 != 0) {
        uVar1 = gnutls_x509_crq_get_extension_by_oid(param_1,"2.5.29.17",0,lVar3,&local_8,param_6);
        if ((int)uVar1 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","get_subject_alt_name",0x6ac);
          }
          (*(code *)gnutls_free)(lVar3);
          return (ulong)uVar1;
        }
        iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.SubjectAltName",&local_10);
        if (iVar2 == 0) {
          local_14 = (undefined4)uVar4;
          iVar2 = asn1_der_decoding2(&local_10,lVar3,&local_14,6,0);
          (*(code *)gnutls_free)(lVar3);
          if (iVar2 == 0) {
            uVar4 = FUN_001b343c(local_10,&DAT_00200366,param_2,param_3,param_4,param_5,param_7);
            asn1_delete_structure(&local_10);
            return uVar4 & 0xffffffff;
          }
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","get_subject_alt_name",0x6bc);
          }
          asn1_delete_structure(&local_10);
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","get_subject_alt_name",0x6b4);
          }
          (*(code *)gnutls_free)(lVar3);
        }
        uVar4 = FUN_00142d80(iVar2);
        return uVar4;
      }
      uVar6 = 0xffffffe7;
      if (_gnutls_log_level < 3) {
        return 0xffffffe7;
      }
      uVar5 = 0x6a4;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","crq.c","get_subject_alt_name",uVar5);
  return uVar6;
}

