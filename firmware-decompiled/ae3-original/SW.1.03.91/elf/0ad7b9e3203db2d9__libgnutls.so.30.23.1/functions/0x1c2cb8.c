// 功能：功能未能确认；可见对 asn1_create_element、snprintf 的调用。
// rea decompile_all
// name: gnutls_x509_ext_import_policies
// address: 0x1c2cb8
// body: available
// range: 0x1c2cb8-0x1c3377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_ext_import_policies(undefined8 *param_1,undefined8 *param_2)

{
  uint param3;
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *__s;
  uint param4;
  undefined8 *local_228;
  undefined4 local_218;
  undefined4 local_214;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  long local_1e0;
  uint local_1d8;
  long local_1d0;
  uint local_1c8;
  char acStack_1c0 [64];
  char acStack_180 [128];
  char acStack_100 [128];
  char acStack_80 [128];
  
  local_210 = 0;
  local_200 = 0;
  local_1f8 = 0;
  iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.certificatePolicies",&local_210);
  if (iVar1 == 0) {
    iVar1 = FUN_001bfe34(&local_210,*param_1,*(undefined4 *)(param_1 + 1));
    if (iVar1 == 0) {
      __s = param_2;
      uVar6 = 0;
      do {
        memset(__s,0,0xd0);
        param3 = uVar6 + 1;
        snprintf(acStack_180,0x80,"?%u.policyIdentifier",param3);
        iVar1 = FUN_00180694(local_210,acStack_180,&local_200);
        uVar4 = local_200;
        if (iVar1 == -0x43) break;
        if (iVar1 < 0) {
          if (2 < _gnutls_log_level) {
            uVar4 = 0x790;
LAB_001c2e40:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_policies",uVar4
                       );
          }
LAB_001c2f68:
          local_228 = param_2;
          do {
            gnutls_x509_policy_release(local_228);
            local_228 = local_228 + 0x1a;
          } while (local_228 != param_2 + (ulong)uVar6 * 0x1a + 0x1a);
          goto LAB_001c2d6c;
        }
        param4 = 0;
        local_200 = 0;
        puVar5 = __s + 2;
        *__s = uVar4;
        do {
          param4 = param4 + 1;
          snprintf(acStack_180,0x80,"?%u.policyQualifiers.?%u.policyQualifierId",param3,param4);
          local_218 = 0x80;
          iVar1 = asn1_read_value(local_210,acStack_180,acStack_100,&local_218);
          if (iVar1 == 2) break;
          if (iVar1 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_policies",
                          0x7a5);
            }
            iVar1 = FUN_00142d80(iVar1);
            goto LAB_001c2f68;
          }
          iVar1 = strcmp(acStack_100,"1.3.6.1.5.5.7.2.1");
          if (iVar1 == 0) {
            snprintf(acStack_180,0x80,"?%u.policyQualifiers.?%u.qualifier",param3,param4);
            iVar1 = FUN_00180d00(local_210,acStack_180,&local_1f0,0x1d,0);
            if (iVar1 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001c2f68;
              uVar4 = 0x7b3;
              goto LAB_001c2e40;
            }
            puVar5[1] = local_1f0;
            *(undefined4 *)(puVar5 + 2) = local_1e8;
            uVar2 = 1;
LAB_001c3014:
            *(undefined4 *)puVar5 = uVar2;
          }
          else {
            iVar1 = strcmp(acStack_100,"1.3.6.1.5.5.7.2.2");
            if (iVar1 == 0) {
              snprintf(acStack_180,0x80,"?%u.policyQualifiers.?%u.qualifier",param3,param4);
              iVar1 = FUN_00180694(local_210,acStack_180,&local_1f0);
              uVar2 = local_1e8;
              uVar4 = local_1f0;
              if (iVar1 < 0) {
                if (_gnutls_log_level < 3) goto LAB_001c2f68;
                uVar4 = 0x7c6;
              }
              else {
                local_208 = 0;
                local_1e0 = 0;
                local_1d8 = 0;
                iVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.UserNotice",&local_208);
                if (iVar1 == 0) {
                  iVar1 = FUN_001bfe34(&local_208,uVar4,uVar2);
                  if (iVar1 != 0) {
                    if (2 < _gnutls_log_level) {
                      uVar4 = 0x69f;
                      goto LAB_001c3158;
                    }
                    goto LAB_001c3100;
                  }
                  local_214 = 0x40;
                  iVar1 = asn1_read_value(local_208,"explicitText",acStack_1c0,&local_214);
                  if (iVar1 != 0) {
                    if (2 < _gnutls_log_level) {
                      uVar4 = 0x6a7;
                      goto LAB_001c3158;
                    }
                    goto LAB_001c3100;
                  }
                  iVar1 = strcmp(acStack_1c0,"utf8String");
                  if ((((iVar1 != 0) && (iVar1 = strcmp(acStack_1c0,"ia5String"), iVar1 != 0)) &&
                      (iVar1 = strcmp(acStack_1c0,"bmpString"), iVar1 != 0)) &&
                     (iVar1 = strcmp(acStack_1c0,"visibleString"), iVar1 != 0)) {
                    if (2 < _gnutls_log_level) {
                      uVar4 = 0x6b0;
                      goto LAB_001c3158;
                    }
                    goto LAB_001c3100;
                  }
                  snprintf(acStack_80,0x80,"explicitText.%s",acStack_1c0);
                  iVar1 = FUN_00180694(local_208,acStack_80,&local_1e0);
                  if (iVar1 < 0) {
                    if (2 < _gnutls_log_level) {
                      uVar4 = 0x6b9;
LAB_001c32b0:
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","decode_user_notice",uVar4);
                    }
LAB_001c32cc:
                    lVar3 = 0;
                    uVar7 = 0;
                  }
                  else {
                    iVar1 = strcmp(acStack_1c0,"bmpString");
                    if (iVar1 == 0) {
                      iVar1 = _gnutls_ucs2_to_utf8(local_1e0,(ulong)local_1d8,&local_1d0,1);
                      FUN_001bf8f0(&local_1e0);
                      if (iVar1 < 0) {
                        if (2 < _gnutls_log_level) {
                          uVar4 = 0x6c1;
                          goto LAB_001c32b0;
                        }
                        goto LAB_001c32cc;
                      }
                      local_1e0 = local_1d0;
                      local_1d8 = local_1c8;
                    }
                    else {
                      *(undefined1 *)(local_1e0 + (ulong)local_1d8) = 0;
                    }
                    iVar1 = 0;
                    lVar3 = local_1e0;
                    uVar7 = local_1d8;
                  }
                }
                else {
                  if (2 < _gnutls_log_level) {
                    uVar4 = 0x698;
LAB_001c3158:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","decode_user_notice",uVar4);
                  }
LAB_001c3100:
                  iVar1 = -0x12e;
                  lVar3 = 0;
                  uVar7 = 0;
                }
                asn1_delete_structure(&local_208);
                (*(code *)gnutls_free)(local_1f0);
                local_1f0 = 0;
                if (iVar1 == 0) {
                  uVar2 = 2;
                  puVar5[1] = lVar3;
                  *(uint *)(puVar5 + 2) = uVar7;
                  goto LAB_001c3014;
                }
                if (_gnutls_log_level < 3) goto LAB_001c2f68;
                uVar4 = 2000;
              }
              goto LAB_001c2e40;
            }
            *(undefined4 *)puVar5 = 0;
          }
          puVar5 = puVar5 + 3;
          *(int *)(__s + 1) = *(int *)(__s + 1) + 1;
        } while (param4 != 8);
        __s = __s + 0x1a;
        uVar6 = param3;
      } while (param3 != 0x40);
      iVar1 = 0;
      *(uint *)(param_2 + 0x680) = uVar6;
      goto LAB_001c2d6c;
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_policies",0x77a);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_ext.c","gnutls_x509_ext_import_policies",0x773);
  }
  iVar1 = FUN_00142d80(iVar1);
LAB_001c2d6c:
  FUN_001bf8f0(&local_200);
  asn1_delete_structure(&local_210);
  return iVar1;
}

