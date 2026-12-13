// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: FUN_001354c0
// address: 0x1354c0
// body: available
// range: 0x1354c0-0x135563 inclusive
// range: 0x135568-0x1355fb inclusive
// range: 0x135600-0x1358fb inclusive
// range: 0x135900-0x135a2b inclusive
// range: 0x135a30-0x135a53 inclusive
// range: 0x135a58-0x135a7b inclusive
// range: 0x135a80-0x135aa3 inclusive
// range: 0x135aa8-0x135acb inclusive
// range: 0x135ad0-0x135af3 inclusive
// range: 0x135af8-0x135b6b inclusive
// range: 0x135b70-0x135c2b inclusive
// range: 0x135c30-0x135c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001354c0(long param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  void *pvVar8;
  void *pvVar9;
  ulong __n;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  int iVar16;
  char *pcVar17;
  undefined8 uVar18;
  int iVar19;
  uint uVar20;
  ulong uVar21;
  int iVar22;
  void *pvVar23;
  size_t __n_00;
  uint uVar24;
  
  _mcount();
  if ((*(ulong *)(param_1 + 0x9f0) & 1) == 0) {
    return 0xffffff9c;
  }
  pcVar7 = (char *)atbm_mem_zalloc((ulong)(ushort)param_3[1] + 1,0x24000c0);
  if (pcVar7 == (char *)0x0) {
    return 0xfffffff4;
  }
  uVar21 = (ulong)(ushort)param_3[1];
  lVar15 = sp_el0;
  bVar4 = CARRY8(*param_3,uVar21);
  uVar1 = *param_3 + uVar21;
  uVar3 = 0;
  if (!bVar4 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar15 + 8);
  }
  if (bVar4) {
    uVar1 = 0xffffffffffffffff;
  }
  __n = uVar21;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar4) || uVar1 == uVar3 + !bVar4) {
    __n = __arch_copy_from_user();
  }
  if (__n == 0) {
    iVar19 = 0;
    uVar6 = 0;
    pcVar7[(ushort)param_3[1]] = '\0';
    uVar10 = (uint)(ushort)param_3[1];
    if ((ushort)param_3[1] != 0) {
      do {
        while (pcVar7[iVar19] != ',') {
          iVar19 = iVar19 + 1;
          uVar6 = uVar10;
          if ((int)uVar10 <= iVar19) goto LAB_0013559c;
        }
        pcVar7[iVar19] = ' ';
        iVar19 = iVar19 + 1;
        uVar10 = (uint)(ushort)param_3[1];
        uVar6 = uVar10;
      } while (iVar19 < (int)uVar10);
    }
LAB_0013559c:
    pcVar17 = pcVar7;
    do {
      cVar5 = *pcVar17;
      if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
        if ((pcVar7 + (int)(uVar6 + 1) != pcVar17) && (pcVar17 != (char *)0x0)) {
          pcVar17 = pcVar17 + 0xb;
          lVar15 = (long)(int)(uVar6 + 1) - ((long)pcVar17 - (long)pcVar7);
          if (0 < lVar15 && pcVar17 != (char *)0x0) {
            pcVar2 = pcVar17 + lVar15;
            goto LAB_0013560c;
          }
        }
        break;
      }
      pcVar17 = pcVar17 + 1;
    } while (pcVar7 + (int)(uVar6 + 1) != pcVar17);
  }
  else {
    memset(pcVar7 + (uVar21 - __n),0,__n);
  }
  goto LAB_001359f4;
LAB_001356e4:
  uVar10 = uVar10 + 1;
  uVar12 = uVar11 + uVar12 * 10;
  if ((int)uVar10 < (int)uVar6) {
    uVar11 = (byte)pcVar17[(int)uVar10] - 0x30;
    if (9 < (uVar11 & 0xff)) goto LAB_00135a30;
    goto LAB_001356e4;
  }
  uVar6 = -uVar12;
  if (cVar5 != '-') {
    uVar6 = uVar12;
  }
  iVar16 = (iVar22 + 1) - iVar16;
  if (3 < uVar6) goto LAB_001359f4;
