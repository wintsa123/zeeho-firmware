// 功能：功能未能确认；可见对 _gnutls_log、asn1_create_element 的调用。
// rea decompile_all
// name: gnutls_pkcs8_info
// address: 0x1aba54
// body: available
// range: 0x1aba54-0x1ac07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1abfdc to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint gnutls_pkcs8_info(long *param_1,int param_2,undefined4 *param_3,undefined4 *param_4,
                      void *param_5,uint *param_6,undefined4 *param_7,undefined8 *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_308;
  int local_304;
  int iStack_300;
  uint local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined8 local_2f0;
  long local_2e8;
  undefined4 local_2e0;
  undefined1 auStack_2d8 [72];
  char local_290 [128];
  char local_210 [256];
  undefined1 auStack_110 [256];
  uint local_10;
  undefined4 local_c;
  
  memset(auStack_110,0,0x110);
  if (param_8 != (undefined8 *)0x0) {
    *param_8 = 0;
  }
  local_2e0 = (undefined4)param_1[1];
  local_2e8 = *param_1;
  if (param_2 == 1) {
    iVar2 = FUN_0014b800("PRIVATE KEY",local_2e8,local_2e0,&local_2e8);
    if ((iVar2 < 0) &&
       (iVar2 = FUN_0014b800("ENCRYPTED PRIVATE KEY",*param_1,(int)param_1[1],&local_2e8), iVar2 < 0
       )) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","gnutls_pkcs8_info",0x22c);
      return iVar2;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_2f0 = 0;
  memset(auStack_2d8,0,200);
  local_210[0] = '\0';
  local_210[1] = '\0';
  local_210[2] = '\0';
  local_210[3] = '\0';
  local_210[4] = '\0';
  local_210[5] = '\0';
  local_210[6] = '\0';
  local_210[7] = '\0';
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-8-PrivateKeyInfo",local_210);
  if (iVar2 == 0) {
    local_2f8 = local_2e0;
    iVar3 = asn1_der_decoding2(local_210,local_2e8,&local_2f8,6,0);
    iVar2 = 0;
    if (iVar3 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","check_for_decrypted",0x32e);
      }
      iVar2 = FUN_00142d80(iVar3);
    }
    asn1_delete_structure2(local_210,1);
  }
  else {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","check_for_decrypted",0x328);
    }
    iVar2 = FUN_00142d80(iVar2);
  }
  if (iVar2 == 0) {
LAB_001abb74:
    uVar4 = 0xffffffce;
LAB_001abd0c:
    if (_gnutls_log_level < 3) goto LAB_001abd48;
    uVar5 = 0x238;
  }
  else {
    iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-8-EncryptedPrivateKeyInfo",&local_2f0);
    if (iVar2 == 0) {
      local_2f4 = local_2e0;
      iVar2 = asn1_der_decoding2(&local_2f0,local_2e8,&local_2f4,6,0);
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          uVar5 = 0x35a;
          goto LAB_001abcc0;
        }
        goto LAB_001abce4;
      }
      local_308 = 0x100;
      uVar4 = asn1_read_value(local_2f0,"encryptionAlgorithm.algorithm",local_210,&local_308);
      if (uVar4 == 0) {
        if (param_8 != (undefined8 *)0x0) {
          uVar5 = (*(code *)gnutls_strdup)(local_210);
          *param_8 = uVar5;
        }
        uVar4 = FUN_001a2768(local_210);
        if ((int)uVar4 < 0) {
          lVar6 = 0;
          if (2 < _gnutls_log_level) {
            uVar5 = 0x36f;
            goto LAB_001abe04;
          }
          goto LAB_001abcf4;
        }
        local_2fc = uVar4;
        iVar2 = asn1_der_decoding_startEnd
                          (local_2f0,local_2e8,local_2e0,"encryptionAlgorithm.parameters",&local_304
                           ,&iStack_300);
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            uVar5 = 0x37d;
            goto LAB_001abcc0;
          }
          goto LAB_001abce4;
        }
        uVar4 = FUN_001a2888(&local_2fc,0,local_2e8 + local_304,(iStack_300 - local_304) + 1,
                             auStack_110,auStack_2d8);
        if (-1 < (int)uVar4) {
          lVar6 = FUN_001a2804(local_2fc);
          if (lVar6 == 0) {
            uVar4 = 0xfffffffa;
            if (2 < _gnutls_log_level) {
              uVar5 = 0x394;
              goto LAB_001abe04;
            }
          }
          else {
            uVar4 = 0;
          }
          goto LAB_001abcf4;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","pkcs8_key_info",0x389);
        }
        if ((param_8 != (undefined8 *)0x0) && (local_290[0] != '\0')) {
          snprintf(local_210,0x100,"%s/%s",(char *)*param_8,local_290);
          (*(code *)gnutls_free)(*param_8);
          uVar5 = (*(code *)gnutls_strdup)(local_210);
          *param_8 = uVar5;
        }
        goto LAB_001abcf0;
      }
      lVar6 = 0;
      if (2 < _gnutls_log_level) {
        uVar5 = 0x366;
LAB_001abe04:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","pkcs8_key_info",uVar5);
      }
    }
    else {
      if (2 < _gnutls_log_level) {
        uVar5 = 0x351;
LAB_001abcc0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","pkcs8_key_info",uVar5);
      }
LAB_001abce4:
      uVar4 = FUN_00142d80(iVar2);
LAB_001abcf0:
      lVar6 = 0;
    }
LAB_001abcf4:
    asn1_delete_structure2(&local_2f0,1);
    if (uVar4 == 0xffffffe8) goto LAB_001abb74;
    if ((int)uVar4 < 0) goto LAB_001abd0c;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("p != NULL","privkey_pkcs8.c",0x23c,"gnutls_pkcs8_info");
    }
    if (bVar1) {
      FUN_001a9b8c(&local_2e8);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(lVar6 + 0x10);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(lVar6 + 0x14);
    }
    if (param_7 != (undefined4 *)0x0) {
      *param_7 = local_c;
    }
    if (param_5 == (void *)0x0) {
      if (param_6 == (uint *)0x0) {
        return 0;
      }
LAB_001ac040:
      *param_6 = local_10;
      return 0;
    }
    if (local_10 <= *param_6) {
      memcpy(param_5,auStack_110,(long)(int)local_10);
      goto LAB_001ac040;
    }
    *param_6 = local_10;
    uVar4 = 0xffffffcd;
    if (_gnutls_log_level < 3) goto LAB_001abd48;
    uVar5 = 0x24f;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","gnutls_pkcs8_info",uVar5);
LAB_001abd48:
  if (param_8 != (undefined8 *)0x0 && uVar4 != 0xfffffffa) {
    (*(code *)gnutls_free)(*param_8);
    *param_8 = 0;
  }
  if (bVar1) {
    FUN_001a9b8c(&local_2e8);
  }
  return uVar4;
}

