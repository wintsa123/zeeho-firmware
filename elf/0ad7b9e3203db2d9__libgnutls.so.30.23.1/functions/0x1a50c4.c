// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: FUN_001a50c4
// address: 0x1a50c4
// body: available
// range: 0x1a50c4-0x1a54cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001a50c4(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  long local_1e8;
  undefined4 local_1e0;
  undefined1 auStack_1d8 [200];
  undefined1 auStack_110 [272];
  
  local_200 = 0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  lVar2 = FUN_001a2804();
  if ((lVar2 == 0) || (*(int *)(lVar2 + 0x40) != 0)) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_encrypt_data",0x215);
    return -0x32;
  }
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-7-EncryptedData",&local_200);
  if (iVar1 == 0) {
    iVar1 = asn1_write_value(local_200,"encryptedContentInfo.contentEncryptionAlgorithm.algorithm",
                             *(undefined8 *)(lVar2 + 0x28),1);
    if (iVar1 == 0) {
      iVar1 = FUN_001a4230(param_1,param_3,auStack_110,auStack_1d8,&uStack_1f8);
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001a51f0;
        uVar3 = 0x233;
      }
      else {
        iVar1 = FUN_001a45bc(param_1,local_200,
                             "encryptedContentInfo.contentEncryptionAlgorithm.parameters",
                             auStack_110,auStack_1d8);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001a51f0;
          uVar3 = 0x23b;
        }
        else {
          iVar1 = FUN_001a4e9c(param_2,auStack_1d8,&uStack_1f8,&local_1e8);
          if (-1 < iVar1) {
            iVar1 = asn1_write_value(local_200,"encryptedContentInfo.encryptedContent",local_1e8,
                                     local_1e0);
            if (iVar1 == 0) {
              if (local_1e8 != 0) {
                (*(code *)gnutls_free)();
              }
              local_1e8 = 0;
              local_1e0 = 0;
              FUN_001a2440(&uStack_1f8);
              iVar1 = FUN_00193ad4(local_200,"version",0);
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001a51f0;
                uVar3 = 0x25c;
                goto LAB_001a52cc;
              }
              iVar1 = asn1_write_value(local_200,"encryptedContentInfo.contentType",
                                       "1.2.840.113549.1.7.1",1);
              if (iVar1 == 0) {
                iVar1 = asn1_write_value(local_200,"unprotectedAttrs",0,0);
                if (iVar1 == 0) {
                  iVar1 = FUN_00181070(local_200,&DAT_00200366,param_4,0);
                  asn1_delete_structure2(&local_200,1);
                  if ((-1 < iVar1) || (_gnutls_log_level < 3)) goto LAB_001a51f0;
                  uVar3 = 0x277;
                  goto LAB_001a52cc;
                }
                if (2 < _gnutls_log_level) {
                  uVar3 = 0x26b;
                  goto LAB_001a5260;
                }
              }
              else if (2 < _gnutls_log_level) {
                uVar3 = 0x264;
LAB_001a5260:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_encrypt_data",
                            uVar3);
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar3 = 0x24f;
              goto LAB_001a5260;
            }
            goto LAB_001a51e8;
          }
          if (_gnutls_log_level < 3) goto LAB_001a51f0;
          uVar3 = 0x244;
        }
      }
LAB_001a52cc:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_encrypt_data",uVar3);
      goto LAB_001a51f0;
    }
    if (2 < _gnutls_log_level) {
      uVar3 = 0x227;
      goto LAB_001a5260;
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7-crypt.c","_gnutls_pkcs7_encrypt_data",0x21c);
  }
LAB_001a51e8:
  iVar1 = FUN_00142d80(iVar1);
LAB_001a51f0:
  FUN_001a2440(&uStack_1f8);
  if (local_1e8 != 0) {
    (*(code *)gnutls_free)();
  }
  local_1e8 = 0;
  local_1e0 = 0;
  asn1_delete_structure2(&local_200,1);
  return iVar1;
}

