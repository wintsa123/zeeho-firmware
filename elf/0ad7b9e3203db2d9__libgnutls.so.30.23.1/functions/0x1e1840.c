// 功能：功能未能确认；可见对 _gnutls_log、fopen64 的调用。
// rea decompile_all
// name: FUN_001e1840
// address: 0x1e1840
// body: available
// range: 0x1e1840-0x1e1e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e1840(undefined8 param_1,char *param_2,long *param_3)

{
  long *plVar1;
  char *__s;
  int iVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  size_t sVar6;
  __ssize_t _Var7;
  char *pcVar8;
  long lVar9;
  uint uVar10;
  undefined8 uVar11;
  FILE *__stream;
  char *local_18;
  size_t sStack_10;
  long local_8;
  
  local_18 = (char *)0x0;
  sStack_10 = 0;
  plVar4 = (long *)(*(code *)gnutls_calloc)(1,0x48);
  *param_3 = (long)plVar4;
  if (plVar4 == (long *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x19;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_gnutls_srp_pwd_read_entry",0x101);
    return -0x19;
  }
  puVar5 = (undefined8 *)FUN_0014d620(param_1,3);
  if (puVar5 == (undefined8 *)0x0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_gnutls_srp_pwd_read_entry",0x109);
    }
    iVar2 = -0x20;
LAB_001e1a5c:
    __stream = (FILE *)0x0;
LAB_001e1a60:
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_gnutls_srp_pwd_read_entry",0x16f);
    }
  }
  else {
    if ((code *)puVar5[2] == (code *)0x0) {
      if ((char *)*puVar5 == (char *)0x0) {
        if (2 < _gnutls_log_level) {
          uVar11 = 0x130;
          goto LAB_001e1a34;
        }
      }
      else {
        __stream = fopen64((char *)*puVar5,"r");
        if (__stream != (FILE *)0x0) {
          sVar6 = strlen(param_2);
          do {
            _Var7 = getline(&local_18,&sStack_10,__stream);
            __s = local_18;
            if (_Var7 < 1) {
              iVar2 = FUN_001e12a0(puVar5[1],plVar4,1);
              if (iVar2 != 0) goto LAB_001e1b48;
              iVar2 = FUN_001e1554(plVar4,puVar5,param_2);
              iVar3 = 0;
              if (-1 < iVar2) goto LAB_001e1aa8;
              if (_gnutls_log_level < 3) goto LAB_001e1a60;
              uVar11 = 0x164;
              goto LAB_001e19b8;
            }
            for (uVar10 = 0;
                ((uVar10 < sStack_10 && (local_18[uVar10] != '\0')) && (local_18[uVar10] != ':'));
                uVar10 = uVar10 + 1) {
            }
            if (uVar10 < (uint)sVar6) {
              uVar10 = (uint)sVar6;
            }
            iVar2 = strncmp(param_2,local_18,(ulong)uVar10);
          } while (iVar2 != 0);
          pcVar8 = strrchr(__s,0x3a);
          if (pcVar8 == (char *)0x0) {
            if (2 < _gnutls_log_level) {
              uVar11 = 0x3c;
LAB_001e1be8:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","parse_tpasswd_values",uVar11);
            }
          }
          else {
            *pcVar8 = '\0';
            iVar2 = atoi(pcVar8 + 1);
            if (iVar2 == 0) {
              if (2 < _gnutls_log_level) {
                uVar11 = 0x45;
                goto LAB_001e1be8;
              }
            }
            else {
              pcVar8 = strrchr(__s,0x3a);
              if (pcVar8 == (char *)0x0) {
                if (2 < _gnutls_log_level) {
                  uVar11 = 0x4c;
                  goto LAB_001e1be8;
                }
              }
              else {
                plVar1 = plVar4 + 1;
                *pcVar8 = '\0';
                sVar6 = strlen(pcVar8 + 1);
                iVar3 = FUN_001e27dc(pcVar8 + 1,(long)(int)sVar6,plVar1);
                *(int *)(plVar4 + 2) = iVar3;
                if (iVar3 == 0) {
                  if (2 < _gnutls_log_level) {
                    uVar11 = 0x59;
                    goto LAB_001e1be8;
                  }
                }
                else {
                  pcVar8 = strrchr(__s,0x3a);
                  if (pcVar8 != (char *)0x0) {
                    *pcVar8 = '\0';
                    sVar6 = strlen(pcVar8 + 1);
                    iVar3 = FUN_001e27dc(pcVar8 + 1,(long)(int)sVar6,&local_8);
                    if (0 < iVar3) {
                      *(int *)(plVar4 + 4) = iVar3;
                      plVar4[3] = local_8;
                      pcVar8[1] = '\0';
                      lVar9 = (*(code *)gnutls_strdup)(__s);
                      *plVar4 = lVar9;
                      if (lVar9 == 0) {
                        FUN_001e1210(plVar1);
                        FUN_001e1254(plVar4 + 3);
                        if (2 < _gnutls_log_level) {
                          uVar11 = 0x7a;
                          goto LAB_001e1be8;
                        }
                      }
                      else if (-1 < iVar2) {
                        iVar2 = FUN_001e12a0(puVar5[1],plVar4,iVar2);
                        iVar3 = 0;
                        if (iVar2 == 0) goto LAB_001e1aa8;
                        iVar2 = -0x1f;
                        if (2 < _gnutls_log_level) {
                          uVar11 = 0x152;
                          goto LAB_001e19b8;
                        }
                        goto LAB_001e1a60;
                      }
                      goto LAB_001e1ccc;
                    }
                    if (2 < _gnutls_log_level) {
                      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","parse_tpasswd_values",0x6a
                                 );
                    }
                  }
                  FUN_001e1210(plVar1);
                }
              }
            }
          }
LAB_001e1ccc:
          iVar2 = -0x1f;
          if (2 < _gnutls_log_level) {
            uVar11 = 0x157;
            goto LAB_001e19b8;
          }
          goto LAB_001e1a60;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_gnutls_srp_pwd_read_entry",0x139);
LAB_001e1b48:
          iVar2 = -0x1f;
          goto LAB_001e1a60;
        }
      }
    }
    else {
      iVar2 = (*(code *)puVar5[2])(param_1,param_2,plVar4 + 1,plVar4 + 3,plVar4 + 5,plVar4 + 7);
      if (iVar2 == 1) {
        if (((int)plVar4[6] == 0) || ((int)plVar4[8] == 0)) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_gnutls_srp_pwd_read_entry",0x11e);
          }
          goto LAB_001e1a1c;
        }
        iVar2 = FUN_001e1554(plVar4,puVar5,param_2);
        if (-1 < iVar2) {
          return 0;
        }
        __stream = (FILE *)0x0;
        if (2 < _gnutls_log_level) {
          uVar11 = 0x119;
LAB_001e19b8:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_gnutls_srp_pwd_read_entry",uVar11);
        }
        goto LAB_001e1a60;
      }
      if (-1 < iVar2) {
        return 0;
      }
LAB_001e1a1c:
      if (2 < _gnutls_log_level) {
        uVar11 = 0x124;
LAB_001e1a34:
        iVar2 = -0x1f;
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","_gnutls_srp_pwd_read_entry",uVar11);
        goto LAB_001e1a5c;
      }
    }
    iVar2 = -0x1f;
    __stream = (FILE *)0x0;
  }
  FUN_001e1754(plVar4);
  iVar3 = iVar2;
LAB_001e1aa8:
  gnutls_memset(local_18,0,sStack_10);
  free(local_18);
  if (__stream != (FILE *)0x0) {
    fclose(__stream);
  }
  return iVar3;
}

