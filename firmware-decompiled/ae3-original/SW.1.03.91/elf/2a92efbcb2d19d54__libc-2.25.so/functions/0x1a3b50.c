// 功能：功能未能确认；可见对 memchr、getenv 的调用。
// rea decompile_all
// name: FUN_001a3b50
// address: 0x1a3b50
// body: available
// range: 0x1a3b50-0x1a4f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_001a3b50(byte *param_1,byte *param_2,byte *param_3,uint param_4,uint param_5,
                 undefined8 *param_6,undefined8 param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  bool bVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  ulong uVar24;
  char *pcVar25;
  ulong uVar26;
  wctype_t wVar27;
  byte *pbVar28;
  long lVar29;
  uint *puVar30;
  void *pvVar31;
  uint uVar32;
  long lVar33;
  byte *pbVar34;
  long lVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte bVar38;
  byte *pbVar39;
  uint uVar40;
  ulong uVar41;
  ulong uVar42;
  byte *pbVar43;
  byte *pbVar44;
  uint uVar45;
  bool bVar46;
  byte *local_808 [2];
  uint local_7f8;
  
  puVar10 = PTR_00246d90;
  uVar2 = param_5 & 1;
  uVar3 = param_5 & 0xfffffffb;
  iVar20 = 0x2f;
  if (uVar2 == 0) {
    iVar20 = 0;
  }
  lVar9 = tpidr_el0;
  uVar4 = param_5 & 2;
  lVar21 = *(long *)(*(long *)(*(long *)(puVar10 + lVar9) + 0x18) + 0xc0);
  uVar5 = param_5;
  if (uVar2 == 0) {
    uVar5 = uVar3;
  }
