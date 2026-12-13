// 功能：功能未能确认；可见对 zip_error_set、zip_source_begin_write 的调用。
// rea decompile_all
// name: zip_close
// address: 0x10477c
// body: available
// range: 0x10477c-0x10506f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 zip_close(long *param_1)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  void *__ptr;
  ulong uVar13;
  long lVar14;
  uint extraout_var;
  long lVar15;
  code *pcVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint *puVar22;
  ulong uVar23;
  long lVar24;
  uint uVar25;
  ulong local_78;
  uint local_60;
  ulong local_48;
  ulong local_40 [3];
  ulong local_28;
  ulong local_20;
  undefined8 local_18;
  uint local_10;
  ushort local_c;
  short local_a;
  
  if (param_1 == (long *)0x0) {
    return 0xffffffff;
  }
  iVar7 = FUN_001046ec(param_1,&local_48);
  uVar19 = local_48;
  if (local_48 == 0) {
    if ((((*(uint *)(param_1 + 1) >> 3 & 1) != 0) || (iVar7 != 0)) &&
       (iVar7 = FUN_0010db40(*param_1), iVar7 < 0)) {
      FUN_00106be0(param_1 + 2,*param_1);
      return 0xffffffff;
    }
    goto LAB_001047e4;
  }
  if (iVar7 == 0) goto LAB_001047e4;
  uVar21 = param_1[9];
  if (uVar21 < local_48) {
LAB_0010481c:
    zip_error_set(param_1 + 2,0x14,0);
    return 0xffffffff;
  }
  __ptr = malloc(local_48 << 3);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  uVar23 = 0xffffffffffffffff;
  uVar13 = 0;
  for (uVar18 = 0; uVar21 != uVar18; uVar18 = uVar18 + 1) {
    lVar14 = param_1[0xb] + uVar18 * 0x20;
    lVar15 = *(long *)(param_1[0xb] + uVar18 * 0x20);
    if (lVar15 == 0) {
LAB_0010490c:
      if (*(char *)(lVar14 + 0x18) == '\0') goto LAB_00104910;
    }
    else {
      if (((*(long *)(lVar14 + 0x10) != 0) || (*(char *)(lVar14 + 0x18) != '\0')) ||
         ((*(int **)(lVar14 + 8) != (int *)0x0 && (**(int **)(lVar14 + 8) != 0)))) {
        uVar20 = *(ulong *)(lVar15 + 0x60);
        if (uVar20 < uVar23) {
          uVar23 = uVar20;
        }
        goto LAB_0010490c;
      }
LAB_00104910:
      if (uVar19 <= uVar13) goto LAB_00104918;
      *(ulong *)((long)__ptr + uVar13 * 8) = uVar18;
      uVar13 = uVar13 + 1;
    }
  }
  if (uVar13 < uVar19) {
LAB_00104918:
    free(__ptr);
    goto LAB_0010481c;
  }
  uVar8 = FUN_0010ddcc(*param_1);
  if ((uVar8 >> 0x11 & 1) == 0) goto LAB_00104868;
  if (uVar23 == 0xffffffffffffffff) {
    uVar23 = 0;
    lVar15 = -1;
    for (lVar14 = 0; param_1[9] != lVar14; lVar14 = lVar14 + 1) {
      lVar24 = *(long *)(param_1[0xb] + lVar14 * 0x20);
      if (lVar24 != 0) {
        uVar19 = *(ulong *)(lVar24 + 0x60);
        if (uVar23 <= uVar19) {
          lVar15 = lVar14;
          uVar23 = uVar19;
        }
      }
    }
    if (lVar15 == -1) goto LAB_001049a8;
    uVar23 = FUN_00108274(param_1,lVar15,param_1 + 2);
    if (uVar23 != 0) goto LAB_001049ac;
LAB_00104970:
    free(__ptr);
  }
  else {
LAB_001049a8:
    if (uVar23 == 0) {
LAB_00104868:
      iVar7 = zip_source_begin_write(*param_1);
      if (iVar7 < 0) {
        FUN_00106be0(param_1 + 2,*param_1);
        goto LAB_00104970;
      }
      uVar23 = 0;
    }
    else {
LAB_001049ac:
      iVar7 = zip_source_begin_write_cloning(*param_1,uVar23);
      if (iVar7 < 0) goto LAB_00104868;
    }
    plVar1 = param_1 + 2;
    FUN_0010ad54(param_1[0xf]);
    for (uVar19 = 0; uVar19 < local_48; uVar19 = uVar19 + 1) {
      FUN_0010adf4((double)(long)uVar19 / (double)local_48,
                   (double)(long)(uVar19 + 1) / (double)local_48,param_1[0xf]);
      lVar24 = *(long *)((long)__ptr + uVar19 * 8);
      lVar14 = param_1[0xb] + lVar24 * 0x20;
      lVar15 = *(long *)(param_1[0xb] + lVar24 * 0x20);
      if ((lVar15 == 0) || (uVar23 <= *(ulong *)(lVar15 + 0x60))) {
        puVar22 = *(uint **)(lVar14 + 8);
        if (*(long *)(lVar14 + 0x10) == 0) {
          if (puVar22 == (uint *)0x0) {
            uVar8 = 0;
            goto LAB_00104abc;
          }
          uVar8 = *puVar22 >> 6 & 1;
          if ((*puVar22 & 1) != 0) {
            uVar8 = 1;
          }
        }
        else {
          uVar8 = 1;
          if (puVar22 == (uint *)0x0) {
LAB_00104abc:
            lVar15 = FUN_00105720();
            *(long *)(lVar14 + 8) = lVar15;
            if (lVar15 == 0) {
              zip_error_set(param_1 + 2,0xe,0);
              goto LAB_00104ad8;
            }
          }
        }
        puVar22 = *(uint **)(lVar14 + 8);
        iVar7 = FUN_001075c0(param_1,lVar24);
        if ((iVar7 < 0) || (lVar15 = zip_source_tell_write(*param_1), lVar15 < 0))
        goto LAB_00104ad8;
        *(long *)(puVar22 + 0x18) = lVar15;
        if (uVar8 != 0) {
          lVar14 = *(long *)(lVar14 + 0x10);
          if (lVar14 == 0) {
            lVar14 = FUN_0010e448(param_1,param_1,lVar24,8,0,0,0);
            if (lVar14 == 0) goto LAB_00104ad8;
            lVar15 = lVar14;
          }
          else {
            lVar15 = 0;
          }
          iVar7 = zip_source_stat(lVar14,local_40);
          if (iVar7 < 0) {
LAB_00104aa8:
            FUN_00106be0(param_1 + 2,lVar14);
          }
          else {
            if (((uint)local_40[0] >> 6 & 1) == 0) {
              local_40[0] = local_40[0] | 0x40;
              local_c = 0;
            }
            if (puVar22[4] < 0xfffffffe) {
              if ((puVar22[4] != 0) || (((uint)local_40[0] >> 2 & 1) == 0)) goto LAB_00104bc0;
              local_40[0] = local_40[0] | 8;
              local_20 = local_28;
            }
            else if (local_c == 0) {
LAB_00104bc0:
              local_40[0] = local_40[0] & 0xfffffff7;
            }
            else {
              puVar22[4] = (uint)local_c;
            }
            if (((uint)local_40[0] >> 7 & 1) == 0) {
              local_40[0] = local_40[0] | 0x80;
              local_a = 0;
            }
            if (((uint)local_40[0] >> 2 & 1) == 0) {
              uVar21 = 0x500;
              local_78 = 0xffffffffffffffff;
            }
            else {
              *(ulong *)(puVar22 + 0xc) = local_28;
              local_78 = local_28;
              if (((uint)local_40[0] >> 3 & 1) == 0) {
                if ((puVar22[4] + 2 < 2) || (uVar9 = puVar22[4] & 0xffff, uVar9 == 8)) {
                  uVar21 = 0xffec0183;
                }
                else if (uVar9 == 0xc) {
                  uVar21 = 0xfe792114;
                }
                else {
                  uVar21 = 0;
                  if (uVar9 == 0) {
                    uVar21 = 0xffffffff;
                  }
                }
                uVar9 = 0x500;
                if (local_28 <= uVar21) {
                  uVar9 = 0x100;
                }
                uVar21 = (ulong)uVar9;
              }
              else {
                uVar21 = 0x100;
                *(ulong *)(puVar22 + 10) = local_20;
              }
            }
            lVar24 = zip_source_tell_write(*param_1);
            if (lVar24 < 0) goto LAB_00104b9c;
            *(ushort *)(puVar22 + 3) = (ushort)puVar22[3] & 0xfff7;
            iVar7 = FUN_001060a0(param_1,puVar22,uVar21);
            if (iVar7 < 0) goto LAB_00104d40;
            uVar2 = puVar22[4];
            uVar9 = uVar2 & 0xffff;
            if (0xfffffffd < uVar2) {
              uVar9 = 8;
            }
            uVar10 = (uint)local_c;
            local_60 = uVar8;
            if (local_c == uVar9) {
              if (local_c != 0) {
                uVar25 = 0;
                goto LAB_00104c64;
              }
              uVar25 = 0;
LAB_00105038:
              if (((*puVar22 >> 7 & 1) != 0) || (local_a != *(short *)((long)puVar22 + 0x6a))) {
                bVar3 = false;
                goto LAB_00104c84;
              }
              zip_source_keep(lVar14);
              bVar5 = false;
              bVar3 = false;
LAB_00104d1c:
              if (uVar25 == 0) {
LAB_00104d98:
                if (local_60 != 0) {
                  lVar17 = FUN_0010c89c(param_1,lVar14,0);
                  if (lVar17 == 0) goto LAB_00104d3c;
                  zip_source_free(lVar14);
                  lVar14 = lVar17;
                }
                if (bVar3) {
                  lVar17 = FUN_0010c62c(param_1,lVar14,puVar22[4],(short)puVar22[0x1a]);
                  if (lVar17 == 0) goto LAB_00104d3c;
                  zip_source_free(lVar14);
                  lVar14 = lVar17;
                }
                lVar17 = lVar14;
                if (bVar5) {
                  lVar17 = *(long *)(puVar22 + 0x1c);
                  if (lVar17 == 0) {
                    lVar17 = param_1[5];
                  }
                  pcVar16 = (code *)FUN_00108f74(*(undefined2 *)((long)puVar22 + 0x6a),1);
                  if (pcVar16 == (code *)0x0) goto LAB_00104cc0;
                  lVar17 = (*pcVar16)(param_1,lVar14,*(undefined2 *)((long)puVar22 + 0x6a),1,lVar17)
                  ;
                  if (lVar17 == 0) goto LAB_00104d3c;
                  zip_source_free(lVar14);
                }
                lVar14 = zip_source_tell_write(*param_1);
                if (lVar14 < 0) {
LAB_00104b9c:
                  lVar14 = *param_1;
                  goto LAB_00104aa8;
                }
                iVar11 = FUN_00104540(param_1,lVar17,local_78);
                iVar12 = zip_source_stat(lVar17,local_40);
                if (iVar12 < 0) {
                  iVar11 = -1;
                  FUN_00106be0(plVar1,lVar17);
                }
                bVar6 = FUN_0010d4dc(lVar17);
                if ((char)bVar6 < '\0') {
                  iVar11 = -1;
                  FUN_00106be0(plVar1,lVar17);
                }
                zip_source_free(lVar17);
                if (-1 < iVar11) {
                  lVar17 = zip_source_tell_write(*param_1);
                  if ((lVar17 < 0) ||
                     (iVar11 = zip_source_seek_write(*param_1,lVar24,0), iVar11 < 0))
                  goto LAB_00104b9c;
                  if ((local_40[0] & 100) == 100) {
                    if ((*puVar22 >> 5 & 1) == 0) {
                      if (((uint)local_40[0] >> 4 & 1) == 0) {
                        time((time_t *)(puVar22 + 6));
                      }
                      else {
                        *(undefined8 *)(puVar22 + 6) = local_18;
                      }
                    }
                    puVar22[4] = (uint)local_c;
                    puVar22[8] = local_10;
                    *(ulong *)(puVar22 + 0xc) = local_28;
                    *(long *)(puVar22 + 10) = lVar17 - lVar14;
                    *(ushort *)(puVar22 + 3) = (ushort)puVar22[3] & 0xfff9 | (ushort)bVar6 << 1;
                    FUN_00106900(puVar22,uVar21 >> 10);
                    iVar11 = FUN_001060a0(param_1,puVar22,uVar21);
                    if (iVar11 < 0) goto LAB_00104d40;
                    if (iVar7 == iVar11) {
                      iVar7 = zip_source_seek_write(*param_1,lVar17,0);
                      if (-1 < iVar7) {
                        if (lVar15 != 0) {
                          zip_source_free(lVar15);
                        }
                        goto LAB_00104f9c;
                      }
                      goto LAB_00104b9c;
                    }
                  }
                  zip_error_set(param_1 + 2,0x14,0);
                }
                goto LAB_00104d40;
              }
              lVar17 = FUN_0010c638(param_1,lVar14,local_c);
              if (lVar17 != 0) {
                zip_source_free(lVar14);
                lVar14 = lVar17;
                goto LAB_00104d98;
              }
            }
            else {
              uVar25 = (uint)(uVar10 != 0);
              if (uVar10 != 0) {
LAB_00104c64:
                local_60 = uVar25;
                uVar25 = local_60;
                if (uVar10 == uVar9) {
                  goto LAB_00105038;
                }
              }
              bVar3 = uVar2 != 0;
LAB_00104c84:
              bVar4 = local_a == 0;
              bVar5 = *(short *)((long)puVar22 + 0x6a) != 0;
              zip_source_keep(lVar14);
              if (bVar4) goto LAB_00104d1c;
              pcVar16 = (code *)FUN_00108f74(local_a,0);
              if (pcVar16 != (code *)0x0) {
                lVar17 = (*pcVar16)(param_1,lVar14,local_a,0,param_1[5]);
                if (lVar17 != 0) {
                  zip_source_free(lVar14);
                  lVar14 = lVar17;
                  goto LAB_00104d1c;
                }
                goto LAB_00104d3c;
              }
LAB_00104cc0:
              zip_error_set(param_1 + 2,0x18,0);
            }
LAB_00104d3c:
            zip_source_free(lVar14);
          }
LAB_00104d40:
          if (lVar15 == 0) goto LAB_00104ad8;
          zip_source_free(lVar15);
          goto LAB_00104d4c;
        }
        *(ushort *)(puVar22 + 3) = (ushort)puVar22[3] & 0xfff7;
        iVar7 = FUN_001060a0(param_1,puVar22,0x100);
        if ((iVar7 < 0) || (lVar14 = FUN_001081d8(param_1,lVar24,plVar1), lVar14 == 0))
        goto LAB_00104ad8;
        iVar7 = zip_source_seek(*param_1,lVar14,0);
        if (iVar7 < 0) {
          FUN_00106be0(plVar1,*param_1);
          goto LAB_00104ad8;
        }
        iVar7 = FUN_00104634(param_1,*(undefined8 *)(puVar22 + 10));
        if (iVar7 < 0) goto LAB_00104ad8;
      }
LAB_00104f9c:
    }
    lVar14 = zip_source_tell_write(*param_1);
    if ((lVar14 < 0) || (lVar14 = FUN_0010661c(param_1,__ptr,local_48), lVar14 < 0)) {
LAB_00104ad8:
      uVar8 = 1;
    }
    else {
      zip_source_tell_write(*param_1);
      uVar8 = extraout_var >> 0x1f;
    }
LAB_00104d4c:
    free(__ptr);
    if (uVar8 == 0) {
      iVar7 = zip_source_commit_write(*param_1);
      uVar8 = 0;
      if (iVar7 != 0) {
        uVar8 = 1;
        FUN_00106be0(param_1 + 2,*param_1);
      }
    }
    FUN_0010adec(param_1[0xf]);
    if (uVar8 == 0) {
LAB_001047e4:
      zip_discard(param_1);
      return 0;
    }
    zip_source_rollback_write(*param_1);
  }
  return 0xffffffff;
}

