// 功能：功能未能确认；可见对 asn1_find_node、strtoul 的调用。
// rea decompile_all
// name: asn1_der_coding
// address: 0x104bf0
// body: available
// range: 0x104bf0-0x105a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int asn1_der_coding(undefined8 param_1,undefined8 param_2,long param_3,int *param_4,
                   undefined1 *param_5)

{
  uint *puVar1;
  char *__src;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  byte bVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  char *__dest;
  char *pcVar13;
  int *piVar14;
  long lVar15;
  byte bVar16;
  ulong uVar17;
  ulong uVar18;
  size_t sVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  long lVar26;
  char *pcVar27;
  void *pvVar28;
  int *piVar29;
  ulong local_70;
  ulong local_68;
  byte local_59;
  int local_58;
  int local_54;
  long local_50;
  int local_48 [4];
  ulong local_38 [3];
  undefined1 auStack_20 [32];
  
  if (param_5 != (undefined1 *)0x0) {
    *param_5 = 0;
  }
  local_50 = asn1_find_node();
  if ((local_50 == 0) || (lVar12 = FUN_0010a004(), lVar12 == 0)) {
    return 2;
  }
  iVar21 = 0;
  iVar10 = 3;
  iVar23 = *param_4;
  local_50 = lVar12;
LAB_00104c7c:
  iVar24 = iVar23;
  iVar22 = iVar21;
  if (iVar10 != 1) {
    *(int *)(lVar12 + 0x8c) = iVar21;
    if ((*(uint *)(lVar12 + 0x48) >> 0xd & 1) == 0) {
LAB_00104e70:
      bVar16 = *(byte *)(lVar12 + 0x48);
      if (bVar16 < 0x26) {
        uVar17 = 1L << ((ulong)bVar16 & 0x3f);
        if ((uVar17 & 0x3ff830d8f8) != 0) {
          lVar26 = (ulong)bVar16 * 0x10;
          local_68._0_4_ = *(undefined4 *)(&DAT_0011da10 + lVar26);
          bVar16 = (&DAT_0011da14)[lVar26];
          goto LAB_00104cd0;
        }
        if ((uVar17 & 0x42100) == 0) goto LAB_00104ea8;
        local_54 = 0;
        goto LAB_00104cd4;
      }
LAB_00104ea8:
      iVar11 = 6;
    }
    else {
      lVar26 = *(long *)(lVar12 + 0x60);
      bVar7 = false;
      bVar16 = 0;
      local_68 = 0;
      for (; lVar26 != 0; lVar26 = *(long *)(lVar26 + 0x68)) {
        uVar3 = *(uint *)(lVar26 + 0x48);
        if ((uVar3 & 0xff) == 8) {
          if ((uVar3 >> 10 & 1) == 0) {
            if ((uVar3 >> 8 & 1) == 0) {
              bVar8 = 0x80;
              if ((uVar3 & 0x200) != 0) {
                bVar8 = 0xc0;
              }
            }
            else {
              bVar8 = 0;
            }
          }
          else {
            bVar8 = 0x40;
          }
          if ((uVar3 >> 0xb & 1) == 0) {
            if (!bVar7) {
              if ((*(byte *)(lVar12 + 0x48) < 0x10) &&
                 ((0xc820UL >> ((ulong)*(byte *)(lVar12 + 0x48) & 0x3f) & 1) != 0)) {
                bVar8 = bVar8 | 0x20;
              }
              local_68 = strtoul(*(char **)(lVar26 + 0x50),(char **)0x0,10);
              bVar7 = true;
              bVar16 = bVar8;
            }
          }
          else {
            if (bVar7) {
              uVar9 = (undefined4)local_68;
              bVar8 = bVar16;
            }
            else {
              uVar17 = strtoul(*(char **)(lVar26 + 0x50),(char **)0x0,10);
              uVar9 = (undefined4)uVar17;
              bVar8 = bVar8 | 0x20;
            }
            FUN_00104818(bVar8,uVar9,local_48,&local_54);
            iVar11 = local_54;
            iVar24 = iVar24 - local_54;
            if ((param_3 != 0) && (-1 < iVar24)) {
              memcpy((void *)(param_3 + iVar22),local_48,(long)local_54);
            }
            iVar22 = iVar22 + iVar11;
            FUN_0010916c((long)iVar22,local_38);
            FUN_00108f94(lVar26,local_38);
            bVar7 = false;
          }
        }
      }
      if (!bVar7) goto LAB_00104e70;
LAB_00104cd0:
      FUN_00104818(bVar16,(undefined4)local_68,local_48,&local_54);
LAB_00104cd4:
      iVar11 = local_54;
      iVar24 = iVar24 - local_54;
      if ((param_3 != 0) && (-1 < iVar24)) {
        memcpy((void *)(param_3 + iVar22),local_48,(long)local_54);
      }
      iVar22 = iVar22 + iVar11;
      iVar11 = 0;
      if (iVar24 < 0) {
        iVar11 = 0xc;
      }
    }
    if (iVar11 != 0 && iVar11 != 0xc) goto LAB_00104d10;
  }
  uVar3 = *(uint *)(lVar12 + 0x48);
  switch(uVar3 & 0xff) {
  case 3:
  case 0x15:
    lVar26 = *(long *)(lVar12 + 0x50);
    if ((uVar3 >> 0xf & 1) == 0) goto LAB_001051f0;
    if (lVar26 != 0) goto LAB_00104fb4;
    goto LAB_00104f58;
  case 4:
    if ((uVar3 >> 0xf & 1) == 0) {
      if (*(long *)(lVar12 + 0x50) == 0) goto LAB_00104f64;
    }
    else if (*(long *)(lVar12 + 0x50) == 0) goto LAB_00104f58;
    iVar23 = iVar24 + -2;
    iVar11 = iVar22 + 2;
    if (-1 < iVar23) {
      *(undefined1 *)(param_3 + iVar22) = 1;
      *(char *)(param_3 + (iVar22 + 1)) = -(**(char **)(lVar12 + 0x50) != 'F');
    }
    goto LAB_00104f20;
  case 5:
  case 0xe:
    if (iVar10 == 1) {
      iVar10 = *(int *)(lVar12 + 0x88);
      *(undefined4 *)(lVar12 + 0x88) = 0;
      iVar23 = iVar22 - iVar10;
      if (((uVar3 & 0xff) == 0xe) && (-1 < iVar24)) {
        for (lVar26 = *(long *)(lVar12 + 0x60); lVar26 != 0; lVar26 = *(long *)(lVar26 + 0x68)) {
          if ((*(uint *)(lVar26 + 0x48) & 0xfd) != 8) {
            if (*(long *)(lVar26 + 0x68) != 0) {
              iVar20 = 0;
              piVar25 = (int *)0x0;
              lVar15 = param_3 + iVar10;
              piVar29 = (int *)0x0;
              goto LAB_001058c4;
            }
            break;
          }
        }
      }
      goto LAB_001059a8;
    }
    lVar15 = *(long *)(lVar12 + 0x60);
    *(int *)(lVar12 + 0x88) = iVar22;
    for (; lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x68)) {
      if (*(char *)(lVar15 + 0x48) != '\b') goto LAB_00104d44;
    }
    goto LAB_00105878;
  case 6:
  case 7:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
    lVar26 = *(long *)(lVar12 + 0x50);
LAB_001051f0:
    if (lVar26 == 0) {
LAB_00104f64:
      FUN_001048c4(lVar12,param_5);
      iVar11 = 5;
      goto LAB_00104d10;
    }
LAB_00104fb4:
    iVar10 = asn1_get_length_der(lVar26,*(undefined4 *)(lVar12 + 0x58),&local_58);
    if (iVar10 < 0) {
LAB_00104fc4:
      iVar11 = 4;
      goto LAB_00104d10;
    }
    iVar10 = local_58 + iVar10;
    iVar23 = iVar24 - iVar10;
    if (-1 < iVar23) {
      pvVar28 = *(void **)(lVar12 + 0x50);
LAB_00105210:
      memcpy((void *)(param_3 + iVar22),pvVar28,(long)iVar10);
    }
    break;
  default:
    iVar23 = iVar24;
    iVar11 = iVar22;
    if (iVar10 == 1) goto LAB_00104f20;
    iVar10 = 3;
    lVar26 = lVar12;
    goto LAB_0010583c;
  case 0xb:
  case 0xf:
    if (iVar10 == 1) {
LAB_00105408:
      iVar10 = *(int *)(lVar12 + 0x88);
      *(undefined4 *)(lVar12 + 0x88) = 0;
      iVar23 = iVar22 - iVar10;
      if (((*(char *)(lVar12 + 0x48) == '\x0f') && (0 < iVar23)) && (-1 < iVar24)) {
        lVar26 = *(long *)(lVar12 + 0x60);
        do {
          if (lVar26 == 0) {
            iVar11 = 7;
            goto LAB_00104d10;
          }
          puVar1 = (uint *)(lVar26 + 0x48);
          lVar26 = *(long *)(lVar26 + 0x68);
        } while ((*puVar1 & 0xfd) == 8);
        if ((lVar26 != 0) && (*(long *)(lVar26 + 0x68) != 0)) {
          iVar20 = 0;
          piVar25 = (int *)0x0;
          lVar15 = param_3 + iVar10;
          piVar29 = (int *)0x0;
          do {
            piVar14 = malloc(0x18);
            if (piVar14 == (int *)0x0) goto LAB_001056f0;
            piVar14[2] = 0;
            piVar14[3] = 0;
            *(int **)(piVar14 + 4) = piVar29;
            if (piVar25 == (int *)0x0) {
              piVar25 = piVar14;
            }
            else {
              *(int **)(piVar29 + 2) = piVar14;
            }
            if (iVar23 - iVar20 < 1) {
LAB_001056e8:
              iVar11 = 4;
              goto LAB_001056e0;
            }
            iVar11 = asn1_get_tag_der(lVar15 + iVar20,iVar23 - iVar20,local_48,local_38,0);
            if (iVar11 != 0) goto LAB_001056e0;
            iVar20 = iVar20 + (int)local_38[0];
            iVar11 = asn1_get_length_der(lVar15 + iVar20,iVar23 - iVar20,local_38);
            if (iVar11 < 0) goto LAB_001056e8;
            lVar26 = *(long *)(lVar26 + 0x68);
            iVar20 = (int)local_38[0] + iVar11 + iVar20;
            *piVar14 = iVar20;
            piVar29 = piVar14;
          } while (lVar26 != 0);
          do {
            iVar11 = 0;
            piVar29 = piVar25;
            for (piVar14 = *(int **)(piVar25 + 2); piVar14 != (int *)0x0;
                piVar14 = *(int **)(piVar14 + 2)) {
              iVar4 = *piVar29;
              uVar17 = 0;
              iVar5 = iVar4 - iVar11;
              iVar6 = *piVar14 - iVar4;
              iVar20 = iVar6;
              if (iVar5 < iVar6) {
                iVar20 = iVar5;
              }
              for (; uVar17 < (ulong)(long)iVar20; uVar17 = uVar17 + 1) {
                bVar16 = *(byte *)(lVar15 + iVar11 + uVar17);
                bVar8 = *(byte *)(lVar15 + iVar4 + uVar17);
                if (bVar8 < bVar16) goto LAB_001055d4;
                if (bVar16 < bVar8) goto LAB_00105694;
              }
              if (iVar6 < iVar5) {
LAB_001055d4:
                pvVar28 = malloc((long)iVar5);
                if (pvVar28 == (void *)0x0) goto LAB_001056f0;
                pvVar2 = (void *)(lVar15 + iVar11);
                memcpy(pvVar28,pvVar2,(long)iVar5);
                memcpy(pvVar2,(void *)(lVar15 + iVar4),(long)iVar6);
                memcpy((void *)(lVar15 + (((long)*piVar14 + (long)iVar11) - (long)*piVar29)),pvVar28
                       ,(long)(*piVar29 - iVar11));
                free(pvVar28);
                *piVar29 = (*piVar14 - *piVar29) + iVar11;
              }
LAB_00105694:
              iVar11 = *piVar29;
              piVar29 = *(int **)(piVar29 + 2);
            }
            if (piVar25 == piVar29) {
              piVar25 = (int *)0x0;
            }
            else {
              *(undefined8 *)(*(long *)(piVar29 + 4) + 8) = 0;
            }
            free(piVar29);
          } while (piVar25 != (int *)0x0);
        }
      }
      local_68 = (ulong)iVar23;
      asn1_length_der(local_68,auStack_20,&local_58);
      iVar23 = iVar24 - local_58;
      iVar24 = local_58;
      if (-1 < iVar23) goto LAB_001059d4;
      goto LAB_00105a14;
    }
    lVar26 = *(long *)(lVar12 + 0x60);
    *(int *)(lVar12 + 0x88) = iVar22;
    do {
      puVar1 = (uint *)(lVar26 + 0x48);
      lVar26 = *(long *)(lVar26 + 0x68);
    } while ((*puVar1 & 0xfd) == 8);
    lVar12 = lVar26;
    if (lVar26 == 0) {
      lVar12 = FUN_001090d4();
      goto LAB_00105408;
    }
    goto LAB_00104d48;
  case 0xc:
    pcVar27 = *(char **)(lVar12 + 0x50);
    if ((uVar3 >> 0xf & 1) == 0) {
      if (pcVar27 == (char *)0x0) goto LAB_00104f64;
    }
    else if (pcVar27 == (char *)0x0) goto LAB_00104f58;
    sVar19 = strlen(pcVar27);
    __dest = malloc((long)((int)sVar19 + 2));
    if (__dest == (char *)0x0) {
      iVar11 = 0xd;
      iVar10 = iVar24;
    }
    else {
      sVar19 = (size_t)(int)sVar19;
      __src = (char *)(param_3 + iVar22);
      memcpy(__dest,pcVar27,sVar19);
      __dest[sVar19] = '.';
      local_70 = 0;
      __dest[sVar19 + 1] = '\0';
      iVar23 = 0;
      pcVar27 = __dest;
      iVar10 = iVar24;
      while (pcVar13 = strchr(pcVar27,0x2e), pcVar13 != (char *)0x0) {
        *pcVar13 = '\0';
        iVar23 = iVar23 + 1;
        uVar17 = strtoul(pcVar27,(char **)0x0,10);
        if (iVar23 == 1) {
          local_70 = uVar17;
        }
        else if (iVar23 == 2) {
          if (0 < iVar24) {
            *__src = (char)uVar17 + (char)local_70 * '(';
          }
          iVar10 = 1;
        }
        else {
          bVar7 = false;
          iVar11 = 8;
          do {
            uVar18 = uVar17 >> ((ulong)(uint)(iVar11 * 7) & 0x3f);
            bVar16 = (byte)uVar18 & 0x7f;
            if ((uVar18 & 0x7f) != 0) {
              bVar7 = true;
            }
            if (bVar7) {
              if (iVar11 != 0) {
                bVar16 = bVar16 | 0x80;
              }
LAB_00105160:
              if (iVar10 < iVar24) {
                __src[iVar10] = bVar16;
              }
              iVar10 = iVar10 + 1;
              bVar7 = true;
            }
            else if (iVar11 == 0) {
              bVar16 = 0;
              goto LAB_00105160;
            }
            iVar11 = iVar11 + -1;
          } while (iVar11 != -1);
        }
        pcVar27 = pcVar13 + 1;
      }
      sVar19 = (size_t)iVar10;
      asn1_length_der(sVar19,0,local_38);
      if ((int)local_38[0] + iVar10 <= iVar24) {
        memmove(__src + (int)local_38[0],__src,sVar19);
        asn1_length_der(sVar19,__src,local_38);
      }
      iVar10 = iVar10 + (int)local_38[0];
      free(__dest);
      iVar11 = 0;
      if (iVar24 < iVar10) {
        iVar11 = 0xc;
      }
    }
    if (iVar11 == 0 || iVar11 == 0xc) goto LAB_001050b8;
    goto LAB_00104d10;
  case 0xd:
    if (*(long *)(lVar12 + 0x50) == 0) goto LAB_00104f64;
    iVar10 = asn1_get_length_der(*(long *)(lVar12 + 0x50),*(undefined4 *)(lVar12 + 0x58),&local_58);
    if (iVar10 < 0) goto LAB_00104fc4;
    iVar23 = iVar24 - iVar10;
    if (-1 < iVar23) {
      pvVar28 = (void *)(*(long *)(lVar12 + 0x50) + (long)local_58);
      goto LAB_00105210;
    }
    break;
  case 0x14:
    if (-1 < iVar24 + -1) {
      *(undefined1 *)(param_3 + iVar22) = 0;
    }
    iVar23 = iVar24 + -1;
    iVar11 = iVar22 + 1;
    goto LAB_00104f20;
  case 0x24:
  case 0x25:
    pvVar28 = *(void **)(lVar12 + 0x50);
    if (pvVar28 == (void *)0x0) goto LAB_00104f64;
    iVar23 = *(int *)(lVar12 + 0x58);
    lVar26 = param_3 + iVar22;
    if (iVar24 < 1) {
      lVar26 = 0;
    }
    asn1_length_der((long)iVar23,lVar26,local_38);
    iVar10 = iVar23 + (int)local_38[0];
    if (iVar10 <= iVar24) {
      memcpy((void *)(param_3 + iVar22 + (long)(int)local_38[0]),pvVar28,(long)iVar23);
    }
LAB_001050b8:
    iVar23 = iVar24 - iVar10;
  }
  iVar11 = iVar22 + iVar10;
  goto LAB_00104f20;
