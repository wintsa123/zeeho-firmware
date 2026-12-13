// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_00271bc0
// address: 0x271bc0
// body: available
// range: 0x271bc0-0x272607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00271bc0(int *param_1,undefined8 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  size_t sVar10;
  char cVar11;
  char cVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  int *piVar16;
  X509_NAME *pXVar17;
  X509_NAME *pXVar18;
  char *pcVar19;
  int *piVar20;
  
  iVar15 = 0;
  iVar4 = 0;
  while (iVar3 = sk_num((_STACK *)*param_2), iVar15 < iVar3) {
    puVar5 = sk_value((_STACK *)*param_2,iVar15);
    piVar16 = (int *)*puVar5;
    iVar3 = *param_1;
    if (iVar3 == *piVar16) {
      if (puVar5[1] != 0) {
        return 0x31;
      }
      if (puVar5[2] != 0) {
        return 0x31;
      }
      if (iVar4 != 2) {
        if (iVar3 != 2) {
          if (iVar3 < 3) {
            if (iVar3 != 1) {
              return 0x33;
            }
            piVar16 = *(int **)(piVar16 + 2);
            piVar20 = *(int **)(param_1 + 2);
            pcVar6 = *(char **)(piVar16 + 2);
            pcVar8 = strchr(pcVar6,0x40);
            pcVar19 = *(char **)(piVar20 + 2);
            pcVar7 = strchr(pcVar19,0x40);
            if (pcVar7 == (char *)0x0) {
              return 0x35;
            }
            if (pcVar8 == (char *)0x0) {
              if (*pcVar6 != '.') goto LAB_00271f18;
              iVar4 = *piVar16;
              iVar3 = *piVar20;
              if (iVar4 < iVar3) {
                lVar13 = 0;
                do {
                  cVar11 = pcVar6[lVar13];
                  cVar12 = pcVar19[lVar13 + (iVar3 - iVar4)];
                  if (cVar11 == cVar12) {
                    if (cVar11 == '\0') break;
                  }
                  else {
                    if ((byte)(cVar11 + 0xbfU) < 0x1a) {
                      cVar11 = cVar11 + ' ';
                      if ((byte)(cVar12 + 0xbfU) < 0x1a) goto LAB_002724d8;
                    }
                    else {
                      if (0x19 < (byte)(cVar12 + 0xbfU)) goto LAB_00271e58;
LAB_002724d8:
                      cVar12 = cVar12 + ' ';
                    }
                    if (cVar12 != cVar11) goto LAB_00271e58;
                  }
                  bVar2 = lVar13 != -2;
                  lVar13 = lVar13 + 1;
                } while (bVar2);
                goto LAB_00271ea4;
              }
            }
            else if ((pcVar6 == pcVar8) ||
                    (((long)pcVar8 - (long)pcVar6 == (long)pcVar7 - (long)pcVar19 &&
                     (iVar4 = strncmp(pcVar6,pcVar19,(long)pcVar8 - (long)pcVar6), iVar4 == 0)))) {
              pcVar6 = pcVar8 + 1;
LAB_00271f18:
              pcVar8 = pcVar7 + 1;
              cVar11 = *pcVar6;
              cVar12 = *pcVar8;
              if (cVar11 == cVar12) goto LAB_00271f90;
              do {
                cVar1 = cVar11 + ' ';
                if ((byte)(cVar11 + 0xbfU) < 0x1a) {
                  cVar11 = cVar1;
                  if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                    cVar12 = cVar12 + ' ';
                  }
                }
                else {
                  if (0x19 < (byte)(cVar12 + 0xbfU)) break;
                  cVar12 = cVar12 + ' ';
                }
                if (cVar11 != cVar12) break;
                while( true ) {
                  pcVar8 = pcVar8 + 1;
                  if (pcVar7 == pcVar8) goto LAB_00271ea4;
                  pcVar6 = pcVar6 + 1;
                  cVar11 = *pcVar6;
                  cVar12 = *pcVar8;
                  if (cVar11 != cVar12) break;
LAB_00271f90:
                  if (cVar11 == '\0') goto LAB_00271ea4;
                }
              } while( true );
            }
          }
          else {
            if (iVar3 != 4) {
              if (iVar3 != 6) {
                return 0x33;
              }
              pcVar6 = strchr(*(char **)(*(long *)(param_1 + 2) + 8),0x3a);
              if (pcVar6 == (char *)0x0) {
                return 0x35;
              }
              if (pcVar6[1] != '/') {
                return 0x35;
              }
              if (pcVar6[2] != '/') {
                return 0x35;
              }
              pcVar8 = pcVar6 + 3;
              pcVar7 = strchr(pcVar8,0x3a);
              if ((pcVar7 == (char *)0x0) && (pcVar7 = strchr(pcVar8,0x2f), pcVar7 == (char *)0x0))
              {
                sVar10 = strlen(pcVar8);
                iVar4 = (int)sVar10;
              }
              else {
                iVar4 = (int)pcVar7 - (int)pcVar8;
              }
              if (iVar4 == 0) {
                return 0x35;
              }
              pcVar7 = *(char **)(*(int **)(piVar16 + 2) + 2);
              iVar3 = **(int **)(piVar16 + 2);
              cVar11 = *pcVar7;
              if (cVar11 == '.') {
                if (iVar4 <= iVar3) goto LAB_00271e58;
                lVar13 = (long)iVar3;
                if (lVar13 != 0) {
                  lVar14 = 0;
                  cVar11 = '.';
                  do {
                    cVar12 = pcVar8[lVar14 + (iVar4 - lVar13)];
                    if (cVar11 == cVar12) {
                      if (cVar11 == '\0') break;
                    }
                    else {
                      if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                        cVar12 = cVar12 + ' ';
                        if ((byte)(cVar11 + 0xbfU) < 0x1a) goto LAB_00272588;
                      }
                      else {
                        if (0x19 < (byte)(cVar11 + 0xbfU)) goto LAB_00271e58;
LAB_00272588:
                        cVar11 = cVar11 + ' ';
                      }
                      if (cVar12 != cVar11) goto LAB_00271e58;
                    }
                    lVar14 = lVar14 + 1;
                    if (lVar13 == lVar14) break;
                    cVar11 = pcVar7[lVar14];
                  } while( true );
                }
              }
              else {
                if (iVar3 != iVar4) goto LAB_00271e58;
                if ((long)iVar4 != 0) {
                  lVar13 = 0;
                  do {
                    cVar12 = pcVar6[lVar13 + 3];
                    if (cVar12 == cVar11) {
                      if (cVar11 == '\0') break;
                    }
                    else {
                      if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                        cVar12 = cVar12 + ' ';
                        if ((byte)(cVar11 + 0xbfU) < 0x1a) goto LAB_002724e8;
                      }
                      else {
                        if (0x19 < (byte)(cVar11 + 0xbfU)) goto LAB_00271e58;
LAB_002724e8:
                        cVar11 = cVar11 + ' ';
                      }
                      if (cVar11 != cVar12) goto LAB_00271e58;
                    }
                    lVar13 = lVar13 + 1;
                    if (iVar4 == lVar13) break;
                    cVar11 = pcVar7[lVar13];
                  } while( true );
                }
              }
              goto LAB_00271ea4;
            }
            pXVar18 = *(X509_NAME **)(param_1 + 2);
            pXVar17 = *(X509_NAME **)(piVar16 + 2);
            if ((pXVar18->modified != 0) &&
               (iVar4 = i2d_X509_NAME(pXVar18,(uchar **)0x0), iVar4 < 0)) {
              return 0x11;
            }
            if ((pXVar17->modified != 0) &&
               (iVar4 = i2d_X509_NAME(pXVar17,(uchar **)0x0), iVar4 < 0)) {
              return 0x11;
            }
            if ((pXVar17->canon_enclen <= pXVar18->canon_enclen) &&
               (iVar4 = memcmp(pXVar17->canon_enc,pXVar18->canon_enc,(long)pXVar17->canon_enclen),
               iVar4 == 0)) goto LAB_00271ea4;
          }
LAB_00271e58:
          iVar4 = 1;
          goto LAB_00271e5c;
        }
        pcVar6 = *(char **)(*(int **)(piVar16 + 2) + 2);
        cVar11 = *pcVar6;
        if (cVar11 != '\0') {
          iVar4 = **(int **)(piVar16 + 2);
          iVar3 = **(int **)(param_1 + 2);
          lVar13 = *(long *)(*(int **)(param_1 + 2) + 2);
          if (((iVar4 < iVar3) && (lVar13 = lVar13 + (iVar3 - iVar4), cVar11 != '.')) &&
             (*(char *)(lVar13 + -1) != '.')) goto LAB_00271e58;
          lVar14 = 0;
          do {
            cVar11 = pcVar6[lVar14];
            cVar12 = *(char *)(lVar13 + lVar14);
            if (cVar11 == cVar12) {
              if (cVar11 == '\0') break;
            }
            else {
              if ((byte)(cVar11 + 0xbfU) < 0x1a) {
                cVar11 = cVar11 + ' ';
                if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                  cVar12 = cVar12 + ' ';
                }
              }
              else {
                if (0x19 < (byte)(cVar12 + 0xbfU)) goto LAB_00271e58;
                cVar12 = cVar12 + ' ';
              }
              if (cVar12 != cVar11) goto LAB_00271e58;
            }
            bVar2 = lVar14 != -2;
            lVar14 = lVar14 + 1;
          } while (bVar2);
        }
      }
