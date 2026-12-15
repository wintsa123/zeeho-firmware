// 功能：功能未能确认；可见对 gnutls_x509_crt_get_subject_alt_name2、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_name_constraints_check_crt
// address: 0x1bd174
// body: available
// range: 0x1bd174-0x1bd76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
gnutls_x509_name_constraints_check_crt(undefined8 *param_1,int param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  int local_11c;
  undefined8 local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 auStack_100 [256];
  
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    if (param_1[1] == 0) {
      return 1;
    }
  }
  else {
    do {
      if (param_2 == *piVar5) goto LAB_001bd73c;
      piVar5 = *(int **)(piVar5 + 6);
    } while (piVar5 != (int *)0x0);
  }
  piVar5 = (int *)param_1[1];
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return 1;
    }
    if (param_2 == *piVar5) break;
    piVar5 = *(int **)(piVar5 + 6);
  }
LAB_001bd73c:
  if (param_2 == 2) {
    bVar1 = false;
    iVar2 = 0;
    while( true ) {
      iVar3 = iVar2 + 1;
      local_118 = 0x100;
      iVar2 = gnutls_x509_crt_get_subject_alt_name2
                        (param_3,iVar2,auStack_100,&local_118,&local_11c,0);
      if (iVar2 == -0x38) break;
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar7 = 0x474;
LAB_001bd248:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c",
                    "gnutls_x509_name_constraints_check_crt",uVar7);
        return 0;
      }
      iVar2 = iVar3;
      if (local_11c == 2) {
        local_108 = (undefined4)local_118;
        local_110 = auStack_100;
        iVar3 = gnutls_x509_name_constraints_check(param_1,2,&local_110);
        if (iVar3 == 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x47f;
          goto LAB_001bd2b4;
        }
        bVar1 = true;
      }
    }
    if (bVar1) {
      return 1;
    }
    local_118 = 0x100;
    iVar2 = gnutls_x509_crt_get_dn_by_oid(param_3,"1.2.840.113549.1.9.1",1,0,auStack_100,&local_118)
    ;
    if (iVar2 == -0x38) {
      local_118 = 0x100;
      iVar2 = gnutls_x509_crt_get_dn_by_oid
                        (param_3,"1.2.840.113549.1.9.1",0,0,auStack_100,&local_118);
      if (iVar2 == -0x38) {
        if (_gnutls_log_level < 3) {
          return 1;
        }
        uVar7 = 0x4a6;
        goto LAB_001bd3cc;
      }
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar7 = 0x495;
      }
      else {
        local_108 = (undefined4)local_118;
        local_110 = auStack_100;
        iVar2 = gnutls_x509_name_constraints_check(param_1,2,&local_110);
        if (iVar2 != 0) {
          return 1;
        }
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar7 = 0x49c;
      }
    }
    else {
      if (_gnutls_log_level < 3) {
        return 0;
      }
      uVar7 = 0x48d;
    }
    goto LAB_001bd2b4;
  }
  if (param_2 == 1) {
    bVar1 = false;
    iVar2 = 0;
    while( true ) {
      iVar3 = iVar2 + 1;
      local_118 = 0x100;
      iVar2 = gnutls_x509_crt_get_subject_alt_name2
                        (param_3,iVar2,auStack_100,&local_118,&local_11c,0);
      if (iVar2 == -0x38) break;
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar7 = 0x4b1;
        goto LAB_001bd248;
      }
      iVar2 = iVar3;
      if (local_11c == 1) {
        local_108 = (undefined4)local_118;
        local_110 = auStack_100;
        iVar3 = gnutls_x509_name_constraints_check(param_1,1,&local_110);
        if (iVar3 == 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x4bc;
          goto LAB_001bd2b4;
        }
        bVar1 = true;
      }
    }
    if (bVar1) {
      return 1;
    }
    iVar2 = FUN_001b0480(param_3,"1.3.6.1.5.5.7.3.1",0);
    if (iVar2 != 0) {
      local_118 = 0x100;
      iVar2 = gnutls_x509_crt_get_dn_by_oid(param_3,"2.5.4.3",1,0,auStack_100,&local_118);
      if (iVar2 != -0x38) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar7 = 0x4ce;
LAB_001bd2b4:
        pcVar6 = "gnutls_x509_name_constraints_check_crt";
LAB_001bd2c0:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c",pcVar6,uVar7);
        return 0;
      }
      local_118 = 0x100;
      iVar2 = gnutls_x509_crt_get_dn_by_oid(param_3,"2.5.4.3",0,0,auStack_100,&local_118);
      if (iVar2 != -0x38) {
        if (iVar2 < 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x4d6;
        }
        else {
          local_108 = (undefined4)local_118;
          local_110 = auStack_100;
          iVar2 = gnutls_x509_name_constraints_check(param_1,1,&local_110);
          if (iVar2 != 0) {
            return 1;
          }
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x4de;
        }
        goto LAB_001bd2b4;
      }
    }
    if (_gnutls_log_level < 3) {
      return 1;
    }
    uVar7 = 0x4e8;
  }
  else {
    if (param_2 != 4) {
      if (param_2 == 3) {
        iVar2 = 0;
        do {
          local_110 = (undefined1 *)0x100;
          iVar3 = gnutls_x509_crt_get_subject_alt_name2
                            (param_3,iVar2,auStack_100,&local_110,&local_118,0);
          if (iVar3 == -0x38) {
            return 1;
          }
          if (iVar3 < 0) {
            if (_gnutls_log_level < 3) {
              return 0;
            }
            uVar7 = 0x43c;
            pcVar6 = "check_unsupported_constraint2";
            goto LAB_001bd2c0;
          }
          iVar2 = iVar2 + 1;
        } while ((int)local_118 != 3);
      }
      uVar4 = FUN_001bccf4(param_1);
      return uVar4;
    }
    bVar1 = false;
    iVar2 = 0;
    while( true ) {
      iVar3 = iVar2 + 1;
      local_118 = 0x100;
      iVar2 = gnutls_x509_crt_get_subject_alt_name2
                        (param_3,iVar2,auStack_100,&local_118,&local_11c,0);
      if (iVar2 == -0x38) break;
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar7 = 0x4f3;
        goto LAB_001bd248;
      }
      iVar2 = iVar3;
      if (local_11c == 4) {
        local_108 = (undefined4)local_118;
        local_110 = auStack_100;
        iVar3 = gnutls_x509_name_constraints_check(param_1,4,&local_110);
        if (iVar3 == 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x4fd;
          goto LAB_001bd2b4;
        }
        bVar1 = true;
      }
    }
    if (bVar1) {
      return 1;
    }
    if (_gnutls_log_level < 3) {
      return 1;
    }
    uVar7 = 0x508;
  }
LAB_001bd3cc:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c","gnutls_x509_name_constraints_check_crt",
              uVar7);
  return 1;
}

