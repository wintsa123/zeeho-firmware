// 功能：功能未能确认；可见对 _gnutls_log、fopen64 的调用。
// rea decompile_all
// name: FUN_0016c7d8
// address: 0x16c7d8
// body: available
// range: 0x16c7d8-0x16cf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016c7d8(char *param_1,char *param_2,char *param_3,undefined8 *param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  FILE *__stream;
  __ssize_t _Var6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  char *pcVar10;
  size_t sVar11;
  undefined8 uVar12;
  char *local_f8;
  size_t sStack_f0;
  char *local_e8;
  char *local_e0;
  void *local_d8;
  uint local_d0;
  undefined1 auStack_c8 [64];
  undefined1 auStack_88 [136];
  
  local_f8 = (char *)0x0;
  sStack_f0 = 0;
  lVar5 = (*DAT_00282fd0)(0);
  local_d8 = (void *)0x0;
  local_d0 = 0;
  iVar3 = FUN_0016c584(param_4,&local_d8);
  if (iVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-tofu.c","verify_pubkey",0x153);
    return iVar3;
  }
  __stream = fopen64(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    iVar3 = -0x40;
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-tofu.c","verify_pubkey",0x15c);
    }
    goto LAB_0016c8f0;
  }
  bVar2 = false;
LAB_0016c938:
  _Var6 = getline(&local_f8,&sStack_f0,__stream);
  if ((int)_Var6 < 1) {
    if ((int)_Var6 != 0) goto code_r0x0016cf08;
    goto LAB_0016c938;
  }
  local_e8 = (char *)0x0;
  pcVar7 = strtok_r(local_f8,"|",&local_e8);
  if (pcVar7 == (char *)0x0) {
    if (_gnutls_log_level < 3) goto LAB_0016c938;
    uVar12 = 0x10a;
  }
  else {
    iVar3 = strncmp(pcVar7,"c0",2);
    if (iVar3 == 0) {
      local_e0 = (char *)0x0;
      pcVar7 = strtok_r(pcVar7 + 3,"|",&local_e0);
      if (pcVar7 == (char *)0x0) {
        if (_gnutls_log_level < 3) goto LAB_0016c938;
        uVar12 = 0xb7;
      }
      else if (((*pcVar7 == '*') || (param_2 == (char *)0x0)) ||
              (iVar3 = strcmp(pcVar7,param_2), iVar3 == 0)) {
        pcVar7 = strtok_r((char *)0x0,"|",&local_e0);
        if (pcVar7 == (char *)0x0) {
          if (_gnutls_log_level < 3) goto LAB_0016c938;
          uVar12 = 0xbf;
        }
        else if (((*pcVar7 == '*') || (param_3 == (char *)0x0)) ||
                (iVar3 = strcmp(pcVar7,param_3), iVar3 == 0)) {
          pcVar7 = strtok_r((char *)0x0,"|",&local_e0);
          if (pcVar7 == (char *)0x0) {
            if (_gnutls_log_level < 3) goto LAB_0016c938;
            uVar12 = 199;
          }
          else {
            lVar8 = atol(pcVar7);
            if (lVar8 < 1 || lVar5 <= lVar8) {
              pcVar7 = strtok_r((char *)0x0,"|",&local_e0);
              if (pcVar7 == (char *)0x0) {
                if (_gnutls_log_level < 3) goto LAB_0016c938;
                uVar12 = 0xd0;
              }
              else {
                atol(pcVar7);
                plVar9 = (long *)_gnutls_mac_to_entry();
                if ((plVar9 == (long *)0x0) || (*plVar9 == 0)) {
                  if (_gnutls_log_level < 3) goto LAB_0016c938;
                  uVar12 = 0xd4;
                }
                else {
                  pcVar7 = strtok_r((char *)0x0,"|",&local_e0);
                  if (pcVar7 != (char *)0x0) {
                    pcVar10 = strpbrk(pcVar7,"\n \r\t|");
                    if (pcVar10 != (char *)0x0) {
                      *pcVar10 = '\0';
                    }
                    iVar3 = FUN_00147df0((int)plVar9[3],*param_4,*(undefined4 *)(param_4 + 1),
                                         auStack_c8);
                    if (iVar3 < 0) {
                      if (2 < _gnutls_log_level) {
                        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-tofu.c","parse_commitment_line",
                                    0xe4);
                      }
                      if (iVar3 == -0x3c) {
                        bVar2 = true;
                      }
                      goto LAB_0016c938;
                    }
                    uVar1 = *(uint *)((long)plVar9 + 0x1c);
                    lVar8 = _gnutls_bin2hex(auStack_c8,(ulong)uVar1,auStack_88,0x81,0);
                    if (lVar8 == 0) {
                      if (2 < _gnutls_log_level) {
                        uVar12 = 0xeb;
                        goto LAB_0016c9e4;
                      }
                      goto LAB_0016c938;
                    }
                    sVar11 = strlen(pcVar7);
                    if (sVar11 != (ulong)uVar1 * 2) {
                      if (2 < _gnutls_log_level) {
                        uVar12 = 0xf0;
LAB_0016cc8c:
                        pcVar7 = "parse_commitment_line";
                        goto LAB_0016cc98;
                      }
                      goto LAB_0016ccb0;
                    }
                    iVar4 = memcmp(pcVar7,auStack_88,sVar11);
                    iVar3 = 0;
                    if (iVar4 == 0) goto LAB_0016c8f0;
                    if (2 < _gnutls_log_level) {
                      uVar12 = 0xf4;
                      goto LAB_0016cc8c;
                    }
                    goto LAB_0016ccb0;
                  }
                  if (_gnutls_log_level < 3) goto LAB_0016c938;
                  uVar12 = 0xd9;
                }
              }
            }
            else {
              if (_gnutls_log_level < 3) goto LAB_0016c938;
              uVar12 = 0xcb;
            }
          }
        }
        else {
          if (_gnutls_log_level < 3) goto LAB_0016c938;
          uVar12 = 0xc2;
        }
      }
      else {
        if (_gnutls_log_level < 3) goto LAB_0016c938;
        uVar12 = 0xba;
      }
LAB_0016c9e4:
      pcVar7 = "parse_commitment_line";
      goto LAB_0016c9f0;
    }
    iVar3 = strncmp(pcVar7,"g0",2);
    if (iVar3 != 0) {
      if (2 < _gnutls_log_level) {
        uVar12 = 0x112;
        goto LAB_0016c98c;
      }
      goto LAB_0016c938;
    }
    pcVar7 = strtok_r((char *)0x0,"|",&local_e8);
    if (pcVar7 == (char *)0x0) {
      if (_gnutls_log_level < 3) goto LAB_0016c938;
      uVar12 = 0x117;
    }
    else if (((*pcVar7 == '*') || (param_2 == (char *)0x0)) ||
            (iVar3 = strcmp(pcVar7,param_2), iVar3 == 0)) {
      pcVar7 = strtok_r((char *)0x0,"|",&local_e8);
      if (pcVar7 == (char *)0x0) {
        if (_gnutls_log_level < 3) goto LAB_0016c938;
        uVar12 = 0x11f;
      }
      else if (((*pcVar7 == '*') || (param_3 == (char *)0x0)) ||
              (iVar3 = strcmp(pcVar7,param_3), iVar3 == 0)) {
        pcVar7 = strtok_r((char *)0x0,"|",&local_e8);
        if (pcVar7 == (char *)0x0) {
          if (_gnutls_log_level < 3) goto LAB_0016c938;
          uVar12 = 0x127;
        }
        else {
          lVar8 = atol(pcVar7);
          if (lVar8 < 1 || lVar5 <= lVar8) {
            pcVar7 = strtok_r((char *)0x0,"|",&local_e8);
            if (pcVar7 != (char *)0x0) {
              pcVar10 = strpbrk(pcVar7,"\n \r\t|");
              if (pcVar10 != (char *)0x0) {
                *pcVar10 = '\0';
              }
              sVar11 = strlen(pcVar7);
              if (sVar11 == local_d0) {
                iVar4 = memcmp(pcVar7,local_d8,sVar11);
                iVar3 = 0;
                if (iVar4 == 0) goto LAB_0016c8f0;
                if (2 < _gnutls_log_level) {
                  uVar12 = 0x13d;
                  goto LAB_0016cec0;
                }
              }
              else if (2 < _gnutls_log_level) {
                uVar12 = 0x139;
LAB_0016cec0:
                pcVar7 = "parse_line";
LAB_0016cc98:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-tofu.c",pcVar7,uVar12);
              }
LAB_0016ccb0:
              bVar2 = true;
              goto LAB_0016c938;
            }
            if (_gnutls_log_level < 3) goto LAB_0016c938;
            uVar12 = 0x130;
          }
          else {
            if (_gnutls_log_level < 3) goto LAB_0016c938;
            uVar12 = 299;
          }
        }
      }
      else {
        if (_gnutls_log_level < 3) goto LAB_0016c938;
        uVar12 = 0x122;
      }
    }
    else {
      if (_gnutls_log_level < 3) goto LAB_0016c938;
      uVar12 = 0x11a;
    }
  }
LAB_0016c98c:
  pcVar7 = "parse_line";
LAB_0016c9f0:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-tofu.c",pcVar7,uVar12);
  goto LAB_0016c938;
code_r0x0016cf08:
  iVar3 = -0x3c;
  if (!bVar2) {
    iVar3 = -0x31;
  }
LAB_0016c8f0:
  free(local_f8);
  if (__stream != (FILE *)0x0) {
    fclose(__stream);
  }
  (*(code *)gnutls_free)(local_d8);
  return iVar3;
}