LAB_001a3bec:
  uVar41 = (ulong)*param_1;
  pbVar23 = param_1 + 1;
  if (*param_1 == 0) {
    if (param_2 == param_3) {
      return 0;
    }
    if ((param_5 >> 3 & 1) == 0) {
      return 1;
    }
    if (*param_2 == 0x2f) {
      return 0;
    }
    return 1;
  }
  uVar18 = param_5 & 0x10;
  if ((param_5 >> 4 & 1) != 0) {
    puVar11 = PTR_00246f08;
    uVar41 = (ulong)(*(uint *)(*(long *)(puVar11 + lVar9) + uVar41 * 4) & 0xff);
  }
  uVar40 = (uint)uVar41;
  if (uVar40 != 0x2f) {
    if (uVar40 < 0x30) {
      if (uVar40 == 0x2a) {
        if (((param_5 >> 5 & 1) == 0) || (param_1[1] != 0x28)) {
          if (param_6 != (undefined8 *)0x0) {
            *param_6 = param_1;
            param_6[1] = param_2;
            *(uint *)(param_6 + 2) = param_4;
            return 0;
          }
        }
        else {
          uVar18 = FUN_001a34e8(uVar41,pbVar23,param_2,param_3,param_4,param_5,param_7);
          if (uVar18 != 0xffffffff) {
            return uVar18;
          }
        }
        if ((param_2 != param_3) && (*param_2 == 0x2e && param_4 != 0)) {
          return 1;
        }
        bVar15 = param_1[1];
        uVar18 = (uint)bVar15;
        param_1 = param_1 + 2;
        if (bVar15 == 0x3f || bVar15 == 0x2a) {
          uVar18 = (uint)bVar15;
          do {
            if (*param_1 == 0x28) {
              if ((param_5 & 0x20) == 0) {
                if (uVar18 == 0x3f) goto LAB_001a3e04;
                param_1 = param_1 + 1;
                uVar18 = 0x28;
                goto LAB_001a3f98;
              }
              pbVar23 = (byte *)FUN_001a1a78(param_1);
              if (pbVar23 == param_1) goto LAB_001a3da4;
            }
            else {
LAB_001a3da4:
              if (uVar18 == 0x3f) {
LAB_001a3e04:
                if (param_3 == param_2) {
                  return 1;
                }
                if (*param_2 == 0x2f) {
                  if (uVar2 != 0) {
                    return 1;
                  }
                  param_2 = param_2 + 1;
                }
                else {
                  param_2 = param_2 + 1;
                }
              }
              pbVar23 = param_1;
            }
            bVar15 = *pbVar23;
            uVar18 = (uint)bVar15;
            param_1 = pbVar23 + 1;
          } while (bVar15 == 0x3f || bVar15 == 0x2a);
        }
        if (uVar18 == 0) {
          if (uVar2 == 0) {
            return 0;
          }
          if ((param_5 >> 3 & 1) == 0) {
            pvVar31 = memchr(param_2,0x2f,(long)param_3 - (long)param_2);
            return (uint)(pvVar31 != (void *)0x0);
          }
          return 0;
        }
LAB_001a3f98:
        uVar41 = (ulong)uVar18;
        local_808[0] = (byte *)0x0;
        pbVar23 = memchr(param_2,iVar20,(long)param_3 - (long)param_2);
        if (pbVar23 == (byte *)0x0) {
          pbVar23 = param_3;
        }
        if ((uVar18 == 0x5b) ||
           ((((param_5 & 0x20) != 0 && ((uVar18 == 0x40 || uVar18 == 0x2b) || uVar18 == 0x21)) &&
            (*param_1 == 0x28)))) {
          if (pbVar23 <= param_2) {
            return 1;
          }
          while( true ) {
            pbVar34 = param_2 + 1;
            iVar17 = FUN_001a3b50(param_1 + -1,param_2,param_3,param_4,uVar5,local_808,param_7);
            if (iVar17 == 0) break;
            param_4 = 0;
            param_2 = pbVar34;
            if (pbVar23 == pbVar34) {
              return 1;
            }
          }
LAB_001a44d0:
          if (local_808[0] == (byte *)0x0) {
            return 0;
          }
        }
        else {
          if (uVar18 == 0x2f) {
            if (uVar2 != 0) {
              if (param_3 <= param_2) {
                return 1;
              }
              do {
                if (*param_2 == 0x2f) {
                  iVar20 = FUN_001a3b50(param_1,param_2 + 1,param_3,param_5 & 4,param_5,0,param_7);
                  if (iVar20 == 0) {
                    return 0;
                  }
                  return 1;
                }
                param_2 = param_2 + 1;
              } while (param_3 != param_2);
              return 1;
            }
            uVar18 = 0x2f;
            uVar40 = uVar3;
          }
          else {
            uVar40 = param_5;
            if (uVar2 == 0) {
              uVar40 = uVar3;
            }
            if ((uVar18 == 0x5c) && (uVar4 == 0)) {
              uVar41 = (ulong)*param_1;
            }
            uVar18 = (uint)uVar41;
          }
          if ((param_5 & 0x10) != 0) {
            puVar11 = PTR_00246f08;
            uVar18 = *(uint *)(*(long *)(puVar11 + lVar9) + uVar41 * 4) & 0xff;
          }
          if (pbVar23 <= param_2) {
            return 1;
          }
          puVar11 = PTR_00246f08;
          do {
            uVar41 = (ulong)*param_2;
            if ((param_5 & 0x10) != 0) {
              uVar41 = (ulong)*(uint *)(*(long *)(puVar11 + lVar9) + uVar41 * 4);
            }
            if (((uint)uVar41 == uVar18) &&
               (iVar17 = FUN_001a3b50(param_1 + -1,param_2,param_3,param_4,uVar40,local_808,param_7)
               , iVar17 == 0)) goto LAB_001a44d0;
            param_2 = param_2 + 1;
            param_4 = 0;
          } while (pbVar23 != param_2);
          if (local_808[0] == (byte *)0x0) {
            return 1;
          }
        }
        param_2 = local_808[1];
        param_1 = local_808[0];
        param_4 = local_7f8;
        goto LAB_001a3bec;
      }
      if (uVar40 == 0x2b) {
LAB_001a3ca0:
        if ((param_5 >> 5 & 1) != 0) goto LAB_001a4420;
      }
      else {
        if ((uVar40 != 0x21) || ((param_5 >> 5 & 1) == 0)) goto LAB_001a3ca4;
LAB_001a4420:
        if ((param_1[1] == 0x28) &&
           (uVar40 = FUN_001a34e8(uVar41,pbVar23,param_2,param_3,param_4,param_5,param_7),
           uVar40 != 0xffffffff)) {
          return uVar40;
        }
      }
LAB_001a3ca4:
      if (param_2 == param_3) {
        return 1;
      }
LAB_001a3cac:
      uVar26 = (ulong)*param_2;
      if (uVar18 != 0) {
        puVar11 = PTR_00246f08;
        uVar26 = (ulong)*(uint *)(*(long *)(puVar11 + lVar9) + uVar26 * 4);
      }
LAB_001a3cc4:
      if ((int)uVar26 != (int)uVar41) {
        return 1;
      }
    }
    else {
      if (uVar40 == 0x40) goto LAB_001a3ca0;
      if (0x40 < uVar40) {
        if (uVar40 == 0x5b) {
          if (DAT_00249b28 == 0) {
            pcVar25 = getenv("POSIXLY_CORRECT");
            DAT_00249b28 = -1;
            if (pcVar25 != (char *)0x0) {
              DAT_00249b28 = 1;
            }
          }
          if (param_2 == param_3) {
            return 1;
          }
          bVar15 = *param_2;
          uVar41 = (ulong)bVar15;
          if (((bVar15 == 0x2e) || (param_4 = uVar2, bVar15 == 0x2f)) && (param_4 != 0)) {
            return 1;
          }
          bVar15 = param_1[1];
          if (bVar15 != 0x21) {
            bVar46 = false;
            pbVar34 = pbVar23;
            if (!(bVar15 == 0x5e && DAT_00249b28 < 0)) goto LAB_001a3e90;
          }
          bVar15 = param_1[2];
          pbVar34 = param_1 + 2;
          bVar46 = true;
LAB_001a3e90:
          uVar26 = (ulong)bVar15;
          if (uVar18 != 0) {
            puVar11 = PTR_00246f08;
            uVar41 = (ulong)(*(uint *)(*(long *)(puVar11 + lVar9) + uVar41 * 4) & 0xff);
          }
          puVar11 = PTR_00246f08;
          pbVar39 = param_3 + (-1 - (long)param_2);
          pbVar34 = pbVar34 + 1;
LAB_001a3ec8:
          iVar17 = (int)uVar26;
          if ((uVar4 == 0) && (iVar17 == 0x5c)) {
            bVar15 = *pbVar34;
            uVar26 = (ulong)bVar15;
            if (bVar15 == 0) {
              return 1;
            }
            if (uVar18 != 0) {
              uVar26 = (ulong)(*(uint *)(*(long *)(puVar11 + lVar9) + (ulong)(uint)bVar15 * 4) &
                              0xff);
            }
            pbVar44 = pbVar34 + 1;
            uVar42 = (ulong)pbVar34[1];
            param_1 = pbVar34 + 2;
            goto LAB_001a3efc;
          }
          if (iVar17 == 0x5b) {
            bVar15 = *pbVar34;
            pbVar44 = pbVar34;
            if (bVar15 == 0x3a) {
              lVar22 = 0;
              pbVar43 = pbVar34;
              while( true ) {
                bVar15 = pbVar43[1];
                if (bVar15 == 0x3a) break;
                if (0x18 < (byte)(bVar15 + 0x9f)) goto LAB_001a42b8;
                *(byte *)((long)local_808 + lVar22) = bVar15;
                lVar22 = lVar22 + 1;
                pbVar43 = pbVar43 + 1;
                if (lVar22 == 0x800) {
                  return 1;
                }
              }
              if (pbVar43[2] != 0x5d) {
LAB_001a42b8:
                uVar26 = 0x5b;
                param_1 = pbVar34 + 1;
                uVar42 = (ulong)*pbVar34;
                goto LAB_001a3efc;
              }
              *(char *)((long)local_808 + lVar22) = '\0';
              wVar27 = wctype((char *)local_808);
              if (wVar27 == 0) {
                return 1;
              }
              if ((*(uint *)((ulong)(*param_2 >> 5) * 4 + -0x20 + wVar27) >>
                   (ulong)(*param_2 & 0x1f) & 1) == 0) {
                param_1 = pbVar43 + 4;
                uVar26 = (ulong)pbVar43[3];
                goto LAB_001a3f18;
              }
              pbVar44 = pbVar43 + 3;
            }
            else if (bVar15 == 0x3d) {
              bVar15 = pbVar34[1];
              if (((bVar15 == 0) || (pbVar34[2] != 0x3d)) || (pbVar34[3] != 0x5d)) {
                uVar24 = 0x5b;
                param_1 = pbVar34 + 1;
                uVar42 = 0x3d;
                goto LAB_001a3f04;
              }
              pbVar44 = pbVar34 + 4;
              lVar22 = *(long *)(*(long *)(puVar10 + lVar9) + 0x18);
              if (*(int *)(lVar22 + 0x40) != 0) {
                uVar40 = *(uint *)(*(long *)(lVar22 + 0x50) + (ulong)bVar15 * 4);
                if ((long)(int)uVar40 < 0) {
                  puVar30 = (uint *)(*(long *)(lVar22 + 0x60) - (long)(int)uVar40);
                  while( true ) {
                    while( true ) {
                      uVar26 = (ulong)(byte)puVar30[1];
                      uVar40 = *puVar30;
                      uVar42 = uVar26 + 1 & 3;
                      puVar1 = (uint *)((long)puVar30 + uVar26 + 5);
                      if ((int)uVar40 < 0) break;
                      if (uVar26 == 0) goto LAB_001a48a0;
                      puVar30 = (uint *)((long)puVar1 + (4 - uVar42));
                      if (uVar42 == 0) {
                        puVar30 = puVar1;
                      }
                    }
                    if (uVar26 == 0) break;
                    puVar30 = (uint *)((long)puVar30 + (uVar26 * 2 - (uVar26 * 2 + 1 & 3)) + 9);
                  }
                  uVar40 = *(uint *)(*(long *)(lVar22 + 0x68) + (long)(int)uVar40 * -4);
                }
LAB_001a48a0:
                if (uVar40 == 0) goto LAB_001a4414;
                uVar45 = *(uint *)(*(long *)(lVar22 + 0x50) + (ulong)*param_2 * 4);
                if ((long)(int)uVar45 < 0) {
                  puVar30 = (uint *)(*(long *)(lVar22 + 0x60) - (long)(int)uVar45);
                  do {
                    while( true ) {
                      pbVar36 = (byte *)(ulong)(byte)puVar30[1];
                      uVar45 = *puVar30;
                      pbVar43 = pbVar39;
                      if (pbVar36 < pbVar39) {
                        pbVar43 = pbVar36;
                      }
                      if ((int)uVar45 < 0) break;
                      if (pbVar43 != (byte *)0x0) {
                        if (*(byte *)((long)puVar30 + 5) == param_2[1]) {
                          pbVar28 = (byte *)0x0;
                          do {
                            pbVar37 = pbVar28 + 1;
                            if (pbVar37 == pbVar43) goto LAB_001a49e8;
                            pbVar12 = pbVar28 + 6;
                            pbVar13 = pbVar28 + 2;
                            pbVar28 = pbVar37;
                          } while (*(byte *)((long)puVar30 + (long)pbVar12) ==
                                   param_2[(long)pbVar13]);
                          pbVar43 = pbVar37;
                        }
                        else {
                          pbVar43 = (byte *)0x0;
                        }
                      }
LAB_001a49e8:
                      if (pbVar36 == pbVar43) goto LAB_001a48b4;
                      puVar1 = (uint *)((long)puVar30 + (long)(pbVar36 + 5));
                      puVar30 = (uint *)((long)puVar1 + (4 - ((ulong)(pbVar36 + 1) & 3)));
                      if (((ulong)(pbVar36 + 1) & 3) == 0) {
                        puVar30 = puVar1;
                      }
                    }
                    if (pbVar43 != (byte *)0x0) {
                      if (*(byte *)((long)puVar30 + 5) == param_2[1]) {
                        pbVar28 = (byte *)0x0;
                        do {
                          pbVar37 = pbVar28 + 1;
                          if (pbVar37 == pbVar43) goto LAB_001a4d64;
                          pbVar12 = pbVar28 + 6;
                          pbVar13 = pbVar28 + 2;
                          pbVar28 = pbVar37;
                        } while (*(byte *)((long)puVar30 + (long)pbVar12) == param_2[(long)pbVar13])
                        ;
                        pbVar43 = pbVar37;
                      }
                      else {
                        pbVar43 = (byte *)0x0;
                      }
                    }
LAB_001a4d64:
                    if (pbVar36 == pbVar43) {
                      lVar29 = 0;
                      goto LAB_001a4e24;
                    }
                    if ((pbVar39 != pbVar43) &&
                       (*(byte *)((long)puVar30 + (long)(pbVar43 + 5)) <=
                        param_2[(long)(pbVar43 + 1)])) {
                      bVar15 = param_2[1];
                      bVar38 = bVar15;
                      if (pbVar36 == (byte *)0x0) goto LAB_001a4dd4;
                      bVar38 = *(byte *)((long)puVar30 + (long)(pbVar36 + 5));
                      pbVar43 = (byte *)0x0;
                      pbVar28 = pbVar43;
                      if (bVar38 == bVar15) {
                        do {
                          pbVar43 = pbVar28 + 1;
                          if (pbVar36 == pbVar43) goto LAB_001a4dd4;
                          pbVar37 = pbVar28 + 2;
                          pbVar28 = pbVar43;
                        } while (*(byte *)((long)puVar30 + (long)(pbVar43 + (long)(pbVar36 + 5))) ==
                                 param_2[(long)pbVar37]);
                      }
                      bVar38 = bVar15;
                      if (param_2[(long)(pbVar43 + 1)] <=
                          *(byte *)((long)puVar30 + (long)(pbVar43 + (long)(pbVar36 + 5))))
                      goto LAB_001a4dd4;
                    }
                    puVar30 = (uint *)((long)puVar30 +
                                      ((long)pbVar36 * 2 - ((long)pbVar36 * 2 + 1U & 3)) + 9);
                  } while( true );
                }
                goto LAB_001a48b4;
              }
              if (*param_2 != bVar15) goto LAB_001a4414;
            }
            else {
              pbVar43 = pbVar34 + 1;
              if (bVar15 != 0x2e) {
                uVar42 = (ulong)(uint)bVar15;
                goto LAB_001a3eec;
              }
              pbVar44 = pbVar34 + 1;
              uVar42 = 0;
              bVar15 = pbVar34[1];
              param_1 = pbVar34;
              if (bVar15 == 0x2e) goto LAB_001a42fc;
LAB_001a42e0:
              pbVar36 = pbVar44;
              if (bVar15 == 0) {
                return 1;
              }
              do {
                pbVar44 = pbVar36 + 1;
                uVar42 = (long)pbVar36 - (long)pbVar34;
                bVar15 = pbVar36[1];
                param_1 = pbVar36;
                if (bVar15 != 0x2e) goto LAB_001a42e0;
LAB_001a42fc:
                pbVar36 = pbVar44;
              } while (pbVar44[1] != 0x5d);
              pbVar44 = param_1 + 3;
              uVar26 = (ulong)param_1[3];
              uVar40 = (uint)param_1[3];
              lVar22 = *(long *)(*(long *)(puVar10 + lVar9) + 0x18);
              if ((uVar40 == 0x2d) && (param_1[4] != 0)) {
                if (*(int *)(lVar22 + 0x40) == 0) {
                  if (uVar42 != 1) {
                    return 1;
                  }
                  uVar24 = (ulong)pbVar34[1];
                  goto LAB_001a4344;
                }
                bVar14 = true;
              }
              else {
                if (*(int *)(lVar22 + 0x40) == 0) {
                  if (uVar42 != 1) {
                    return 1;
                  }
                  uVar24 = (ulong)pbVar34[1];
                  if (*param_2 != pbVar34[1]) goto LAB_001a4344;
                  goto LAB_001a44f8;
                }
                bVar14 = false;
              }
              uVar24 = uVar42 & 0xffffffff;
              uVar45 = (uint)uVar42;
              iVar17 = *(int *)(lVar22 + 0xa8);
              if (0 < (long)uVar42) {
                pbVar36 = pbVar43;
                do {
                  pbVar28 = pbVar36 + 1;
                  uVar45 = (uint)*pbVar36 + (int)uVar24 * 8;
                  uVar24 = (ulong)uVar45;
                  pbVar36 = pbVar28;
                } while (pbVar28 != pbVar34 + uVar42 + 1);
              }
              iVar7 = 0;
              if (iVar17 != 0) {
                iVar7 = (int)uVar45 / iVar17;
              }
              iVar7 = uVar45 - iVar7 * iVar17;
              lVar35 = (long)(iVar7 * 2);
              lVar29 = *(long *)(lVar22 + 0xb0) + lVar35 * 4;
              uVar16 = *(uint *)(*(long *)(lVar22 + 0xb0) + lVar35 * 4);
              if (uVar16 == 0) {
LAB_001a47bc:
                if (uVar42 != 1) {
                  return 1;
                }
                uVar24 = (ulong)pbVar34[1];
                if ((!bVar14) && (*param_2 == pbVar34[1])) goto LAB_001a44f8;
LAB_001a4344:
                param_1 = param_1 + 4;
                bVar14 = false;
                goto LAB_001a3f10;
              }
              iVar17 = iVar17 + -2;
              lVar22 = *(long *)(lVar22 + 0xb8);
              iVar8 = 0;
              if (iVar17 != 0) {
                iVar8 = (int)uVar45 / iVar17;
              }
              iVar17 = (uVar45 - iVar8 * iVar17) + 1;
              iVar8 = iVar17 * 2;
              while (uVar16 != uVar45) {
LAB_001a4ac4:
                lVar29 = lVar29 + (long)iVar8 * 4;
                uVar16 = *(uint *)(lVar29 + (((iVar7 + iVar17) * 2 - lVar35) - (long)iVar8) * 4);
                if (uVar16 == 0) {
                  uVar26 = (ulong)uVar40;
                  goto LAB_001a47bc;
                }
              }
              iVar6 = *(int *)(lVar29 + 4);
              bVar15 = *(byte *)(lVar22 + iVar6);
              if ((uVar42 != bVar15) ||
                 (iVar19 = bcmp(pbVar43,(void *)(lVar22 + (long)iVar6 + 1),uVar42), iVar19 != 0))
              goto LAB_001a4ac4;
              iVar6 = bVar15 + 1 + iVar6;
              bVar15 = *(byte *)(lVar22 + iVar6);
              uVar26 = (ulong)uVar40;
              if (bVar14) {
LAB_001a4b64:
                param_1 = param_1 + 4;
                bVar14 = true;
                uVar24 = (ulong)*(byte *)(lVar22 + (int)(iVar6 + (uint)bVar15 + 4 & 0xfffffffb));
                goto LAB_001a3f10;
              }
              uVar42 = 0;
              while (uVar42 != bVar15) {
                pbVar34 = param_2 + uVar42;
                uVar42 = uVar42 + 1;
                if (*pbVar34 != *(byte *)(lVar22 + uVar42)) goto LAB_001a4b64;
              }
            }
            goto LAB_001a44f8;
          }
          if (iVar17 != 0) {
            pbVar43 = pbVar34 + 1;
            uVar42 = (ulong)*pbVar34;
LAB_001a3eec:
            do {
              while( true ) {
                param_1 = pbVar43;
                pbVar44 = pbVar34;
                if (uVar18 != 0) {
                  uVar26 = (ulong)(*(uint *)(*(long *)(puVar11 + lVar9) + uVar26 * 4) & 0xff);
                }
LAB_001a3efc:
                uVar24 = uVar26;
                if ((int)uVar42 == 0x2d) break;
LAB_001a3f04:
                uVar26 = uVar42;
                if ((int)uVar41 == (int)uVar24) goto LAB_001a44f8;
                bVar14 = false;
LAB_001a3f10:
                if ((int)uVar26 != 0x2d) goto LAB_001a3f18;
                pbVar43 = param_1 + 1;
                bVar15 = *param_1;
                uVar42 = (ulong)bVar15;
                if (bVar15 != 0x5d) {
                  uVar40 = (uint)uVar24;
                  uVar45 = (uint)*(byte *)(lVar21 + uVar41);
                  uVar26 = uVar24;
                  if (!bVar14) goto LAB_001a40c4;
                  pbVar44 = pbVar43;
                  if (bVar15 == 0x5b) goto LAB_001a417c;
                  goto LAB_001a40d4;
                }
                uVar42 = 0x5d;
                pbVar34 = param_1;
              }
              if (!(pbVar44[1] != 0x5d && pbVar44[1] != 0)) goto LAB_001a3f04;
              pbVar43 = param_1 + 1;
              bVar15 = *param_1;
              uVar42 = (ulong)bVar15;
              if (bVar15 != 0x5d) goto code_r0x001a40b8;
              uVar26 = 0x2d;
              pbVar34 = param_1;
            } while( true );
          }
          uVar41 = 0x5b;
          goto LAB_001a3cac;
        }
        if (uVar40 != 0x5c) goto LAB_001a3ca4;
        if (uVar4 == 0) {
          uVar41 = (ulong)param_1[1];
          pbVar23 = param_1 + 2;
          if (param_1[1] == 0) {
            return 1;
          }
          if (uVar18 != 0) {
            puVar11 = PTR_00246f08;
            lVar22 = *(long *)(puVar11 + lVar9);
            if (param_2 == param_3) {
              return 1;
            }
            uVar18 = *(uint *)(lVar22 + uVar41 * 4) & 0xff;
            goto LAB_001a3c6c;
          }
          if (param_2 == param_3) {
            return 1;
          }
          uVar26 = (ulong)*param_2;
        }
        else {
          if (param_2 == param_3) {
            return 1;
          }
          if (uVar18 != 0) {
            puVar11 = PTR_00246f08;
            lVar22 = *(long *)(puVar11 + lVar9);
            uVar18 = 0x5c;
LAB_001a3c6c:
            if (*(uint *)(lVar22 + (ulong)*param_2 * 4) != uVar18) {
              return 1;
            }
            goto LAB_001a3c80;
          }
          uVar26 = (ulong)*param_2;
        }
        goto LAB_001a3cc4;
      }
      if (uVar40 != 0x3f) goto LAB_001a3ca4;
      if ((((param_5 >> 5 & 1) != 0) && (param_1[1] == 0x28)) &&
         (uVar18 = FUN_001a34e8(uVar41,pbVar23,param_2,param_3,param_4,param_5,param_7),
         uVar18 != 0xffffffff)) {
        return uVar18;
      }
      if (param_2 == param_3) {
        return 1;
      }
      if (*param_2 == 0x2f) {
        if (uVar2 != 0) {
          return 1;
        }
      }
      else if (*param_2 == 0x2e && param_4 != 0) {
        return 1;
      }
    }
LAB_001a3c80:
    param_4 = 0;
    param_1 = pbVar23;
    goto LAB_001a3c84;
  }
  if ((param_5 & 5) != 5) goto LAB_001a3ca4;
  if (param_2 == param_3) {
    return 1;
  }
  if (*param_2 != 0x2f) {
    return 1;
  }
  param_4 = 1;
  param_1 = pbVar23;
