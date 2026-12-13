// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b1777c
// address: 0xb1777c
// body: available
// range: 0xb1777c-0xb1884f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00b1777c(long param_1,long param_2)

{
  char *pcVar1;
  long *plVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  short sVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  size_t __size;
  char cVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  void *__s;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long *plVar22;
  undefined1 *puVar23;
  long lVar24;
  code *pcVar25;
  ulong uVar26;
  uint uVar27;
  long *plVar28;
  undefined8 uVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  void *pvVar33;
  long lVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  float fVar37;
  long local_358;
  ulong local_320;
  int local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  undefined8 *local_2f0;
  undefined8 *local_2e8;
  undefined8 *local_2e0;
  uint local_2d8;
  uint local_2d4;
  undefined8 auStack_2d0 [4];
  undefined1 *local_2b0;
  uint local_2a8;
  undefined4 local_2a4;
  undefined1 local_2a0 [64];
  undefined1 *local_260;
  uint local_258;
  undefined4 local_254;
  undefined1 auStack_250 [64];
  long *local_210;
  uint local_208;
  undefined4 local_204;
  long local_200 [64];
  
  lVar24 = *(long *)(param_1 + 0x78);
  local_2b0 = local_2a0;
  local_2a8 = 0;
  local_2a4 = 0x10;
  uVar27 = (int)(*(long *)(lVar24 + 0x10) - *(long *)(lVar24 + 8) >> 3) * -0x33333333 -
           *(int *)(lVar24 + 0x20);
  uVar30 = (ulong)uVar27;
  if (uVar27 < 0x11) {
    puVar23 = local_2b0 + uVar30 * 4;
    if (puVar23 != local_2b0) goto LAB_00b17804;
    local_254 = 0x10;
    local_260 = auStack_250;
    local_2a8 = uVar27;
  }
  else {
    FUN_00ffe354(&local_2b0,local_2b0,uVar30,4);
    puVar23 = local_2b0 + uVar30 * 4;
    local_2a8 = uVar27;
    if (local_2b0 != puVar23) {
LAB_00b17804:
      local_2a8 = uVar27;
      memset(local_2b0,0xff,((long)puVar23 - (long)(local_2b0 + 4) & 0xfffffffffffffffcU) + 4);
      local_260 = auStack_250;
      local_254 = 0x10;
      if (uVar27 < 0x11) goto LAB_00b17844;
    }
    local_254 = 0x10;
    local_258 = 0;
    local_260 = auStack_250;
    FUN_00ffe354(&local_260,auStack_250,uVar30,4);
  }
LAB_00b17844:
  local_258 = uVar27;
  if (local_260 + uVar30 * 4 != local_260) {
    memset(local_260,0,
           ((long)(local_260 + uVar30 * 4) - (long)(local_260 + 4) & 0xfffffffffffffffcU) + 4);
  }
  local_2e0 = auStack_2d0;
  local_210 = local_200;
  local_2d8 = 0;
  local_2d4 = 4;
  local_204 = 0x10;
  local_208 = 0;
  if (0x10 < uVar27) {
    FUN_00b1554c(&local_210,uVar30);
  }
  plVar2 = local_210 + uVar30 * 4;
  local_208 = uVar27;
  for (plVar17 = local_210; plVar2 != plVar17; plVar17 = plVar17 + 4) {
    if (plVar17 != (long *)0x0) {
      *plVar17 = (long)(plVar17 + 2);
      *(undefined4 *)(plVar17 + 1) = 0;
      *(undefined4 *)((long)plVar17 + 0xc) = 4;
      if (local_2d8 != 0) {
        FUN_008da828(plVar17,&local_2e0);
      }
    }
  }
  if (local_2e0 != auStack_2d0) {
    free(local_2e0);
  }
  uVar27 = uVar27 + 0x3f >> 6;
  __size = (ulong)uVar27 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar27 != 0) {
    memset(__s,0,__size);
  }
  lVar31 = *(long *)(param_1 + 0x90);
  lVar34 = *(long *)(param_1 + 0x98);
  lVar24 = lVar34 - lVar31 >> 3;
  if ((int)lVar24 != 0) {
    local_358 = 0;
    bVar10 = false;
LAB_00b17990:
    puVar36 = *(undefined8 **)(lVar31 + local_358);
    local_2e0 = (undefined8 *)CONCAT44(local_2e0._4_4_,*(int *)(puVar36 + 0xe) + -0x40000000);
    iVar13 = *(int *)(puVar36 + 0xe) + -0x40000000;
    bVar6 = *(byte *)(*(long *)(*(long *)(param_1 + 0x78) + 8) +
                      (ulong)(uint)(iVar13 + *(int *)(*(long *)(param_1 + 0x78) + 0x20)) * 0x28 +
                     0x17);
    local_2f0 = puVar36;
    if (DAT_013ee0e8 == '\0') {
      lVar31 = *(long *)(param_1 + 0x6b0);
      lVar34 = (ulong)(uint)bVar6 * 0x18;
      iVar14 = *(int *)(lVar31 + lVar34 + 0x10);
      if (iVar14 != 0) {
        uVar4 = iVar14 - 1;
        uVar12 = uVar4 >> 6;
        uVar27 = 0;
        do {
          uVar32 = *(ulong *)(*(long *)(lVar31 + lVar34) + (ulong)uVar27 * 8);
          uVar30 = uVar32 & 0xffffffffffffffffU >> (~uVar4 & 0x3f);
          if (uVar12 != uVar27) {
            uVar30 = uVar32;
          }
          if (uVar30 != 0) {
            uVar30 = (uVar30 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar30 & 0x5555555555555555) << 1;
            uVar30 = (uVar30 & 0xcccccccccccccccc) >> 2 | (uVar30 & 0x3333333333333333) << 2;
            uVar30 = (uVar30 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar30 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar30 = (uVar30 & 0xff00ff00ff00ff00) >> 8 | (uVar30 & 0xff00ff00ff00ff) << 8;
            uVar30 = (uVar30 & 0xffff0000ffff0000) >> 0x10 | (uVar30 & 0xffff0000ffff) << 0x10;
            uVar27 = (int)LZCOUNT(uVar30 >> 0x20 | uVar30 << 0x20) + uVar27 * 0x40;
            if (uVar27 != 0xffffffff) {
              lVar31 = (long)(int)uVar27 * 0x30;
              plVar17 = (long *)(*(long *)(param_1 + 0x6f0) + lVar31);
              iVar14 = (int)plVar17[1];
              goto joined_r0x00b18234;
            }
            break;
          }
          uVar27 = uVar27 + 1;
        } while (uVar27 <= uVar12);
      }
    }
    else {
      lVar31 = *(long *)(param_1 + 0x6b0);
    }
LAB_00b179fc:
    lVar34 = (ulong)(uint)bVar6 * 0x18;
    goto LAB_00b17a08;
  }
  bVar10 = false;
LAB_00b17c9c:
  if (0 < lVar24) {
    do {
      pvVar33 = operator_new(lVar24 << 3,(nothrow_t *)&std::nothrow);
      if (pvVar33 != (void *)0x0) {
        FUN_00b172f8(lVar31,lVar34,pvVar33,lVar24,0);
        goto LAB_00b17ce0;
      }
      lVar24 = lVar24 >> 1;
    } while (lVar24 != 0);
  }
  pvVar33 = (void *)0x0;
  FUN_00b15d30(lVar31,lVar34,0);
LAB_00b17ce0:
  uVar29 = 0;
  operator_delete(pvVar33,(nothrow_t *)&std::nothrow);
  if (bVar10) {
    iVar13 = *(int *)(param_1 + 0xb0);
    if (iVar13 != 0) {
      lVar31 = 0;
      lVar24 = 0;
      iVar14 = 0;
      do {
        while ((iVar14 == *(int *)(local_2b0 + lVar24) || (*(int *)(local_2b0 + lVar24) == -1))) {
LAB_00b17d10:
          iVar14 = iVar14 + 1;
          lVar24 = lVar24 + 4;
          lVar31 = lVar31 + 0x50;
          if (iVar14 == iVar13) goto LAB_00b17d98;
        }
        uVar30 = FUN_00abce58(*(undefined8 *)(param_2 + 0x178));
        plVar17 = (long *)(*(long *)(param_1 + 0xa8) + lVar31);
        iVar5 = (int)plVar17[1];
        if (iVar5 == 0) goto LAB_00b17d10;
        lVar34 = 0;
        do {
          puVar36 = (undefined8 *)(*plVar17 + lVar34);
          lVar34 = lVar34 + 8;
          *(ulong *)*puVar36 = uVar30 | 4;
        } while (lVar34 != ((ulong)(iVar5 - 1) + 1) * 8);
        iVar14 = iVar14 + 1;
        lVar24 = lVar24 + 4;
        lVar31 = lVar31 + 0x50;
      } while (iVar14 != iVar13);
    }
LAB_00b17d98:
    for (lVar24 = *(long *)(param_2 + 0x148); lVar24 != param_2 + 0x140;
        lVar24 = *(long *)(lVar24 + 8)) {
      puVar20 = *(undefined8 **)(lVar24 + 0x20);
      puVar36 = (undefined8 *)(lVar24 + 0x18);
      if (puVar36 == puVar20) {
        lVar31 = 0;
        local_2d8 = 0;
        local_2e0 = auStack_2d0;
        local_2d4 = 4;
LAB_00b17f4c:
        puVar36 = (undefined8 *)((long)local_2e0 + lVar31);
        for (puVar20 = local_2e0; puVar36 != puVar20; puVar20 = puVar20 + 1) {
          FUN_00a5a078(*puVar20);
        }
        if (local_2e0 != auStack_2d0) {
          free(local_2e0);
        }
      }
      else {
        do {
          if (*(int *)(puVar20 + 6) != 0) {
            lVar31 = 0;
            lVar34 = ((ulong)(*(int *)(puVar20 + 6) - 1) + 1) * 0x20;
            do {
              while( true ) {
                lVar16 = puVar20[5] + lVar31;
                pcVar1 = (char *)(puVar20[5] + lVar31);
                lVar31 = lVar31 + 0x20;
                if ((((*pcVar1 != '\x05') || (iVar13 = *(int *)(lVar16 + 0x10), iVar13 < 0)) ||
                    (iVar14 = *(int *)(local_2b0 + (long)iVar13 * 4), iVar13 == iVar14)) ||
                   (iVar14 == -1)) break;
                *(int *)(lVar16 + 0x10) = iVar14;
                if (lVar31 == lVar34) goto LAB_00b17e40;
              }
            } while (lVar31 != lVar34);
          }
LAB_00b17e40:
          if (((uint)*puVar20 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar20 + 0x36) >> 3 & 1) != 0) {
              puVar20 = (undefined8 *)puVar20[1];
            }
          }
          puVar20 = (undefined8 *)puVar20[1];
        } while (puVar36 != puVar20);
        puVar20 = *(undefined8 **)(lVar24 + 0x20);
        local_2d8 = 0;
        local_2e0 = auStack_2d0;
        local_2d4 = 4;
        if (puVar36 != puVar20) {
          do {
            if ((DAT_013ee1a0 != -1) && (DAT_013ee1a0 <= DAT_013bb5f8)) break;
            plVar17 = *(long **)(param_1 + 0x80);
            if (*(code **)(*plVar17 + 0x80) == (code *)&LAB_00661600) {
LAB_00b17ec0:
              puVar21 = puVar20;
              if (((puVar20 == (undefined8 *)0x0) || (((uint)*puVar20 >> 2 & 1) == 0)) &&
                 ((*(ushort *)((long)puVar20 + 0x36) >> 3 & 1) != 0)) {
                do {
                  puVar21 = (undefined8 *)puVar21[1];
                } while ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0);
              }
              local_2f8 = 0;
              local_2f4 = 0;
              puVar21 = (undefined8 *)puVar21[1];
              pcVar25 = *(code **)(*plVar17 + 0x48);
              if (pcVar25 == (code *)&LAB_006615c8) {
                pcVar25 = *(code **)(*plVar17 + 0x40);
                if (pcVar25 == (code *)&LAB_006615c0) goto LAB_00b17f18;
                iVar13 = (*pcVar25)(plVar17,puVar20,&local_300);
              }
              else {
                iVar13 = (*pcVar25)(plVar17,puVar20,&local_300,&local_2f8);
              }
              if ((iVar13 != 0) && (puVar36 != puVar21)) {
                sVar7 = *(short *)puVar21[3];
                puVar35 = puVar20;
                while ((ushort)(sVar7 - 0xcU) < 2) {
                  if (((uint)*puVar21 >> 2 & 1) == 0) {
                    while ((*(ushort *)((long)puVar21 + 0x36) >> 3 & 1) != 0) {
                      puVar21 = (undefined8 *)puVar21[1];
                    }
                  }
                  puVar21 = (undefined8 *)puVar21[1];
                  if ((puVar35 == (undefined8 *)0x0) || (((uint)*puVar35 >> 2 & 1) == 0)) {
                    while ((*(ushort *)((long)puVar35 + 0x36) >> 3 & 1) != 0) {
                      puVar35 = (undefined8 *)puVar35[1];
                    }
                  }
                  puVar35 = (undefined8 *)puVar35[1];
                  if (puVar36 == puVar21) goto LAB_00b1855c;
                  sVar7 = *(short *)puVar21[3];
                }
                plVar17 = *(long **)(param_1 + 0x80);
                if (*(code **)(*plVar17 + 0x68) == (code *)&LAB_006615e8) {
                  local_2f4 = 0;
                  if (*(code **)(*plVar17 + 0x60) != (code *)&LAB_006615e0) {
                    iVar14 = (**(code **)(*plVar17 + 0x60))(plVar17,puVar21,&local_2fc);
                    goto LAB_00b186a0;
                  }
                }
                else {
                  iVar14 = (**(code **)(*plVar17 + 0x68))(plVar17,puVar21,&local_2fc,&local_2f4);
LAB_00b186a0:
                  if ((((iVar14 != 0) && (local_300 != -1)) &&
                      (local_300 == local_2fc && iVar13 == iVar14)) && (local_2f8 == local_2f4)) {
                    do {
                      cVar11 = '\x01';
                      bVar10 = (bool)ExclusiveMonitorPass(0x13bb5f8,0x10);
                      if (bVar10) {
                        cVar11 = ExclusiveMonitorsStatus();
                        DAT_013bb5f8 = DAT_013bb5f8 + 1;
                      }
                    } while (cVar11 != '\0');
                    if (DAT_013bb5fc == '\0') {
                      FUN_01002ae4(&PTR_s_stack_slot_coloring_013bb5e0);
                    }
                    iVar13 = FUN_00a5a418(puVar21,iVar13,1,0);
                    if (iVar13 != -1) {
                      do {
                        cVar11 = '\x01';
                        bVar10 = (bool)ExclusiveMonitorPass(0x13bb5f8,0x10);
                        if (bVar10) {
                          cVar11 = ExclusiveMonitorsStatus();
                          DAT_013bb5f8 = DAT_013bb5f8 + 1;
                        }
                      } while (cVar11 != '\0');
                      if (DAT_013bb5fc == '\0') {
                        FUN_01002ae4(&PTR_s_stack_slot_coloring_013bb5e0);
                      }
                      local_2e8 = puVar20;
                      if (local_2d4 <= local_2d8) {
                        FUN_00ffe354(&local_2e0,auStack_2d0,0,8);
                      }
                      local_2e0[local_2d8] = local_2e8;
                      local_2d8 = local_2d8 + 1;
                    }
                    local_2e8 = puVar21;
                    if (local_2d4 <= local_2d8) {
                      FUN_00ffe354(&local_2e0,auStack_2d0,0,8);
                    }
                    local_2e0[local_2d8] = local_2e8;
                    local_2d8 = local_2d8 + 1;
                    if ((puVar35 == (undefined8 *)0x0) || (((uint)*puVar35 >> 2 & 1) == 0)) {
                      while ((*(ushort *)((long)puVar35 + 0x36) >> 3 & 1) != 0) {
                        puVar35 = (undefined8 *)puVar35[1];
                      }
                    }
                    puVar20 = (undefined8 *)puVar35[1];
                    goto LAB_00b17f18;
                  }
                }
LAB_00b1855c:
                puVar20 = puVar35;
              }
            }
            else {
              cVar11 = (**(code **)(*plVar17 + 0x80))(plVar17,puVar20,&local_300,&local_2fc);
              if (((cVar11 == '\0') || (local_300 != local_2fc)) || (local_300 == -1)) {
                plVar17 = *(long **)(param_1 + 0x80);
                goto LAB_00b17ec0;
              }
              do {
                cVar11 = '\x01';
                bVar10 = (bool)ExclusiveMonitorPass(0x13bb5f8,0x10);
                if (bVar10) {
                  cVar11 = ExclusiveMonitorsStatus();
                  DAT_013bb5f8 = DAT_013bb5f8 + 1;
                }
              } while (cVar11 != '\0');
              if (DAT_013bb5fc == '\0') {
                FUN_01002ae4(&PTR_s_stack_slot_coloring_013bb5e0);
              }
              local_2e8 = puVar20;
              if (local_2d4 <= local_2d8) {
                FUN_00ffe354(&local_2e0,auStack_2d0,0,8);
              }
              local_2e0[local_2d8] = local_2e8;
              local_2d8 = local_2d8 + 1;
            }
LAB_00b17f18:
            if ((puVar20 == (undefined8 *)0x0) || (((uint)*puVar20 >> 2 & 1) == 0)) {
              while ((*(ushort *)((long)puVar20 + 0x36) >> 3 & 1) != 0) {
                puVar20 = (undefined8 *)puVar20[1];
              }
            }
            puVar20 = (undefined8 *)puVar20[1];
          } while (puVar36 != puVar20);
          lVar31 = (ulong)local_2d8 << 3;
          goto LAB_00b17f4c;
        }
      }
    }
    iVar13 = *(int *)(param_1 + 0x660);
    if (iVar13 != 0) {
      lVar31 = 0;
      lVar24 = 0;
      do {
        iVar14 = *(int *)(*(long *)(param_1 + 0x698) + lVar24);
        if (iVar14 != -1) {
          while( true ) {
            uVar27 = iVar14 + 1;
            *(undefined8 *)
             (*(long *)(*(long *)(param_1 + 0x78) + 8) +
              (ulong)(uint)(iVar14 + *(int *)(*(long *)(param_1 + 0x78) + 0x20)) * 0x28 + 8) =
                 0xffffffffffffffff;
            plVar17 = (long *)(*(long *)(param_1 + 0x658) + lVar31);
            uVar12 = *(uint *)(plVar17 + 2);
            if (uVar27 == uVar12) break;
            uVar12 = uVar12 - 1;
            uVar4 = uVar27 >> 6;
            uVar8 = uVar12 >> 6;
            if (uVar8 < uVar4) break;
            uVar30 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar27 & 0x3f)) & 0x3f));
            uVar19 = uVar4;
            if ((uVar27 & 0x3f) == 0) {
              uVar30 = 0xffffffffffffffff;
            }
            while( true ) {
              uVar26 = *(ulong *)(*plVar17 + (ulong)uVar19 * 8);
              uVar32 = uVar26 & uVar30;
              if (uVar4 != uVar19) {
                uVar32 = uVar26;
              }
              uVar26 = uVar32 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar12 & 0x3f)) & 0x3f);
              if (uVar8 != uVar19) {
                uVar26 = uVar32;
              }
              if (uVar26 != 0) break;
              uVar19 = uVar19 + 1;
              if (uVar8 < uVar19) goto LAB_00b18084;
            }
            uVar30 = (uVar26 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar26 & 0x5555555555555555) << 1;
            uVar30 = (uVar30 & 0xcccccccccccccccc) >> 2 | (uVar30 & 0x3333333333333333) << 2;
            uVar30 = (uVar30 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar30 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar30 = (uVar30 & 0xff00ff00ff00ff00) >> 8 | (uVar30 & 0xff00ff00ff00ff) << 8;
            uVar30 = (uVar30 & 0xffff0000ffff0000) >> 0x10 | (uVar30 & 0xffff0000ffff) << 0x10;
            iVar14 = (int)LZCOUNT(uVar30 >> 0x20 | uVar30 << 0x20) + uVar19 * 0x40;
            if (iVar14 == -1) break;
          }
        }
