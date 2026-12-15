// 功能：功能未能确认；可见对 plist_array_get_size、plist_new_uint 的调用。
// rea decompile_all
// name: FUN_0019b634
// address: 0x19b634
// body: available
// range: 0x19b634-0x19b637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0019b634(undefined8 *param_1,uint param_2)

{
  ulong *puVar1;
  byte *pbVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  long *plVar11;
  void *pvVar12;
  undefined8 *puVar13;
  ushort *__ptr;
  undefined1 *puVar14;
  long lVar15;
  long lVar16;
  void *pvVar17;
  int iVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong *puVar21;
  ulong *puVar22;
  long lVar23;
  ushort *puVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  uint unaff_w21;
  ulong uVar28;
  undefined8 uVar29;
  size_t sVar30;
  ulong *puStack_8;
  
  uVar27 = (ulong)param_2;
  if ((ulong)param_1[2] <= uVar27) {
    return 0;
  }
  bVar3 = *(byte *)((long)param_1 + 0x19);
  puVar21 = (ulong *)param_1[4];
  param_2 = bVar3 * param_2;
  puVar22 = (ulong *)((long)puVar21 + (ulong)param_2);
  if (puVar22 < puVar21) {
    return 0;
  }
  if ((ulong *)((long)puVar21 + param_1[2] * (ulong)bVar3) <= puVar22) {
    return 0;
  }
  if (bVar3 < 9) {
    if (bVar3 == 8) goto LAB_0019b698;
    if (bVar3 == 4) {
      uVar8 = (*(uint *)((long)puVar21 + (ulong)param_2) & 0xff00ff00) >> 8 |
              (*(uint *)((long)puVar21 + (ulong)param_2) & 0xff00ff) << 8;
      uVar19 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
    }
    else if (bVar3 == 2) {
      uVar19 = (ulong)((uint)(*(ushort *)((long)puVar21 + (ulong)param_2) >> 8) |
                      (*(ushort *)((long)puVar21 + (ulong)param_2) & 0xff00ff) << 8);
    }
    else if (bVar3 == 1) {
      uVar19 = (ulong)*(byte *)((long)puVar21 + (ulong)param_2);
    }
    else {
      uVar19 = *(long *)((long)puVar21 + (ulong)param_2) << ((ulong)((8 - (uint)bVar3) * 8) & 0x3f);
      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      uVar19 = uVar19 >> 0x20 | uVar19 << 0x20;
    }
  }
  else {
    puVar22 = (ulong *)((long)puVar22 + ((ulong)bVar3 - 8));
LAB_0019b698:
    uVar19 = (*puVar22 & 0xff00ff00ff00ff00) >> 8 | (*puVar22 & 0xff00ff00ff00ff) << 8;
    uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
    uVar19 = uVar19 >> 0x20 | uVar19 << 0x20;
  }
  puStack_8 = (ulong *)((long)*param_1 + uVar19);
  if (puVar21 <= puStack_8 || puStack_8 < (ulong *)*param_1) {
    return 0;
  }
  uVar8 = plist_array_get_size(param_1[6]);
  if (uVar8 < *(int *)(param_1 + 5) + 1U) {
    while( true ) {
      uVar8 = plist_array_get_size(param_1[6]);
      iVar18 = *(int *)(param_1 + 5);
      if (iVar18 + 1U <= uVar8) break;
      uVar29 = param_1[6];
      uVar10 = plist_new_uint(uVar27);
      plist_array_append_item(uVar29,uVar10);
    }
  }
  else {
    uVar29 = param_1[6];
    uVar10 = plist_new_uint(uVar27);
    plist_array_set_item(uVar29,uVar10,*(undefined4 *)(param_1 + 5));
    iVar18 = *(int *)(param_1 + 5);
  }
  if ((iVar18 != 0) && (iVar26 = iVar18 + -1, -1 < iVar18 + -1)) {
    do {
      iVar18 = iVar26 + -1;
      uVar10 = plist_array_get_item(param_1[6],iVar26);
      uVar29 = plist_array_get_item(param_1[6],*(undefined4 *)(param_1 + 5));
      cVar7 = plist_compare_node_value(uVar10,uVar29);
      if (cVar7 != '\0') {
        return 0;
      }
      iVar26 = iVar18;
    } while (iVar18 != -1);
    iVar18 = *(int *)(param_1 + 5);
  }
  iVar18 = iVar18 + 1;
  *(int *)(param_1 + 5) = iVar18;
  puVar21 = (ulong *)param_1[4];
  puVar22 = (ulong *)((long)puStack_8 + 1);
  bVar3 = (byte)*puStack_8;
  uVar8 = bVar3 & 0xf;
  uVar27 = (ulong)uVar8;
  uVar9 = bVar3 & 0xf0;
  if (uVar8 == 0xf) {
    if (uVar9 == 0x60) {
LAB_0019b970:
      uVar8 = *(byte *)((long)puStack_8 + 1) & 0xf;
      if ((*(byte *)((long)puStack_8 + 1) & 0xf0) == 0x10) {
        puVar22 = (ulong *)((long)puStack_8 + 2);
        uVar5 = 1 << (ulong)uVar8;
        puVar1 = (ulong *)((long)puVar22 + (long)(int)uVar5);
        if (puVar1 <= puVar21) {
          if ((int)uVar5 < 9) {
            if (uVar8 != 3) {
              if (uVar8 == 2) {
                uVar8 = (*(uint *)((long)puStack_8 + 2) & 0xff00ff00) >> 8 |
                        (*(uint *)((long)puStack_8 + 2) & 0xff00ff) << 8;
                uVar27 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
                puStack_8 = puVar1;
              }
              else if ((uVar5 & 0xffff) == 2) {
                uVar27 = (ulong)((uint)(*(ushort *)((long)puStack_8 + 2) >> 8) |
                                (*(ushort *)((long)puStack_8 + 2) & 0xff00ff) << 8);
                puStack_8 = puVar1;
              }
              else if ((uVar5 & 0xffff) == 1) {
                uVar27 = (ulong)*(byte *)((long)puStack_8 + 2);
                puStack_8 = puVar1;
              }
              else {
                uVar27 = *(long *)((long)puStack_8 + 2) << ((ulong)((8 - uVar5) * 8) & 0x3f);
                uVar27 = (uVar27 & 0xff00ff00ff00ff00) >> 8 | (uVar27 & 0xff00ff00ff00ff) << 8;
                uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
                uVar27 = uVar27 >> 0x20 | uVar27 << 0x20;
                puStack_8 = puVar1;
              }
              goto LAB_0019b7dc;
            }
          }
          else {
            puVar22 = (ulong *)((long)puVar22 + (long)(int)uVar5 + -8);
          }
          uVar27 = (*puVar22 & 0xff00ff00ff00ff00) >> 8 | (*puVar22 & 0xff00ff00ff00ff) << 8;
          uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
          uVar27 = uVar27 >> 0x20 | uVar27 << 0x20;
          puStack_8 = puVar1;
          goto LAB_0019b7dc;
        }
      }
      goto LAB_0019ba10;
    }
    if (uVar9 < 0x61) {
      if ((uVar9 == 0x40) || (uVar9 == 0x50)) goto LAB_0019b970;
    }
    else if ((uVar9 == 0xc0) || ((uVar9 == 0xd0 || (uVar9 == 0xa0)))) goto LAB_0019b970;
    if (uVar9 == 0x60) {
      uVar27 = 0xf;
      sVar30 = 0x1e;
      puStack_8 = puVar22;
LAB_0019bb54:
      if (sVar30 < uVar27) {
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        if (puStack_8 <= (ulong *)((long)puStack_8 + sVar30) &&
            (ulong *)((long)puStack_8 + sVar30) <= puVar21) {
          puVar13 = (undefined8 *)plist_new_plist_data();
          *(undefined4 *)(puVar13 + 2) = 3;
          __ptr = malloc(sVar30);
          if (__ptr == (ushort *)0x0) {
            plist_free_data(puVar13);
            iVar18 = *(int *)(param_1 + 5);
          }
          else {
            if (uVar27 != 0) {
              uVar19 = 0;
              do {
                uVar25 = uVar19;
                uVar4 = *(ushort *)((long)puStack_8 + uVar25 * 2);
                __ptr[uVar25] = uVar4 >> 8 | uVar4 << 8;
                uVar19 = uVar25 + 1;
              } while (uVar19 != uVar27);
              pvVar12 = malloc((uVar25 + 2) * 4);
              if (pvVar12 != (void *)0x0) {
                iVar18 = 0;
                bVar6 = false;
                lVar23 = 0;
                puVar24 = __ptr;
                do {
                  uVar4 = *puVar24;
                  pbVar20 = (byte *)((long)pvVar12 + lVar23);
                  uVar8 = (uint)uVar4;
                  if ((uVar8 + 0x2800 & 0xffff) < 0x400) {
                    if (bVar6) {
                      bVar6 = false;
                    }
                    else {
                      bVar6 = true;
                      unaff_w21 = (uVar8 & 0x3ff) * 0x400 + 0x10000;
                    }
                  }
                  else {
                    uVar9 = (uint)uVar4;
                    if ((uVar8 + 0x2400 & 0xffff) < 0x400) {
                      if (bVar6) {
                        uVar8 = unaff_w21 | uVar9 & 0x3ff;
                        *pbVar20 = (char)(unaff_w21 >> 0x12) - 0x10;
                        *(byte *)((long)pvVar12 + (long)(iVar18 + 1)) =
                             ((byte)(unaff_w21 >> 0xc) & 0x3f) + 0x80;
                        lVar23 = (long)(iVar18 + 4);
                        *(byte *)((long)pvVar12 + (long)(iVar18 + 2)) =
                             ((byte)(uVar8 >> 6) & 0x3f) + 0x80;
                        *(byte *)((long)pvVar12 + (long)(iVar18 + 3)) = ((byte)uVar8 & 0x3f) + 0x80;
                        bVar6 = false;
                        pbVar20 = (byte *)((long)pvVar12 + lVar23);
                        iVar18 = iVar18 + 4;
                        unaff_w21 = uVar8;
                      }
                    }
                    else {
                      iVar26 = iVar18 + 1;
                      lVar23 = (long)iVar26;
                      pbVar2 = (byte *)((long)pvVar12 + lVar23);
                      bVar3 = (byte)uVar4;
                      if (uVar9 < 0x800) {
                        if (uVar9 < 0x80) {
                          *pbVar20 = bVar3;
                          pbVar20 = pbVar2;
                          iVar18 = iVar26;
                        }
                        else {
                          *pbVar20 = (char)(uVar4 >> 6) - 0x40;
                          lVar23 = (long)(iVar18 + 2);
                          *pbVar2 = (bVar3 & 0x3f) + 0x80;
                          pbVar20 = (byte *)((long)pvVar12 + lVar23);
                          iVar18 = iVar18 + 2;
                        }
                      }
                      else {
                        *pbVar20 = (byte)(uVar4 >> 0xc) - 0x20;
                        lVar23 = (long)(iVar18 + 3);
                        *(byte *)((long)pvVar12 + (long)iVar26) = ((byte)(uVar4 >> 6) & 0x3f) + 0x80
                        ;
                        *(byte *)((long)pvVar12 + (long)(iVar18 + 2)) = (bVar3 & 0x3f) + 0x80;
                        pbVar20 = (byte *)((long)pvVar12 + lVar23);
                        iVar18 = iVar18 + 3;
                      }
                    }
                  }
                  puVar24 = puVar24 + 1;
                } while (puVar24 != __ptr + uVar19);
                *pbVar20 = 0;
                free(__ptr);
                *(undefined4 *)(puVar13 + 2) = 3;
                pvVar17 = realloc(pvVar12,lVar23 + 1);
                if (pvVar17 != (void *)0x0) {
                  pvVar12 = pvVar17;
                }
                *puVar13 = pvVar12;
                puVar13[1] = lVar23;
                uVar10 = node_create(0,puVar13);
                iVar18 = *(int *)(param_1 + 5);
                goto LAB_0019ba14;
              }
            }
            free(__ptr);
            uVar10 = 0;
            plist_free_data(puVar13);
            iVar18 = *(int *)(param_1 + 5);
          }
        }
      }
      goto LAB_0019ba14;
    }
    if (0x60 < uVar9) {
      if (uVar9 != 0xa0) {
        if (uVar9 < 0xa1) {
          uVar27 = 0xf;
          puStack_8 = puVar22;
          goto LAB_0019b894;
        }
        if (uVar9 != 0xc0) {
          uVar27 = 0xf;
          puStack_8 = puVar22;
          goto LAB_0019bd38;
        }
      }
      uVar27 = 0xf;
      puStack_8 = puVar22;
      goto LAB_0019bf08;
    }
    if (uVar9 == 0x20) {
      lVar23 = 0x8000;
      uVar27 = 0xf;
      puStack_8 = puVar22;
      goto LAB_0019c04c;
    }
    if (0x20 < uVar9) {
      uVar27 = 0xf;
      puStack_8 = puVar22;
      if (uVar9 == 0x40) goto LAB_0019ba44;
      if (uVar9 != 0x50) goto LAB_0019ba10;
      goto LAB_0019bad8;
    }
    lVar23 = 0x8000;
    uVar27 = 0xf;
    puStack_8 = puVar22;
    if (uVar9 != 0x10) goto LAB_0019ba10;
LAB_0019b80c:
    if (puVar21 < (ulong *)((long)puStack_8 + lVar23)) goto LAB_0019ba10;
    puVar22 = (ulong *)plist_new_plist_data();
    uVar9 = 1 << (ulong)((uint)uVar27 & 0x1f);
    uVar8 = uVar9 & 0xff;
    uVar9 = uVar9 & 0xff;
    uVar27 = (ulong)uVar9;
    if (uVar8 != 4) {
      if (4 < uVar8) {
        if (uVar8 == 8) goto LAB_0019c2e8;
        if (uVar8 != 0x10) goto LAB_0019c228;
        puVar22[1] = uVar27;
        goto LAB_0019b850;
      }
      if (uVar8 - 1 < 2) goto LAB_0019c2e8;
LAB_0019c228:
      free(puVar22);
      uVar10 = 0;
      iVar18 = *(int *)(param_1 + 5);
      goto LAB_0019ba14;
    }
LAB_0019c2e8:
    puVar22[1] = 8;
LAB_0019b850:
    if (uVar9 < 9) {
      if (uVar9 == 8) {
        puVar21 = puStack_8;
        goto LAB_0019b864;
      }
      if (uVar9 == 4) {
        uVar8 = ((uint)*puStack_8 & 0xff00ff00) >> 8 | ((uint)*puStack_8 & 0xff00ff) << 8;
        uVar19 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
      }
      else if (uVar9 == 2) {
        uVar19 = (ulong)((uint)(ushort)((ushort)*puStack_8 >> 8) |
                        ((ushort)*puStack_8 & 0xff00ff) << 8);
      }
      else if (uVar9 == 1) {
        uVar19 = (ulong)(byte)*puStack_8;
      }
      else {
        uVar19 = *puStack_8 << ((ulong)((8 - uVar8) * 8) & 0x3f);
        uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8;
        uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
        uVar19 = uVar19 >> 0x20 | uVar19 << 0x20;
      }
    }
    else {
      puVar21 = (ulong *)((long)puStack_8 + (uVar27 - 8));
LAB_0019b864:
      uVar19 = (*puVar21 & 0xff00ff00ff00ff00) >> 8 | (*puVar21 & 0xff00ff00ff00ff) << 8;
      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 | (uVar19 & 0xffff0000ffff) << 0x10;
      uVar19 = uVar19 >> 0x20 | uVar19 << 0x20;
    }
    *puVar22 = uVar19;
    *(undefined4 *)(puVar22 + 2) = 1;
    puStack_8 = (ulong *)((long)puStack_8 + uVar27);
LAB_0019b8fc:
    uVar10 = node_create(0,puVar22);
    iVar18 = *(int *)(param_1 + 5);
  }
  else {
    puStack_8 = puVar22;
LAB_0019b7dc:
    if (uVar9 == 0x50) {
LAB_0019bad8:
      uVar10 = 0;
      if (puVar21 < (ulong *)((long)puStack_8 + uVar27) ||
          (ulong *)((long)puStack_8 + uVar27) < puStack_8) goto LAB_0019ba14;
      plVar11 = (long *)plist_new_plist_data();
      *(undefined4 *)(plVar11 + 2) = 3;
      pvVar12 = malloc(uVar27 + 1);
      *plVar11 = (long)pvVar12;
      if (pvVar12 == (void *)0x0) {
LAB_0019c3f4:
        uVar10 = 0;
        plist_free_data(plVar11);
        iVar18 = *(int *)(param_1 + 5);
        goto LAB_0019ba14;
      }
      memcpy(pvVar12,puStack_8,uVar27);
      *(undefined1 *)(*plVar11 + uVar27) = 0;
      sVar30 = strlen((char *)*plVar11);
      plVar11[1] = sVar30;
LAB_0019bb30:
      uVar10 = node_create(0,plVar11);
    }
    else {
      if (uVar9 < 0x51) {
        if (uVar9 == 0x20) {
          lVar23 = (long)(1 << (ulong)((uint)uVar27 & 0x1f));
LAB_0019c04c:
          if ((ulong *)((long)puStack_8 + lVar23) <= puVar21) {
            uVar10 = FUN_0019b4c0(&puStack_8,uVar27 & 0xffffffff);
            iVar18 = *(int *)(param_1 + 5);
            goto LAB_0019ba14;
          }
        }
        else if (uVar9 < 0x21) {
          if ((bVar3 & 0xf0) == 0) {
            if (uVar27 == 8) {
              puVar14 = (undefined1 *)plist_new_plist_data();
              *puVar14 = 0;
            }
            else {
              if (uVar27 != 9) goto LAB_0019ba10;
              puVar14 = (undefined1 *)plist_new_plist_data();
              *puVar14 = 1;
            }
            *(undefined8 *)(puVar14 + 8) = 1;
            *(undefined4 *)(puVar14 + 0x10) = 0;
            uVar10 = node_create(0,puVar14);
            iVar18 = *(int *)(param_1 + 5);
            goto LAB_0019ba14;
          }
          if (uVar9 == 0x10) {
            lVar23 = (long)(1 << (ulong)((uint)uVar27 & 0x1f));
            goto LAB_0019b80c;
          }
        }
        else if (uVar9 == 0x30) {
          if ((uVar27 == 3) && (puStack_8 + 1 <= puVar21)) {
            uVar10 = FUN_0019b4c0(&puStack_8,3);
            lVar23 = plist_get_data();
            iVar18 = *(int *)(param_1 + 5);
            *(undefined4 *)(lVar23 + 0x10) = 6;
            goto LAB_0019ba14;
          }
        }
        else if (uVar9 == 0x40) {
LAB_0019ba44:
          uVar10 = 0;
          if (puVar21 < (ulong *)((long)puStack_8 + uVar27) ||
              (ulong *)((long)puStack_8 + uVar27) < puStack_8) goto LAB_0019ba14;
          plVar11 = (long *)plist_new_plist_data();
          plVar11[1] = uVar27;
          *(undefined4 *)(plVar11 + 2) = 7;
          pvVar12 = malloc(uVar27);
          *plVar11 = (long)pvVar12;
          if (pvVar12 == (void *)0x0) goto LAB_0019c3f4;
          memcpy(pvVar12,puStack_8,uVar27);
          goto LAB_0019bb30;
        }
LAB_0019ba10:
        uVar10 = 0;
        goto LAB_0019ba14;
      }
      if (uVar9 != 0xa0) {
        if (uVar9 < 0xa1) {
          if (uVar9 == 0x60) {
            sVar30 = uVar27 << 1;
            goto LAB_0019bb54;
          }
LAB_0019b894:
          if ((uVar9 != 0x80) || (puVar21 < (ulong *)((long)puStack_8 + uVar27 + 1)))
          goto LAB_0019ba10;
          puVar22 = (ulong *)plist_new_plist_data();
          uVar8 = (int)uVar27 + 1;
          uVar9 = uVar8 & 0xff;
          if (uVar9 < 9) {
            puVar21 = puStack_8;
            if (uVar9 == 8) goto LAB_0019b8d0;
            if (uVar9 != 4) {
              if (uVar9 == 2) {
                *puVar22 = (ulong)((uint)(ushort)((ushort)*puStack_8 >> 8) |
                                  ((ushort)*puStack_8 & 0xff00ff) << 8);
                goto LAB_0019b8e8;
              }
              if (uVar9 == 1) {
                *puVar22 = (ulong)(byte)*puStack_8;
                goto LAB_0019b8e8;
              }
              uVar27 = *puStack_8 << ((ulong)((8 - uVar9) * 8) & 0x3f);
              uVar27 = (uVar27 & 0xff00ff00ff00ff00) >> 8 | (uVar27 & 0xff00ff00ff00ff) << 8;
              uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
              uVar27 = uVar27 >> 0x20 | uVar27 << 0x20;
              goto LAB_0019b8d8;
            }
            uVar9 = ((uint)*puStack_8 & 0xff00ff00) >> 8 | ((uint)*puStack_8 & 0xff00ff) << 8;
            *puVar22 = (ulong)(uVar9 >> 0x10 | uVar9 << 0x10);
          }
          else {
            puVar21 = (ulong *)((long)puStack_8 + ((ulong)uVar9 - 8));
LAB_0019b8d0:
            uVar27 = (*puVar21 & 0xff00ff00ff00ff00) >> 8 | (*puVar21 & 0xff00ff00ff00ff) << 8;
            uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
            uVar27 = uVar27 >> 0x20 | uVar27 << 0x20;
LAB_0019b8d8:
            *puVar22 = uVar27;
            if (0xffffffff < uVar27) goto LAB_0019c228;
          }
LAB_0019b8e8:
          puStack_8 = (ulong *)((long)puStack_8 + (ulong)(byte)uVar8);
          puVar22[1] = 8;
          *(undefined4 *)(puVar22 + 2) = 9;
          goto LAB_0019b8fc;
        }
        if (uVar9 != 0xc0) {
LAB_0019bd38:
          if (uVar9 == 0xd0) {
            uVar10 = 0;
            if (puStack_8 <= (ulong *)((long)puStack_8 + uVar27) &&
                (ulong *)((long)puStack_8 + uVar27) <= puVar21) {
              lVar23 = plist_new_plist_data();
              *(ulong *)(lVar23 + 8) = uVar27;
              *(undefined4 *)(lVar23 + 0x10) = 5;
              uVar29 = node_create(0,lVar23);
              uVar10 = uVar29;
              if (*(long *)(lVar23 + 8) != 0) {
                uVar19 = (ulong)*(byte *)(param_1 + 3);
                puVar22 = (ulong *)((long)puStack_8 + uVar19 * uVar27);
                if (((ulong *)*param_1 <= puStack_8) &&
                   (uVar25 = param_1[4],
                   (long)puStack_8 + uVar19 <= uVar25 && (ulong *)*param_1 <= puVar22)) {
                  uVar28 = 0;
                  puVar21 = puStack_8;
                  while ((long)puVar22 + uVar19 <= uVar25) {
                    uVar8 = (uint)uVar19;
                    if (uVar8 < 9) {
                      if (uVar8 == 8) {
                        uVar19 = (*puVar21 & 0xff00ff00ff00ff00) >> 8 |
                                 (*puVar21 & 0xff00ff00ff00ff) << 8;
                        uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 |
                                 (uVar19 & 0xffff0000ffff) << 0x10;
                        uVar19 = uVar19 >> 0x20 | uVar19 << 0x20;
                        goto LAB_0019bddc;
                      }
                      if (uVar8 == 4) {
                        uVar8 = ((uint)*puVar22 & 0xff00ff00) >> 8 |
                                ((uint)*puVar22 & 0xff00ff) << 8;
                        uVar25 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
                        uVar8 = ((uint)*puVar21 & 0xff00ff00) >> 8 |
                                ((uint)*puVar21 & 0xff00ff) << 8;
                        uVar19 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
                      }
                      else if (uVar8 == 2) {
                        uVar19 = (ulong)((uint)(ushort)((ushort)*puVar21 >> 8) |
                                        ((ushort)*puVar21 & 0xff00ff) << 8);
                        uVar25 = (ulong)((uint)(ushort)((ushort)*puVar22 >> 8) |
                                        ((ushort)*puVar22 & 0xff00ff) << 8);
                      }
                      else if (uVar8 == 1) {
                        uVar19 = (ulong)(byte)*puVar21;
                        uVar25 = (ulong)(byte)*puVar22;
                      }
                      else {
                        uVar25 = (ulong)((8 - uVar8) * 8);
                        uVar19 = *puVar21 << (uVar25 & 0x3f);
                        uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 |
                                 (uVar19 & 0xff00ff00ff00ff) << 8;
                        uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 |
                                 (uVar19 & 0xffff0000ffff) << 0x10;
                        uVar19 = uVar19 >> 0x20 | uVar19 << 0x20;
                        uVar25 = *puVar22 << (uVar25 & 0x3f);
                        uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 |
                                 (uVar25 & 0xff00ff00ff00ff) << 8;
                        uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 |
                                 (uVar25 & 0xffff0000ffff) << 0x10;
                        uVar25 = uVar25 >> 0x20 | uVar25 << 0x20;
                      }
                    }
                    else {
                      puVar22 = (ulong *)((long)puVar22 + (uVar19 - 8));
                      uVar19 = *(ulong *)((long)puVar21 + (uVar19 - 8));
                      uVar19 = (uVar19 & 0xff00ff00ff00ff00) >> 8 | (uVar19 & 0xff00ff00ff00ff) << 8
                      ;
                      uVar19 = (uVar19 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar19 & 0xffff0000ffff) << 0x10;
                      uVar19 = uVar19 >> 0x20 | uVar19 << 0x20;
LAB_0019bddc:
                      uVar25 = (*puVar22 & 0xff00ff00ff00ff00) >> 8 |
                               (*puVar22 & 0xff00ff00ff00ff) << 8;
                      uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 |
                               (uVar25 & 0xffff0000ffff) << 0x10;
                      uVar25 = uVar25 >> 0x20 | uVar25 << 0x20;
                    }
                    if ((((ulong)param_1[2] <= uVar19) || ((ulong)param_1[2] <= uVar25)) ||
                       (lVar15 = FUN_0019b638(param_1), lVar15 == 0)) {
LAB_0019c164:
                      uVar10 = 0;
                      plist_free(uVar29);
LAB_0019c170:
                      iVar18 = *(int *)(param_1 + 5);
                      goto LAB_0019ba14;
                    }
                    lVar16 = plist_get_data();
                    if (*(int *)(lVar16 + 0x10) != 3) {
LAB_0019c160:
                      plist_free(lVar15);
                      goto LAB_0019c164;
                    }
                    lVar16 = plist_get_data(lVar15);
                    *(undefined4 *)(lVar16 + 0x10) = 8;
                    plVar11 = (long *)plist_get_data(lVar15);
                    if ((*plVar11 == 0) ||
                       (lVar16 = FUN_0019b638(param_1,uVar25 & 0xffffffff), lVar16 == 0))
                    goto LAB_0019c160;
                    node_attach(uVar29,lVar15);
                    uVar28 = uVar28 + 1;
                    node_attach(uVar29,lVar16);
                    if (*(ulong *)(lVar23 + 8) <= uVar28) goto LAB_0019c170;
                    uVar19 = (ulong)*(byte *)(param_1 + 3);
                    puVar21 = (ulong *)((long)puStack_8 + uVar19 * uVar28);
                    puVar22 = (ulong *)((long)puStack_8 + (uVar28 + uVar27) * uVar19);
                    if ((puVar21 < (ulong *)*param_1) ||
                       (uVar25 = param_1[4],
                       uVar25 < (long)puVar21 + uVar19 || puVar22 < (ulong *)*param_1)) break;
                  }
                }
                uVar10 = 0;
                plist_free(uVar29);
              }
              iVar18 = *(int *)(param_1 + 5);
            }
            goto LAB_0019ba14;
          }
          goto LAB_0019ba10;
        }
      }
LAB_0019bf08:
      uVar10 = 0;
      if (puVar21 < (ulong *)((long)puStack_8 + uVar27) ||
          (ulong *)((long)puStack_8 + uVar27) < puStack_8) goto LAB_0019ba14;
      lVar23 = plist_new_plist_data();
      *(ulong *)(lVar23 + 8) = uVar27;
      *(undefined4 *)(lVar23 + 0x10) = 4;
      uVar10 = node_create(0,lVar23);
      if (*(long *)(lVar23 + 8) != 0) {
        uVar27 = (ulong)*(byte *)(param_1 + 3);
        if (((ulong *)*param_1 <= puStack_8) && ((long)puStack_8 + uVar27 <= (ulong)param_1[4])) {
          uVar19 = 0;
          puVar22 = puStack_8;
          do {
            uVar8 = (uint)uVar27;
            if (uVar8 < 9) {
              if (uVar8 == 8) goto LAB_0019bf8c;
              if (uVar8 == 4) {
                uVar8 = ((uint)*puVar22 & 0xff00ff00) >> 8 | ((uint)*puVar22 & 0xff00ff) << 8;
                uVar27 = (ulong)(uVar8 >> 0x10 | uVar8 << 0x10);
              }
              else if (uVar8 == 2) {
                uVar27 = (ulong)((uint)(ushort)((ushort)*puVar22 >> 8) |
                                ((ushort)*puVar22 & 0xff00ff) << 8);
              }
              else if (uVar8 == 1) {
                uVar27 = (ulong)(byte)*puVar22;
              }
              else {
                uVar27 = *puVar22 << ((ulong)((8 - uVar8) * 8) & 0x3f);
                uVar27 = (uVar27 & 0xff00ff00ff00ff00) >> 8 | (uVar27 & 0xff00ff00ff00ff) << 8;
                uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
                uVar27 = uVar27 >> 0x20 | uVar27 << 0x20;
              }
            }
            else {
              puVar22 = (ulong *)((long)puVar22 + (uVar27 - 8));
LAB_0019bf8c:
              uVar27 = (*puVar22 & 0xff00ff00ff00ff00) >> 8 | (*puVar22 & 0xff00ff00ff00ff) << 8;
              uVar27 = (uVar27 & 0xffff0000ffff0000) >> 0x10 | (uVar27 & 0xffff0000ffff) << 0x10;
              uVar27 = uVar27 >> 0x20 | uVar27 << 0x20;
            }
            if (((ulong)param_1[2] <= uVar27) || (lVar15 = FUN_0019b638(param_1), lVar15 == 0)) {
              plist_free(uVar10);
              uVar10 = 0;
              iVar18 = *(int *)(param_1 + 5);
              goto LAB_0019ba14;
            }
            node_attach(uVar10,lVar15);
            uVar19 = uVar19 + 1;
            if (*(ulong *)(lVar23 + 8) <= uVar19) {
              iVar18 = *(int *)(param_1 + 5);
              goto LAB_0019ba14;
            }
            uVar27 = (ulong)*(byte *)(param_1 + 3);
            puVar22 = (ulong *)((long)puStack_8 + uVar27 * uVar19);
          } while (((ulong *)*param_1 <= puVar22) && ((long)puVar22 + uVar27 <= (ulong)param_1[4]));
        }
        plist_free(uVar10);
        uVar10 = 0;
      }
    }
    iVar18 = *(int *)(param_1 + 5);
  }
LAB_0019ba14:
  *(int *)(param_1 + 5) = iVar18 + -1;
  return uVar10;
}