LAB_001056f0:
  iVar11 = 0xd;
LAB_001056e0:
  while (piVar25 != (int *)0x0) {
    piVar29 = *(int **)(piVar25 + 2);
    free(piVar25);
    piVar25 = piVar29;
  }
  goto LAB_00104d10;
LAB_001053cc:
  iVar11 = 0xd;
LAB_001053bc:
  while (piVar25 != (int *)0x0) {
    piVar29 = *(int **)(piVar25 + 4);
    free(piVar25);
    piVar25 = piVar29;
  }
  goto LAB_00104d10;
  while( true ) {
    piVar14[4] = 0;
    piVar14[5] = 0;
    *(int **)(piVar14 + 6) = piVar29;
    if (piVar25 == (int *)0x0) {
      piVar25 = piVar14;
    }
    else {
      *(int **)(piVar29 + 4) = piVar14;
    }
    iVar11 = asn1_get_tag_der(lVar15 + iVar20,iVar23 - iVar20,&local_59,local_48,local_38);
    if (iVar11 != 0) goto LAB_001053bc;
    *(ulong *)(piVar14 + 2) = (ulong)local_59 << 0x18 | local_38[0];
    iVar20 = iVar20 + local_48[0];
    local_48[0] = asn1_get_length_der(lVar15 + iVar20,iVar23 - iVar20,&local_54);
    if (local_48[0] < 0) {
      iVar11 = 4;
      goto LAB_001053bc;
    }
    lVar26 = *(long *)(lVar26 + 0x68);
    iVar20 = local_54 + local_48[0] + iVar20;
    *piVar14 = iVar20;
    piVar29 = piVar14;
    if (lVar26 == 0) break;
LAB_001058c4:
    piVar14 = malloc(0x20);
    if (piVar14 == (int *)0x0) goto LAB_001053cc;
  }
  do {
    iVar11 = 0;
    piVar29 = piVar25;
    for (piVar14 = *(int **)(piVar25 + 4); piVar14 != (int *)0x0; piVar14 = *(int **)(piVar14 + 4))
    {
      if (*(ulong *)(piVar14 + 2) < *(ulong *)(piVar29 + 2)) {
        iVar20 = *piVar29;
        pvVar28 = malloc((long)(iVar20 - iVar11));
        if (pvVar28 == (void *)0x0) goto LAB_001053cc;
        pvVar2 = (void *)(lVar15 + iVar11);
        memcpy(pvVar28,pvVar2,(long)(iVar20 - iVar11));
        memcpy(pvVar2,(void *)(lVar15 + iVar20),(long)(*piVar14 - iVar20));
        memcpy((void *)(lVar15 + (((long)*piVar14 + (long)iVar11) - (long)*piVar29)),pvVar28,
               (long)(*piVar29 - iVar11));
        free(pvVar28);
        local_38[0] = *(ulong *)(piVar29 + 2);
        *(undefined8 *)(piVar29 + 2) = *(undefined8 *)(piVar14 + 2);
        iVar20 = *piVar29;
        *(ulong *)(piVar14 + 2) = local_38[0];
        *piVar29 = (*piVar14 - iVar20) + iVar11;
      }
      iVar11 = *piVar29;
      piVar29 = *(int **)(piVar29 + 4);
    }
    if (piVar29 == piVar25) {
      piVar25 = (int *)0x0;
    }
    else {
      *(undefined8 *)(*(long *)(piVar29 + 6) + 0x10) = 0;
    }
    free(piVar29);
  } while (piVar25 != (int *)0x0);