LAB_00135714:
  iVar19 = iVar19 - iVar16;
  pvVar23 = (void *)((long)pvVar8 + 1);
  pvVar9 = memchr(pvVar23,0x20,(long)iVar19);
  if (pvVar9 == (void *)0x0) {
    pvVar9 = memchr(pvVar23,0,(long)iVar19);
  }
  iVar22 = (int)pvVar23;
  iVar16 = (int)pvVar9;
  uVar10 = iVar16 - iVar22;
  if (uVar10 - 1 < 10) {
    bVar4 = *(char *)((long)pvVar8 + 1) == '-';
    uVar11 = (uint)bVar4;
    if (!bVar4 || uVar10 != 1) {
      if (uVar10 == bVar4 || (int)uVar10 < (int)(uint)bVar4) {
        uVar10 = 0;
        iVar22 = (iVar16 + 1) - iVar22;
LAB_001357cc:
        iVar19 = iVar19 - iVar22;
        pvVar23 = (void *)((long)pvVar9 + 1);
        pvVar8 = memchr(pvVar23,0x20,(long)iVar19);
        if (pvVar8 == (void *)0x0) {
          pvVar8 = memchr(pvVar23,0,(long)iVar19);
        }
        iVar22 = (int)pvVar23;
        iVar16 = (int)pvVar8;
        uVar11 = iVar16 - iVar22;
        if (uVar11 - 1 < 10) {
          bVar4 = *(char *)((long)pvVar9 + 1) == '-';
          uVar12 = (uint)bVar4;
          if (!bVar4 || uVar11 != 1) {
            if (uVar11 == bVar4 || (int)uVar11 < (int)(uint)bVar4) {
              uVar11 = 0;
              iVar22 = (iVar16 + 1) - iVar22;
LAB_00135888:
              iVar19 = iVar19 - iVar22;
              pvVar23 = (void *)((long)pvVar8 + 1);
              pvVar9 = memchr(pvVar23,0x20,(long)iVar19);
              if (pvVar9 == (void *)0x0) {
                pvVar9 = memchr(pvVar23,0,(long)iVar19);
              }
              iVar22 = (int)pvVar23;
              iVar16 = (int)pvVar9;
              uVar12 = iVar16 - iVar22;
              if (uVar12 - 1 < 10) {
                bVar4 = *(char *)((long)pvVar8 + 1) == '-';
                uVar13 = (uint)bVar4;
                if (!bVar4 || uVar12 != 1) {
                  if (uVar12 == bVar4 || (int)uVar12 < (int)(uint)bVar4) {
                    uVar12 = 0;
                    iVar22 = (iVar16 + 1) - iVar22;
LAB_00135948:
                    pvVar23 = (void *)((long)pvVar9 + 1);
                    pvVar8 = memchr(pvVar23,0x20,(long)(iVar19 - iVar22));
                    if (pvVar8 == (void *)0x0) {
                      pvVar8 = memchr(pvVar23,0,(long)(iVar19 - iVar22));
                    }
                    uVar13 = (int)pvVar8 - (int)pvVar23;
                    if (uVar13 - 1 < 10) {
                      bVar4 = *(char *)((long)pvVar9 + 1) == '-';
                      uVar14 = (uint)bVar4;
                      if (!bVar4 || uVar13 != 1) {
                        if (uVar13 == bVar4 || (int)uVar13 < (int)(uint)bVar4) {
                          uVar13 = 0;
LAB_00135bd4:
                          printk(&DAT_002bae88,atbm_log,param_1 + 0xa00,uVar6,uVar10,uVar11,uVar12,
                                 uVar13);
                          uVar18 = 0;
                          cVar5 = atbm_internal_edca_update
                                            (param_1 + 0x880,uVar6,uVar10,uVar11,uVar12,uVar13);
                          if (cVar5 != '\0') goto LAB_001359f8;
                          goto LAB_001359f4;
                        }
                        uVar24 = *(byte *)((long)pvVar23 + (ulong)bVar4) - 0x30;
                        if ((uVar24 & 0xff) < 10) {
                          uVar20 = 0;
                          do {
                            uVar14 = uVar14 + 1;
                            uVar20 = uVar24 + uVar20 * 10;
                            if ((int)uVar13 <= (int)uVar14) {
                              uVar13 = -uVar20;
                              if (*(char *)((long)pvVar9 + 1) != '-') {
                                uVar13 = uVar20;
                              }
                              if (uVar13 < 0x10000) goto LAB_00135bd4;
                              goto LAB_001359f4;
                            }
                            uVar24 = *(byte *)((long)pvVar23 + (long)(int)uVar14) - 0x30;
                          } while ((uVar24 & 0xff) < 10);
                        }
                      }
                    }
                    uVar18 = 0xffffffea;
                    printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_edca_params",0x1abd);
                    goto LAB_001359f8;
                  }
                  uVar14 = *(byte *)((long)pvVar23 + (ulong)bVar4) - 0x30;
                  if ((uVar14 & 0xff) < 10) {
                    uVar24 = 0;
                    do {
                      uVar13 = uVar13 + 1;
                      uVar24 = uVar14 + uVar24 * 10;
                      if ((int)uVar12 <= (int)uVar13) {
                        uVar12 = -uVar24;
                        if (*(char *)((long)pvVar8 + 1) != '-') {
                          uVar12 = uVar24;
                        }
                        iVar22 = (iVar16 + 1) - iVar22;
                        if (0xffff < uVar12) goto LAB_001359f4;
                        goto LAB_00135948;
                      }
                      uVar14 = *(byte *)((long)pvVar23 + (long)(int)uVar13) - 0x30;
                    } while ((uVar14 & 0xff) < 10);
                  }
                }
              }
              uVar18 = 0xffffffea;
              printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_edca_params",0x1ab3);
              goto LAB_001359f8;
            }
            uVar13 = *(byte *)((long)pvVar23 + (ulong)bVar4) - 0x30;
            if ((uVar13 & 0xff) < 10) {
              uVar14 = 0;
              do {
                uVar12 = uVar12 + 1;
                uVar14 = uVar13 + uVar14 * 10;
                if ((int)uVar11 <= (int)uVar12) {
                  uVar11 = -uVar14;
                  if (*(char *)((long)pvVar9 + 1) != '-') {
                    uVar11 = uVar14;
                  }
                  iVar22 = (iVar16 + 1) - iVar22;
                  if (0xffff < uVar11) goto LAB_001359f4;
                  goto LAB_00135888;
                }
                uVar13 = *(byte *)((long)pvVar23 + (long)(int)uVar12) - 0x30;
              } while ((uVar13 & 0xff) < 10);
            }
          }
        }
        uVar18 = 0xffffffea;
        printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_edca_params",0x1aa9);
        goto LAB_001359f8;
      }
      uVar12 = *(byte *)((long)pvVar23 + (ulong)bVar4) - 0x30;
      if ((uVar12 & 0xff) < 10) {
        uVar13 = 0;
        do {
          uVar11 = uVar11 + 1;
          uVar13 = uVar12 + uVar13 * 10;
          if ((int)uVar10 <= (int)uVar11) {
            uVar10 = -uVar13;
            if (*(char *)((long)pvVar8 + 1) != '-') {
              uVar10 = uVar13;
            }
            iVar22 = (iVar16 + 1) - iVar22;
            if (0xff < uVar10) goto LAB_001359f4;
            goto LAB_001357cc;
          }
          uVar12 = *(byte *)((long)pvVar23 + (long)(int)uVar11) - 0x30;
        } while ((uVar12 & 0xff) < 10);
      }
    }
  }
  uVar18 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_edca_params",0x1a9f);
  goto LAB_001359f8;
