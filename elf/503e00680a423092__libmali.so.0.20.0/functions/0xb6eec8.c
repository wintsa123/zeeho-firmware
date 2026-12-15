// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00b6eec8
// address: 0xb6eec8
// body: available
// range: 0xb6eec8-0xb6ff07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b6eec8(long param_1,ulong *param_2,long *param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  char cVar11;
  uint uVar12;
  long *plVar13;
  uint *puVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  undefined1 *puVar18;
  void *__dest;
  ulong *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  char extraout_w1;
  ulong uVar22;
  code *pcVar23;
  size_t sVar24;
  undefined8 *puVar25;
  ulong uVar26;
  uint uVar27;
  ulong *puVar28;
  undefined8 uVar29;
  int iVar30;
  ulong uVar31;
  long lVar32;
  ulong *puVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  long *plVar37;
  ulong uVar38;
  uint *puVar39;
  ulong uVar40;
  uint local_74;
  long *local_70;
  ulong uStack_68;
  long *local_60;
  undefined1 local_4d;
  uint local_4c;
  long *local_48;
  ulong local_40;
  long *local_38;
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 local_20 [32];
  
  uVar5 = *(ushort *)((long)param_2 + 0x36);
  lVar32 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  puVar33 = param_2;
  uVar6 = uVar5;
  puVar28 = param_2;
  if ((uVar5 >> 2 & 1) != 0) {
    do {
      puVar28 = (ulong *)(*puVar28 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar28 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar6 >> 3 & 1) != 0) {
    puVar19 = puVar33 + 1;
    puVar33 = (ulong *)*puVar19;
    uVar6 = *(ushort *)((long)*puVar19 + 0x36);
  }
  if ((ulong *)puVar33[1] != puVar28) {
    sVar7 = *(short *)puVar28[3];
    while (((ushort)(sVar7 - 0xcU) < 2 &&
           (puVar28 = (ulong *)puVar28[1], (ulong *)puVar33[1] != puVar28))) {
      sVar7 = *(short *)puVar28[3];
    }
  }
  uVar12 = *(uint *)(lVar32 + 0x100);
  lVar32 = *(long *)(lVar32 + 0xf0);
  if (uVar12 == 0) {
LAB_00b6f158:
    lVar17 = lVar32 + (ulong)uVar12 * 0x10;
  }
  else {
    uVar31 = (ulong)(((uint)((ulong)puVar28 >> 4) & 0xfffffff ^ (uint)puVar28 >> 9) & uVar12 - 1);
    lVar17 = lVar32 + uVar31 * 0x10;
    puVar33 = *(ulong **)(lVar32 + uVar31 * 0x10);
    if (puVar33 != puVar28) {
      if (puVar33 != (ulong *)&DAT_fffffffffffffff8) {
        iVar30 = 1;
        do {
          uVar27 = (int)uVar31 + iVar30;
          iVar30 = iVar30 + 1;
          uVar31 = (ulong)(uVar27 & uVar12 - 1);
          lVar17 = lVar32 + uVar31 * 0x10;
          puVar33 = *(ulong **)(lVar32 + uVar31 * 0x10);
          if (puVar33 == puVar28) goto LAB_00b6ef94;
        } while (puVar33 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00b6f158;
    }
  }
LAB_00b6ef94:
  uVar31 = *(ulong *)(lVar17 + 8);
  if ((uVar5 & 0xc) != 0) {
    return;
  }
  if (*(short *)param_2[3] == 1) {
    return;
  }
  local_4d = 0;
  cVar10 = FUN_00a5bf68(param_2,0);
  if (cVar10 == '\0') {
    return;
  }
  uVar31 = uVar31 & 0xfffffffffffffff8;
  local_30 = local_20;
  local_24 = 8;
  plVar13 = (long *)(uVar31 | 4);
  local_28 = 0;
  puVar14 = (uint *)param_2[5];
  if ((((*(long *)(param_1 + 0x28) == 0) || ((char)*puVar14 != '\0')) ||
      ((*puVar14 & 0x1000000) == 0)) || (*(char *)(param_2[3] + 4) != '\x01')) {
LAB_00b6f168:
    bVar9 = false;
    puVar39 = puVar14 + (ulong)(uint)param_2[6] * 8;
    if (puVar14 != puVar39) {
LAB_00b6f180:
      bVar8 = false;
      do {
        if ((char)*puVar14 != '\0') goto LAB_00b6f1c0;
        uVar12 = puVar14[1];
        local_4c = uVar12;
        if ((int)uVar12 < 0) {
          lVar32 = *(long *)(param_1 + 0x20);
          uVar27 = uVar12 & 0x7fffffff;
          uVar2 = *(uint *)(lVar32 + 0x120);
          uVar22 = (ulong)uVar2;
          if ((uVar2 <= uVar27) ||
             (plVar37 = *(long **)(*(long *)(lVar32 + 0x118) + (ulong)uVar27 * 8),
             plVar37 == (long *)0x0)) {
            uVar1 = uVar27 + 1;
            if (uVar2 < uVar1) {
              uVar38 = (ulong)uVar1;
              if (uVar38 < uVar22) {
                *(uint *)(lVar32 + 0x120) = uVar1;
                lVar17 = *(long *)(lVar32 + 0x118);
              }
              else {
                if (uVar38 <= uVar22) goto LAB_00b6f848;
                if (*(uint *)(lVar32 + 0x124) < uVar38) {
                  FUN_00ffe354(lVar32 + 0x118,lVar32 + 0x128,uVar38,8);
                  uVar22 = (ulong)*(uint *)(lVar32 + 0x120);
                }
                lVar17 = *(long *)(lVar32 + 0x118);
                uVar29 = *(undefined8 *)(lVar32 + 0x128);
                puVar25 = (undefined8 *)(lVar17 + uVar22 * 8);
                puVar21 = (undefined8 *)(lVar17 + uVar38 * 8);
                if (puVar25 != puVar21) {
                  uVar34 = (ulong)puVar25 >> 3 & 1;
                  uVar20 = (ulong)((long)puVar21 - (long)(puVar25 + 1)) >> 3;
                  uVar38 = uVar20 + 1;
                  uVar40 = uVar38;
                  if (uVar34 < uVar38) {
                    uVar40 = uVar34;
                  }
                  if (uVar38 < 7) {
                    uVar40 = uVar38;
LAB_00b6f984:
                    *puVar25 = uVar29;
                    puVar21 = puVar25 + 1;
                    if (uVar40 != 1) {
                      puVar25[1] = uVar29;
                      puVar21 = puVar25 + 2;
                      if (uVar40 != 2) {
                        puVar25[2] = uVar29;
                        puVar21 = puVar25 + 3;
                        if (uVar40 != 3) {
                          puVar25[3] = uVar29;
                          puVar21 = puVar25 + 4;
                          if (uVar40 != 4) {
                            puVar25[4] = uVar29;
                            puVar21 = puVar25 + 5;
                            if (uVar40 == 6) {
                              puVar25[5] = uVar29;
                              puVar21 = puVar25 + 6;
                            }
                          }
                        }
                      }
                    }
                    puVar25 = puVar21;
                    if (uVar38 != uVar40) goto LAB_00b6f9e4;
                  }
                  else {
                    if (uVar40 != 0) goto LAB_00b6f984;
LAB_00b6f9e4:
                    uVar34 = ((uVar38 - uVar40) - 2 >> 1) + 1;
                    if (uVar20 != uVar40) {
                      uVar20 = 0;
                      puVar21 = (undefined8 *)(lVar17 + (uVar40 + uVar22) * 8);
                      do {
                        puVar21[1] = uVar29;
                        *puVar21 = uVar29;
                        uVar20 = uVar20 + 1;
                        puVar21 = puVar21 + 2;
                      } while (uVar20 < uVar34);
                      puVar25 = puVar25 + uVar34 * 2;
                      if (uVar38 - uVar40 == uVar34 * 2) goto LAB_00b6fa30;
                    }
                    *puVar25 = uVar29;
                  }
LAB_00b6fa30:
                  lVar17 = *(long *)(lVar32 + 0x118);
                }
                *(uint *)(lVar32 + 0x120) = uVar1;
              }
            }
            else {
LAB_00b6f848:
              lVar17 = *(long *)(lVar32 + 0x118);
            }
            uVar29 = FUN_00a016b8(uVar12);
            *(undefined8 *)(lVar17 + (ulong)uVar27 * 8) = uVar29;
            plVar37 = *(long **)(*(long *)(lVar32 + 0x118) + (ulong)uVar27 * 8);
            FUN_00a01eb0(lVar32,plVar37);
          }
          cVar11 = FUN_00a5a550(param_2,uVar12,0);
          if (cVar11 == '\0') {
            bVar4 = *(byte *)((long)puVar14 + 3);
            if ((bVar4 & 0x30) != 0) goto LAB_00b6f728;
            if (((bVar4 & 1) == 0) || ((*puVar14 >> 8 & 0xfff) != 0)) goto LAB_00b6f6b8;
LAB_00b6f730:
            if ((((*(long *)(param_1 + 0x38) != 0) &&
                 (puVar33 = (ulong *)FUN_009f8ac0(plVar37,plVar13),
                 puVar33 != (ulong *)(*plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18))) &&
                ((*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3) <=
                 (*(uint *)(uVar31 + 0x18) | 2))) && (puVar33[2] != 0)) {
              pcVar23 = *(code **)(**(long **)(param_1 + 0x38) + 0x28);
              if (pcVar23 != (code *)&LAB_00acb008) {
                (*pcVar23)(*(long **)(param_1 + 0x38),(int)plVar37[0xe]);
              }
            }
            FUN_00a065ac(*(undefined8 *)(param_1 + 0x20),plVar37,plVar13);
            if ((int)plVar37[1] == 0) {
              if (local_24 <= local_28) {
                FUN_00ffe354(&local_30,local_20,0,4);
              }
              *(uint *)(local_30 + (ulong)local_28 * 4) = local_4c;
              local_28 = local_28 + 1;
            }
          }
          else {
            if ((*(short *)param_2[3] == 0xf) || ((*puVar14 & 0x1000000) != 0)) {
LAB_00b6f6cc:
              puVar33 = (ulong *)*param_3;
              local_48 = plVar37;
              if (puVar33 == (ulong *)param_3[1]) {
                uVar12 = *(uint *)((long)param_3 + 0x14);
                puVar28 = puVar33 + uVar12;
                cVar11 = cVar10;
                if (puVar33 == puVar28) {
LAB_00b6fe90:
                  if (*(uint *)(param_3 + 2) <= uVar12) goto LAB_00b6f6e0;
                  *(uint *)((long)param_3 + 0x14) = uVar12 + 1;
                  *puVar28 = (ulong)plVar37;
                  lVar32 = *param_3;
                  puVar19 = (ulong *)(lVar32 + (ulong)(*(int *)((long)param_3 + 0x14) - 1) * 8);
                  goto LAB_00b6f6f4;
                }
                puVar19 = (ulong *)0x0;
                plVar15 = (long *)*puVar33;
                while (plVar37 != plVar15) {
                  if (plVar15 == (long *)0xfffffffffffffffe) {
                    puVar19 = puVar33;
                  }
                  puVar33 = puVar33 + 1;
                  if (puVar28 == puVar33) {
                    if (puVar19 == (ulong *)0x0) goto LAB_00b6fe90;
                    *puVar19 = (ulong)plVar37;
                    lVar32 = *param_3;
                    *(int *)(param_3 + 3) = (int)param_3[3] + -1;
                    goto LAB_00b6f6f4;
                  }
                  plVar15 = (long *)*puVar33;
                }
                cVar11 = '\0';
              }
              else {
LAB_00b6f6e0:
                puVar19 = (ulong *)FUN_00ffdf30(param_3,plVar37);
                lVar32 = *param_3;
                cVar11 = extraout_w1;
LAB_00b6f6f4:
                puVar33 = puVar19;
                if (param_3[1] == lVar32) {
                  puVar28 = (ulong *)(lVar32 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
                }
                else {
                  puVar28 = (ulong *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
                }
              }
              if (puVar28 != puVar33) {
                uVar22 = *puVar33;
                while ((uVar22 + 2 < 2 && (puVar33 = puVar33 + 1, puVar33 != puVar28))) {
                  uVar22 = *puVar33;
                }
              }
              if (cVar11 != '\0') {
                uVar12 = *(uint *)(param_3 + 0xd);
                if (*(uint *)((long)param_3 + 0x6c) <= uVar12) {
                  FUN_00ffe354(param_3 + 0xc,param_3 + 0xe,0,8);
                  uVar12 = *(uint *)(param_3 + 0xd);
                }
                *(long **)(param_3[0xc] + (ulong)uVar12 * 8) = local_48;
                *(int *)(param_3 + 0xd) = (int)param_3[0xd] + 1;
              }
            }
            else {
              if ((*puVar14 & 0x30000000) != 0) goto LAB_00b6f1c0;
LAB_00b6f6b8:
              cVar11 = FUN_00a81010(*(undefined8 *)(param_1 + 0x18),uVar12);
              if ((cVar11 != '\0') ||
                 (cVar11 = FUN_00b6d8bc(param_1,plVar37,puVar14), cVar11 != '\0'))
              goto LAB_00b6f6cc;
            }
            bVar4 = *(byte *)((long)puVar14 + 3);
LAB_00b6f728:
            if ((bVar4 & 1) != 0) goto LAB_00b6f730;
          }
        }
        else {
          if (uVar12 == 0) {
            bVar4 = *(byte *)((long)puVar14 + 3);
LAB_00b6f1bc:
            if ((bVar4 & 1) == 0) goto LAB_00b6f1c0;
          }
          else {
            bVar4 = *(byte *)((long)puVar14 + 3);
            if ((bVar4 & 0x30) != 0) goto LAB_00b6f1bc;
            if ((bVar4 & 1) == 0) {
              if ((1L << (uVar12 & 0x3f) &
                  *(ulong *)(*(long *)(*(long *)(param_1 + 0x18) + 0x118) + (ulong)(uVar12 >> 6) * 8
                            )) == 0) {
                bVar8 = true;
              }
              goto LAB_00b6f1c0;
            }
            if (((*puVar14 >> 8 & 0xfff) != 0) &&
               ((1L << (uVar12 & 0x3f) &
                *(ulong *)(*(long *)(*(long *)(param_1 + 0x18) + 0x118) + (ulong)(uVar12 >> 6) * 8))
                == 0)) {
              bVar8 = true;
              goto LAB_00b6f1c0;
            }
          }
          FUN_00a064a4(*(undefined8 *)(param_1 + 0x20),uVar12,plVar13);
        }
LAB_00b6f1c0:
        puVar14 = puVar14 + 8;
      } while (puVar14 != puVar39);
      if (bVar8) {
        uVar31 = (ulong)(uint)param_2[6];
        param_2[3] = *(long *)(*(long *)(param_1 + 0x30) + 8) + 0x180;
        while ((int)uVar31 != 0) {
          uVar31 = (ulong)((int)uVar31 - 1);
          if ((*(char *)(param_2[5] + uVar31 * 0x20) != '\0') ||
             (*(int *)(param_2[5] + uVar31 * 0x20 + 4) < 1)) {
            FUN_00a5ab64(param_2,uVar31);
          }
        }
        goto LAB_00b6f4d4;
      }
      goto LAB_00b6f2a0;
    }
  }
  else {
    local_74 = puVar14[1];
    uVar12 = local_74 & 0x7fffffff;
    uVar22 = (ulong)uVar12;
    uVar27 = *(uint *)(*(long *)(*(long *)(param_1 + 0x28) + 0xc0) + uVar22 * 4);
    if (uVar27 == 0) {
      uVar27 = local_74;
    }
    else {
      uVar12 = uVar27 & 0x7fffffff;
      uVar22 = (ulong)uVar12;
    }
    lVar32 = *(long *)(param_1 + 0x20);
    uVar2 = *(uint *)(lVar32 + 0x120);
    if ((uVar2 <= uVar12) ||
       (plVar37 = *(long **)(*(long *)(lVar32 + 0x118) + uVar22 * 8), plVar37 == (long *)0x0)) {
      uVar12 = uVar12 + 1;
      if (uVar2 < uVar12) {
        uVar40 = (ulong)uVar12;
        uVar38 = (ulong)uVar2;
        if (uVar40 < uVar38) {
          *(uint *)(lVar32 + 0x120) = uVar12;
          lVar17 = *(long *)(lVar32 + 0x118);
        }
        else {
          if (uVar40 <= uVar38) goto LAB_00b6fac4;
          if (*(uint *)(lVar32 + 0x124) < uVar40) {
            FUN_00ffe354(lVar32 + 0x118,lVar32 + 0x128,uVar40,8);
            uVar38 = (ulong)*(uint *)(lVar32 + 0x120);
          }
          lVar17 = *(long *)(lVar32 + 0x118);
          uVar29 = *(undefined8 *)(lVar32 + 0x128);
          puVar25 = (undefined8 *)(lVar17 + uVar38 * 8);
          puVar21 = (undefined8 *)(lVar17 + uVar40 * 8);
          if (puVar25 != puVar21) {
            uVar34 = (ulong)puVar25 >> 3 & 1;
            uVar26 = (ulong)((long)puVar21 - (long)(puVar25 + 1)) >> 3;
            uVar40 = uVar26 + 1;
            uVar20 = uVar40;
            if (uVar34 < uVar40) {
              uVar20 = uVar34;
            }
            if (uVar40 < 7) {
              uVar20 = uVar40;
LAB_00b6fb74:
              *puVar25 = uVar29;
              puVar21 = puVar25 + 1;
              if (uVar20 != 1) {
                puVar25[1] = uVar29;
                puVar21 = puVar25 + 2;
                if (uVar20 != 2) {
                  puVar25[2] = uVar29;
                  puVar21 = puVar25 + 3;
                  if (uVar20 != 3) {
                    puVar25[3] = uVar29;
                    puVar21 = puVar25 + 4;
                    if (uVar20 != 4) {
                      puVar25[4] = uVar29;
                      puVar21 = puVar25 + 5;
                      if (uVar20 == 6) {
                        puVar25[5] = uVar29;
                        puVar21 = puVar25 + 6;
                      }
                    }
                  }
                }
              }
              puVar25 = puVar21;
              if (uVar20 != uVar40) goto LAB_00b6fbd4;
            }
            else {
              if (uVar20 != 0) goto LAB_00b6fb74;
LAB_00b6fbd4:
              uVar34 = ((uVar40 - uVar20) - 2 >> 1) + 1;
              if (uVar20 != uVar26) {
                uVar26 = 0;
                puVar21 = (undefined8 *)(lVar17 + (uVar20 + uVar38) * 8);
                do {
                  puVar21[1] = uVar29;
                  *puVar21 = uVar29;
                  uVar26 = uVar26 + 1;
                  puVar21 = puVar21 + 2;
                } while (uVar26 < uVar34);
                puVar25 = puVar25 + uVar34 * 2;
                if (uVar34 * 2 == uVar40 - uVar20) goto LAB_00b6fc20;
              }
              *puVar25 = uVar29;
            }
LAB_00b6fc20:
            lVar17 = *(long *)(lVar32 + 0x118);
          }
          *(uint *)(lVar32 + 0x120) = uVar12;
        }
      }
      else {
LAB_00b6fac4:
        lVar17 = *(long *)(lVar32 + 0x118);
      }
      uVar29 = FUN_00a016b8(uVar27);
      *(undefined8 *)(lVar17 + uVar22 * 8) = uVar29;
      plVar37 = *(long **)(*(long *)(lVar32 + 0x118) + uVar22 * 8);
      FUN_00a01eb0(lVar32,plVar37);
    }
    puVar33 = (ulong *)FUN_009f8ac0(plVar37,plVar13);
    if (((puVar33 == (ulong *)(*plVar37 + (ulong)*(uint *)(plVar37 + 1) * 0x18)) ||
        ((*(uint *)(uVar31 + 0x18) | 2) <
         (*(uint *)((*puVar33 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar33 >> 1) & 3))) ||
       (puVar33[2] == 0)) {
      puVar14 = (uint *)param_2[5];
      goto LAB_00b6f168;
    }
    puVar14 = (uint *)param_2[5];
    bVar9 = uVar31 == (*(ulong *)(puVar33[2] + 8) & 0xfffffffffffffff8);
    puVar39 = puVar14 + (ulong)(uint)param_2[6] * 8;
    if (puVar39 != puVar14) goto LAB_00b6f180;
LAB_00b6f2a0:
    if ((bVar9) && (*(long *)(param_1 + 0x48) != 0)) {
      plVar37 = *(long **)(param_1 + 0x30);
      if ((*(short *)param_2[3] == 9) ||
         ((((uint)*(undefined8 *)((short *)param_2[3] + 4) >> 0x1a & 1) != 0 &&
          (((*(code **)(*plVar37 + 0x10) != (code *)&LAB_006615b0 &&
            (cVar10 = (**(code **)(*plVar37 + 0x10))(plVar37,param_2,param_4), cVar10 != '\0')) ||
           (cVar10 = FUN_00b275c4(plVar37,param_2,param_4), cVar10 != '\0')))))) {
        lVar32 = FUN_00b6e898(param_1,local_74,0);
        lVar36 = *(long *)(param_1 + 0x20);
        uVar3 = *(undefined4 *)(lVar32 + 0x48);
        *(long *)(lVar36 + 0x100) = *(long *)(lVar36 + 0x100) + 0x10;
        lVar35 = *(long *)(lVar36 + 0xb0);
        lVar17 = (lVar35 + 0xfU & 0xfffffffffffffff0) - lVar35;
        if ((ulong)(*(long *)(lVar36 + 0xb8) - lVar35) < lVar17 + 0x10U) {
          uVar12 = *(uint *)(lVar36 + 200);
          sVar24 = 0x40000000000;
          if (uVar12 >> 7 < 0x1e) {
            sVar24 = 0x1000L << ((ulong)(uVar12 >> 7) & 0x3f);
          }
          plVar15 = malloc(sVar24);
          if (plVar15 == (long *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar12 = *(uint *)(lVar36 + 200);
          }
          local_48 = plVar15;
          if (*(uint *)(lVar36 + 0xcc) <= uVar12) {
            FUN_00ffe354(lVar36 + 0xc0,lVar36 + 0xd0,0,8);
            uVar12 = *(uint *)(lVar36 + 200);
          }
          plVar37 = (long *)((long)plVar15 + 0xfU & 0xfffffffffffffff0);
          *(long **)(*(long *)(lVar36 + 0xc0) + (ulong)uVar12 * 8) = local_48;
          *(int *)(lVar36 + 200) = *(int *)(lVar36 + 200) + 1;
          *(size_t *)(lVar36 + 0xb8) = (long)plVar15 + sVar24;
          *(long **)(lVar36 + 0xb0) = plVar37 + 2;
        }
        else {
          plVar37 = (long *)(lVar35 + lVar17);
          *(long **)(lVar36 + 0xb0) = plVar37 + 2;
        }
        *(undefined4 *)plVar37 = uVar3;
        plVar37[1] = (long)plVar13;
        uVar12 = *(uint *)(lVar32 + 0x48);
        local_48 = plVar37;
        if (*(uint *)(lVar32 + 0x4c) <= uVar12) {
          FUN_00ffe354(lVar32 + 0x40,lVar32 + 0x50,0,8);
          uVar12 = *(uint *)(lVar32 + 0x48);
        }
        uStack_68 = uVar31 | 6;
        *(long **)(*(long *)(lVar32 + 0x40) + (ulong)uVar12 * 8) = local_48;
        *(int *)(lVar32 + 0x48) = *(int *)(lVar32 + 0x48) + 1;
        local_70 = plVar13;
        local_60 = plVar37;
        local_48 = plVar13;
        local_40 = uStack_68;
        local_38 = plVar37;
        FUN_009fe35c(lVar32,&local_70);
        *(int *)(*(long *)(param_1 + 0x10) + 8) = *(int *)(*(long *)(param_1 + 0x10) + 8) + -1;
        plVar37 = *(long **)(param_1 + 0x48);
        plVar13 = (long *)*plVar37;
        if (plVar13 == (long *)plVar37[1]) {
          uVar12 = *(uint *)((long)plVar37 + 0x14);
          plVar15 = plVar13 + uVar12;
          if (plVar13 == plVar15) {
LAB_00b6fe1c:
            if (*(uint *)(plVar37 + 2) <= uVar12) goto LAB_00b6f44c;
            *(uint *)((long)plVar37 + 0x14) = uVar12 + 1;
            *plVar15 = (long)param_2;
            lVar17 = *plVar37;
            plVar16 = (long *)(lVar17 + (ulong)(*(int *)((long)plVar37 + 0x14) - 1) * 8);
            goto LAB_00b6f45c;
          }
          plVar16 = (long *)0x0;
          puVar33 = (ulong *)*plVar13;
          while (param_2 != puVar33) {
            if (puVar33 == (ulong *)0xfffffffffffffffe) {
              plVar16 = plVar13;
            }
            plVar13 = plVar13 + 1;
            if (plVar15 == plVar13) {
              if (plVar16 == (long *)0x0) goto LAB_00b6fe1c;
              *plVar16 = (long)param_2;
              lVar17 = *plVar37;
              *(int *)(plVar37 + 3) = (int)plVar37[3] + -1;
              goto LAB_00b6f45c;
            }
            puVar33 = (ulong *)*plVar13;
          }
        }
        else {
LAB_00b6f44c:
          plVar16 = (long *)FUN_00ffdf30(plVar37,param_2);
          lVar17 = *plVar37;
LAB_00b6f45c:
          plVar13 = plVar16;
          if (plVar37[1] == lVar17) {
            plVar15 = (long *)(lVar17 + (ulong)*(uint *)((long)plVar37 + 0x14) * 8);
          }
          else {
            plVar15 = (long *)(plVar37[1] + (ulong)*(uint *)(plVar37 + 2) * 8);
          }
        }
        if (plVar15 != plVar13) {
          lVar17 = *plVar13;
          while ((lVar17 + 2U < 2 && (plVar13 = plVar13 + 1, plVar13 != plVar15))) {
            lVar17 = *plVar13;
          }
        }
        uVar29 = 0;
        pcVar23 = *(code **)(**(long **)(**(long **)(param_1 + 0x18) + 0x10) + 0x70);
        if (pcVar23 != (code *)&LAB_005bb30c) {
          uVar29 = (*pcVar23)();
        }
        FUN_00a5b26c(param_2,local_74,*(undefined4 *)(lVar32 + 0x70),0,uVar29);
        *(byte *)(param_2[5] + 3) = *(byte *)(param_2[5] + 3) | 4;
        goto LAB_00b6f4d4;
      }
    }
  }
  plVar13 = *(long **)(param_1 + 0x38);
  if ((plVar13 != (long *)0x0) && (*(code **)(*plVar13 + 0x18) != (code *)&LAB_00abd014)) {
    (**(code **)(*plVar13 + 0x18))(plVar13,param_2);
  }
  FUN_00af0b50(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x98),param_2);
  FUN_00a5a078(param_2);
  do {
    cVar10 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(0x13bb978,0x10);
    if (bVar9) {
      cVar10 = ExclusiveMonitorsStatus();
      DAT_013bb978 = DAT_013bb978 + 1;
    }
  } while (cVar10 != '\0');
  if (DAT_013bb97c == '\0') {
    FUN_01002ae4();
  }
LAB_00b6f4d4:
  puVar18 = local_30;
  if (local_28 != 0) {
    uVar12 = local_28 - 1;
    lVar32 = 0;
    do {
      uVar2 = *(uint *)(puVar18 + lVar32);
      uVar27 = uVar2 & 0x7fffffff;
      if (uVar27 < *(uint *)(*(long *)(param_1 + 0x20) + 0x120)) {
        plVar13 = *(long **)(*(long *)(*(long *)(param_1 + 0x20) + 0x118) + (ulong)uVar27 * 8);
        if (plVar13 != (long *)0x0) {
          if ((int)uVar2 < 0) {
            lVar17 = *(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) + (ulong)uVar27 * 0x10 +
                              8);
          }
          else {
            lVar17 = *(long *)(*(long *)(*(long *)(param_1 + 0x18) + 0xf8) + (ulong)uVar2 * 8);
          }
          if (lVar17 == 0) {
LAB_00b6f580:
            puVar33 = (ulong *)*param_3;
            local_48 = plVar13;
            if (puVar33 == (ulong *)param_3[1]) {
              puVar28 = puVar33 + *(uint *)((long)param_3 + 0x14);
              if (puVar33 == puVar28) {
                puVar28 = puVar33;
              }
              else {
                do {
                  if (plVar13 == (long *)*puVar33) goto LAB_00b6f5c8;
                  puVar33 = puVar33 + 1;
                } while (puVar28 != puVar33);
                puVar33 = puVar28;
              }
            }
            else {
              puVar33 = (ulong *)FUN_00ffdd34(param_3,plVar13);
              if (plVar13 == (long *)*puVar33) {
                if (*param_3 == param_3[1]) {
                  puVar28 = (ulong *)(*param_3 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
                }
                else {
                  puVar28 = (ulong *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
                }
              }
              else if (*param_3 == param_3[1]) {
                puVar33 = (ulong *)(*param_3 + (ulong)*(uint *)((long)param_3 + 0x14) * 8);
                puVar28 = puVar33;
              }
              else {
                puVar33 = (ulong *)(param_3[1] + (ulong)*(uint *)(param_3 + 2) * 8);
                puVar28 = puVar33;
              }
            }
LAB_00b6f5c8:
            if (puVar28 != puVar33) {
              *puVar33 = 0xfffffffffffffffe;
              *(int *)(param_3 + 3) = (int)param_3[3] + 1;
              __dest = (void *)FUN_00b6dd98(param_3 + 0xc,&local_48);
              uVar27 = *(uint *)(param_3 + 0xd);
              sVar24 = (param_3[0xc] + (ulong)uVar27 * 8) - ((long)__dest + 8);
              if ((long)sVar24 >> 3 != 0) {
                memmove(__dest,(void *)((long)__dest + 8),sVar24);
                uVar27 = *(uint *)(param_3 + 0xd);
              }
              *(uint *)(param_3 + 0xd) = uVar27 - 1;
            }
            FUN_00b6ede8(param_1,uVar2);
            puVar18 = local_30;
          }
          else {
            if (*(char *)(lVar17 + 3) < '\0') {
              lVar17 = *(long *)(lVar17 + 0x18);
              if (lVar17 == 0) goto LAB_00b6f580;
              cVar10 = *(char *)(lVar17 + 3);
              while (cVar10 < '\0') {
                lVar17 = *(long *)(lVar17 + 0x18);
                if (lVar17 == 0) goto LAB_00b6f580;
                cVar10 = *(char *)(lVar17 + 3);
              }
            }
          }
        }
      }
      lVar32 = lVar32 + 4;
    } while (lVar32 != ((ulong)uVar12 + 1) * 4);
  }
  if (puVar18 != local_20) {
    free(puVar18);
  }
  return;
}

