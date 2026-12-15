// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding 的调用。
// rea decompile_all
// name: FUN_001a36ec
// address: 0x1a36ec
// body: available
// range: 0x1a36ec-0x1a39cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001a36ec(long *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 local_168;
  int local_164;
  int iStack_160;
  uint local_15c;
  undefined8 local_158;
  undefined8 local_150;
  undefined1 auStack_148 [128];
  undefined1 auStack_c8 [200];
  
  local_158 = 0;
  local_150 = 0;
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-7-EncryptedData",&local_150);
  if (iVar1 == 0) {
    iVar1 = asn1_der_decoding(&local_150,*param_1,(int)param_1[1],0);
    if (iVar1 == 0) {
      local_168 = 0x80;
      iVar1 = asn1_read_value(local_150,"encryptedContentInfo.contentEncryptionAlgorithm.algorithm",
                              auStack_148,&local_168);
      if (iVar1 == 0) {
        if (param_4 != (undefined8 *)0x0) {
          uVar4 = (*(code *)gnutls_strdup)(auStack_148);
          *param_4 = uVar4;
        }
        uVar2 = FUN_001a2768(auStack_148);
        if ((int)uVar2 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001a3788;
          uVar4 = 0x1d6;
        }
        else {
          local_15c = uVar2;
          iVar1 = asn1_der_decoding_startEnd
                            (local_150,*param_1,(int)param_1[1],
                             "encryptedContentInfo.contentEncryptionAlgorithm.parameters",&local_164
                             ,&iStack_160);
          if (iVar1 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_data_enc_info",
                          0x1e2);
            }
            goto LAB_001a3780;
          }
          uVar2 = FUN_001a2888(&local_15c,0,*param_1 + (long)local_164,(iStack_160 - local_164) + 1,
                               param_3,auStack_c8);
          if ((int)uVar2 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001a3788;
            uVar4 = 0x1ee;
          }
          else {
            lVar3 = FUN_001a2804(local_15c);
            *param_2 = lVar3;
            if (lVar3 != 0) {
              asn1_delete_structure2(&local_150,1);
              return 0;
            }
            uVar2 = 0xfffffffa;
            if (_gnutls_log_level < 3) goto LAB_001a3788;
            uVar4 = 500;
          }
        }
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_data_enc_info",uVar4);
        goto LAB_001a3788;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_data_enc_info",0x1cc);
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar4 = 0x1bf;
      goto LAB_001a3758;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar4 = 0x1b8;
LAB_001a3758:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_data_enc_info",uVar4);
  }
LAB_001a3780:
  uVar2 = FUN_00142d80(iVar1);
LAB_001a3788:
  asn1_delete_structure(&local_158);
  asn1_delete_structure2(&local_150,1);
  return uVar2;
}