LAB_001a3c84:
  param_2 = param_2 + 1;
  goto LAB_001a3bec;
LAB_001a4dd4:
  pbVar43 = (byte *)0x0;
  pbVar28 = pbVar43;
  if (*(byte *)((long)puVar30 + 5) == bVar38) {
    do {
      pbVar43 = pbVar28 + 1;
      pbVar12 = pbVar28 + 6;
      pbVar28 = pbVar43;
      pbVar37 = param_2 + (long)pbVar43;
    } while (*(byte *)((long)puVar30 + (long)pbVar12) == (param_2 + (long)pbVar43)[1]);
  }
  else {
    pbVar37 = param_2;
  }
  lVar29 = 0;
  do {
    pbVar28 = pbVar37 + 1;
    pbVar12 = pbVar43 + 5;
    pbVar43 = pbVar43 + 1;
    pbVar37 = param_2 + (long)pbVar43;
    lVar29 = (long)(int)((uint)*pbVar28 - (uint)*(byte *)((long)puVar30 + (long)pbVar12)) +
             lVar29 * 0x100;
  } while (pbVar43 < pbVar36);
LAB_001a4e24:
  uVar45 = *(uint *)(*(long *)(lVar22 + 0x68) + (lVar29 - (int)uVar45) * 4);
LAB_001a48b4:
  if ((uVar45 != 0) && ((int)uVar45 >> 0x18 == (int)uVar40 >> 0x18)) {
    lVar22 = *(long *)(lVar22 + 0x58);
    bVar15 = *(byte *)(lVar22 + (ulong)(uVar45 & 0xffffff));
    if (bVar15 == *(byte *)(lVar22 + (ulong)(uVar40 & 0xffffff))) {
      if (bVar15 == 0) {
LAB_001a44f8:
        bVar15 = *pbVar44;
LAB_001a4500:
        do {
          if (bVar15 == 0x5d) {
            param_4 = 0;
            param_1 = pbVar44 + 1;
            if (bVar46) {
              return 1;
            }
            goto LAB_001a3c84;
          }
          pbVar23 = pbVar44;
          pbVar44 = pbVar44 + 1;
          if (bVar15 == 0) {
            return 1;
          }
          while (bVar15 != 0x5c || uVar4 != 0) {
            bVar14 = bVar15 != 0x5b;
            bVar15 = pbVar23[1];
            if (bVar14) goto LAB_001a4500;
            if (bVar15 != 0x3a) {
              if (bVar15 == 0x3d) {
                if (pbVar23[2] == 0) {
                  return 1;
                }
                if (pbVar23[3] != 0x3d) {
                  return 1;
                }
                if (pbVar23[4] != 0x5d) {
                  return 1;
                }
                bVar15 = pbVar23[5];
                pbVar44 = pbVar23 + 5;
              }
              else if (bVar15 == 0x2e) {
                while( true ) {
                  if (pbVar44[1] == 0) {
                    return 1;
                  }
                  if ((pbVar44[1] == 0x2e) && (pbVar44[2] == 0x5d)) break;
                  pbVar44 = pbVar44 + 1;
                }
                bVar15 = pbVar44[3];
                pbVar44 = pbVar44 + 3;
              }
              goto LAB_001a4500;
            }
            pbVar44 = pbVar23 + 2;
            bVar38 = pbVar23[2];
            pbVar34 = pbVar44;
            while (bVar38 != 0x3a) {
              if (0x18 < (byte)(bVar38 + 0x9f)) goto LAB_001a4694;
              pbVar34 = pbVar34 + 1;
              bVar38 = *pbVar34;
              if (pbVar34 == pbVar23 + 0x801) {
                return 1;
              }
            }
            if (pbVar34[1] == 0x5d) {
              pbVar44 = pbVar34 + 2;
              bVar15 = *pbVar44;
              goto LAB_001a4500;
            }
LAB_001a4694:
            pbVar23 = pbVar23 + 1;
          }
          if (pbVar23[1] == 0) {
            return 1;
          }
          bVar15 = pbVar23[2];
          pbVar44 = pbVar23 + 2;
        } while( true );
      }
      lVar29 = (long)(int)((uVar45 & 0xffffff) + 1);
      lVar35 = (long)(int)((uVar40 & 0xffffff) + 1);
      if (*(char *)(lVar22 + lVar35) == *(char *)(lVar22 + lVar29)) {
        lVar33 = 1;
        do {
          if ((int)(uint)bVar15 <= (int)(uint)lVar33) {
            if ((uint)bVar15 == (uint)lVar33) goto LAB_001a44f8;
            break;
          }
          pcVar25 = (char *)(lVar22 + lVar35 + lVar33);
          lVar33 = lVar33 + 1;
        } while (*(char *)(lVar22 + lVar29 + lVar33 + -1) == *pcVar25);
      }
    }
  }
