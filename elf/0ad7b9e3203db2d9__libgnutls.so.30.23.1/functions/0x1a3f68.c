// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding 的调用。
// rea decompile_all
// name: FUN_001a3f68
// address: 0x1a3f68
// body: available
// range: 0x1a3f68-0x1a422f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001a3f68(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 local_288;
  int local_284;
  int iStack_280;
  uint local_27c;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined1 auStack_258 [128];
  undefined1 auStack_1d8 [200];
  undefined1 auStack_110 [272];
  
  local_278 = 0;
  local_270 = 0;
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-7-EncryptedData",&local_270);
  if (iVar1 == 0) {
    iVar1 = asn1_der_decoding(&local_270,*param_1,(int)param_1[1],0);
    if (iVar1 == 0) {
      local_288 = 0x80;
      iVar1 = asn1_read_value(local_270,"encryptedContentInfo.contentEncryptionAlgorithm.algorithm",
                              auStack_258,&local_288);
      if (iVar1 == 0) {
        uVar2 = FUN_001a2768(auStack_258);
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001a4004;
          uVar3 = 0x172;
        }
        else {
          local_27c = uVar2;
          iVar1 = asn1_der_decoding_startEnd
                            (local_270,*param_1,(int)param_1[1],
                             "encryptedContentInfo.contentEncryptionAlgorithm.parameters",&local_284
                             ,&iStack_280);
          if (iVar1 != 0) {
            if (2 < _gnutls_log_level) {
              uVar3 = 0x17e;
              goto LAB_001a409c;
            }
            goto LAB_001a3ffc;
          }
          uVar2 = FUN_001a2888(&local_27c,param_2,*param_1 + (long)local_284,
                               (iStack_280 - local_284) + 1,auStack_110,auStack_1d8);
          if ((int)uVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001a4004;
            uVar3 = 0x18a;
          }
          else {
            uVar2 = FUN_001a39cc(local_27c,local_270,"encryptedContentInfo.encryptedContent",param_2
                                 ,auStack_110,auStack_1d8,&local_268);
            if (-1 < (int)uVar2) {
              asn1_delete_structure2(&local_270,1);
              *param_3 = local_268;
              param_3[1] = uStack_260;
              return 0;
            }
            if (_gnutls_log_level < 3) goto LAB_001a4004;
            uVar3 = 0x198;
          }
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_decrypt_data",uVar3);
        goto LAB_001a4004;
      }
      if (2 < _gnutls_log_level) {
        uVar3 = 0x16c;
LAB_001a409c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_decrypt_data",uVar3);
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar3 = 0x15f;
      goto LAB_001a3fd4;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar3 = 0x158;
LAB_001a3fd4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_decrypt_data",uVar3);
  }
LAB_001a3ffc:
  uVar2 = FUN_00142d80(iVar1);
LAB_001a4004:
  asn1_delete_structure(&local_278);
  asn1_delete_structure2(&local_270,1);
  return uVar2;
}