LAB_00b18084:
        lVar24 = lVar24 + 4;
        lVar31 = lVar31 + 0x18;
      } while (lVar24 != ((ulong)(iVar13 - 1) + 1) * 4);
    }
    uVar29 = 1;
  }
  free(__s);
  plVar2 = local_210;
  plVar17 = local_210 + (ulong)local_208 * 4;
  while (plVar2 != plVar17) {
    plVar28 = plVar17 + -4;
    plVar22 = plVar17 + -2;
    plVar17 = plVar28;
    if ((long *)*plVar28 != plVar22) {
      free((long *)*plVar28);
    }
  }
  if (local_210 != local_200) {
    free(local_210);
  }
  if (local_260 != auStack_250) {
    free(local_260);
  }
  if (local_2b0 != local_2a0) {
    free(local_2b0);
  }
  return uVar29;
joined_r0x00b18234:
  if (iVar14 == 0) goto LAB_00b18344;
  lVar16 = 0;
  while( true ) {
    puVar20 = (undefined8 *)(*plVar17 + lVar16);
    lVar16 = lVar16 + 8;
    if ((*(int *)(puVar36 + 1) != 0) &&
       (cVar11 = FUN_009f8b64(*puVar20,puVar36,*puVar36), cVar11 != '\0')) break;
    if (lVar16 == ((ulong)(iVar14 - 1) + 1) * 8) goto LAB_00b18344;
  }
  lVar31 = *(long *)(param_1 + 0x6b0);
  uVar27 = uVar27 + 1;
  uVar12 = *(uint *)((long *)(lVar31 + lVar34) + 2);
  if (uVar27 == uVar12) goto LAB_00b179fc;
  uVar12 = uVar12 - 1;
  uVar4 = uVar27 >> 6;
  uVar8 = uVar12 >> 6;
  if (uVar8 < uVar4) goto LAB_00b179fc;
  uVar30 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar27 & 0x3f)) & 0x3f));
  uVar19 = uVar4;
  if ((uVar27 & 0x3f) == 0) {
    uVar30 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar26 = *(ulong *)(*(long *)(lVar31 + lVar34) + (ulong)uVar19 * 8);
    uVar32 = uVar26 & uVar30;
    if (uVar4 != uVar19) {
      uVar32 = uVar26;
    }
    uVar26 = uVar32 & 0xffffffffffffffffU >> ((ulong)(0x3f - (uVar12 & 0x3f)) & 0x3f);
    if (uVar8 != uVar19) {
      uVar26 = uVar32;
    }
    if (uVar26 != 0) break;
    uVar19 = uVar19 + 1;
    if (uVar8 < uVar19) goto LAB_00b179fc;
  }
  uVar30 = (uVar26 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar26 & 0x5555555555555555) << 1;
  uVar30 = (uVar30 & 0xcccccccccccccccc) >> 2 | (uVar30 & 0x3333333333333333) << 2;
  uVar30 = (uVar30 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar30 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar30 = (uVar30 & 0xff00ff00ff00ff00) >> 8 | (uVar30 & 0xff00ff00ff00ff) << 8;
  uVar30 = (uVar30 & 0xffff0000ffff0000) >> 0x10 | (uVar30 & 0xffff0000ffff) << 0x10;
  uVar27 = (int)LZCOUNT(uVar30 >> 0x20 | uVar30 << 0x20) + uVar19 * 0x40;
  if (uVar27 == 0xffffffff) goto LAB_00b179fc;
  lVar31 = (long)(int)uVar27 * 0x30;
  plVar17 = (long *)(*(long *)(param_1 + 0x6f0) + lVar31);
  iVar14 = (int)plVar17[1];
  goto joined_r0x00b18234;
LAB_00b18344:
  do {
    cVar11 = '\x01';
    bVar9 = (bool)ExclusiveMonitorPass(0x13bb618,0x10);
    if (bVar9) {
      cVar11 = ExclusiveMonitorsStatus();
      DAT_013bb618 = DAT_013bb618 + 1;
    }
  } while (cVar11 != '\0');
  if (DAT_013bb61c == '\0') {
    FUN_01002ae4(&PTR_s_stack_slot_coloring_013bb600);
  }
  iVar14 = *(int *)(*(long *)(param_1 + 0x78) + 0x20);
  lVar16 = *(long *)(*(long *)(param_1 + 0x78) + 8);
  if (*(char *)(lVar16 + (ulong)(uVar27 + iVar14) * 0x28 + 0x17) ==
      *(char *)(lVar16 + (ulong)(uint)(iVar13 + iVar14) * 0x28 + 0x17)) {
    uVar30 = (ulong)(uVar27 >> 6);
    bVar9 = true;
    uVar32 = 1L << (uVar27 & 0x3f);
  }
  else {
    lVar31 = *(long *)(param_1 + 0x6b0);
LAB_00b17a08:
    local_320 = (ulong)bVar6;
    uVar27 = *(uint *)(*(long *)(param_1 + 0x698) + local_320 * 4);
    uVar30 = (ulong)(uVar27 >> 6);
    uVar32 = 1L << (uVar27 & 0x3f);
    *(ulong *)(*(long *)(lVar31 + lVar34) + uVar30 * 8) =
         *(ulong *)(*(long *)(lVar31 + lVar34) + uVar30 * 8) | uVar32;
    plVar17 = (long *)(*(long *)(param_1 + 0x658) + lVar34);
    uVar4 = *(uint *)(plVar17 + 2);
    uVar12 = *(int *)(*(long *)(param_1 + 0x698) + local_320 * 4) + 1;
    if (uVar12 != uVar4) {
      uVar4 = uVar4 - 1;
      uVar8 = uVar12 >> 6;
      uVar19 = uVar4 >> 6;
      if (uVar8 <= uVar19) {
        uVar26 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar12 & 0x3f)) & 0x3f));
        uVar18 = uVar8;
        if ((uVar12 & 0x3f) == 0) {
          uVar26 = 0xffffffffffffffff;
        }
        do {
          uVar15 = *(ulong *)(*plVar17 + (ulong)uVar18 * 8);
          uVar3 = uVar15 & uVar26;
          if (uVar8 != uVar18) {
            uVar3 = uVar15;
          }
          uVar15 = uVar3 & 0xffffffffffffffffU >> (~uVar4 & 0x3f);
          if (uVar19 != uVar18) {
            uVar15 = uVar3;
          }
          if (uVar15 != 0) {
            uVar26 = (uVar15 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar15 & 0x5555555555555555) << 1;
            uVar26 = (uVar26 & 0xcccccccccccccccc) >> 2 | (uVar26 & 0x3333333333333333) << 2;
            uVar26 = (uVar26 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar26 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar26 = (uVar26 & 0xff00ff00ff00ff00) >> 8 | (uVar26 & 0xff00ff00ff00ff) << 8;
            uVar26 = (uVar26 & 0xffff0000ffff0000) >> 0x10 | (uVar26 & 0xffff0000ffff) << 0x10;
            iVar14 = (int)LZCOUNT(uVar26 >> 0x20 | uVar26 << 0x20) + uVar18 * 0x40;
            goto LAB_00b17ae0;
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 <= uVar19);
      }
    }
    iVar14 = -1;