LAB_001a4414:
  uVar26 = (ulong)pbVar34[4];
  param_1 = pbVar34 + 5;
LAB_001a3f18:
  pbVar34 = param_1;
  if ((int)uVar26 == 0x5d) goto code_r0x001a3f20;
  goto LAB_001a3ec8;
code_r0x001a40b8:
  uVar42 = (ulong)(uint)bVar15;
  uVar45 = (uint)*(byte *)(lVar21 + uVar41);
LAB_001a40c4:
  uVar40 = (uint)*(byte *)(lVar21 + uVar26);
  pbVar44 = pbVar43;
  if ((int)uVar42 == 0x5b) {
LAB_001a417c:
    if (param_1[1] == 0x2e) {
      bVar15 = pbVar44[1];
      pbVar34 = pbVar44 + 1;
      if (bVar15 == 0x2e) goto LAB_001a41bc;
      do {
        pbVar43 = pbVar34;
        if (bVar15 == 0) {
          return 1;
        }
        while( true ) {
          pbVar34 = pbVar43 + 1;
          bVar15 = pbVar43[1];
          pbVar44 = pbVar43;
          if (bVar15 != 0x2e) break;
LAB_001a41bc:
          pbVar36 = pbVar44 + ~(ulong)param_1;
          pbVar43 = pbVar34;
          if (pbVar34[1] == 0x5d) {
            pbVar44 = pbVar44 + 3;
            lVar22 = *(long *)(*(long *)(puVar10 + lVar9) + 0x18);
            if (*(int *)(lVar22 + 0x40) != 0) {
              param_1 = param_1 + 2;
              uVar26 = (ulong)pbVar36 & 0xffffffff;
              uVar16 = (uint)pbVar36;
              iVar17 = *(int *)(lVar22 + 0xa8);
              if (0 < (long)pbVar36) {
                pbVar34 = param_1;
                do {
                  pbVar43 = pbVar34 + 1;
                  uVar16 = (uint)*pbVar34 + (int)uVar26 * 8;
                  uVar26 = (ulong)uVar16;
                  pbVar34 = pbVar43;
                } while (pbVar43 != param_1 + (long)pbVar36);
              }
              iVar7 = 0;
              if (iVar17 != 0) {
                iVar7 = (int)uVar16 / iVar17;
              }
              iVar7 = uVar16 - iVar7 * iVar17;
              lVar35 = (long)(iVar7 * 2);
              lVar29 = *(long *)(lVar22 + 0xb0) + lVar35 * 4;
              uVar32 = *(uint *)(*(long *)(lVar22 + 0xb0) + lVar35 * 4);
              if (uVar32 == 0) {
                return 1;
              }
              iVar17 = iVar17 + -2;
              lVar22 = *(long *)(lVar22 + 0xb8);
              iVar8 = 0;
              if (iVar17 != 0) {
                iVar8 = (int)uVar16 / iVar17;
              }
              iVar17 = (uVar16 - iVar8 * iVar17) + 1;
              iVar8 = iVar17 * 2;
              while (uVar16 != uVar32) {
LAB_001a4c6c:
                lVar29 = lVar29 + (long)iVar8 * 4;
                uVar32 = *(uint *)(lVar29 + (((iVar17 + iVar7) * 2 - lVar35) - (long)iVar8) * 4);
                if (uVar32 == 0) {
                  return 1;
                }
              }
              iVar6 = *(int *)(lVar29 + 4);
              bVar15 = *(byte *)(lVar22 + iVar6);
              if ((pbVar36 != (byte *)(ulong)bVar15) ||
                 (iVar19 = bcmp(param_1,(void *)(lVar22 + (long)iVar6 + 1),(size_t)pbVar36),
                 iVar19 != 0)) goto LAB_001a4c6c;
              iVar6 = bVar15 + 1 + iVar6;
              if (uVar40 <= uVar45) {
                uVar16 = *(uint *)(lVar22 + (int)(iVar6 + (uint)*(byte *)(lVar22 + iVar6) + 4 &
                                                 0xfffffffb)) & 0xff;
                goto LAB_001a4104;
              }
              goto LAB_001a4114;
            }
            if (pbVar36 != (byte *)0x1) {
              return 1;
            }
            uVar42 = (ulong)param_1[2];
            if (uVar40 <= uVar45) goto LAB_001a40fc;
            goto LAB_001a4114;
          }
        }
      } while( true );
    }
  }
  else {
LAB_001a40d4:
    if ((int)uVar42 == 0x5c && uVar4 == 0) {
      uVar42 = (ulong)param_1[1];
      pbVar44 = param_1 + 2;
    }
    if ((int)uVar42 == 0) {
      return 1;
    }
  }
  if (uVar18 != 0) {
    uVar42 = (ulong)(*(uint *)(*(long *)(puVar11 + lVar9) + uVar42 * 4) & 0xff);
  }
  if (uVar40 <= uVar45) {
LAB_001a40fc:
    uVar16 = (uint)*(byte *)(lVar21 + uVar42);
LAB_001a4104:
    if (uVar40 < uVar45) {
      uVar40 = uVar45;
    }
    if (uVar40 <= uVar16) goto LAB_001a44f8;
  }
LAB_001a4114:
  uVar26 = (ulong)*pbVar44;
  param_1 = pbVar44 + 1;
  goto LAB_001a3f18;
code_r0x001a3f20:
  if (!bVar46) {
    return 1;
  }
  param_4 = 0;
  goto LAB_001a3c84;
}