LAB_00271ea4:
      iVar4 = 2;
      iVar15 = iVar15 + 1;
    }
    else {
LAB_00271e5c:
      iVar15 = iVar15 + 1;
    }
  }
  if (iVar4 == 1) {
    uVar9 = 0x2f;
  }
  else {
    iVar15 = 0;
    iVar4 = sk_num((_STACK *)param_2[1]);
    if (0 < iVar4) {
      do {
        puVar5 = sk_value((_STACK *)param_2[1],iVar15);
        piVar16 = (int *)*puVar5;
        iVar4 = *param_1;
        if (iVar4 == *piVar16) {
          if ((puVar5[1] != 0) || (puVar5[2] != 0)) {
            return 0x31;
          }
          if (iVar4 == 2) {
            pcVar6 = *(char **)(*(int **)(piVar16 + 2) + 2);
            cVar11 = *pcVar6;
            if (cVar11 == '\0') {
              return 0x30;
            }
            iVar4 = **(int **)(piVar16 + 2);
            iVar3 = **(int **)(param_1 + 2);
            lVar13 = *(long *)(*(int **)(param_1 + 2) + 2);
            if (((iVar3 <= iVar4) || (lVar13 = lVar13 + (iVar3 - iVar4), cVar11 == '.')) ||
               (*(char *)(lVar13 + -1) == '.')) {
              lVar14 = 0;
              do {
                cVar11 = pcVar6[lVar14];
                cVar12 = *(char *)(lVar13 + lVar14);
                if (cVar11 == cVar12) {
                  if (cVar11 == '\0') {
                    return 0x30;
                  }
                }
                else {
                  if ((byte)(cVar11 + 0xbfU) < 0x1a) {
                    cVar11 = cVar11 + ' ';
                    if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                      cVar12 = cVar12 + ' ';
                    }
                  }
                  else {
                    if (0x19 < (byte)(cVar12 + 0xbfU)) break;
                    cVar12 = cVar12 + ' ';
                  }
                  if (cVar12 != cVar11) break;
                }
                bVar2 = lVar14 == -2;
                lVar14 = lVar14 + 1;
                if (bVar2) {
                  return 0x30;
                }
              } while( true );
            }
          }
          else if (iVar4 < 3) {
            if (iVar4 != 1) {
              return 0x33;
            }
            piVar16 = *(int **)(piVar16 + 2);
            piVar20 = *(int **)(param_1 + 2);
            pcVar6 = *(char **)(piVar16 + 2);
            pcVar8 = strchr(pcVar6,0x40);
            pcVar19 = *(char **)(piVar20 + 2);
            pcVar7 = strchr(pcVar19,0x40);
            if (pcVar7 == (char *)0x0) {
              return 0x35;
            }
            if (pcVar8 == (char *)0x0) {
              if (*pcVar6 != '.') goto LAB_00272110;
              iVar4 = *piVar16;
              iVar3 = *piVar20;
              if (iVar4 < iVar3) {
                lVar13 = 0;
                do {
                  cVar11 = pcVar6[lVar13];
                  cVar12 = pcVar19[lVar13 + (iVar3 - iVar4)];
                  if (cVar11 == cVar12) {
                    if (cVar11 == '\0') {
                      return 0x30;
                    }
                  }
                  else {
                    if ((byte)(cVar11 + 0xbfU) < 0x1a) {
                      cVar11 = cVar11 + ' ';
                      if ((byte)(cVar12 + 0xbfU) < 0x1a) goto LAB_00272598;
                    }
                    else {
                      if (0x19 < (byte)(cVar12 + 0xbfU)) break;
LAB_00272598:
                      cVar12 = cVar12 + ' ';
                    }
                    if (cVar12 != cVar11) break;
                  }
                  bVar2 = lVar13 == -2;
                  lVar13 = lVar13 + 1;
                  if (bVar2) {
                    return 0x30;
                  }
                } while( true );
              }
            }
            else if ((pcVar6 == pcVar8) ||
                    (((long)pcVar8 - (long)pcVar6 == (long)pcVar7 - (long)pcVar19 &&
                     (iVar4 = strncmp(pcVar6,pcVar19,(long)pcVar8 - (long)pcVar6), iVar4 == 0)))) {
              pcVar6 = pcVar8 + 1;
LAB_00272110:
              pcVar8 = pcVar7 + 1;
              do {
                cVar11 = *pcVar6;
                cVar12 = *pcVar8;
                if (cVar11 == cVar12) {
                  if (cVar11 == '\0') {
                    return 0x30;
                  }
                }
                else {
                  if ((byte)(cVar11 + 0xbfU) < 0x1a) {
                    cVar11 = cVar11 + ' ';
                    if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                      cVar12 = cVar12 + ' ';
                    }
                  }
                  else {
                    if (0x19 < (byte)(cVar12 + 0xbfU)) break;
                    cVar12 = cVar12 + ' ';
                  }
                  if (cVar12 != cVar11) break;
                }
                pcVar6 = pcVar6 + 1;
                pcVar8 = pcVar8 + 1;
                if (pcVar7 == pcVar8) {
                  return 0x30;
                }
              } while( true );
            }
          }
          else if (iVar4 == 4) {
            pXVar18 = *(X509_NAME **)(param_1 + 2);
            pXVar17 = *(X509_NAME **)(piVar16 + 2);
            if (pXVar18->modified == 0) {
              iVar4 = pXVar17->modified;
            }
            else {
              iVar4 = i2d_X509_NAME(pXVar18,(uchar **)0x0);
              if (iVar4 < 0) {
                return 0x11;
              }
              iVar4 = pXVar17->modified;
            }
            if ((iVar4 != 0) && (iVar4 = i2d_X509_NAME(pXVar17,(uchar **)0x0), iVar4 < 0)) {
              return 0x11;
            }
            if ((pXVar17->canon_enclen <= pXVar18->canon_enclen) &&
               (iVar4 = memcmp(pXVar17->canon_enc,pXVar18->canon_enc,(long)pXVar17->canon_enclen),
               iVar4 == 0)) {
              return 0x30;
            }
          }
          else {
            if (iVar4 != 6) {
              return 0x33;
            }
            pcVar6 = strchr(*(char **)(*(long *)(param_1 + 2) + 8),0x3a);
            if (((pcVar6 == (char *)0x0) || (pcVar6[1] != '/')) || (pcVar6[2] != '/')) {
              return 0x35;
            }
            pcVar8 = pcVar6 + 3;
            pcVar7 = strchr(pcVar8,0x3a);
            if ((pcVar7 == (char *)0x0) && (pcVar7 = strchr(pcVar8,0x2f), pcVar7 == (char *)0x0)) {
              sVar10 = strlen(pcVar8);
              iVar4 = (int)sVar10;
            }
            else {
              iVar4 = (int)pcVar7 - (int)pcVar8;
            }
            if (iVar4 == 0) {
              return 0x35;
            }
            pcVar7 = *(char **)(*(int **)(piVar16 + 2) + 2);
            iVar3 = **(int **)(piVar16 + 2);
            cVar11 = *pcVar7;
            if (cVar11 == '.') {
              if (iVar3 < iVar4) {
                lVar13 = (long)iVar3;
                if (lVar13 == 0) {
                  return 0x30;
                }
                lVar14 = 0;
                cVar11 = '.';
                do {
                  cVar12 = pcVar8[lVar14 + (iVar4 - lVar13)];
                  if (cVar12 == cVar11) {
                    if (cVar11 == '\0') {
                      return 0x30;
                    }
                  }
                  else {
                    if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                      cVar12 = cVar12 + ' ';
                      if ((byte)(cVar11 + 0xbfU) < 0x1a) goto LAB_002725b8;
                    }
                    else {
                      if (0x19 < (byte)(cVar11 + 0xbfU)) break;
LAB_002725b8:
                      cVar11 = cVar11 + ' ';
                    }
                    if (cVar11 != cVar12) break;
                  }
                  lVar14 = lVar14 + 1;
                  if (lVar13 == lVar14) {
                    return 0x30;
                  }
                  cVar11 = pcVar7[lVar14];
                } while( true );
              }
            }
            else if (iVar3 == iVar4) {
              if ((long)iVar4 == 0) {
                return 0x30;
              }
              lVar13 = 0;
              do {
                cVar12 = pcVar6[lVar13 + 3];
                if (cVar11 == cVar12) {
                  if (cVar11 == '\0') {
                    return 0x30;
                  }
                }
                else {
                  if ((byte)(cVar12 + 0xbfU) < 0x1a) {
                    cVar12 = cVar12 + ' ';
                    if ((byte)(cVar11 + 0xbfU) < 0x1a) goto LAB_002725a8;
                  }
                  else {
                    if (0x19 < (byte)(cVar11 + 0xbfU)) break;
LAB_002725a8:
                    cVar11 = cVar11 + ' ';
                  }
                  if (cVar11 != cVar12) break;
                }
                lVar13 = lVar13 + 1;
                if (lVar13 == iVar4) {
                  return 0x30;
                }
                cVar11 = pcVar7[lVar13];
              } while( true );
            }
          }
        }
        iVar15 = iVar15 + 1;
        iVar4 = sk_num((_STACK *)param_2[1]);
      } while (iVar15 < iVar4);
    }
    uVar9 = 0;
  }
  return uVar9;
}