LAB_00b17ae0:
    *(int *)(*(long *)(param_1 + 0x698) + local_320 * 4) = iVar14;
    bVar9 = false;
    lVar31 = (long)(int)uVar27 * 0x30;
  }
  lVar34 = (long)(int)uVar27;
  plVar17 = (long *)(*(long *)(param_1 + 0x6f0) + lVar31);
  uVar12 = *(uint *)(plVar17 + 1);
  if (*(uint *)((long)plVar17 + 0xc) <= uVar12) {
    FUN_00ffe354(plVar17,plVar17 + 2,0,8);
    uVar12 = *(uint *)(plVar17 + 1);
  }
  *(undefined8 **)(*plVar17 + (ulong)uVar12 * 8) = local_2f0;
  *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
  uVar12 = *(uint *)(*(long *)(param_1 + 0x5b8) + (long)iVar13 * 4);
  if (bVar9) {
    lVar16 = *(long *)(param_1 + 0x78);
    lVar31 = *(long *)(lVar16 + 8) + (ulong)(uVar27 + *(int *)(lVar16 + 0x20)) * 0x28;
    if (*(uint *)(lVar31 + 0x10) < uVar12) {
      *(uint *)(lVar31 + 0x10) = uVar12;
      FUN_00a4dcf4(lVar16,uVar12);
      uVar12 = *(uint *)(*(long *)(param_1 + 0x608) + (long)iVar13 * 4);
      lVar31 = *(long *)(*(long *)(param_1 + 0x78) + 8) +
               (ulong)(uVar27 + *(int *)(*(long *)(param_1 + 0x78) + 0x20)) * 0x28;
    }
    else {
      uVar12 = *(uint *)(*(long *)(param_1 + 0x608) + (long)iVar13 * 4);
    }
    uVar26 = (ulong)uVar12;
    if ((long)uVar26 <= *(long *)(lVar31 + 8)) goto LAB_00b17ba0;
  }
  else {
    lVar31 = *(long *)(param_1 + 0x78);
    *(uint *)(*(long *)(lVar31 + 8) + (ulong)(uVar27 + *(int *)(lVar31 + 0x20)) * 0x28 + 0x10) =
         uVar12;
    FUN_00a4dcf4(lVar31,uVar12);
    uVar26 = (ulong)*(uint *)(*(long *)(param_1 + 0x608) + (long)iVar13 * 4);
    lVar31 = *(long *)(*(long *)(param_1 + 0x78) + 8) +
             (ulong)(uVar27 + *(int *)(*(long *)(param_1 + 0x78) + 0x20)) * 0x28;
  }
  *(ulong *)(lVar31 + 8) = uVar26;
