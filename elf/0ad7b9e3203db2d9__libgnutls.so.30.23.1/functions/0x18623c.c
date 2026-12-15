// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding2 的调用。
// rea decompile_all
// name: FUN_0018623c
// address: 0x18623c
// body: available
// range: 0x18623c-0x1867b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0018623c(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  undefined4 local_88;
  char local_80;
  undefined1 auStack_7f [127];
  
  local_a0 = 0;
  local_98 = 0;
  local_80 = '\0';
  memset(auStack_7f,0,0x7f);
  local_90 = 0;
  local_88 = 0;
  iVar1 = asn1_create_element(DAT_00282fa0,"GNUTLS.RSAPSSParameters",&local_a0);
  if (iVar1 == 0) {
    local_a8 = param_2;
    iVar1 = asn1_der_decoding2(&local_a0,param_1,&local_a8,6,0);
    if (iVar1 == 0) {
      local_b0 = 0x80;
      iVar1 = asn1_read_value(local_a0,"hashAlgorithm.algorithm",&local_80,&local_b0);
      if (iVar1 == 0) {
        iVar2 = gnutls_oid_to_digest(&local_80);
        if (iVar2 != 0) goto LAB_001863cc;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pss_params",
                      0x153);
        }
        iVar1 = -0x60;
        if (_gnutls_log_level < 2) goto LAB_001862fc;
        pcVar3 = "Unknown RSA-PSS hash: %s\n";
LAB_00186504:
        _gnutls_log(2,pcVar3,&local_80);
        goto LAB_001862fc;
      }
      if (iVar1 != 2) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pss_params",
                      0x14d);
        }
        goto LAB_001862f4;
      }
      iVar2 = 3;
LAB_001863cc:
      local_b0 = 0x80;
      iVar1 = asn1_read_value(local_a0,"maskGenAlgorithm.algorithm",&local_80,&local_b0);
      if (iVar1 == 0) {
        iVar1 = strcmp(&local_80,"1.2.840.113549.1.1.8");
        if (iVar1 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pss_params",
                        0x160);
          }
          iVar1 = -0x69;
          if (_gnutls_log_level < 2) goto LAB_001862fc;
          pcVar3 = "Unknown mask algorithm: %s\n";
          goto LAB_00186504;
        }
        iVar1 = FUN_00180694(local_a0,"maskGenAlgorithm.parameters",&local_90);
        if (iVar1 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001862fc;
          uVar4 = 0x16a;
LAB_00186550:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pss_params",
                      uVar4);
          goto LAB_001862fc;
        }
        iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.AlgorithmIdentifier",&local_98);
        if (iVar1 == 0) {
          local_a4 = local_88;
          iVar1 = asn1_der_decoding2(&local_98,local_90,&local_a4,6,0);
          if (iVar1 == 0) {
            local_b0 = 0x80;
            iVar1 = asn1_read_value(local_98,"algorithm",&local_80,&local_b0);
            if (iVar1 == 0) {
              iVar1 = gnutls_oid_to_digest(&local_80);
            }
            else {
              if (iVar1 != 2) {
                if (2 < _gnutls_log_level) {
                  uVar4 = 0x185;
                  goto LAB_001865b0;
                }
                goto LAB_001862f4;
              }
              iVar1 = 3;
            }
            if (iVar1 == iVar2) goto LAB_001866cc;
            iVar1 = -0x65;
            if (_gnutls_log_level < 3) goto LAB_001862fc;
            uVar4 = 0x18b;
            goto LAB_00186550;
          }
          if (2 < _gnutls_log_level) {
            uVar4 = 0x178;
            goto LAB_001865b0;
          }
        }
        else if (2 < _gnutls_log_level) {
          uVar4 = 0x171;
LAB_001865b0:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pss_params",
                      uVar4);
        }
      }
      else {
        if (iVar1 == 2) {
LAB_001866cc:
          *param_3 = 6;
          param_3[1] = iVar2;
          *(undefined8 *)(param_3 + 2) = 0;
          iVar1 = FUN_00193764(local_a0,"saltLength",param_3 + 2);
          if (iVar1 == -0x43 || iVar1 == -0x46) {
            param_3[2] = 0x14;
          }
          else if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001862fc;
            uVar4 = 0x19e;
            goto LAB_00186550;
          }
          iVar1 = FUN_00193764(local_a0,"trailerField",&local_ac);
          if (iVar1 == -0x46 || iVar1 == -0x43) {
            local_ac = 1;
          }
          else if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001862fc;
            uVar4 = 0x1a7;
            goto LAB_00186550;
          }
          if (local_ac == 1) {
            iVar1 = 0;
            goto LAB_001862fc;
          }
          iVar1 = -0x2b;
          if (_gnutls_log_level < 3) goto LAB_001862fc;
          uVar4 = 0x1ab;
          goto LAB_00186550;
        }
        if (2 < _gnutls_log_level) {
          uVar4 = 400;
          goto LAB_001865b0;
        }
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar4 = 0x140;
      goto LAB_001862d4;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar4 = 0x138;
LAB_001862d4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","key_decode.c","_gnutls_x509_read_rsa_pss_params",uVar4);
  }
LAB_001862f4:
  iVar1 = FUN_00142d80(iVar1);
LAB_001862fc:
  if (local_90 != 0) {
    (*(code *)gnutls_free)();
  }
  local_90 = 0;
  local_88 = 0;
  asn1_delete_structure(&local_98);
  asn1_delete_structure(&local_a0);
  return iVar1;
}