LAB_00135a30:
  uVar18 = 0xffffffea;
  printk(&DAT_002b9d38,atbm_log,"atbm_ioctl_edca_params",0x1a96);
  goto LAB_001359f8;
  while (pcVar17 = pcVar17 + 1, pcVar2 != pcVar17) {
LAB_0013560c:
    cVar5 = *pcVar17;
    if ((cVar5 != ' ' && cVar5 != '\n') && cVar5 != '\r') {
      if ((pcVar2 != pcVar17) && (pcVar17 != (char *)0x0)) {
        iVar16 = (int)pcVar17;
        iVar19 = (uVar10 + 1) - (iVar16 - (int)pcVar7);
        if (0 < iVar19) {
          __n_00 = (size_t)iVar19;
          pvVar8 = memchr(pcVar17,0,__n_00);
          if (pvVar8 != (void *)0x0) {
            iVar19 = ((int)pvVar8 - iVar16) + 1;
            __n_00 = (size_t)iVar19;
          }
          pvVar8 = memchr(pcVar17,0x20,__n_00);
          if (pvVar8 == (void *)0x0) {
            pvVar8 = memchr(pcVar17,0,__n_00);
          }
          iVar22 = (int)pvVar8;
          uVar6 = iVar22 - iVar16;
          if (9 < uVar6 - 1) goto LAB_00135a30;
          bVar4 = cVar5 == '-';
          uVar10 = (uint)bVar4;
          if (bVar4 && uVar6 == 1) goto LAB_00135a30;
          if (uVar6 == bVar4 || (int)uVar6 < (int)(uint)bVar4) {
            uVar6 = 0;
            iVar16 = (iVar22 + 1) - iVar16;
            goto LAB_00135714;
          }
          uVar11 = (byte)pcVar17[bVar4] - 0x30;
          if (9 < (uVar11 & 0xff)) goto LAB_00135a30;
          uVar12 = 0;
          goto LAB_001356e4;
        }
      }
      break;
    }
  }
LAB_001359f4:
  uVar18 = 0xffffffea;
LAB_001359f8:
  atbm_mem_free(pcVar7);
  return uVar18;
}

