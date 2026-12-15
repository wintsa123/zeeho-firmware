// 功能：功能未能确认；可见对 memcpy、SUB84 的调用。
// rea decompile_all
// name: FUN_0079aabc
// address: 0x79aabc
// body: available
// range: 0x79aabc-0x79be1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0079aabc(long param_1)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  uint **ppuVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  bool bVar8;
  long *plVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  long lVar15;
  uint ***pppuVar16;
  uint ***pppuVar17;
  uint ***pppuVar18;
  div_t dVar19;
  uint **ppuVar20;
  uint *puVar21;
  uint **ppuVar22;
  long *plVar23;
  uint ***pppuVar24;
  uint uVar25;
  uint ***__src;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  uint *puVar29;
  div_t dVar30;
  div_t dVar31;
  uint **ppuVar32;
  ulong in_x6;
  uint **ppuVar33;
  uint *puVar34;
  undefined8 *puVar35;
  long lVar36;
  uint **ppuVar37;
  uint uVar38;
  int iVar39;
  uint ***pppuVar40;
  undefined8 *puVar41;
  uint **ppuVar42;
  undefined8 uVar43;
  undefined8 *puVar44;
  uint **ppuVar45;
  int iVar46;
  int iVar47;
  div_t dVar48;
  div_t dVar49;
  undefined1 auVar50 [16];
  uint **local_b08;
  uint **local_ab8;
  uint local_a9c;
  uint local_a80;
  ushort local_a50;
  ushort local_a4e;
  ushort local_a4c;
  undefined1 *local_a48;
  uint **local_a40;
  uint *local_a38 [2];
  undefined1 local_a28;
  undefined1 local_a27;
  uint **local_a20;
  long local_a18;
  undefined8 local_a10;
  uint **local_a08;
  uint *local_a00;
  uint **local_9f8;
  undefined8 local_9f0;
  undefined8 local_9e8;
  undefined4 local_9e0;
  undefined8 local_9d8;
  undefined8 local_9d0;
  uint **local_9c0;
  uint local_9b8;
  uint local_9b4;
  uint *local_9b0 [8];
  uint *local_970;
  undefined4 local_968;
  undefined4 local_964;
  uint auStack_960 [32];
  undefined1 *local_8e0;
  uint local_8d8;
  uint local_8d4;
  undefined1 auStack_8d0 [128];
  uint **local_850;
  uint local_848;
  undefined4 local_844;
  uint *local_840 [4];
  long *local_820;
  uint local_818;
  long alStack_810 [36];
  uint ***local_6f0;
  uint local_6e8;
  undefined4 local_6e4;
  uint **local_6e0 [220];
  
  uVar11 = *(uint *)(param_1 + 0x48);
  local_844 = 10;
  local_6e4 = 10;
  puVar14 = (undefined1 *)(ulong)uVar11;
  local_850 = local_840;
  local_848 = 0;
  local_6e8 = 0;
  local_6f0 = local_6e0;
  if ((undefined1 *)0xa < puVar14) {
    puVar5 = puVar14;
    if (puVar14 < (undefined1 *)0x11) {
      puVar5 = &DAT_00000010;
    }
    local_a48 = puVar14;
    local_8e0 = puVar5;
    pppuVar17 = malloc((long)puVar5 * 0xb0);
    lVar36 = 0;
    pppuVar24 = local_6e0;
    if (pppuVar17 == (uint ***)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      lVar36 = (ulong)local_6e8 * 0xb0;
      pppuVar24 = local_6f0;
    }
    pppuVar16 = (uint ***)((long)pppuVar24 + lVar36);
    if (pppuVar16 != pppuVar24) {
      pppuVar40 = pppuVar17;
      do {
        if (pppuVar40 != (uint ***)0x0) {
          pppuVar18 = pppuVar40 + 2;
          *(undefined4 *)(pppuVar40 + 1) = 0;
          *pppuVar40 = (uint **)pppuVar18;
          *(undefined4 *)((long)pppuVar40 + 0xc) = 10;
          uVar6 = *(uint *)(pppuVar24 + 1);
          if ((uVar6 != 0) && (pppuVar40 != pppuVar24)) {
            __src = (uint ***)*pppuVar24;
            if (__src == pppuVar24 + 2) {
              uVar27 = (ulong)uVar6;
              if (10 < uVar27) {
                FUN_00ffe354(pppuVar40,pppuVar18,uVar27,0x10);
                __src = (uint ***)*pppuVar24;
                pppuVar18 = (uint ***)*pppuVar40;
                uVar27 = (ulong)*(uint *)(pppuVar24 + 1);
              }
              if (uVar27 != 0) {
                memcpy(pppuVar18,__src,uVar27 << 4);
              }
              *(uint *)(pppuVar40 + 1) = uVar6;
              *(undefined4 *)(pppuVar24 + 1) = 0;
            }
            else {
              *pppuVar40 = (uint **)__src;
              *(undefined4 *)(pppuVar40 + 1) = *(undefined4 *)(pppuVar24 + 1);
              *(undefined4 *)((long)pppuVar40 + 0xc) = *(undefined4 *)((long)pppuVar24 + 0xc);
              *pppuVar24 = (uint **)(pppuVar24 + 2);
              *(undefined4 *)((long)pppuVar24 + 0xc) = 0;
              *(undefined4 *)(pppuVar24 + 1) = 0;
            }
          }
        }
        pppuVar18 = local_6f0;
        pppuVar24 = pppuVar24 + 0x16;
        pppuVar40 = pppuVar40 + 0x16;
      } while (pppuVar16 != pppuVar24);
      pppuVar24 = local_6f0;
      pppuVar16 = local_6f0 + (ulong)local_6e8 * 0x16;
      if (local_6f0 != local_6f0 + (ulong)local_6e8 * 0x16) {
        do {
          pppuVar24 = pppuVar16 + -0x16;
          if ((uint ***)*pppuVar24 != pppuVar16 + -0x14) {
            free(*pppuVar24);
          }
          pppuVar16 = pppuVar24;
        } while (pppuVar24 != pppuVar18);
        pppuVar24 = local_6f0;
      }
    }
    if (pppuVar24 != local_6e0) {
      free(pppuVar24);
    }
    local_6e4 = SUB84(puVar5,0);
    local_6f0 = pppuVar17;
  }
  ppuVar37 = (uint **)0xa;
  pppuVar17 = local_6f0 + (ulong)uVar11 * 0x16;
  local_6e8 = uVar11;
  uVar11 = local_848;
  for (pppuVar24 = local_6f0; local_848 = uVar11, pppuVar17 != pppuVar24;
      pppuVar24 = pppuVar24 + 0x16) {
    if (pppuVar24 != (uint ***)0x0) {
      pppuVar16 = pppuVar24 + 2;
      *(undefined4 *)(pppuVar24 + 1) = 0;
      *pppuVar24 = (uint **)pppuVar16;
      *(undefined4 *)((long)pppuVar24 + 0xc) = 10;
      if ((pppuVar24 != &local_850) && (uVar11 != 0)) {
        uVar27 = (ulong)uVar11;
        if (10 < uVar27) {
          FUN_00ffe354(pppuVar24,pppuVar16,uVar27,0x10);
          pppuVar16 = (uint ***)*pppuVar24;
          uVar27 = (ulong)local_848;
        }
        if (uVar27 != 0) {
          memcpy(pppuVar16,local_850,uVar27 << 4);
        }
        *(uint *)(pppuVar24 + 1) = uVar11;
      }
    }
    uVar11 = local_848;
  }
  if (local_850 != local_840) {
    free(local_850);
  }
  puVar44 = *(undefined8 **)(param_1 + 0x6b0);
  pppuVar24 = local_6f0;
  for (puVar35 = *(undefined8 **)(param_1 + 0x6a8); local_6f0 = pppuVar24, puVar35 != puVar44;
      puVar35 = puVar35 + 1) {
    ppuVar37 = (uint **)*puVar35;
    FUN_007101e8(ppuVar37);
    lVar15 = FUN_007101d4(ppuVar37);
    lVar36 = *(long *)(lVar15 + 0x80);
    lVar1 = lVar36 + (ulong)*(uint *)(lVar15 + 0x78) * 8;
    for (; lVar36 != lVar1; lVar36 = lVar36 + 8) {
      while( true ) {
        local_a50 = *(ushort *)(lVar36 + 2);
        local_a4e = *(ushort *)(lVar36 + 4);
        local_a4c = *(ushort *)(lVar36 + 6);
        cVar10 = FUN_0079a5d0(param_1 + 0x698,ppuVar37,&local_a50);
        if (cVar10 == '\0') break;
        dVar30 = div(*(int *)(lVar15 + 0x18),0x10000);
        pppuVar17 = local_6f0;
        in_x6 = (long)dVar30 >> 0x20;
        uVar27 = (ulong)(uint)dVar30.quot;
        pppuVar24 = local_6f0 + uVar27 * 0x16;
        uVar11 = *(uint *)(pppuVar24 + 1);
        if (*(uint *)((long)pppuVar24 + 0xc) <= uVar11) {
          in_x6 = (ulong)dVar30 >> 0x20;
          FUN_00ffe354(pppuVar24,pppuVar24 + 2,0);
          uVar11 = *(uint *)(pppuVar24 + 1);
          local_b08 = (uint **)(uVar27 * 0xb0);
        }
        ppuVar45 = pppuVar17[uVar27 * 0x16] + (ulong)uVar11 * 2;
        if (ppuVar45 != (uint **)0x0) {
          *(uint *)(pppuVar17[uVar27 * 0x16] + (ulong)uVar11 * 2) = (uint)local_a4e;
          *(uint *)((long)ppuVar45 + 4) = (uint)local_a4c;
          *(uint *)(ppuVar45 + 1) = (uint)local_a50;
          *(int *)((long)ppuVar45 + 0xc) = (int)in_x6;
          uVar11 = *(uint *)(pppuVar24 + 1);
        }
        lVar36 = lVar36 + 8;
        *(uint *)(pppuVar24 + 1) = uVar11 + 1;
        if (lVar1 == lVar36) goto LAB_0079acb0;
      }
    }
LAB_0079acb0:
    pppuVar24 = local_6f0;
  }
  pppuVar17 = pppuVar24 + (ulong)local_6e8 * 0x16;
  if (pppuVar24 != pppuVar17) {
    do {
      while( true ) {
        ppuVar37 = *pppuVar24;
        uVar27 = (ulong)*(uint *)(pppuVar24 + 1) * 0x10;
        ppuVar45 = ppuVar37 + (ulong)*(uint *)(pppuVar24 + 1) * 2;
        if (ppuVar37 != ppuVar45) break;
LAB_0079adb0:
        pppuVar24 = pppuVar24 + 0x16;
        if (pppuVar17 == pppuVar24) goto LAB_0079adc4;
      }
      FUN_00793688(ppuVar37,ppuVar45,(0x3f - LZCOUNT((long)uVar27 >> 4)) * 2,0);
      if (0x10f < uVar27) {
        ppuVar32 = ppuVar37 + 0x20;
        FUN_007946a0(ppuVar37,ppuVar32);
        for (; ppuVar45 != ppuVar32; ppuVar32 = ppuVar32 + 2) {
          uVar11 = *(int *)((long)ppuVar32 + 0xc) + *(int *)ppuVar32;
          in_x6 = (ulong)uVar11;
          puVar29 = *ppuVar32;
          puVar34 = ppuVar32[1];
          ppuVar33 = ppuVar32;
          if (uVar11 < (uint)(*(int *)((long)ppuVar32 + -4) + *(int *)(ppuVar32 + -2))) {
            while( true ) {
              ppuVar42 = ppuVar33 + -2;
              *ppuVar33 = *ppuVar42;
              ppuVar33[1] = ppuVar33[-1];
              if ((uint)(*(int *)((long)ppuVar33 + -0x14) + *(int *)(ppuVar33 + -4)) <= uVar11)
              break;
              ppuVar33 = ppuVar42;
            }
          }
          else {
            ppuVar42 = ppuVar32;
          }
          ppuVar42[1] = puVar34;
          *ppuVar42 = puVar29;
        }
        goto LAB_0079adb0;
      }
      pppuVar24 = pppuVar24 + 0x16;
      FUN_007946a0(ppuVar37,ppuVar45);
    } while (pppuVar17 != pppuVar24);
  }
