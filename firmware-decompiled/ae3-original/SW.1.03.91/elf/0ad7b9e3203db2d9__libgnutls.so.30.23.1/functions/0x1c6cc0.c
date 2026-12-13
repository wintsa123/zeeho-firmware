// 功能：功能未能确认；可见对 _gnutls_log、strrchr 的调用。
// rea decompile_all
// name: FUN_001c6cc0
// address: 0x1c6cc0
// body: available
// range: 0x1c6cc0-0x1c715b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c6cc0(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  int iVar2;
  long *plVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  size_t sVar9;
  undefined8 uVar10;
  undefined8 local_10;
  char *pcStack_8;
  
  local_10 = 0;
  plVar3 = (long *)(*(code *)gnutls_calloc)(1,0x40);
  if (plVar3 != (long *)0x0) {
    pcVar4 = (char *)(*(code *)gnutls_strdup)(param_1);
    if (pcVar4 == (char *)0x0) {
      if (2 < _gnutls_log_level) {
        uVar10 = 0x45;
LAB_001c6d38:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","krb5.c","name_to_principal",uVar10);
      }
LAB_001c6eb4:
      FUN_001c6c3c(plVar3);
      plVar3 = (long *)0x0;
    }
    else {
      pcVar5 = strrchr(pcVar4,0x40);
      pcVar6 = strchr(pcVar4,0x40);
      if (pcVar5 == (char *)0x0) {
        if (2 < _gnutls_log_level) {
          uVar10 = 0x4d;
          goto LAB_001c6d38;
        }
        goto LAB_001c6eb4;
      }
      lVar7 = (*(code *)gnutls_strdup)(pcVar5 + 1);
      *plVar3 = lVar7;
      if (lVar7 == 0) {
        if (2 < _gnutls_log_level) {
          uVar10 = 0x53;
          goto LAB_001c6d38;
        }
        goto LAB_001c6eb4;
      }
      *pcVar5 = '\0';
      if (pcVar5 == pcVar6) {
        lVar7 = 1;
        pcVar5 = strtok_r(pcVar4,"/",&pcStack_8);
        while (pcVar5 != (char *)0x0) {
          if (lVar7 == 7) {
            if (1 < _gnutls_log_level) {
              _gnutls_log(2,"%s: Cannot parse names with more than %d components\n",
                          "name_to_principal",6);
            }
            goto LAB_001c6eb4;
          }
          lVar8 = (*(code *)gnutls_strdup)();
          plVar3[lVar7] = lVar8;
          lVar7 = lVar7 + 1;
          if (lVar8 == 0) {
            if (_gnutls_log_level < 3) goto LAB_001c6eb4;
            uVar10 = 100;
            goto LAB_001c6d38;
          }
          *(int *)(plVar3 + 7) = (int)plVar3[7] + 1;
          pcVar5 = strtok_r((char *)0x0,"/",&pcStack_8);
        }
        if (((int)plVar3[7] != 2) || (iVar2 = strcmp((char *)plVar3[1],"krbtgt"), iVar2 != 0)) {
          uVar1 = 1;
          goto LAB_001c6f18;
        }
        *(undefined1 *)((long)plVar3 + 0x3c) = 2;
      }
      else {
        lVar7 = (*(code *)gnutls_strdup)(pcVar4);
        plVar3[1] = lVar7;
        if (lVar7 == 0) {
          if (2 < _gnutls_log_level) {
            uVar10 = 0x77;
            goto LAB_001c6d38;
          }
          goto LAB_001c6eb4;
        }
        *(int *)(plVar3 + 7) = (int)plVar3[7] + 1;
        uVar1 = 10;
LAB_001c6f18:
        *(undefined1 *)((long)plVar3 + 0x3c) = uVar1;
      }
    }
    (*(code *)gnutls_free)(pcVar4);
    if (plVar3 != (long *)0x0) {
      iVar2 = asn1_create_element(DAT_00282fa0,"GNUTLS.KRB5PrincipalName",&local_10);
      if (iVar2 == 0) {
        pcVar4 = (char *)*plVar3;
        sVar9 = strlen(pcVar4);
        iVar2 = asn1_write_value(local_10,"realm",pcVar4,sVar9 & 0xffffffff);
        if (iVar2 == 0) {
          iVar2 = asn1_write_value(local_10,"principalName.name-type",(long)plVar3 + 0x3c,1);
          if (iVar2 == 0) {
            lVar7 = 0;
            do {
              if (*(uint *)(plVar3 + 7) <= (uint)lVar7) {
                iVar2 = FUN_00181070(local_10,&DAT_00200366,param_2,0);
                if (-1 < iVar2) {
                  iVar2 = 0;
                  goto LAB_001c6fc4;
                }
                if (_gnutls_log_level < 3) goto LAB_001c6fc4;
                uVar10 = 0xc6;
                goto LAB_001c6fa0;
              }
              iVar2 = asn1_write_value(local_10,"principalName.name-string",&DAT_0020e948,1);
              if (iVar2 != 0) {
                iVar2 = -0x45;
                if (_gnutls_log_level < 3) goto LAB_001c6fc4;
                uVar10 = 0xb4;
                goto LAB_001c6fa0;
              }
              pcVar4 = (char *)plVar3[lVar7 + 1];
              sVar9 = strlen(pcVar4);
              iVar2 = asn1_write_value(local_10,"principalName.name-string.?LAST",pcVar4,
                                       sVar9 & 0xffffffff);
              lVar7 = lVar7 + 1;
            } while (iVar2 == 0);
            iVar2 = -0x45;
            if (_gnutls_log_level < 3) goto LAB_001c6fc4;
            uVar10 = 0xbe;
          }
          else {
            iVar2 = -0x45;
            if (_gnutls_log_level < 3) goto LAB_001c6fc4;
            uVar10 = 0xab;
          }
        }
        else {
          iVar2 = -0x45;
          if (_gnutls_log_level < 3) goto LAB_001c6fc4;
          uVar10 = 0xa3;
        }
      }
      else {
        iVar2 = -0x45;
        if (_gnutls_log_level < 3) goto LAB_001c6fc4;
        uVar10 = 0x9b;
      }
LAB_001c6fa0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","krb5.c","_gnutls_krb5_principal_to_der",uVar10);
      goto LAB_001c6fc4;
    }
  }
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","krb5.c","_gnutls_krb5_principal_to_der",0x92);
  }
  plVar3 = (long *)0x0;
  iVar2 = -0x12e;
LAB_001c6fc4:
  FUN_001c6c3c(plVar3);
  asn1_delete_structure(&local_10);
  return iVar2;
}

