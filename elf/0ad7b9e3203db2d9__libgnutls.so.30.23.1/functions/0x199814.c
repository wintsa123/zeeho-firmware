// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00199814
// address: 0x199814
// body: available
// range: 0x199814-0x199e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00199814(long param_1,long *param_2,undefined4 *param_3)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  long local_88;
  undefined1 auStack_80 [128];
  
  local_88 = 0;
  if (*(int *)(param_1 + 0x10) == 10) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 1;
      return 0;
    }
  }
  else if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  iVar2 = asn1_create_element(DAT_00282fa8,"PKIX1.pkcs-12-SafeContents",&local_88);
  if (iVar2 == 0) {
    uVar10 = 0;
    lVar8 = param_1;
    while( true ) {
      if (*(uint *)(param_1 + 0x600) <= uVar10) {
        *param_2 = local_88;
        return 0;
      }
      switch(*(undefined4 *)(lVar8 + 0x10)) {
      case 1:
        pcVar9 = "1.2.840.113549.1.12.10.1.2";
        break;
      case 2:
        pcVar9 = "1.2.840.113549.1.12.10.1.1";
        break;
      case 3:
        pcVar9 = "1.2.840.113549.1.12.10.1.3";
        break;
      case 4:
        pcVar9 = "1.2.840.113549.1.12.10.1.4";
        break;
      case 5:
        pcVar9 = "1.2.840.113549.1.12.10.1.5";
        break;
      default:
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_encode_safe_contents",0x54e);
        }
        goto LAB_00199a14;
      }
      iVar2 = asn1_write_value(local_88,&DAT_00200366,&DAT_0020e948,1);
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_encode_safe_contents",0x554);
        }
        goto LAB_00199928;
      }
      iVar2 = asn1_write_value(local_88,"?LAST.bagId",pcVar9,1);
      lVar1 = local_88;
      if (iVar2 != 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_encode_safe_contents",0x55d);
        }
        goto LAB_00199928;
      }
      if (*(long *)(lVar8 + 0x28) != 0) break;
      if (*(long *)(lVar8 + 0x18) == 0) {
        iVar2 = asn1_write_value(local_88,"?LAST.bagAttributes",0,0);
        if (iVar2 != 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","write_attributes",0x4d8);
          }
          goto LAB_00199b04;
        }
      }
      else {
LAB_00199e04:
        iVar2 = asn1_write_value(local_88,"?LAST.bagAttributes",&DAT_0020e948,1);
        if (iVar2 == 0) {
          FUN_0015cd88(auStack_80,0x80,"?LAST.bagAttributes");
          FUN_0015cd04(auStack_80,0x80,".?LAST");
          iVar2 = FUN_001821b4("1.2.840.113549.1.9.21",lVar1,auStack_80,
                               *(undefined8 *)(lVar8 + 0x18),*(undefined4 *)(lVar8 + 0x20),1);
          if (iVar2 < 0) {
            if (2 < _gnutls_log_level) {
              uVar7 = 0x4f7;
              goto LAB_00199bbc;
            }
            goto LAB_00199b10;
          }
          if (*(long *)(lVar8 + 0x28) != 0) goto LAB_00199bec;
        }
        else {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","write_attributes",0x4e5);
          }
LAB_00199b04:
          iVar2 = FUN_00142d80(iVar2);
          if (iVar2 < 0) goto LAB_00199b10;
        }
      }
LAB_00199d54:
      if (*(int *)(lVar8 + 0x10) - 3U < 3) {
        iVar2 = FUN_0019b6ac(*(int *)(lVar8 + 0x10),lVar8,auStack_80);
        if (iVar2 < 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x57e;
            goto LAB_00199b28;
          }
          goto LAB_00199930;
        }
        iVar2 = FUN_00181680(local_88,"?LAST.bagValue",auStack_80);
        FUN_00197eac(auStack_80);
      }
      else {
        iVar2 = FUN_00181680(local_88,"?LAST.bagValue",lVar8);
      }
      if (iVar2 < 0) {
        if (2 < _gnutls_log_level) {
          uVar7 = 0x591;
          goto LAB_00199b28;
        }
        goto LAB_00199930;
      }
LAB_00199a14:
      uVar10 = uVar10 + 1;
      lVar8 = lVar8 + 0x30;
    }
    if (*(long *)(lVar8 + 0x18) != 0) goto LAB_00199e04;
LAB_00199bec:
    iVar2 = asn1_write_value(lVar1,"?LAST.bagAttributes",&DAT_0020e948,1);
    if (iVar2 != 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","write_attributes",0x505);
      }
      goto LAB_00199b04;
    }
    sVar3 = strlen(*(char **)(lVar8 + 0x28));
    iVar2 = (int)sVar3 * 2;
    puVar4 = (undefined1 *)(*(code *)gnutls_malloc)((long)iVar2);
    if (puVar4 == (undefined1 *)0x0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","write_attributes",0x50f);
      }
      iVar2 = -0x19;
    }
    else {
      puVar6 = *(undefined1 **)(lVar8 + 0x28);
      for (puVar5 = puVar4; (int)puVar5 - (int)puVar4 < iVar2; puVar5 = puVar5 + 2) {
        *puVar5 = 0;
        puVar5[1] = *puVar6;
        puVar6 = puVar6 + 1;
      }
      FUN_0015cd88(auStack_80,0x80,"?LAST.bagAttributes");
      FUN_0015cd04(auStack_80,0x80,".?LAST");
      iVar2 = FUN_001821b4("1.2.840.113549.1.9.20",lVar1,auStack_80,puVar4,iVar2,1);
      (*(code *)gnutls_free)(puVar4);
      if (-1 < iVar2) goto LAB_00199d54;
      if (2 < _gnutls_log_level) {
        uVar7 = 0x524;
LAB_00199bbc:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","write_attributes",uVar7);
      }
    }
LAB_00199b10:
    if (2 < _gnutls_log_level) {
      uVar7 = 0x567;
LAB_00199b28:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_encode_safe_contents",uVar7);
    }
  }
  else {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","_pkcs12_encode_safe_contents",0x545);
    }
LAB_00199928:
    iVar2 = FUN_00142d80(iVar2);
  }
LAB_00199930:
  if (local_88 == 0) {
    return iVar2;
  }
  asn1_delete_structure(&local_88);
  return iVar2;
}