LAB_001059a8:
  local_68 = (ulong)iVar23;
  asn1_length_der(local_68,auStack_20,&local_58);
  iVar23 = iVar24 - local_58;
  iVar24 = local_58;
  if (-1 < iVar23) {
LAB_001059d4:
    iVar24 = local_58;
    pvVar28 = (void *)(param_3 + iVar10);
    sVar19 = (size_t)local_58;
    memmove((void *)(param_3 + (long)iVar10 + sVar19),pvVar28,local_68);
    memcpy(pvVar28,auStack_20,sVar19);
  }
LAB_00105a14:
  iVar11 = iVar24 + iVar22;
LAB_00104f20:
  if (iVar21 != iVar11) {
    *(int *)(lVar12 + 0x90) = iVar11 + -1;
    iVar21 = iVar11;
    if ((*(uint *)(lVar12 + 0x48) >> 0xd & 1) == 0) {
LAB_00105810:
      iVar11 = 0;
      if (iVar23 < 0) {
        iVar11 = 0xc;
      }
    }
    else {
      pcVar27 = *(char **)(lVar12 + 0x60);
      if (*(char **)(lVar12 + 0x60) != (char *)0x0) {
        for (; *(char **)(pcVar27 + 0x68) != (char *)0x0; pcVar27 = *(char **)(pcVar27 + 0x68)) {
        }
        do {
          iVar21 = iVar11;
          if (*(char **)(*(long *)(lVar12 + 0x60) + 0x70) == pcVar27) break;
          if (((*(uint *)(pcVar27 + 0x48) & 0xff) == 8) &&
             ((*(uint *)(pcVar27 + 0x48) >> 0xb & 1) != 0)) {
            lVar26 = strtol(pcVar27,(char **)0x0,10);
            FUN_00108f94(pcVar27,0);
            iVar21 = (int)lVar26;
            asn1_length_der((long)(iVar11 - iVar21),local_48,local_38);
            iVar10 = (int)local_38[0];
            if ((int)local_38[0] <= iVar23) {
              sVar19 = (size_t)(int)local_38[0];
              pvVar28 = (void *)(param_3 + iVar21);
              memmove((void *)(param_3 + (long)iVar21 + sVar19),pvVar28,(long)(iVar11 - iVar21));
              memcpy(pvVar28,local_48,sVar19);
            }
            iVar23 = iVar23 - iVar10;
            iVar11 = iVar11 + iVar10;
          }
          pcVar27 = *(char **)(pcVar27 + 0x70);
          iVar21 = iVar11;
        } while (pcVar27 != (char *)0x0);
        goto LAB_00105810;
      }
      iVar11 = 4;
    }
    if (iVar11 != 0 && iVar11 != 0xc) goto LAB_00104d10;
  }
LAB_00104f58:
  iVar10 = 2;
  lVar26 = lVar12;
  iVar24 = iVar23;
  iVar22 = iVar21;
LAB_0010583c:
  if (!(local_50 == lVar26 && iVar10 != 3)) {
    if ((iVar10 == 3) && (lVar12 = *(long *)(lVar26 + 0x60), lVar12 != 0)) {
      iVar10 = 3;
      iVar23 = iVar24;
      iVar21 = iVar22;
    }
    else {
      lVar15 = *(long *)(lVar26 + 0x68);
      if (lVar15 == 0) {
        lVar12 = FUN_001090d4(lVar26);
LAB_00105878:
        iVar10 = 1;
        iVar23 = iVar24;
        iVar21 = iVar22;
      }
      else {
LAB_00104d44:
        lVar12 = lVar15;
LAB_00104d48:
        iVar10 = 2;
        iVar23 = iVar24;
        iVar21 = iVar22;
      }
    }
    goto LAB_00104c7c;
  }
  iVar11 = 0;
  if (iVar24 < 0) {
    iVar11 = 0xc;
  }
  *param_4 = iVar22;
LAB_00104d10:
  asn1_delete_structure(&local_50);
  return iVar11;
}