LAB_0079adc4:
  pppuVar24 = local_6f0;
  if (local_6e8 == 0) {
    local_a9c = 0;
  }
  else {
    if (*(int *)(local_6f0 + 1) == 0) {
      local_a9c = 0;
      pppuVar17 = local_6f0 + 0x17;
      do {
        local_a9c = local_a9c + 1;
        if (local_a9c == local_6e8) goto LAB_0079adf0;
        iVar47 = *(int *)pppuVar17;
        pppuVar17 = pppuVar17 + 0x16;
      } while (iVar47 == 0);
    }
    else {
LAB_0079adf0:
      local_a9c = 0;
    }
    uVar11 = local_6e8 - 1;
    ppuVar37 = (uint **)0x0;
    lVar36 = 0;
    do {
      if (*(int *)((long)pppuVar24 + lVar36 + 8) == 0) {
        plVar23 = (long *)(*(long *)(param_1 + 0x40) + (long)ppuVar37);
        do {
          puVar35 = (undefined8 *)plVar23[1];
          do {
            puVar44 = (undefined8 *)*plVar23;
            if (puVar44 == puVar35) {
              pppuVar24 = local_6f0;
              goto LAB_0079b058;
            }
            puVar41 = (undefined8 *)*puVar44;
            if (0xf < (long)puVar35 - (long)puVar44) {
              uVar43 = puVar35[-1];
              puVar35[-1] = puVar41;
              FUN_00795650(puVar44,0,(long)puVar35 + (-8 - (long)puVar44) >> 3,uVar43);
              puVar35 = (undefined8 *)plVar23[1];
            }
            puVar35 = puVar35 + -1;
            plVar23[1] = (long)puVar35;
          } while (puVar41 == (undefined8 *)0x0);
          if ((undefined8 *)puVar41[5] != puVar41 + 7) {
            free((undefined8 *)puVar41[5]);
          }
          if ((undefined8 *)*puVar41 != puVar41 + 2) {
            free((undefined8 *)*puVar41);
          }
          operator_delete(puVar41);
        } while( true );
      }
LAB_0079b058:
      lVar36 = lVar36 + 0xb0;
      ppuVar37 = ppuVar37 + 4;
    } while (lVar36 != (ulong)uVar11 * 0xb0 + 0xb0);
  }
  uVar11 = *(uint *)(param_1 + 0x48);
  local_9b4 = 5;
  local_9c0 = local_9b0;
  local_9b8 = 0;
  if (local_a9c < uVar11) {
    ppuVar45 = &local_970;
    do {
      ppuVar32 = (uint **)(ulong)local_a9c;
      puVar35 = (undefined8 *)(*(long *)(param_1 + 0x40) + (long)ppuVar32 * 0x20);
      pppuVar24 = pppuVar24 + (long)ppuVar32 * 0x16;
      puVar44 = *(undefined8 **)(*(long *)(param_1 + 0x40) + (long)ppuVar32 * 0x20);
      uVar6 = *(uint *)(pppuVar24 + 1);
      if (puVar44 != (undefined8 *)puVar35[1]) {
        local_a80 = 0;
        do {
          local_9b8 = 0;
          ppuVar42 = (uint **)*puVar44;
          dVar19 = div(ppuVar42[9][6],0x10000);
          dVar30.rem = 0;
          dVar30.quot = local_a80;
          ppuVar33 = (uint **)((long)dVar19 >> 0x20 & 0xffffffff);
          dVar48.rem = 0;
          dVar48.quot = *(uint *)((long)ppuVar42 + 100);
          uVar11 = *(uint *)(ppuVar42 + 0xc);
          iVar47 = dVar19.rem;
          if (local_a80 < uVar6) {
            uVar25 = iVar47 + *(uint *)((long)ppuVar42 + 100);
            ppuVar32 = *pppuVar24;
            ppuVar20 = ppuVar32 + (long)dVar30 * 2;
            uVar13 = *(int *)((long)ppuVar20 + 0xc) + *(int *)(ppuVar32 + (long)dVar30 * 2);
            if (uVar13 <= uVar25) {
              uVar38 = (uVar11 - 1) + uVar25;
              in_x6 = (ulong)uVar38;
              do {
                if (((uVar25 <= *(int *)((long)ppuVar20 + 4) + -1 + uVar13) && (uVar13 <= uVar38))
                   || (uVar13 = dVar30.quot + 1, dVar30.rem = 0, dVar30.quot = uVar13,
                      uVar6 <= uVar13)) break;
                ppuVar20 = ppuVar32 + (long)dVar30 * 2;
                uVar13 = *(int *)((long)ppuVar20 + 0xc) + *(int *)(ppuVar32 + (long)dVar30 * 2);
              } while (uVar13 <= uVar25);
              local_a80 = dVar30.quot;
            }
          }
          if (uVar11 != 0) {
            if (uVar6 != local_a80) {
              bVar8 = false;
              local_b08 = local_9b0;
              uVar27 = (ulong)local_a80;
              do {
                uVar38 = dVar48.quot;
                uVar25 = uVar38 + iVar47;
                ppuVar37 = *pppuVar24 + uVar27 * 2;
                iVar46 = *(int *)(*pppuVar24 + uVar27 * 2);
                uVar12 = *(uint *)((long)ppuVar37 + 4);
                uVar13 = iVar46 + *(int *)((long)ppuVar37 + 0xc);
                if (((uVar12 - 1) + uVar13 < uVar25) || ((uVar11 - 1) + uVar25 < uVar13)) {
                  if (uVar11 == 0) {
LAB_0079b4e0:
                    ppuVar37 = ppuVar42;
                    ppuVar45 = ppuVar33;
                    if (!bVar8) goto LAB_0079b4f8;
                    goto LAB_0079b4e8;
                  }
                  break;
                }
                if (uVar25 < uVar13) {
                  do {
                    uVar38 = local_9b8;
                    iVar39 = dVar48.quot;
                    uVar25 = iVar46 - iVar39;
                    uVar13 = FUN_00f04d88(*(undefined8 *)ppuVar42[10]);
                    uVar13 = uVar13 >> 3;
                    if (0xf < uVar25) {
                      uVar25 = 0x10;
                    }
                    uVar12 = 0;
                    if (uVar13 != 0) {
                      uVar12 = uVar25 / uVar13;
                    }
                    if (uVar12 == 0) {
                      uVar25 = 1;
                    }
                    else if (uVar12 != 3) {
                      uVar25 = uVar13 << (ulong)(0x1fU - (int)LZCOUNT(uVar12) & 0x1f);
                    }
                    if (local_9b4 <= uVar38) {
                      FUN_00ffe354(&local_9c0,local_b08,0,0xc);
                      uVar38 = local_9b8;
                    }
                    pcVar2 = (char *)((long)local_9c0 + (ulong)uVar38 * 0xc);
                    if (pcVar2 != (char *)0x0) {
                      *(char *)((long)local_9c0 + (ulong)uVar38 * 0xc) = '\0';
                      *(uint *)(pcVar2 + 8) = uVar25;
                      *(int *)(pcVar2 + 4) = iVar39;
                      uVar38 = local_9b8;
                    }
                    local_9b8 = uVar38 + 1;
                    uVar38 = iVar39 + uVar25;
                    dVar48.rem = 0;
                    dVar48.quot = uVar38;
                    uVar11 = uVar11 - uVar25;
                    iVar46 = *(int *)ppuVar37;
                  } while (uVar38 + iVar47 < (uint)(iVar46 + *(int *)((long)ppuVar37 + 0xc)));
                  uVar12 = *(uint *)((long)ppuVar37 + 4);
                  bVar8 = true;
                }
                if (uVar11 < uVar12) {
                  uVar12 = uVar11;
                }
                uVar25 = (uVar38 + *(int *)(ppuVar37 + 1)) - iVar46;
                dVar19.rem = 0;
                dVar19.quot = uVar25;
                if (local_9b4 <= local_9b8) {
                  FUN_00ffe354(&local_9c0,local_b08,0,0xc);
                }
                pcVar2 = (char *)((long)local_9c0 + (ulong)local_9b8 * 0xc);
                if (pcVar2 != (char *)0x0) {
                  *(char *)((long)local_9c0 + (ulong)local_9b8 * 0xc) = '\x01';
                  *(uint *)(pcVar2 + 8) = uVar12;
                  *(uint *)(pcVar2 + 4) = uVar25;
                }
                uVar25 = (int)uVar27 + 1;
                uVar27 = (ulong)uVar25;
                local_9b8 = local_9b8 + 1;
                uVar11 = uVar11 - uVar12;
                dVar48.rem = 0;
                dVar48.quot = uVar38 + uVar12;
                if (uVar25 < uVar6) {
                  if (uVar11 == 0) goto LAB_0079b4dc;
                  ppuVar37 = *pppuVar24;
                  if (*(int *)((long)ppuVar37 + uVar27 * 0x10 + 0xc) +
                      *(int *)(ppuVar37 + uVar27 * 2) == uVar38 + uVar12 + iVar47) {
                    dVar19.quot = 1;
                    dVar19.rem = 0;
                    do {
                      iVar46 = *(int *)((long)ppuVar37 + uVar27 * 0x10 + 4);
                      uVar7 = *(undefined4 *)(ppuVar37 + uVar27 * 2 + 1);
                      if (local_9b4 <= local_9b8) {
                        FUN_00ffe354(&local_9c0,local_b08,0,0xc);
                      }
                      pcVar2 = (char *)((long)local_9c0 + (ulong)local_9b8 * 0xc);
                      if (pcVar2 != (char *)0x0) {
                        *(char *)((long)local_9c0 + (ulong)local_9b8 * 0xc) = '\x01';
                        *(undefined4 *)(pcVar2 + 4) = uVar7;
                        *(int *)(pcVar2 + 8) = iVar46;
                      }
                      uVar25 = (int)uVar27 + 1;
                      uVar27 = (ulong)uVar25;
                      local_9b8 = local_9b8 + 1;
                      uVar11 = uVar11 - iVar46;
                      uVar13 = dVar48.quot + iVar46;
                      dVar48.rem = 0;
                      dVar48.quot = uVar13;
                      if (uVar6 <= uVar25) goto LAB_0079b4d8;
                      if (uVar11 == 0) goto LAB_0079b4dc;
                      ppuVar37 = *pppuVar24;
                      uVar25 = *(uint *)((long)ppuVar37 + uVar27 * 0x10 + 0xc);
                      dVar30.rem = 0;
                      dVar30.quot = uVar25;
                    } while (uVar25 + *(int *)(ppuVar37 + uVar27 * 2) == uVar13 + iVar47);
                  }
                }
                else {
LAB_0079b4d8:
                  if (uVar11 == 0) {
LAB_0079b4dc:
                    dVar48 = dVar19;
                    goto LAB_0079b4e0;
                  }
                }
              } while (uVar6 != (uint)uVar27);
            }
            ppuVar33 = (uint **)(ulong)local_9b8;
            ppuVar37 = local_9b0;
            do {
              uVar13 = FUN_00f04d88(*(undefined8 *)ppuVar42[10]);
              uVar13 = uVar13 >> 3;
              uVar25 = uVar11;
              if (0xf < uVar11) {
                uVar25 = 0x10;
              }
              uVar38 = 0;
              if (uVar13 != 0) {
                uVar38 = uVar25 / uVar13;
              }
              if (uVar38 == 0) {
                uVar25 = 1;
              }
              else if (uVar38 != 3) {
                uVar25 = uVar13 << (ulong)(0x1fU - (int)LZCOUNT(uVar38) & 0x1f);
              }
              if (local_9b4 <= (uint)ppuVar33) {
                FUN_00ffe354(&local_9c0,ppuVar37,0,0xc);
                ppuVar33 = (uint **)(ulong)local_9b8;
              }
              lVar36 = ((ulong)ppuVar33 & 0xffffffff) * 0xc;
              uVar27 = (ulong)ppuVar33 & 0xffffffff;
              pcVar2 = (char *)((long)local_9c0 + lVar36);
              iVar47 = dVar48.quot;
              if (pcVar2 != (char *)0x0) {
                *(char *)((long)local_9c0 + lVar36) = '\0';
                *(uint *)(pcVar2 + 8) = uVar25;
                *(int *)(pcVar2 + 4) = iVar47;
                uVar27 = (ulong)local_9b8;
              }
              ppuVar33 = (uint **)(uVar27 + 1);
              uVar11 = uVar11 - uVar25;
              local_9b8 = (uint)ppuVar33;
              dVar48.rem = 0;
              dVar48.quot = iVar47 + uVar25;
            } while (uVar11 != 0);
LAB_0079b4e8:
            ppuVar42[9][4] = ppuVar42[9][4] | 0x10;
            ppuVar45 = ppuVar33;
          }
LAB_0079b4f8:
          ppuVar33 = (uint **)ppuVar42[10];
          local_9f0 = FUN_00f0e9b0(ppuVar33);
          local_9d8 = 0;
          local_9d0 = 0;
          local_9f8 = ppuVar33 + 3;
          local_9e0 = 0;
          local_850 = (uint **)ppuVar33[6];
          local_a00 = ppuVar33[5];
          local_a08 = (uint **)0x0;
          local_9e8 = 0;
          if (local_850 == (uint **)0x0) {
            local_a08 = (uint **)0x0;
          }
          else {
            FUN_00ef4498(&local_850,local_850,2);
            if (local_a08 != (uint **)0x0) {
              FUN_00ef1b74(&local_a08);
            }
            local_a08 = local_850;
            if (local_850 != (uint **)0x0) {
              FUN_00ef4ba0(&local_850,local_850,&local_a08);
            }
          }
          ppuVar20 = *(uint ***)ppuVar42[10];
          local_ab8 = ppuVar20;
          if (*(char *)(ppuVar20 + 1) == '\x10') {
            local_ab8 = *(uint ***)ppuVar20[2];
          }
          local_968 = 0;
          local_964 = 0x10;
          local_8d8 = 0;
          local_8d4 = 0x10;
          local_970 = auStack_960;
          local_8e0 = auStack_8d0;
          FUN_0079886c(&local_850);
          plVar3 = local_820 + (ulong)local_818 * 9;
          plVar23 = local_820;
          if (local_820 != plVar3) {
            do {
              ppuVar4 = (uint **)((long)local_9c0 + (ulong)local_9b8 * 0xc);
              ppuVar22 = local_9c0;
              if (local_9c0 == ppuVar4) goto LAB_0079b71c;
              ppuVar45 = local_ab8;
              local_b08 = ppuVar42;
LAB_0079b604:
              uVar11 = *(uint *)(ppuVar22 + 1);
              cVar10 = *(char *)ppuVar22;
              uVar27 = FUN_00f04d88(ppuVar45);
              uVar25 = *(uint *)((long)ppuVar22 + 4);
              uVar13 = 0;
              if ((uVar27 >> 3 & 0x1fffffff) != 0) {
                uVar13 = uVar11 / ((uint)(uVar27 >> 3) & 0x1fffffff);
              }
              ppuVar37 = ppuVar45;
              if (1 < uVar13) {
                ppuVar37 = (uint **)FUN_00f08c08(ppuVar45);
              }
              if (cVar10 == '\0') {
                lVar36 = *(long *)(local_b08[10] +
                                  (((ulong)local_b08[10][5] & 0xfffffff) * -3 + 6) * 2);
                if (*(uint *)(lVar36 + 0x20) < 0x41) {
                  dVar48 = *(div_t *)(lVar36 + 0x18);
                }
                else {
                  dVar48 = **(div_t **)(lVar36 + 0x18);
                }
                dVar30 = div(local_b08[9][6],0x10000);
                uVar11 = *(uint *)(param_1 + 0x690);
                uVar27 = CONCAT44(0,uVar11);
                ppuVar33 = (uint **)(ulong)(uVar25 + dVar30.rem);
                uVar28 = *(ulong *)(param_1 + 0x680);
                local_a40 = ppuVar37;
                if (uVar11 == 0) goto LAB_0079bac8;
                uVar11 = uVar11 - 1;
                uVar25 = ((uint)((ulong)ppuVar37 >> 4) & 0xfffffff ^ (uint)ppuVar37 >> 9) & uVar11;
                auVar50._8_4_ = uVar25;
                auVar50._0_8_ = uVar27;
                auVar50._12_4_ = 0;
                lVar36 = (ulong)uVar25 * 0x10;
                puVar29 = (uint *)(uVar28 + lVar36);
                ppuVar32 = *(uint ***)(uVar28 + lVar36);
                if (ppuVar37 != ppuVar32) goto LAB_0079bac0;
                goto LAB_0079b9ec;
              }
              uVar43 = *(undefined8 *)(param_1 + 0x698);
              ppuVar42 = ppuVar37;
              if (*(char *)(ppuVar37 + 1) == '\x10') {
                ppuVar42 = *(uint ***)ppuVar37[2];
              }
              in_x6 = (ulong)(uVar25 & 7);
              dVar31.rem = 0;
              dVar31.quot = uVar25 >> 3;
              dVar48 = dVar31;
              if ((uVar25 & 7) != 0) {
                uVar13 = 8 - (uVar25 & 7);
                if (uVar11 < uVar13) {
                  uVar13 = uVar11;
                }
                ppuVar32 = (uint **)(ulong)uVar13;
                uVar11 = uVar11 - uVar13;
                dVar48.rem = 0;
                dVar48.quot = (uVar25 >> 3) + 1;
                FUN_007995d4(uVar43,plVar23,&local_970,ppuVar42);
                dVar30 = dVar31;
              }
              for (; ppuVar33 = (uint **)(ulong)uVar11, uVar11 != 0; uVar11 = uVar11 - 8) {
                if (uVar11 < 8) {
                  in_x6 = 0;
                  dVar30 = dVar48;
                  ppuVar32 = ppuVar33;
                  FUN_007995d4(uVar43,plVar23,&local_970,ppuVar42);
                  break;
                }
                in_x6 = 0;
                dVar49.rem = 0;
                dVar49.quot = dVar48.quot + 1;
                ppuVar32 = (uint **)&DAT_00000008;
                FUN_007995d4(uVar43,plVar23,&local_970,ppuVar42);
                dVar30 = dVar48;
                dVar48 = dVar49;
              }
              local_a20 = (uint **)FUN_00797ad8(plVar23,ppuVar37,&local_970);
              if (local_8d4 <= local_8d8) {
                FUN_00ffe354(&local_8e0,auStack_8d0,0,8);
              }
              *(uint ***)(local_8e0 + (ulong)local_8d8 * 8) = local_a20;
              local_968 = 0;
              while( true ) {
                local_8d8 = local_8d8 + 1;
                ppuVar22 = (uint **)((long)ppuVar22 + 0xc);
                if (ppuVar4 != ppuVar22) goto LAB_0079b604;
                ppuVar42 = local_b08;
LAB_0079b71c:
                uVar11 = (uint)in_x6;
                uVar28 = plVar23[2];
                if (uVar28 != 0) {
                  uVar28 = uVar28 - 0x18;
                }
                if (local_840[0] != (uint *)0x0) break;
LAB_0079bab4:
                auVar50 = std::__throw_out_of_range("map::at");
LAB_0079bac0:
                uVar26 = auVar50._8_8_;
                uVar27 = auVar50._0_8_;
                if (ppuVar32 != (uint **)&DAT_fffffffffffffff8) {
                  iVar47 = 1;
LAB_0079bbc0:
                  uVar25 = (int)uVar26 + iVar47;
                  iVar47 = iVar47 + 1;
                  uVar26 = (ulong)(uVar25 & uVar11);
                  puVar29 = (uint *)(uVar28 + uVar26 * 0x10);
                  ppuVar32 = *(uint ***)(uVar28 + uVar26 * 0x10);
                  if (ppuVar37 != ppuVar32) goto LAB_0079bd2c;
LAB_0079b9ec:
                  iVar47 = dVar30.quot;
                  if (puVar29 == (uint *)(uVar28 + (uVar27 & 0xffffffff) * 0x10)) goto LAB_0079bac8;
                  goto LAB_0079b9fc;
                }
LAB_0079bac8:
                iVar47 = dVar30.quot;
                local_a18 = FUN_00ec6cdc(*(undefined8 *)(param_1 + 0x698),0x5a9,&local_a40,1);
                uVar11 = *(uint *)(param_1 + 0x690);
                local_a20 = local_a40;
                lVar36 = *(long *)(param_1 + 0x680);
                if (uVar11 == 0) {
LAB_0079bce4:
                  uVar11 = uVar11 * 2;
LAB_0079bcec:
                  FUN_0079a920(param_1 + 0x680,uVar11);
                  FUN_0079a874(param_1 + 0x680,&local_a20,local_a38);
                  iVar46 = *(int *)(param_1 + 0x688) + 1;
                  puVar29 = local_a38[0];
LAB_0079bb58:
                  *(int *)(param_1 + 0x688) = iVar46;
                  if (*(long *)puVar29 != -8) {
                    *(int *)(param_1 + 0x68c) = *(int *)(param_1 + 0x68c) + -1;
                  }
                  *(uint ***)puVar29 = local_a20;
                  *(long *)(puVar29 + 2) = local_a18;
                }
                else {
                  uVar27 = (ulong)(uVar11 - 1 &
                                  ((uint)((ulong)local_a40 >> 4) & 0xfffffff ^ (uint)local_a40 >> 9)
                                  );
                  puVar34 = (uint *)(lVar36 + uVar27 * 0x10);
                  ppuVar37 = *(uint ***)(lVar36 + uVar27 * 0x10);
                  puVar29 = puVar34;
                  if (local_a40 != ppuVar37) {
                    if (ppuVar37 != (uint **)&DAT_fffffffffffffff8) {
                      iVar46 = 1;
                      puVar34 = (uint *)0x0;
                      do {
                        if ((puVar34 == (uint *)0x0) && (ppuVar37 == (uint **)&DAT_fffffffffffffff0)
                           ) {
                          puVar34 = puVar29;
                        }
                        uVar25 = (int)uVar27 + iVar46;
                        iVar46 = iVar46 + 1;
                        uVar27 = (ulong)(uVar25 & uVar11 - 1);
                        puVar29 = (uint *)(lVar36 + uVar27 * 0x10);
                        ppuVar37 = *(uint ***)(lVar36 + uVar27 * 0x10);
                        if (local_a40 == ppuVar37) goto LAB_0079b9fc;
                      } while (ppuVar37 != (uint **)&DAT_fffffffffffffff8);
                      if (puVar34 == (uint *)0x0) {
                        puVar34 = puVar29;
                      }
                    }
                    iVar46 = *(int *)(param_1 + 0x688) + 1;
                    if (uVar11 * 3 <= (uint)(iVar46 * 4)) goto LAB_0079bce4;
                    puVar29 = puVar34;
                    if ((uVar11 - *(int *)(param_1 + 0x68c)) - iVar46 <= uVar11 >> 3)
                    goto LAB_0079bcec;
                    goto LAB_0079bb58;
                  }
                }
LAB_0079b9fc:
                ppuVar37 = *(uint ***)(puVar29 + 2);
                local_a20 = (uint **)FUN_00e985c8(*(undefined8 *)(param_1 + 0x6c0),(long)iVar47,0);
                local_a18 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x6c0),
                                         (ulong)ppuVar33 & 0xffffffff,0);
                local_a10 = FUN_00e985c8(*(undefined8 *)(param_1 + 0x6c0),(ulong)(uint)dVar48.quot,0
                                        );
                local_a28 = 1;
                local_a27 = 1;
                in_x6 = 0;
                dVar30.quot = 3;
                dVar30.rem = 0;
                ppuVar32 = local_a38;
                local_a20 = (uint **)FUN_0075d9d0(&local_a08,ppuVar37[3],ppuVar37,&local_a20);
                if (local_8d4 <= local_8d8) {
                  FUN_00ffe354(&local_8e0,auStack_8d0,0,8);
                }
                *(uint ***)(local_8e0 + (ulong)local_8d8 * 8) = local_a20;
              }
              puVar29 = local_840[0];
              puVar34 = &local_848;
              do {
                while (puVar21 = puVar29, *(ulong *)(puVar21 + 8) < uVar28) {
                  puVar29 = *(uint **)(puVar21 + 6);
                  if (*(uint **)(puVar21 + 6) == (uint *)0x0) goto LAB_0079b750;
                }
                puVar29 = *(uint **)(puVar21 + 4);
                puVar34 = puVar21;
              } while (*(uint **)(puVar21 + 4) != (uint *)0x0);
LAB_0079b750:
              if ((puVar34 == &local_848) || (uVar28 < *(ulong *)(puVar34 + 8))) goto LAB_0079bab4;
              ppuVar22 = *(uint ***)(puVar34 + 10);
              ppuVar33 = ppuVar22 + puVar34[0xc];
              plVar9 = local_820;
              for (; local_820 = plVar9, ppuVar22 != ppuVar33; ppuVar22 = ppuVar22 + 1) {
                ppuVar37 = (uint **)*ppuVar22;
                ppuVar45 = (uint **)ppuVar42[10];
                uVar43 = FUN_00797ad8(plVar23,ppuVar20,&local_8e0);
                FUN_00f0b8e8(ppuVar37,ppuVar45,uVar43);
                dVar48 = (div_t)&local_8e0;
                plVar9 = local_820;
              }
              plVar23 = plVar23 + 9;
              local_8d8 = 0;
              if (plVar3 == plVar23) {
                plVar23 = plVar9 + (ulong)local_818 * 9;
                if (plVar23 != plVar9) {
                  do {
                    plVar23 = plVar23 + -9;
                    if (*plVar23 != 0) {
                      FUN_00ef1b74(plVar23);
                    }
                  } while (plVar9 != plVar23);
                  plVar23 = local_820;
                }
                goto LAB_0079b80c;
              }
            } while( true );
          }
LAB_0079b80c:
          if (plVar23 != alStack_810) {
            free(plVar23);
          }
          FUN_007982b0(&local_850,local_840[0]);
          if (local_8e0 != auStack_8d0) {
            free(local_8e0);
          }
          if (local_970 != auStack_960) {
            free(local_970);
          }
          if (local_a08 != (uint **)0x0) {
            FUN_00ef1b74(&local_a08);
          }
          lVar36 = puVar35[1];
          puVar44 = (undefined8 *)*puVar35;
          if (0xf < lVar36 - (long)puVar44) {
            ppuVar32 = (uint **)*puVar44;
            uVar43 = *(undefined8 *)(lVar36 + -8);
            *(uint ***)(lVar36 + -8) = ppuVar32;
            FUN_00795650(puVar44,0,(lVar36 + -8) - (long)puVar44 >> 3,uVar43);
            lVar36 = puVar35[1];
          }
          puVar35[1] = lVar36 + -8;
          if ((uint **)ppuVar42[5] != ppuVar42 + 7) {
            free(ppuVar42[5]);
          }
          if ((uint **)*ppuVar42 != ppuVar42 + 2) {
            free(*ppuVar42);
          }
          operator_delete(ppuVar42);
          puVar44 = (undefined8 *)*puVar35;
        } while (puVar44 != (undefined8 *)puVar35[1]);
        uVar11 = *(uint *)(param_1 + 0x48);
      }
      local_9b8 = 0;
      local_a9c = local_a9c + 1;
      if (uVar11 <= local_a9c) goto LAB_0079bd80;
      pppuVar24 = local_6f0;
    } while( true );
  }
LAB_0079bd9c:
  pppuVar17 = pppuVar24 + (ulong)local_6e8 * 0x16;
  if (pppuVar24 != pppuVar24 + (ulong)local_6e8 * 0x16) {
    do {
      pppuVar16 = pppuVar17 + -0x16;
      if ((uint ***)*pppuVar16 != pppuVar17 + -0x14) {
        free(*pppuVar16);
      }
      pppuVar17 = pppuVar16;
    } while (pppuVar24 != pppuVar16);
    pppuVar24 = local_6f0;
  }
  if (pppuVar24 != local_6e0) {
    free(pppuVar24);
  }
  return;
LAB_0079bd2c:
  if (ppuVar32 == (uint **)&DAT_fffffffffffffff8) goto LAB_0079bac8;
  goto LAB_0079bbc0;
LAB_0079bd80:
  if (local_9c0 != local_9b0) {
    free(local_9c0);
  }
  pppuVar24 = local_6f0;
  goto LAB_0079bd9c;
}