LAB_00b17ba0:
  plVar2 = local_210;
  uVar4 = (uint)local_2e0;
  *(uint *)(local_2b0 + (long)(int)(uint)local_2e0 * 4) = uVar27;
  plVar17 = local_210 + lVar34 * 4;
  uVar12 = *(uint *)(plVar17 + 1);
  if (*(uint *)((long)plVar17 + 0xc) <= uVar12) {
    FUN_00ffe354(plVar17,plVar17 + 2,0,4);
    uVar12 = *(uint *)(plVar17 + 1);
  }
  *(uint *)(plVar2[lVar34 * 4] + (ulong)uVar12 * 4) = (uint)local_2e0;
  uVar26 = *(ulong *)((long)__s + uVar30 * 8);
  local_358 = local_358 + 8;
  *(int *)(plVar17 + 1) = (int)plVar17[1] + 1;
  fVar37 = *(float *)(local_260 + lVar34 * 4);
  *(ulong *)((long)__s + uVar30 * 8) = uVar26 | uVar32;
  bVar10 = (bool)(bVar10 | uVar4 != uVar27);
  *(float *)(local_260 + lVar34 * 4) = fVar37 + *(float *)((long)puVar36 + 0x74);
  lVar31 = *(long *)(param_1 + 0x90);
  if (local_358 == ((ulong)((int)lVar24 - 1) + 1) * 8) goto code_r0x00b17c3c;
  goto LAB_00b17990;
code_r0x00b17c3c:
  lVar34 = *(long *)(param_1 + 0x98);
  lVar24 = lVar34 - lVar31 >> 3;
  if ((int)lVar24 != 0) {
    lVar34 = 0;
    while( true ) {
      plVar17 = (long *)(lVar31 + lVar34);
      lVar34 = lVar34 + 8;
      *(undefined4 *)(*plVar17 + 0x74) =
           *(undefined4 *)(local_260 + (long)(*(int *)(*plVar17 + 0x70) + -0x40000000) * 4);
      if (lVar34 == ((ulong)((int)lVar24 - 1) + 1) * 8) break;
      lVar31 = *(long *)(param_1 + 0x90);
    }
    lVar34 = *(long *)(param_1 + 0x98);
    lVar31 = *(long *)(param_1 + 0x90);
    lVar24 = lVar34 - lVar31 >> 3;
  }
  goto LAB_00b17c9c;
}

