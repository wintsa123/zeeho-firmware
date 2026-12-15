// 功能：功能未能确认；可见对 zip_stat_init、zip_source_stat 的调用。
// rea decompile_all
// name: FUN_00109eec
// address: 0x109eec
// body: available
// range: 0x109eec-0x10a9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00109eec(undefined8 param_1,uint param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  void *__s1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  void *pvVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long *plVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined8 uVar27;
  ulong uVar28;
  long *__ptr;
  void *pvVar29;
  ulong local_a0;
  long local_98;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [56];
  uint local_40 [6];
  ulong local_28;
  
  zip_stat_init(local_40);
  iVar9 = zip_source_stat(param_1,local_40);
  if (iVar9 < 0) {
    FUN_00106be0(param_3,param_1);
    return (undefined8 *)0x0;
  }
  if ((local_40[0] >> 2 & 1) == 0) {
    zip_error_set(param_3,4,0x5f);
    return (undefined8 *)0x0;
  }
  if (local_28 == 0) {
    puVar14 = (undefined8 *)FUN_00109c50(param_1,param_2,param_3);
    if (puVar14 == (undefined8 *)0x0) {
      zip_source_free(param_1);
      return (undefined8 *)0x0;
    }
    return puVar14;
  }
  puVar14 = (undefined8 *)FUN_00109c50(param_1,param_2,param_3);
  if (puVar14 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  puVar1 = puVar14 + 2;
  if (local_28 < 0x16) {
    zip_error_set(puVar1,0x13,0);
  }
  else {
    uVar28 = local_28;
    if (0x1002a < local_28) {
      uVar28 = 0x1002a;
    }
    iVar9 = zip_source_seek(*puVar14,-uVar28,2);
    if (iVar9 < 0) {
      uVar15 = zip_source_error(*puVar14);
      iVar9 = zip_error_code_zip();
      if ((iVar9 != 4) || (iVar9 = zip_error_code_system(uVar15), iVar9 != 0x1b)) {
        FUN_00106b78(puVar1,uVar15);
        goto LAB_00109fd0;
      }
    }
    uVar16 = zip_source_tell(*puVar14);
    if ((long)uVar16 < 0) {
      FUN_00106be0(puVar1,*puVar14);
    }
    else {
      lVar17 = FUN_00104124(*puVar14,uVar28,0,puVar1);
      if (lVar17 != 0) {
        if (0x10029 < local_28) {
          FUN_001044d0(lVar17,0x14);
        }
        zip_error_set(auStack_88,0x13,0);
        __ptr = (long *)0x0;
        pvVar18 = (void *)FUN_001041f8(lVar17,0);
        local_98 = -1;
        while (lVar19 = FUN_00104080(lVar17), 3 < lVar19 - 0x12U) {
          pvVar29 = (void *)((long)pvVar18 + -1);
          do {
            pvVar29 = memchr((void *)((long)pvVar29 + 1),0x50,
                             (long)pvVar18 + ((lVar19 + -0x15) - ((long)pvVar29 + 1)));
            if (pvVar29 == (void *)0x0) goto LAB_0010a118;
            __s1 = (void *)((long)pvVar29 + 1);
            iVar9 = memcmp(__s1,&DAT_0010ff27,3);
          } while (iVar9 != 0);
          lVar19 = FUN_0010401c(lVar17);
          FUN_001044d0(lVar17,(long)pvVar29 - lVar19);
          uVar28 = FUN_0010419c(lVar17);
          uVar25 = FUN_00104080(lVar17);
          if (uVar25 < 0x16) {
LAB_0010a8c8:
            uVar27 = 0;
            uVar15 = 0x13;
LAB_0010a534:
            zip_error_set(auStack_88,uVar15,uVar27);
          }
          else {
            pvVar18 = (void *)FUN_001041f8(lVar17,4);
            iVar9 = memcmp(pvVar18,&DAT_0010ff26,4);
            if (iVar9 != 0) goto LAB_0010a8c8;
            if (uVar28 < 0x14) {
LAB_0010a4e4:
              FUN_001044d0(lVar17,uVar28);
              uVar3 = *(uint *)(puVar14 + 4);
              uVar25 = FUN_00104080(lVar17);
              if (0x15 < uVar25) {
                lVar19 = FUN_0010419c(lVar17);
                FUN_001041f8(lVar17,4);
                iVar9 = FUN_0010425c(lVar17);
                if (iVar9 != 0) {
                  uVar27 = 0;
                  uVar15 = 1;
                  goto LAB_0010a534;
                }
                sVar7 = FUN_00104224(lVar17);
                sVar8 = FUN_00104224(lVar17);
                if (sVar7 != sVar8) goto LAB_0010a8c8;
                uVar22 = FUN_0010425c(lVar17);
                uVar24 = FUN_0010425c(lVar17);
                uVar24 = uVar24 & 0xffffffff;
                uVar25 = (uVar22 & 0xffffffff) + uVar24;
                if (uVar25 < uVar24) goto LAB_0010a1dc;
                if ((uVar25 <= uVar16 + lVar19) &&
                   (((uVar3 >> 2 & 1) == 0 || (uVar25 == uVar16 + lVar19)))) {
                  plVar23 = (long *)FUN_00105568(sVar7,auStack_88);
                  if (plVar23 != (long *)0x0) {
                    plVar23[3] = uVar22 & 0xffffffff;
                    plVar23[4] = uVar24;
                    *(undefined1 *)(plVar23 + 6) = 0;
                    goto LAB_0010a450;
                  }
                  goto LAB_0010a2a4;
                }
              }
LAB_0010a200:
              uVar27 = 0;
              uVar15 = 0x15;
              goto LAB_0010a534;
            }
            lVar19 = FUN_0010401c(lVar17);
            iVar9 = memcmp((void *)(lVar19 + (uVar28 - 0x14)),&DAT_0010ff21,4);
            if (iVar9 != 0) goto LAB_0010a4e4;
            FUN_001044d0(lVar17,uVar28 - 0x14);
            uVar15 = *puVar14;
            uVar3 = *(uint *)(puVar14 + 4);
            lVar19 = FUN_0010419c(lVar17);
            FUN_001041f8(lVar17,4);
            uVar10 = FUN_00104224(lVar17);
            uVar11 = FUN_00104224(lVar17);
            uVar25 = FUN_0010429c(lVar17);
            if ((long)uVar25 < 0) {
LAB_0010a1dc:
              uVar27 = 0x1b;
              uVar15 = 4;
              goto LAB_0010a534;
            }
            if (uVar16 + lVar19 < uVar25 + 0x38) goto LAB_0010a200;
            if ((uVar25 < uVar16) ||
               (lVar20 = FUN_00104538(lVar17), uVar16 + lVar20 < uVar25 + 0x38)) {
              iVar9 = zip_source_seek(uVar15,uVar25,0);
              if (iVar9 < 0) {
                FUN_00106be0(auStack_88,uVar15);
              }
              else {
                bVar4 = true;
                lVar20 = FUN_00104124(uVar15,0x38,auStack_78,auStack_88);
                if (lVar20 != 0) goto LAB_0010a244;
              }
            }
            else {
              bVar4 = false;
              FUN_001044d0(lVar17,uVar25 - uVar16);
              lVar20 = lVar17;
LAB_0010a244:
              pvVar18 = (void *)FUN_001041f8(lVar20,4);
              iVar9 = memcmp(pvVar18,&DAT_0010ff1c,4);
              if (iVar9 != 0) {
LAB_0010a264:
                uVar15 = 0x15;
LAB_0010a26c:
                zip_error_set(auStack_88,uVar15,0);
                if (bVar4) {
LAB_0010a27c:
                  FUN_00104024(lVar20);
                }
                goto LAB_0010a2a4;
              }
              lVar21 = FUN_0010429c(lVar20);
              if (((uVar3 >> 2 & 1) != 0) && (uVar16 + lVar19 != uVar25 + 0xc + lVar21))
              goto LAB_0010a264;
              FUN_001041f8(lVar20,4);
              uVar12 = FUN_0010425c(lVar20);
              uVar13 = FUN_0010425c(lVar20);
              uVar2 = uVar10 & 0xffff;
              if ((uVar10 & 0xffff) == 0xffff) {
                uVar2 = uVar12;
              }
              uVar10 = uVar11 & 0xffff;
              if ((uVar11 & 0xffff) == 0xffff) {
                uVar10 = uVar13;
              }
              if (((uVar3 & 4) != 0) && (uVar13 != uVar10 || uVar12 != uVar2)) goto LAB_0010a264;
              if (uVar10 != 0 || uVar2 != 0) {
LAB_0010a37c:
                uVar15 = 1;
                goto LAB_0010a26c;
              }
              lVar19 = FUN_0010429c(lVar20);
              lVar21 = FUN_0010429c(lVar20);
              if (lVar19 != lVar21) goto LAB_0010a37c;
              lVar21 = FUN_0010429c(lVar20);
              uVar22 = FUN_0010429c(lVar20);
              cVar5 = FUN_001041b4(lVar20);
              if (cVar5 == '\0') {
                uVar15 = 0x14;
                goto LAB_0010a26c;
              }
              if (bVar4) {
                FUN_00104024(lVar20);
              }
              if (((long)uVar22 < 0) || (uVar24 = lVar21 + uVar22, uVar24 < uVar22))
              goto LAB_0010a1dc;
              if ((uVar16 + uVar25 < uVar24) || (((uVar3 & 4) != 0 && (uVar24 != uVar16 + uVar25))))
              goto LAB_0010a200;
              plVar23 = (long *)FUN_00105568(lVar19,auStack_88);
              if (plVar23 == (long *)0x0) goto LAB_0010a2a4;
              *(undefined1 *)(plVar23 + 6) = 1;
              plVar23[3] = lVar21;
              plVar23[4] = uVar22;
LAB_0010a450:
              FUN_001044d0(lVar17,uVar28 + 0x14);
              uVar6 = FUN_00104224(lVar17);
              uVar25 = (ulong)(uint)uVar6;
              if (uVar16 + uVar28 < (ulong)(plVar23[4] + plVar23[3])) {
LAB_0010a4d0:
                uVar15 = 0x15;
                goto LAB_0010a4d8;
              }
              if ((uVar6 == 0) && ((*(uint *)(puVar14 + 1) >> 2 & 1) == 0)) goto LAB_0010a5fc;
              FUN_001044d0(lVar17,uVar28 + 0x16);
              uVar28 = FUN_00104080(lVar17);
              if ((uVar28 < uVar25) ||
                 (((*(uint *)(puVar14 + 1) >> 2 & 1) != 0 && (uVar28 != uVar25))))
              goto LAB_0010a4d0;
              if (uVar6 == 0) {
LAB_0010a5fc:
                uVar28 = plVar23[4];
                if (uVar28 < uVar16) {
                  iVar9 = zip_source_seek(*puVar14,uVar28,0);
                  if (iVar9 < 0) {
LAB_0010a650:
                    FUN_00106be0(auStack_88,*puVar14);
                  }
                  else {
                    lVar20 = 0;
                    lVar19 = zip_source_tell(*puVar14);
                    if (lVar19 != plVar23[4]) {
                      uVar15 = 0x13;
                      goto LAB_0010a4d8;
                    }
LAB_0010a684:
                    lVar19 = 0;
                    for (local_a0 = plVar23[3]; local_a0 != 0; local_a0 = local_a0 - lVar21) {
                      if (lVar19 == plVar23[1]) {
                        if (((char)plVar23[6] != '\0') || (local_a0 < 0x2e)) goto LAB_0010a6a4;
                        cVar5 = FUN_001054c0(plVar23,0x10000,auStack_88);
                        if (cVar5 != '\0') goto LAB_0010a710;
LAB_0010a6fc:
                        FUN_0010546c(plVar23);
                        goto LAB_0010a27c;
                      }
                      cVar5 = '\0';
LAB_0010a710:
                      lVar26 = *plVar23;
                      lVar21 = FUN_001057b8();
                      *(long *)(lVar26 + lVar19 * 0x20) = lVar21;
                      if ((lVar21 == 0) ||
                         (lVar21 = FUN_001057e0(*(undefined8 *)(*plVar23 + lVar19 * 0x20),*puVar14,
                                                lVar20,0,auStack_88), lVar21 < 0)) {
                        if ((cVar5 != '\0') &&
                           (iVar9 = zip_error_code_zip(auStack_88), iVar9 == 0x13)) {
                          zip_error_set(auStack_88,0x15,0);
                        }
                        goto LAB_0010a6fc;
                      }
                      lVar19 = lVar19 + 1;
                    }
                    if (lVar19 == plVar23[1]) {
                      if ((*(uint *)(puVar14 + 1) >> 2 & 1) != 0) {
                        if (lVar20 == 0) {
                          lVar19 = zip_source_tell(*puVar14);
                          if (lVar19 < 0) goto LAB_0010a650;
                          cVar5 = plVar23[4] + plVar23[3] == lVar19;
                        }
                        else {
                          cVar5 = FUN_0010405c(lVar20);
                        }
                        if (cVar5 == '\0') goto LAB_0010a6a4;
                      }
                      FUN_00104024(lVar20);
                      if (__ptr == (long *)0x0) {
                        if ((*(uint *)(puVar14 + 1) >> 2 & 1) == 0) {
                          local_98 = 0;
                          __ptr = plVar23;
                          goto LAB_0010a2a4;
                        }
                        local_98 = FUN_00109ca0(puVar14,plVar23,auStack_88);
                      }
                      else {
                        if (local_98 < 1) {
                          local_98 = FUN_00109ca0(puVar14,__ptr,auStack_88);
                        }
                        lVar19 = FUN_00109ca0(puVar14,plVar23,auStack_88);
                        if (lVar19 <= local_98) goto LAB_0010a5f0;
                        FUN_0010546c(__ptr);
                        local_98 = lVar19;
                      }
                      __ptr = plVar23;
                      goto LAB_0010a2a4;
                    }
LAB_0010a6a4:
                    zip_error_set(auStack_88,0x15,0);
                    FUN_00104024(lVar20);
                  }
                }
                else {
                  FUN_001044d0(lVar17,uVar28 - uVar16);
                  lVar19 = FUN_001041f8(lVar17,plVar23[3]);
                  if (lVar19 == 0) goto LAB_0010a4d0;
                  lVar20 = FUN_0010409c(lVar19,plVar23[3]);
                  if (lVar20 != 0) goto LAB_0010a684;
                  uVar15 = 0xe;
LAB_0010a4d8:
                  zip_error_set(auStack_88,uVar15,0);
                }
              }
              else {
                uVar15 = FUN_001041f8(lVar17);
                lVar19 = FUN_0010eb30(uVar15,uVar25,0,auStack_88);
                plVar23[5] = lVar19;
                if (lVar19 != 0) goto LAB_0010a5fc;
              }
LAB_0010a5f0:
              FUN_0010546c(plVar23);
            }
          }
LAB_0010a2a4:
          lVar19 = FUN_0010401c(lVar17);
          FUN_001044d0(lVar17,(long)__s1 - lVar19);
          pvVar18 = __s1;
        }
LAB_0010a118:
        FUN_00104024(lVar17);
        if (local_98 < 0) {
          FUN_00106b78(puVar1,auStack_88);
          FUN_0010546c(__ptr);
        }
        else if (__ptr != (long *)0x0) {
          uVar28 = 0;
          puVar14[0xb] = *__ptr;
          puVar14[9] = __ptr[1];
          puVar14[10] = __ptr[2];
          puVar14[6] = __ptr[5];
          free(__ptr);
          FUN_00109670(puVar14[0xe],puVar14[9],puVar1);
          while( true ) {
            if ((ulong)puVar14[9] <= uVar28) {
              *(undefined4 *)((long)puVar14 + 0x24) = *(undefined4 *)(puVar14 + 4);
              return puVar14;
            }
            lVar17 = FUN_0010ea54(*(undefined8 *)(*(long *)(puVar14[0xb] + uVar28 * 0x20) + 0x38),0,
                                  0,param_3);
            if (lVar17 == 0) break;
            cVar5 = FUN_00109294(puVar14[0xe],lVar17,uVar28,8,puVar1);
            if ((cVar5 == '\0') && ((*(int *)(puVar14 + 2) != 10 || ((param_2 & 4) != 0))))
            goto LAB_00109fd0;
            uVar28 = uVar28 + 1;
          }
          goto LAB_0010a958;
        }
      }
    }
  }
LAB_00109fd0:
  FUN_00106b78(param_3,puVar1);
LAB_0010a958:
  zip_source_keep(param_1);
  zip_discard(puVar14);
  return (undefined8 *)0x0;
}

