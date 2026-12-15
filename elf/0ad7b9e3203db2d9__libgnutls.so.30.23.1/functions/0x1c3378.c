// 功能：功能未能确认；可见对 asn1_create_element、asn1_write_value 的调用。
// rea decompile_all
// name: gnutls_x509_ext_export_policies
// address: 0x1c3378
// body: available
// range: 0x1c3378-0x1c393b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_ext_export_policies(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  uint local_8;
  
  local_30 = 0;
  local_20 = 0;
  local_18 = 0;
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.certificatePolicies",&local_30);
  if (iVar1 == 0) {
    piVar6 = (int *)(param_1 + 0x10);
    for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x3400); uVar7 = uVar7 + 1) {
      iVar1 = asn1_write_value(local_30,&DAT_00200366,&DAT_0020e948,1);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          uVar4 = 0x84b;
LAB_001c34dc:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_policies",uVar4);
        }
        goto LAB_001c3474;
      }
      iVar1 = asn1_write_value(local_30,"?LAST.policyIdentifier",*(undefined8 *)(piVar6 + -4),1);
      if (iVar1 != 0) {
        if (2 < _gnutls_log_level) {
          uVar4 = 0x856;
          goto LAB_001c34dc;
        }
        goto LAB_001c3474;
      }
      uVar8 = 0;
      piVar5 = piVar6;
      while( true ) {
        uVar2 = piVar6[-2];
        if (8 < uVar2) {
          uVar2 = 8;
        }
        if (uVar2 <= uVar8) break;
        iVar1 = asn1_write_value(local_30,"?LAST.policyQualifiers",&DAT_0020e948,1);
        if (iVar1 != 0) {
          if (2 < _gnutls_log_level) {
            uVar4 = 0x862;
LAB_001c3578:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_policies",uVar4
                       );
          }
          goto LAB_001c3474;
        }
        if (*piVar5 != 1) {
          if (*piVar5 == 2) {
            pcVar3 = "1.3.6.1.5.5.7.2.2";
            goto LAB_001c3608;
          }
          if (2 < _gnutls_log_level) {
            uVar4 = 0x86f;
LAB_001c35d8:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_policies",uVar4
                       );
          }
LAB_001c35cc:
          iVar1 = -0x32;
          goto LAB_001c347c;
        }
        pcVar3 = "1.3.6.1.5.5.7.2.1";
LAB_001c3608:
        iVar1 = asn1_write_value(local_30,"?LAST.policyQualifiers.?LAST.policyQualifierId",pcVar3,1)
        ;
        if (iVar1 != 0) {
          if (2 < _gnutls_log_level) {
            uVar4 = 0x878;
            goto LAB_001c3578;
          }
          goto LAB_001c3474;
        }
        if (*piVar5 == 1) {
          local_10 = *(undefined8 *)(piVar5 + 2);
          local_8 = piVar5[4];
          iVar1 = FUN_001816f8(local_30,"?LAST.policyQualifiers.?LAST.qualifier",&local_10,0x1d);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001c347c;
            uVar4 = 0x88a;
            goto LAB_001c36a0;
          }
        }
        else if (*piVar5 == 2) {
          local_10 = *(undefined8 *)(piVar5 + 2);
          local_8 = piVar5[4];
          if (200 < local_8) {
            if (2 < _gnutls_log_level) {
              uVar4 = 0x896;
              goto LAB_001c35d8;
            }
            goto LAB_001c35cc;
          }
          local_28 = 0;
          iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.UserNotice",&local_28);
          if (iVar1 == 0) {
            iVar1 = asn1_write_value(local_28,"noticeRef",0,0);
            if (iVar1 != 0) {
              if (2 < _gnutls_log_level) {
                uVar4 = 0x804;
                goto LAB_001c3744;
              }
              goto LAB_001c3760;
            }
            iVar1 = asn1_write_value(local_28,"explicitText","utf8String",1);
            if (iVar1 != 0) {
              if (2 < _gnutls_log_level) {
                uVar4 = 0x80b;
                goto LAB_001c3744;
              }
              goto LAB_001c3760;
            }
            iVar1 = asn1_write_value(local_28,"explicitText.utf8String",local_10,local_8);
            if (iVar1 != 0) {
              if (2 < _gnutls_log_level) {
                uVar4 = 0x814;
                goto LAB_001c3744;
              }
              goto LAB_001c3760;
            }
            iVar1 = FUN_00181070(local_28,&DAT_00200366,&local_20,0);
            if (iVar1 < 0) {
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","encode_user_notice",0x81b);
              }
            }
            else {
              iVar1 = 0;
            }
          }
          else {
            if (2 < _gnutls_log_level) {
              uVar4 = 0x7fc;
LAB_001c3744:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","encode_user_notice",uVar4);
            }
LAB_001c3760:
            iVar1 = FUN_00142d80(iVar1);
          }
          asn1_delete_structure(&local_28);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001c347c;
            uVar4 = 0x89d;
            goto LAB_001c36a0;
          }
          iVar1 = FUN_00181680(local_30,"?LAST.policyQualifiers.?LAST.qualifier",&local_20);
          FUN_001bf8f0(&local_20);
          if (iVar1 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001c347c;
            uVar4 = 0x8a7;
            goto LAB_001c36a0;
          }
        }
        uVar8 = uVar8 + 1;
        piVar5 = piVar5 + 6;
      }
      piVar6 = piVar6 + 0x34;
    }
    iVar1 = FUN_00181070(local_30,&DAT_00200366,param_2,0);
    if ((iVar1 < 0) && (2 < _gnutls_log_level)) {
      uVar4 = 0x8b0;
LAB_001c36a0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_policies",uVar4);
    }
  }
  else {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_export_policies",0x842);
    }
LAB_001c3474:
    iVar1 = FUN_00142d80(iVar1);
  }
LAB_001c347c:
  asn1_delete_structure(&local_30);
  return iVar1;
}

