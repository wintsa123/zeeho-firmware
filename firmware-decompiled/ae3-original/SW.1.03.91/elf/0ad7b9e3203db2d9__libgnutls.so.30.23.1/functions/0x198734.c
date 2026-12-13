// 功能：功能未能确认；可见对 asn1_create_element、asn1_der_decoding 的调用。
// rea decompile_all
// name: FUN_00198734
// address: 0x198734
// body: available
// range: 0x198734-0x198d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00198734(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint param3;
  uint param4;
  undefined4 local_184;
  int local_180;
  int local_17c;
  long local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  char acStack_140 [128];
  char acStack_c0 [192];
  
  local_180 = 0;
  local_178 = 0;
  uVar1 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-SafeContents",&local_178);
  if (uVar1 == 0) {
    uVar1 = asn1_der_decoding(&local_178,*param_1,*(undefined4 *)(param_1 + 1),0);
    if (uVar1 == 0) {
      uVar1 = asn1_number_of_elements(local_178,&DAT_00200366,&local_180);
      if (uVar1 == 0) {
        param3 = 0;
        iVar3 = local_180;
        if (0x20 < local_180) {
          iVar3 = 0x20;
        }
        *(int *)(param_2 + 0xc0) = iVar3;
        puVar6 = param_2;
        while (param3 < *(uint *)(param_2 + 0xc0)) {
          param3 = param3 + 1;
          snprintf(acStack_c0,0xc0,"?%u.bagId",param3);
          local_184 = 0x80;
          uVar1 = asn1_read_value(local_178,acStack_c0,acStack_140,&local_184);
          if (uVar1 != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_decode_safe_contents",0x1a2);
            }
            goto LAB_001987cc;
          }
          iVar3 = strcmp(acStack_140,"1.2.840.113549.1.12.10.1.1");
          if (iVar3 == 0) {
            iVar3 = 2;
          }
          else {
            iVar3 = strcmp(acStack_140,"1.2.840.113549.1.12.10.1.2");
            if (iVar3 == 0) {
              iVar3 = 1;
            }
            else {
              iVar3 = strcmp(acStack_140,"1.2.840.113549.1.12.10.1.3");
              if (iVar3 == 0) {
                iVar3 = 3;
              }
              else {
                iVar3 = strcmp(acStack_140,"1.2.840.113549.1.12.10.1.4");
                if (iVar3 == 0) {
                  iVar3 = 4;
                }
                else {
                  iVar2 = strcmp(acStack_140,"1.2.840.113549.1.12.10.1.5");
                  iVar3 = 0x14;
                  if (iVar2 == 0) {
                    iVar3 = 5;
                  }
                }
              }
            }
          }
          snprintf(acStack_c0,0xc0,"?%u.bagValue",param3);
          iVar2 = FUN_00180694(local_178,acStack_c0,puVar6);
          if (iVar2 < 0) {
            if (2 < _gnutls_log_level) {
              uVar5 = 0x1b9;
LAB_00198a20:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_decode_safe_contents",uVar5);
            }
            goto LAB_001987d4;
          }
          if (iVar3 - 3U < 3) {
            local_150 = *puVar6;
            uStack_148 = puVar6[1];
            *puVar6 = 0;
            *(undefined4 *)(puVar6 + 1) = 0;
            iVar2 = FUN_0019b308(iVar3,&local_150,puVar6);
            FUN_00197eac(&local_150);
            if (iVar2 < 0) {
              if (2 < _gnutls_log_level) {
                uVar5 = 0x1c9;
                goto LAB_00198a20;
              }
              goto LAB_001987d4;
            }
          }
          snprintf(acStack_c0,0xc0,"?%u.bagAttributes",param3);
          uVar1 = asn1_number_of_elements(local_178,acStack_c0,&local_17c);
          param4 = uVar1 & 0xfffffffd;
          if ((uVar1 & 0xfffffffd) != 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_decode_safe_contents",0x1d5);
            }
            goto LAB_001987cc;
          }
          if (local_17c < 0) {
            local_17c = 1;
          }
          if (uVar1 != 2) {
LAB_00198b74:
            if ((int)param4 < local_17c) {
              param4 = param4 + 1;
              snprintf(acStack_c0,0xc0,"?%u.bagAttributes.?%u",param3,param4);
              iVar2 = FUN_0018fc54(local_178,acStack_c0,acStack_140,0x80,&local_170,1,0);
              if (-1 < iVar2) {
                iVar2 = strcmp(acStack_140,"1.2.840.113549.1.9.21");
                if (iVar2 == 0) {
                  iVar2 = FUN_001804c8(7,local_170,local_168,&local_160,1);
                  FUN_00197eac(&local_170);
                  if (-1 < iVar2) {
                    FUN_00197eac(puVar6 + 3);
                    puVar6[3] = local_160;
                    *(undefined4 *)(puVar6 + 4) = local_158;
                    goto LAB_00198b74;
                  }
                  if (2 < _gnutls_log_level) {
                    uVar5 = 0x1f7;
LAB_00198c5c:
                    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_decode_safe_contents",
                                uVar5);
                  }
LAB_00198c78:
                  if (_gnutls_log_level < 2) goto LAB_00198b74;
                  pcVar4 = "Error decoding PKCS12 Bag Attribute OID \'%s\'\n";
                }
                else {
                  iVar2 = strcmp(acStack_140,"1.2.840.113549.1.9.20");
                  if ((iVar2 == 0) && (puVar6[5] == 0)) {
                    iVar2 = FUN_001804c8(0x21,local_170,local_168,&local_160,1);
                    FUN_00197eac(&local_170);
                    if (iVar2 < 0) {
                      if (2 < _gnutls_log_level) {
                        uVar5 = 0x20a;
                        goto LAB_00198c5c;
                      }
                      goto LAB_00198c78;
                    }
                    (*(code *)gnutls_free)(puVar6[5]);
                    puVar6[5] = local_160;
                    goto LAB_00198b74;
                  }
                  FUN_00197eac(&local_170);
                  if (_gnutls_log_level < 2) goto LAB_00198b74;
                  pcVar4 = "Unknown PKCS12 Bag Attribute OID \'%s\'\n";
                }
                _gnutls_log(2,pcVar4,acStack_140);
                goto LAB_00198b74;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_decode_safe_contents",0x1ea)
                ;
              }
              goto LAB_00198b74;
            }
          }
          *(int *)(puVar6 + 2) = iVar3;
          puVar6 = puVar6 + 6;
        }
        iVar2 = 0;
        goto LAB_001987d4;
      }
      if (2 < _gnutls_log_level) {
        uVar5 = 0x194;
        goto LAB_0019883c;
      }
    }
    else if (2 < _gnutls_log_level) {
      uVar5 = 0x18b;
LAB_0019883c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_decode_safe_contents",uVar5);
    }
  }
  else if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_decode_safe_contents",0x183);
  }
LAB_001987cc:
  iVar2 = FUN_00142d80(uVar1);
LAB_001987d4:
  if (local_178 != 0) {
    asn1_delete_structure(&local_178);
  }
  return iVar2;
}

