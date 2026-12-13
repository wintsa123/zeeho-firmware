// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00b3fbbc
// address: 0xb3fbbc
// body: available
// range: 0xb3fbbc-0xb42003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_00b3fbbc(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  short sVar6;
  bool bVar7;
  char cVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  int *******pppppppiVar17;
  long *plVar18;
  long *plVar19;
  int ******ppppppiVar20;
  int ******ppppppiVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  int *******pppppppiVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  uint uVar28;
  uint uVar29;
  undefined8 *puVar30;
  ulong *puVar31;
  ulong uVar32;
  long lVar33;
  int ******ppppppiVar34;
  bool bVar35;
  uint uVar36;
  long lVar37;
  code *pcVar38;
  uint *puVar40;
  uint *puVar39;
  long lVar41;
  undefined8 *puVar42;
  int *******pppppppiVar43;
  long *plVar44;
  int *******pppppppiVar45;
  int *******pppppppiVar46;
  size_t __size;
  int *******pppppppiVar47;
  ulong uVar48;
  undefined8 uVar49;
  ulong uVar50;
  byte bVar51;
  uint uVar52;
  long *plVar53;
  uint uVar54;
  int *****pppppiVar55;
  long lVar56;
  int *****pppppiVar57;
  undefined1 auVar58 [16];
  undefined8 local_268;
  long local_258;
  undefined8 *local_248;
  int *******local_238;
  uint local_228;
  uint local_208;
  long local_1c0;
  int *******local_170;
  int ******ppppppiStack_168;
  undefined4 *local_160;
  uint local_144;
  int *******local_140;
  int *******local_138;
  int *******local_130;
  undefined8 local_128;
  uint local_120;
  uint local_11c;
  int local_118 [4];
  undefined8 local_108;
  int ******local_100;
  undefined4 *local_f8;
  undefined8 local_f0;
  uint local_e8;
  int local_e4;
  int *******local_e0;
  uint local_d8;
  
  *(undefined8 **)(param_1 + 0x70) = param_2;
  uVar49 = param_2[1];
  *(undefined8 *)(param_1 + 0x90) = param_2[5];
  if (*(code **)(*(long *)param_2[2] + 0x28) == (code *)&LAB_005bb2fc) {
    uVar13 = 0;
    puVar30 = param_2;
  }
  else {
    uVar13 = (**(code **)(*(long *)param_2[2] + 0x28))();
    puVar30 = *(undefined8 **)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x78) = uVar13;
  uVar13 = 0;
  pcVar38 = *(code **)(*(long *)puVar30[2] + 0x70);
  if (pcVar38 != (code *)&LAB_005bb30c) {
    uVar13 = (*pcVar38)((long *)puVar30[2]);
    puVar30 = *(undefined8 **)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar13;
  uVar13 = 0;
  pcVar38 = *(code **)(*(long *)puVar30[2] + 0x80);
  if (pcVar38 != (code *)&LAB_005c4140) {
    uVar13 = (*pcVar38)((long *)puVar30[2]);
  }
  *(undefined8 *)(param_1 + 0x88) = uVar13;
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013e9a08,1);
  if (plVar14 == (long *)0x0) {
    uVar13 = 0;
  }
  else {
    uVar13 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013e9a08);
  }
  *(undefined8 *)(param_1 + 0x98) = uVar13;
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013e9919,1);
  if (plVar14 == (long *)0x0) {
    uVar13 = 0;
  }
  else {
    uVar13 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013e9919);
  }
  *(undefined8 *)(param_1 + 0xa0) = uVar13;
  plVar14 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x10))
                              (*(long **)(param_1 + 8),&DAT_013f4188,1);
  if ((plVar14 == (long *)0x0) ||
     (lVar15 = (**(code **)(*plVar14 + 0x60))(plVar14,&DAT_013f4188), lVar15 == 0)) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(undefined8 *)(lVar15 + 0x28);
  }
  *(undefined8 *)(param_1 + 0xa8) = uVar13;
  uVar9 = FUN_00babe50(uVar49);
  *(undefined4 *)(param_1 + 0xb0) = uVar9;
  cVar8 = FUN_00f014e4(param_1,*param_2);
  if (cVar8 != '\0') {
    *(undefined4 *)(param_1 + 0xb0) = 0;
  }
  puVar31 = *(ulong **)(**(long **)(param_1 + 0x90) + 0x160);
  *puVar31 = *puVar31 & 0xfffffffffffffffe;
  local_e8 = local_e8 | 1;
  FUN_00b3b014(&local_e8);
  lVar15 = *(long *)(param_1 + 0x70) + 0x140;
  local_1c0 = *(long *)(*(long *)(param_1 + 0x70) + 0x148);
  if (local_1c0 == lVar15) {
    local_268 = 0;
  }
  else {
    puVar30 = (undefined8 *)(param_1 + 0xc0);
    lVar1 = param_1 + 0x198;
    lVar2 = param_1 + 0x1b0;
    lVar3 = param_1 + 0xd8;
    local_268 = 0;
    do {
      iVar12 = *(int *)(param_1 + 200);
      *(long *)(param_1 + 0xb8) = local_1c0;
      if (iVar12 == 0) {
        if (*(int *)(param_1 + 0xcc) != 0) {
          uVar29 = *(uint *)(param_1 + 0xd0);
          uVar32 = (ulong)uVar29;
          if ((uVar29 == 0) || (uVar29 < 0x41)) goto LAB_00b41934;
          operator_delete((void *)*puVar30);
          *(undefined4 *)(param_1 + 0xd0) = 0;
          *(undefined8 *)(param_1 + 0xc0) = 0;
          *(undefined4 *)(param_1 + 200) = 0;
          *(undefined4 *)(param_1 + 0xcc) = 0;
        }
LAB_00b3fe54:
        FUN_00b3aa9c(lVar1);
        FUN_00b3aa9c(lVar2);
        iVar12 = *(int *)(param_1 + 0x1d0);
        if (iVar12 == 0) goto LAB_00b3fe6c;
LAB_00b41978:
        uVar29 = *(uint *)(param_1 + 0x1d8);
        if ((uVar29 <= (uint)(iVar12 * 4)) || (uVar29 < 0x41)) goto LAB_00b41a64;
        if ((iVar12 + -1 == 0) ||
           (uVar54 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar12 + -1) & 0x1f), (int)uVar54 < 0x41)) {
          uVar54 = 0x40;
LAB_00b41ddc:
          operator_delete(*(void **)(param_1 + 0x1c8));
          uVar29 = (uVar54 << 2) / 3 + 1;
          uVar29 = uVar29 | uVar29 >> 1;
          uVar29 = uVar29 | uVar29 >> 2;
          uVar29 = uVar29 | uVar29 >> 4;
          uVar29 = uVar29 | uVar29 >> 8;
          lVar16 = (ulong)(uVar29 | uVar29 >> 0x10) + 1;
          *(int *)(param_1 + 0x1d8) = (int)lVar16;
          puVar27 = operator_new(lVar16 * 8);
          *(undefined4 *)(param_1 + 0x1d0) = 0;
          *(undefined4 **)(param_1 + 0x1c8) = puVar27;
          *(undefined4 *)(param_1 + 0x1d4) = 0;
          puVar26 = puVar27 + (ulong)*(uint *)(param_1 + 0x1d8) * 2;
          for (; puVar27 != puVar26; puVar27 = puVar27 + 2) {
            if (puVar27 != (undefined4 *)0x0) {
              *puVar27 = 0xffffffff;
            }
          }
        }
        else {
          if (uVar29 != uVar54) goto LAB_00b41ddc;
          puVar26 = *(undefined4 **)(param_1 + 0x1c8);
          *(undefined4 *)(param_1 + 0x1d0) = 0;
          puVar27 = puVar26 + (ulong)uVar29 * 2;
          *(undefined4 *)(param_1 + 0x1d4) = 0;
          for (; puVar26 != puVar27; puVar26 = puVar26 + 2) {
            if (puVar26 != (undefined4 *)0x0) {
              *puVar26 = 0xffffffff;
            }
          }
        }
      }
      else {
        uVar29 = *(uint *)(param_1 + 0xd0);
        uVar32 = (ulong)uVar29;
        if (((uint)(iVar12 * 4) < uVar29) && (0x40 < uVar29)) {
          if ((iVar12 + -1 == 0) ||
             (uVar54 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar12 + -1) & 0x1f), (int)uVar54 < 0x41))
          {
            uVar54 = 0x40;
          }
          else if (uVar29 == uVar54) {
            puVar42 = *(undefined8 **)(param_1 + 0xc0);
            *(undefined4 *)(param_1 + 200) = 0;
            puVar23 = puVar42 + uVar32 * 2;
            *(undefined4 *)(param_1 + 0xcc) = 0;
            for (; puVar42 != puVar23; puVar42 = puVar42 + 2) {
              if (puVar42 != (undefined8 *)0x0) {
                *puVar42 = 0xfffffffffffffff8;
              }
            }
            goto LAB_00b3fe54;
          }
          operator_delete((void *)*puVar30);
          uVar29 = (uVar54 << 2) / 3 + 1;
          uVar29 = uVar29 | uVar29 >> 1;
          uVar29 = uVar29 | uVar29 >> 2;
          uVar29 = uVar29 | uVar29 >> 4;
          uVar29 = uVar29 | uVar29 >> 8;
          lVar16 = (ulong)(uVar29 | uVar29 >> 0x10) + 1;
          *(int *)(param_1 + 0xd0) = (int)lVar16;
          puVar42 = operator_new(lVar16 * 0x10);
          *(undefined4 *)(param_1 + 200) = 0;
          *(undefined8 **)(param_1 + 0xc0) = puVar42;
          *(undefined4 *)(param_1 + 0xcc) = 0;
          puVar23 = puVar42 + (ulong)*(uint *)(param_1 + 0xd0) * 2;
          for (; puVar42 != puVar23; puVar42 = puVar42 + 2) {
            if (puVar42 != (undefined8 *)0x0) {
              *puVar42 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00b3fe54;
        }
LAB_00b41934:
        puVar23 = *(undefined8 **)(param_1 + 0xc0);
        puVar42 = puVar23 + uVar32 * 2;
        for (; puVar23 != puVar42; puVar23 = puVar23 + 2) {
          *puVar23 = 0xfffffffffffffff8;
        }
        *(undefined4 *)(param_1 + 200) = 0;
        *(undefined4 *)(param_1 + 0xcc) = 0;
        FUN_00b3aa9c(lVar1);
        FUN_00b3aa9c(lVar2);
        iVar12 = *(int *)(param_1 + 0x1d0);
        if (iVar12 != 0) goto LAB_00b41978;
LAB_00b3fe6c:
        if (*(int *)(param_1 + 0x1d4) != 0) {
          uVar29 = *(uint *)(param_1 + 0x1d8);
          if ((uVar29 == 0) || (uVar29 < 0x41)) {
LAB_00b41a64:
            puVar26 = *(undefined4 **)(param_1 + 0x1c8);
            puVar27 = puVar26 + (ulong)uVar29 * 2;
            for (; puVar26 != puVar27; puVar26 = puVar26 + 2) {
              *puVar26 = 0xffffffff;
            }
            *(undefined4 *)(param_1 + 0x1d0) = 0;
            *(undefined4 *)(param_1 + 0x1d4) = 0;
          }
          else {
            operator_delete(*(void **)(param_1 + 0x1c8));
            *(undefined4 *)(param_1 + 0x1d8) = 0;
            *(undefined8 *)(param_1 + 0x1c8) = 0;
            *(undefined4 *)(param_1 + 0x1d0) = 0;
            *(undefined4 *)(param_1 + 0x1d4) = 0;
          }
        }
      }
      if (*(void **)(param_1 + 0xd8) == *(void **)(param_1 + 0xe0)) {
LAB_00b41a9c:
        *(undefined4 *)(param_1 + 0xec) = 0;
        *(undefined4 *)(param_1 + 0xf0) = 0;
      }
      else {
        uVar29 = *(uint *)(param_1 + 0xe8);
        if ((uVar29 <= (uint)((*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xf0)) * 4)) ||
           (uVar29 < 0x21)) {
          memset(*(void **)(param_1 + 0xe0),-1,(ulong)uVar29 << 3);
          goto LAB_00b41a9c;
        }
        FUN_00ffdc60(lVar3);
      }
      if (*(void **)(param_1 + 0x138) == *(void **)(param_1 + 0x140)) {
LAB_00b41ac0:
        *(undefined4 *)(param_1 + 0x14c) = 0;
        *(undefined4 *)(param_1 + 0x150) = 0;
      }
      else {
        uVar29 = *(uint *)(param_1 + 0x148);
        if ((uVar29 <= (uint)((*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x150)) * 4)) ||
           (uVar29 < 0x21)) {
          memset(*(void **)(param_1 + 0x140),-1,(ulong)uVar29 << 3);
          goto LAB_00b41ac0;
        }
        FUN_00ffdc60(param_1 + 0x138);
      }
      lVar16 = *(long *)(param_1 + 0xb8);
      local_208 = 0;
      pppppppiVar17 = *(int ********)(lVar16 + 0x20);
joined_r0x00b3ff44:
      pppppppiVar25 = pppppppiVar17;
      local_140 = pppppppiVar25;
      if ((int *******)(lVar16 + 0x18) != pppppppiVar25) {
        pppppppiVar17 = pppppppiVar25;
        if (((pppppppiVar25 == (int *******)0x0) || (((uint)*pppppppiVar25 >> 2 & 1) == 0)) &&
           ((*(ushort *)((long)pppppppiVar25 + 0x36) >> 3 & 1) != 0)) {
          do {
            pppppppiVar17 = (int *******)pppppppiVar17[1];
          } while ((*(ushort *)((long)pppppppiVar17 + 0x36) >> 3 & 1) != 0);
        }
        local_138 = (int *******)pppppppiVar17[1];
        pppppppiVar17 = local_138;
        if (1 < (ushort)(*(short *)pppppppiVar25[3] - 0xcU)) {
          plVar14 = *(long **)(param_1 + 0x138);
          if (plVar14 == *(long **)(param_1 + 0x140)) {
            plVar53 = plVar14 + *(uint *)(param_1 + 0x14c);
            plVar18 = plVar14;
            if (plVar14 == plVar53) {
              plVar53 = plVar14;
            }
            else {
              pppppppiVar17 = (int *******)*plVar14;
              while (pppppppiVar17 != pppppppiVar25) {
                plVar18 = plVar18 + 1;
                if (plVar53 == plVar18) {
                  plVar18 = plVar53;
                  goto LAB_00b418f0;
                }
                pppppppiVar17 = (int *******)*plVar18;
              }
            }
LAB_00b418f0:
            if (plVar18 != plVar53) {
              lVar56 = *plVar18;
              plVar19 = plVar14;
              while (lVar56 + 2U < 2) {
LAB_00b41ad4:
                plVar18 = plVar18 + 1;
                if (plVar53 == plVar18) break;
                lVar56 = *plVar18;
              }
              if (plVar14 != plVar19) goto LAB_00b40100;
              plVar53 = plVar14 + *(uint *)(param_1 + 0x14c);
            }
          }
          else {
            plVar18 = (long *)FUN_00ffdd34(param_1 + 0x138,pppppppiVar25);
            if ((int *******)*plVar18 == pppppppiVar25) {
              plVar14 = *(long **)(param_1 + 0x138);
              plVar19 = *(long **)(param_1 + 0x140);
              if (plVar14 == plVar19) {
                plVar53 = plVar14 + *(uint *)(param_1 + 0x14c);
                goto LAB_00b418f0;
              }
              plVar53 = plVar19 + *(uint *)(param_1 + 0x148);
              plVar44 = plVar53;
              if (plVar18 == plVar53) goto LAB_00b3ffd8;
              if ((undefined1 *)((long)pppppppiVar25 + 2) < (undefined1 *)0x2) goto LAB_00b41ad4;
LAB_00b40100:
              plVar53 = plVar19 + *(uint *)(param_1 + 0x148);
              plVar44 = plVar18;
            }
            else {
              plVar14 = *(long **)(param_1 + 0x138);
              if (plVar14 == *(long **)(param_1 + 0x140)) {
                plVar53 = plVar14 + *(uint *)(param_1 + 0x14c);
                plVar18 = plVar14 + *(uint *)(param_1 + 0x14c);
                goto LAB_00b418f0;
              }
              plVar53 = *(long **)(param_1 + 0x140) + *(uint *)(param_1 + 0x148);
              plVar44 = plVar53;
            }
LAB_00b3ffd8:
            plVar18 = plVar44;
          }
          pppppppiVar25 = local_140;
          pppppppiVar17 = local_138;
          if (plVar53 == plVar18) {
            if (*(short *)local_140[3] == 0xe) {
              uVar9 = *(undefined4 *)((long)local_140[5] + 4);
              uVar29 = *(uint *)(local_140 + 6);
              local_120 = 0;
              local_11c = 4;
              pppppppiVar17 = pppppppiVar25;
              local_128 = (int *******)local_118;
              if (*(long *)(param_1 + 0xa0) == 0) {
LAB_00b415dc:
                if (uVar29 < 2) goto LAB_00b41d10;
                local_258 = 0x20;
                uVar32 = 3;
                bVar35 = false;
                do {
                  ppppppiVar20 = pppppppiVar25[5];
                  lVar56 = (long)ppppppiVar20 + local_258;
                  uVar54 = (uint)uVar32;
                  iVar12 = *(int *)(lVar56 + 4);
                  pppppiVar55 = ppppppiVar20[(ulong)(uVar54 - 1) * 4 + 2];
                  bVar51 = *(byte *)(lVar56 + 3);
                  if ((bVar51 >> 4 & 1) == 0) {
                    bVar51 = (bVar51 & 1 ^ 1) & bVar51 >> 2 & 1;
                    if ((bVar51 != 0) && (uVar54 < uVar29)) {
                      ppppppiVar21 = ppppppiVar20 + uVar32 * 4;
                      if (iVar12 != *(int *)((long)ppppppiVar21 + 4)) {
                        do {
                          uVar52 = (int)uVar32 + 2;
                          uVar32 = (ulong)uVar52;
                          ppppppiVar21 = ppppppiVar20 + uVar32 * 4;
                          if (uVar29 <= uVar52) goto LAB_00b41684;
                        } while (iVar12 != *(int *)((long)ppppppiVar21 + 4));
                      }
                      bVar51 = 0;
                      *(byte *)((long)ppppppiVar21 + 3) = *(byte *)((long)ppppppiVar21 + 3) | 4;
                      *(byte *)(lVar56 + 3) = *(byte *)(lVar56 + 3) & 0xfb;
                    }
LAB_00b41684:
                    ppppppiVar20 = pppppppiVar25[4];
                    pppppiVar57 = ppppppiVar20[7];
                    lVar37 = *(long *)(*(long *)(param_1 + 0x78) + 8) + 0x3c0;
                    if ((*(ushort *)((long)pppppppiVar25 + 0x36) >> 2 & 1) == 0) {
                      pppppppiVar46 =
                           (int *******)FUN_00a510d4(pppppiVar57,lVar37,pppppppiVar25 + 9,0);
                      FUN_00a240d8(ppppppiVar20 + 2,pppppppiVar46);
                      ppppppiVar20 = *pppppppiVar25;
                      pppppppiVar46[1] = (int ******)pppppppiVar25;
                      *pppppppiVar46 =
                           (int ******)
                           ((ulong)*pppppppiVar46 & 7 | (ulong)ppppppiVar20 & 0xfffffffffffffff8);
                      *(int ********)(((ulong)ppppppiVar20 & 0xfffffffffffffff8) + 8) =
                           pppppppiVar46;
                      *pppppppiVar25 =
                           (int ******)((ulong)pppppppiVar46 | (ulong)*pppppppiVar25 & 7);
                    }
                    else {
                      pppppppiVar46 =
                           (int *******)FUN_00a510d4(pppppiVar57,lVar37,pppppppiVar25 + 9,0);
                      FUN_00a251c8(ppppppiVar20,pppppppiVar25,pppppppiVar46);
                    }
                    local_248 = &local_108;
                    local_228 = (uint)pppppiVar55;
                    local_108 = (int *******)(CONCAT44(uVar9,(local_228 & 0xfff) << 8) | 0x1000000);
                    local_100 = (int ******)0x0;
                    local_f8 = (undefined4 *)0x0;
                    local_f0 = 0;
                    FUN_00a5f49c(pppppppiVar46,pppppiVar57,local_248);
                    FUN_00a5f49c(pppppppiVar46,pppppiVar57,lVar56);
                    if (!bVar35) {
                      *(byte *)((long)pppppppiVar46[5] + 3) =
                           *(byte *)((long)pppppppiVar46[5] + 3) | 0x10;
                      local_140 = pppppppiVar46;
                    }
                    if (((bVar51 == 0) || (*(long *)(param_1 + 0x98) == 0)) || (0 < iVar12)) {
                      bVar35 = true;
                    }
                    else {
                      bVar35 = true;
                      FUN_00a18ee8(*(long *)(param_1 + 0x98),iVar12,pppppppiVar25,pppppppiVar46);
                    }
                  }
                  uVar32 = (ulong)(uVar54 + 2);
                  local_258 = local_258 + 0x40;
                } while (uVar54 < uVar29);
                if ((((uint)*pppppppiVar25 >> 2 & 1) == 0) &&
                   ((*(ushort *)((long)pppppppiVar25 + 0x36) >> 3 & 1) != 0)) goto LAB_00b417c0;
LAB_00b417cc:
                ppppppiVar20 = pppppppiVar17[1];
                if (!bVar35) goto LAB_00b417d4;
                FUN_00a5a078(pppppppiVar25);
              }
              else {
                local_118[0] = *(int *)((long)local_140[5] + 4);
                local_108 = (int *******)CONCAT44(local_108._4_4_,local_118[0]);
                local_120 = 1;
                if (1 < *(uint *)(local_140 + 6)) {
                  lVar37 = (ulong)(*(uint *)(local_140 + 6) - 2 >> 1) * 0x40 + 0x60;
                  lVar56 = 0x20;
                  do {
                    while( true ) {
                      lVar41 = lVar56 + 0x40;
                      iVar12 = *(int *)((long)pppppppiVar25[5] + lVar56 + 4);
                      local_108 = (int *******)CONCAT44(local_108._4_4_,iVar12);
                      lVar56 = lVar41;
                      if (local_120 < local_11c) break;
                      FUN_00ffe354(&local_128,local_118,0,4);
                      *(int *)((long)local_128 + (ulong)local_120 * 4) = (int)local_108;
                      local_120 = local_120 + 1;
                      if (lVar41 == lVar37) goto LAB_00b415d8;
                    }
                    *(int *)((long)local_128 + (ulong)local_120 * 4) = iVar12;
                    local_120 = local_120 + 1;
                  } while (lVar41 != lVar37);
LAB_00b415d8:
                  uVar29 = *(uint *)(pppppppiVar25 + 6);
                  goto LAB_00b415dc;
                }
LAB_00b41d10:
                if ((((uint)*pppppppiVar25 >> 2 & 1) == 0) &&
                   (bVar35 = false, (*(ushort *)((long)pppppppiVar25 + 0x36) >> 3 & 1) != 0)) {
LAB_00b417c0:
                  do {
                    pppppppiVar17 = (int *******)pppppppiVar17[1];
                  } while ((*(ushort *)((long)pppppppiVar17 + 0x36) >> 3 & 1) != 0);
                  goto LAB_00b417cc;
                }
                ppppppiVar20 = pppppppiVar25[1];
LAB_00b417d4:
                iVar12 = *(uint *)(pppppppiVar25 + 6) - 1;
                pppppppiVar25[3] = (int ******)(*(long *)(*(long *)(param_1 + 0x78) + 8) + 0x240);
                if (0 < iVar12) {
                  do {
                    FUN_00a5ab64(pppppppiVar25,iVar12);
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != 0);
                }
              }
              if (*(long *)(param_1 + 0xa0) != 0) {
                FUN_00a08208(*(long *)(param_1 + 0xa0),*(undefined8 *)(param_1 + 0xb8),local_140,
                             ppppppiVar20,local_128,local_120);
              }
              if (local_128 != (int *******)local_118) {
                free(local_128);
              }
            }
            local_208 = local_208 + 1;
            local_128 = local_140;
            local_120 = local_208;
            FUN_00b3c524(&local_108,puVar30,&local_128,&local_120);
            pppppppiVar17 = local_140;
            plVar14 = *(long **)(param_1 + 0xd8);
            if (plVar14 == *(long **)(param_1 + 0xe0)) {
              plVar53 = plVar14 + *(uint *)(param_1 + 0xec);
              plVar18 = plVar14;
              if (plVar14 == plVar53) {
                plVar53 = plVar14;
              }
              else {
                pppppppiVar25 = (int *******)*plVar14;
                while (local_140 != pppppppiVar25) {
                  plVar18 = plVar18 + 1;
                  if (plVar53 == plVar18) {
                    plVar18 = plVar53;
                    goto LAB_00b41464;
                  }
                  pppppppiVar25 = (int *******)*plVar18;
                }
              }
LAB_00b41464:
              if (plVar18 != plVar53) {
                lVar56 = *plVar18;
                plVar19 = plVar18;
                plVar44 = plVar14;
                while( true ) {
                  plVar18 = plVar19;
                  if (1 < lVar56 + 2U) break;
LAB_00b41484:
                  plVar18 = plVar19 + 1;
                  if (plVar18 == plVar53) break;
                  lVar56 = *plVar18;
                  plVar19 = plVar18;
                }
                plVar19 = plVar18;
                if (plVar14 != plVar44) goto LAB_00b4140c;
                plVar53 = plVar14 + *(uint *)(param_1 + 0xec);
              }
            }
            else {
              plVar19 = (long *)FUN_00ffdd34(lVar3,local_140);
              plVar14 = *(long **)(param_1 + 0xd8);
              if (pppppppiVar17 == (int *******)*plVar19) {
                plVar44 = *(long **)(param_1 + 0xe0);
                if (plVar14 == plVar44) {
                  plVar18 = plVar19;
                  plVar53 = plVar14 + *(uint *)(param_1 + 0xec);
                  goto LAB_00b41464;
                }
                plVar18 = plVar44 + *(uint *)(param_1 + 0xe8);
                plVar53 = plVar18;
                if (plVar19 == plVar18) goto LAB_00b401ac;
                if ((undefined1 *)((long)pppppppiVar17 + 2) < (undefined1 *)0x2) goto LAB_00b41484;
LAB_00b4140c:
                plVar18 = plVar19;
                plVar53 = plVar44 + *(uint *)(param_1 + 0xe8);
              }
              else {
                if (plVar14 == *(long **)(param_1 + 0xe0)) {
                  plVar18 = plVar14 + *(uint *)(param_1 + 0xec);
                  plVar53 = plVar14 + *(uint *)(param_1 + 0xec);
                  goto LAB_00b41464;
                }
                plVar18 = *(long **)(param_1 + 0xe0) + *(uint *)(param_1 + 0xe8);
                plVar53 = plVar18;
              }
            }
LAB_00b401ac:
            if (plVar18 == plVar53) {
              if (*(ushort *)pppppppiVar17[3] == 0xf) {
                iVar12 = *(int *)((long)pppppppiVar17[5] + 0x24);
                iVar11 = *(int *)((long)pppppppiVar17[5] + 4);
                bVar35 = 0 < iVar12;
                if (0 < iVar11) goto LAB_00b413c8;
LAB_00b41b94:
                if (bVar35) {
                  local_128 = (int *******)CONCAT44(iVar12,iVar11);
                  FUN_00b3b970(&local_108,lVar1,&local_128,(long)&local_128 + 4);
                  FUN_00b3bc80(param_1,iVar11);
                }
              }
              else {
                if ((*(ushort *)pppppppiVar17[3] & 0xfffd) != 8) goto LAB_00b401b4;
                iVar12 = *(int *)((long)pppppppiVar17[5] + 0x44);
                iVar11 = *(int *)((long)pppppppiVar17[5] + 4);
                bVar35 = 0 < iVar12;
                if (iVar11 < 1) goto LAB_00b41b94;
LAB_00b413c8:
                if (!bVar35) {
                  local_128 = (int *******)CONCAT44(iVar11,iVar12);
                  FUN_00b3b970(&local_108,lVar2,&local_128,(long)&local_128 + 4);
                }
              }
              FUN_00acfadc(&local_108,lVar3,pppppppiVar17);
            }
LAB_00b401b4:
            pppppppiVar25 = local_140;
            ppppppiVar20 = local_140[3];
            uVar29 = *(uint *)(local_140 + 6);
            pppppppiVar17 = local_138;
            if (uVar29 != 0) {
              uVar54 = 0;
              lVar56 = 0;
              bVar35 = false;
              do {
                while (((ppppppiVar21 = pppppppiVar25[5],
                        *(char *)((long)ppppppiVar21 + lVar56) != '\0' ||
                        ((*(byte *)((long)ppppppiVar21 + lVar56 + 3) & 1) != 0)) ||
                       ((*(byte *)((long)ppppppiVar21 + lVar56 + 2) & 0xf0) == 0))) {
LAB_00b40220:
                  uVar54 = uVar54 + 1;
                  lVar56 = lVar56 + 0x20;
                  if (uVar54 == uVar29) goto LAB_00b40388;
                }
                uVar10 = FUN_00a5a980(pppppppiVar25,uVar54);
                ppppppiVar21 = pppppppiVar25[5];
                puVar39 = (uint *)((long)ppppppiVar21 + lVar56);
                local_144 = puVar39[1];
                uVar52 = *(uint *)((long)ppppppiVar21 + (ulong)uVar10 * 0x20 + 4);
                local_128 = (int *******)CONCAT44(local_128._4_4_,uVar52);
                if (local_144 == uVar52) {
                  bVar35 = true;
                  goto LAB_00b40220;
                }
                if ((*(int *)(*(long *)(*(long *)(param_1 + 0x70) + 8) + 0x1c8) - 0x30U < 2) &&
                   (*(short *)pppppppiVar25[3] == 8)) {
                  lVar37 = param_1 + 0x1c8;
                  cVar8 = FUN_00b3af68(lVar37,&local_144,&local_108);
                  if (cVar8 != '\0') {
                    pppppppiVar17 =
                         (int *******)
                         (*(long *)(param_1 + 0x1c8) + (ulong)*(uint *)(param_1 + 0x1d8) * 8);
                    ppppppiVar34 = pppppppiVar25[5];
                    if ((*(byte *)((long)puVar39 + 3) >> 4 & 1) == 0) {
                      if (local_108 == pppppppiVar17) goto LAB_00b402b0;
                      uVar52 = *(uint *)((long)local_108 + 4);
                    }
                    else {
                      if (local_108 == pppppppiVar17) goto LAB_00b40ad0;
                      uVar52 = *(uint *)((long)local_108 + 4);
                    }
LAB_00b40ad4:
                    if ((*(byte *)((long)ppppppiVar34 + 0x43) >> 4 & 1) == 0) {
                      uVar52 = uVar52 | *(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 0xe8) +
                                                 (ulong)*(uint *)(ppppppiVar34 + 0xe) * 4);
                    }
                    cVar8 = FUN_00b3af68(lVar37,&local_128,&local_108);
                    if (cVar8 != '\0') {
                      *(uint *)((long)local_108 + 4) = uVar52;
                      goto LAB_00b402a8;
                    }
                    uVar28 = *(uint *)(param_1 + 0x1d8);
                    iVar12 = *(int *)(param_1 + 0x1d0) + 1;
                    if ((uint)(iVar12 * 4) < uVar28 * 3) {
                      if ((uVar28 - *(int *)(param_1 + 0x1d4)) - iVar12 <= uVar28 >> 3)
                      goto LAB_00b41ed8;
                    }
                    else {
                      uVar28 = uVar28 * 2;
LAB_00b41ed8:
                      FUN_00b3f364(lVar37,uVar28);
                      FUN_00b3af68(lVar37,&local_128,&local_108);
                      iVar12 = *(int *)(param_1 + 0x1d0) + 1;
                    }
                    *(int *)(param_1 + 0x1d0) = iVar12;
                    if (*(uint *)local_108 != 0xffffffff) {
                      *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + -1;
                    }
                    *(uint *)((long)local_108 + 4) = 0;
                    *(uint *)local_108 = (uint)local_128;
                    *(uint *)((long)local_108 + 4) = uVar52;
                    goto LAB_00b402a8;
                  }
                  ppppppiVar34 = pppppppiVar25[5];
                  if ((*(byte *)((long)puVar39 + 3) >> 4 & 1) != 0) {
LAB_00b40ad0:
                    uVar52 = 0;
                    goto LAB_00b40ad4;
                  }
                }
                else {
LAB_00b402a8:
                  if (((*(byte *)((long)puVar39 + 3) >> 4 & 1) != 0) &&
                     ((*(uint *)(ppppppiVar21 + (ulong)uVar10 * 4) >> 8 & 0xfff) == 0)) {
                    if ((int)(uint)local_128 < 0) {
                      lVar37 = FUN_00b257ec(*(undefined8 *)(param_1 + 0x78),ppppppiVar20,uVar54,
                                            *(undefined8 *)(param_1 + 0x80),
                                            *(undefined8 *)(param_1 + 0x70));
                      if (lVar37 != 0) {
                        FUN_00a80724(*(undefined8 *)(param_1 + 0x90),(ulong)local_128 & 0xffffffff,
                                     lVar37,0);
                      }
                    }
                    FUN_00a78440(puVar39,(uint)local_128);
                    bVar35 = true;
                    *puVar39 = *puVar39 & 0xfff000ff;
                    goto LAB_00b40220;
                  }
                }
LAB_00b402b0:
                if ((local_e8 & 1) == 0) {
                  if (local_d8 != 0) {
                    uVar52 = local_d8 - 1;
                    pppppppiVar17 = local_e0;
                    goto LAB_00b40b80;
                  }
                  pppppppiVar47 = (int *******)0x0;
                  iVar12 = (local_e8 >> 1) + 1;
                  uVar52 = 0;
LAB_00b402dc:
                  if ((uint)(iVar12 * 4) < uVar52 * 3) {
LAB_00b402ec:
                    pppppppiVar46 = pppppppiVar47;
                    if ((uVar52 - local_e4) - iVar12 <= uVar52 >> 3) goto LAB_00b41b2c;
                  }
                  else {
LAB_00b41b28:
                    uVar52 = uVar52 * 2;
LAB_00b41b2c:
                    FUN_00b3f764(&local_e8,uVar52);
                    FUN_00b3b8ac(&local_e8,&local_144,&local_108);
                    iVar12 = (local_e8 >> 1) + 1;
                    pppppppiVar46 = local_108;
                  }
                  local_e8 = local_e8 & 1 | iVar12 << 1;
                  if (*(uint *)pppppppiVar46 != 0xffffffff) {
                    local_e4 = local_e4 + -1;
                  }
                  *(uint *)pppppppiVar46 = local_144;
                  pppppppiVar46[1] = (int ******)(pppppppiVar46 + 3);
                  *(uint *)(pppppppiVar46 + 2) = 0;
                  *(uint *)((long)pppppppiVar46 + 0x14) = 4;
                  uVar32 = 0;
                }
                else {
                  uVar52 = 3;
                  pppppppiVar17 = (int *******)&local_e0;
LAB_00b40b80:
                  uVar28 = uVar52 & local_144 * 0x25;
                  pppppppiVar46 = pppppppiVar17 + (ulong)uVar28 * 7;
                  uVar36 = *(uint *)(pppppppiVar17 + (ulong)uVar28 * 7);
                  if (local_144 != uVar36) {
                    if (uVar36 == 0xffffffff) {
LAB_00b41b00:
                      pppppppiVar47 = pppppppiVar46;
                    }
                    else {
                      iVar12 = 1;
                      pppppppiVar47 = (int *******)0x0;
                      do {
                        uVar28 = uVar28 + iVar12 & uVar52;
                        if ((pppppppiVar47 == (int *******)0x0) && (uVar36 == 0xfffffffe)) {
                          pppppppiVar47 = pppppppiVar46;
                        }
                        iVar12 = iVar12 + 1;
                        pppppppiVar46 = pppppppiVar17 + (ulong)uVar28 * 7;
                        uVar36 = *(uint *)(pppppppiVar17 + (ulong)uVar28 * 7);
                        if (local_144 == uVar36) goto LAB_00b40ba4;
                      } while (uVar36 != 0xffffffff);
                      if (pppppppiVar47 == (int *******)0x0) goto LAB_00b41b00;
                    }
                    iVar12 = (local_e8 >> 1) + 1;
                    if ((local_e8 & 1) == 0) {
                      uVar52 = local_d8;
                      goto LAB_00b402dc;
                    }
                    uVar52 = 4;
                    if (0xb < (uint)(iVar12 * 4)) goto LAB_00b41b28;
                    goto LAB_00b402ec;
                  }
LAB_00b40ba4:
                  uVar32 = (ulong)*(uint *)(pppppppiVar46 + 2);
                  if (*(uint *)((long)pppppppiVar46 + 0x14) <= *(uint *)(pppppppiVar46 + 2)) {
                    FUN_00a06c90(pppppppiVar46 + 1,0);
                    uVar32 = (ulong)*(uint *)(pppppppiVar46 + 2);
                  }
                }
                uVar52 = (uint)uVar32;
                ppppppiVar21 = pppppppiVar46[1] + uVar32;
                if (ppppppiVar21 != (int ******)0x0) {
                  *(uint *)(pppppppiVar46[1] + uVar32) = uVar54;
                  *(uint *)((long)ppppppiVar21 + 4) = uVar10;
                  uVar52 = *(uint *)(pppppppiVar46 + 2);
                }
                uVar54 = uVar54 + 1;
                *(uint *)(pppppppiVar46 + 2) = uVar52 + 1;
                bVar35 = true;
                lVar56 = lVar56 + 0x20;
              } while (uVar54 != uVar29);
LAB_00b40388:
              pppppppiVar17 = local_138;
              if (bVar35) {
                do {
                  cVar8 = '\x01';
                  bVar35 = (bool)ExclusiveMonitorPass(0x13bb758,0x10);
                  if (bVar35) {
                    cVar8 = ExclusiveMonitorsStatus();
                    DAT_013bb758 = DAT_013bb758 + 1;
                  }
                } while (cVar8 != '\0');
                if (DAT_013bb75c == '\0') {
                  FUN_01002ae4(&PTR_s_twoaddressinstruction_013bb740);
                }
                if ((local_e8 >> 1 == 1) &&
                   (lVar56 = FUN_00b3ac14(&local_e8), *(int *)(lVar56 + 0x10) == 1)) {
                  uVar32 = (ulong)**(uint **)(lVar56 + 8);
                  uVar48 = (ulong)(*(uint **)(lVar56 + 8))[1];
                  sVar6 = *(short *)local_140[3];
                  iVar12 = *(int *)((long)local_140[5] + uVar48 * 0x20 + 4);
                  if ((*(int *)((long)local_140[5] + uVar32 * 0x20 + 4) != iVar12) &&
                     (cVar8 = FUN_00b3d270(param_1,&local_140,&local_138,uVar32,uVar48,local_208,0),
                     cVar8 != '\0')) {
                    FUN_00b3b06c(&local_e8);
                    if ((*(int *)(*(long *)(*(long *)(param_1 + 0x70) + 8) + 0x1c8) - 0x30U < 2) &&
                       (sVar6 == 8)) {
                      if (*(int *)(param_1 + 0x1d8) != 0) {
                        uVar29 = iVar12 * 0x25;
                        iVar11 = 1;
                        while( true ) {
                          uVar29 = uVar29 & *(int *)(param_1 + 0x1d8) - 1U;
                          lVar56 = (ulong)uVar29 * 8;
                          iVar4 = *(int *)(*(long *)(param_1 + 0x1c8) + lVar56);
                          if (iVar12 == iVar4) break;
                          if (iVar4 == -1) goto LAB_00b41c58;
                          uVar29 = uVar29 + iVar11;
                          iVar11 = iVar11 + 1;
                        }
                        *(undefined4 *)(*(long *)(param_1 + 0x1c8) + lVar56) = 0xfffffffe;
                        *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + -1;
                        *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
                      }
                    }
LAB_00b41c58:
                    local_268 = 1;
                    pppppppiVar17 = local_138;
                    goto joined_r0x00b3ff44;
                  }
                }
                auVar58 = FUN_00b3ac14(&local_e8);
                pppppppiVar17 = (int *******)register0x00000008;
                if ((local_e8 & 1) == 0) {
                  pppppppiVar17 = local_e0 + (ulong)local_d8 * 7;
                }
                pppppppiVar25 = auVar58._0_8_;
LAB_00b40418:
                if (pppppppiVar17 != pppppppiVar25) {
LAB_00b40424:
                  local_130 = local_140;
                  if (*(int *)(pppppppiVar25 + 2) != 0) {
                    uVar32 = (ulong)(*(int *)(pppppppiVar25 + 2) - 1);
                    ppppppiVar21 = pppppppiVar25[1];
                    ppppppiVar20 = local_140[5];
                    bVar51 = 0;
                    puVar39 = (uint *)((long)ppppppiVar21 + 4);
                    do {
                      puVar40 = puVar39 + 2;
                      bVar51 = bVar51 | *(byte *)((long)ppppppiVar20 + (ulong)*puVar39 * 0x20 + 3)
                                        >> 6 & 1;
                      puVar39 = puVar40;
                    } while (puVar40 != (uint *)((long)ppppppiVar21 + uVar32 * 8 + 0xc));
                    bVar7 = true;
                    lVar56 = 0;
                    bVar35 = false;
                    uVar29 = 0;
                    local_238 = (int *******)0x0;
                    do {
                      pppppppiVar46 = local_130;
                      uVar48 = (ulong)*(uint *)((long)ppppppiVar21 + lVar56);
                      uVar54 = *(uint *)((long)ppppppiVar20 +
                                        (ulong)*(uint *)((long)ppppppiVar21 + lVar56 + 4) * 0x20 + 4
                                        );
                      uVar10 = *(uint *)(ppppppiVar20 + uVar48 * 4) >> 8 & 0xfff;
                      uVar52 = *(uint *)((long)local_130[5] + uVar48 * 0x20 + 4);
                      uVar50 = (ulong)uVar52;
                      local_144 = uVar54;
                      if (uVar54 == uVar52) {
                        bVar7 = false;
                      }
                      else {
                        ppppppiVar21 = local_130[4];
                        uVar29 = *(uint *)(ppppppiVar20 + uVar48 * 4) >> 8 & 0xfff;
                        lVar37 = *(long *)(*(long *)(param_1 + 0x78) + 8) + 0x3c0;
                        pppppiVar55 = ppppppiVar21[7];
                        if ((*(ushort *)((long)local_130 + 0x36) >> 2 & 1) == 0) {
                          puVar31 = (ulong *)FUN_00a510d4(pppppiVar55,lVar37,local_130 + 9,0);
                          FUN_00a240d8(ppppppiVar21 + 2,puVar31);
                          ppppppiVar20 = *pppppppiVar46;
                          puVar31[1] = (ulong)pppppppiVar46;
                          *puVar31 = *puVar31 & 7 | (ulong)ppppppiVar20 & 0xfffffffffffffff8;
                          *(ulong **)(((ulong)ppppppiVar20 & 0xfffffffffffffff8) + 8) = puVar31;
                          *pppppppiVar46 = (int ******)((ulong)puVar31 | (ulong)*pppppppiVar46 & 7);
                          local_100 = (int ******)0x0;
                          local_108 = (int *******)CONCAT44(uVar54,0x1000000);
                          local_f8 = (undefined4 *)0x0;
                          local_f0 = 0;
                          FUN_00a5f49c(puVar31,pppppiVar55,&local_108);
                        }
                        else {
                          puVar31 = (ulong *)FUN_00a510d4(pppppiVar55,lVar37,local_130 + 9,0);
                          FUN_00a251c8(ppppppiVar21,pppppppiVar46,puVar31);
                          local_100 = (int ******)0x0;
                          local_f8 = (undefined4 *)0x0;
                          local_f0 = 0;
                          local_108 = (int *******)CONCAT44(uVar54,0x1000000);
                          FUN_00a5f49c(puVar31,pppppiVar55,&local_108);
                        }
                        lVar37 = *(long *)(param_1 + 0x1c8);
                        uVar28 = *(uint *)(param_1 + 0x1d8);
                        plVar14 = (long *)(*(ulong *)(*(long *)(*(long *)(param_1 + 0x90) + 0x18) +
                                                     (uVar50 & 0x7fffffff) * 0x10) &
                                          0xfffffffffffffff8);
                        if (uVar28 != 0) {
                          uVar22 = (ulong)(uVar52 * 0x25 & uVar28 - 1);
                          lVar41 = uVar22 * 8;
                          if (uVar52 == *(uint *)(lVar37 + lVar41)) {
LAB_00b40614:
                            if (((*(int *)(*(long *)(*(long *)(param_1 + 0x70) + 8) + 0x1c8) - 0x30U
                                  < 2) && (lVar37 + lVar41 != lVar37 + (ulong)uVar28 * 8)) &&
                               (uVar10 == 0)) {
                              plVar18 = *(long **)(param_1 + 0x80);
                              iVar12 = *(int *)(lVar37 + lVar41 + 4);
                              uVar28 = *(uint *)(plVar18 + 0xd);
                              if (1 < uVar28) {
                                uVar29 = 1;
                                do {
                                  while (iVar12 != *(int *)(plVar18[0x1d] + (ulong)uVar29 * 4)) {
                                    uVar29 = uVar29 + 1;
                                    if (uVar28 <= uVar29) goto LAB_00b40d30;
                                  }
                                  iVar11 = FUN_00f8fc60(plVar18 + 1,uVar29);
                                  plVar18 = *(long **)(param_1 + 0x80);
                                  if (iVar11 != *(int *)(plVar18[0x21] +
                                                        (ulong)((uint)*(ushort *)(*plVar14 + 0x18) +
                                                               (int)plVar18[0x22] *
                                                               (int)(plVar18[0x1f] - plVar18[0x1e]
                                                                    >> 3)) * 0x18)) {
                                    if ((*(code **)(*plVar18 + 0x78) == (code *)&LAB_008c0748) ||
                                       (lVar37 = (**(code **)(*plVar18 + 0x78))
                                                           (plVar18,plVar14,uVar29), lVar37 != 0)) {
                                      uVar29 = uVar29 & 0xfff;
                                      uVar28 = *(uint *)puVar31[5];
                                      *(uint *)puVar31[5] =
                                           uVar28 & 0xfff00000 | uVar28 & 0xff | uVar29 << 8;
                                      *(byte *)(puVar31[5] + 3) = *(byte *)(puVar31[5] + 3) | 0x10;
                                      goto LAB_00b4062c;
                                    }
                                    plVar18 = *(long **)(param_1 + 0x80);
                                  }
                                  uVar28 = *(uint *)(plVar18 + 0xd);
                                  uVar29 = uVar29 + 1;
                                } while (uVar29 < uVar28);
                              }
LAB_00b40d30:
                              uVar29 = 0;
                            }
                          }
                          else if (*(uint *)(lVar37 + lVar41) != 0xffffffff) {
                            iVar12 = 1;
                            do {
                              uVar36 = (int)uVar22 + iVar12;
                              iVar12 = iVar12 + 1;
                              uVar22 = (ulong)(uVar36 & uVar28 - 1);
                              lVar41 = uVar22 * 8;
                              if (uVar52 == *(uint *)(lVar37 + lVar41)) goto LAB_00b40614;
                            } while (*(uint *)(lVar37 + lVar41) != 0xffffffff);
                          }
                        }
LAB_00b4062c:
                        local_100 = (int ******)0x0;
                        local_f8 = (undefined4 *)0x0;
                        local_f0 = 0;
                        local_108 = (int *******)CONCAT44(uVar52,uVar29 << 8);
                        FUN_00a5f49c(puVar31,pppppiVar55,&local_108);
                        if ((uVar10 != 0) && ((int)local_144 < 0)) {
                          plVar14 = (long *)0x0;
                        }
                        pppppppiVar46 = (int *******)((ulong)*local_130 & 0xfffffffffffffff8);
                        if ((pppppppiVar46 == (int *******)0x0) ||
                           (((uint)*pppppppiVar46 >> 2 & 1) == 0)) {
                          while ((*(ushort *)((long)pppppppiVar46 + 0x36) >> 2 & 1) != 0) {
                            pppppppiVar46 =
                                 (int *******)((ulong)*pppppppiVar46 & 0xfffffffffffffff8);
                          }
                        }
                        local_120 = local_208;
                        local_128 = pppppppiVar46;
                        FUN_00b3c524(&local_108,puVar30,&local_128,&local_120);
                        lVar37 = *(long *)(param_1 + 0xc0);
                        if (*(int *)(param_1 + 0xd0) == 0) {
                          puVar42 = (undefined8 *)0x0;
LAB_00b40d3c:
                          puVar23 = (undefined8 *)
                                    FUN_00b3c1e0(puVar30,&local_130,&local_130,puVar42);
                          *(undefined4 *)(puVar23 + 1) = 0;
                          *puVar23 = local_130;
                        }
                        else {
                          uVar29 = *(int *)(param_1 + 0xd0) - 1;
                          uVar22 = (ulong)(uVar29 & ((uint)((ulong)local_130 >> 4) & 0xfffffff ^
                                                    (uint)local_130 >> 9));
                          puVar23 = (undefined8 *)(lVar37 + uVar22 * 0x10);
                          pppppppiVar47 = *(int ********)(lVar37 + uVar22 * 0x10);
                          if (local_130 != pppppppiVar47) {
                            if (pppppppiVar47 == (int *******)&DAT_fffffffffffffff8) {
                              puVar42 = puVar23;
                            }
                            else {
                              iVar12 = 1;
                              puVar42 = (undefined8 *)0x0;
                              do {
                                uVar22 = (ulong)((int)uVar22 + iVar12 & uVar29);
                                if ((puVar42 == (undefined8 *)0x0) &&
                                   (pppppppiVar47 == (int *******)&DAT_fffffffffffffff0)) {
                                  puVar42 = puVar23;
                                }
                                iVar12 = iVar12 + 1;
                                puVar23 = (undefined8 *)(lVar37 + uVar22 * 0x10);
                                pppppppiVar47 = *(int ********)(lVar37 + uVar22 * 0x10);
                                if (local_130 == pppppppiVar47) goto LAB_00b406fc;
                              } while (pppppppiVar47 != (int *******)&DAT_fffffffffffffff8);
                              if (puVar42 == (undefined8 *)0x0) {
                                puVar42 = puVar23;
                              }
                            }
                            goto LAB_00b40d3c;
                          }
                        }
LAB_00b406fc:
                        local_208 = local_208 + 1;
                        *(uint *)(puVar23 + 1) = local_208;
                        if (*(long *)(param_1 + 0xa0) != 0) {
                          lVar37 = *(long *)(*(long *)(param_1 + 0xa0) + 0x98);
                          pppppppiVar47 = (int *******)pppppppiVar46[4][4];
                          if (pppppppiVar46 != pppppppiVar47) {
                            uVar29 = *(uint *)(lVar37 + 0x100);
                            lVar41 = *(long *)(lVar37 + 0xf0);
                            pppppppiVar45 = pppppppiVar46;
                            do {
                              pppppppiVar45 =
                                   (int *******)((ulong)*pppppppiVar45 & 0xfffffffffffffff8);
                              if ((pppppppiVar45 == (int *******)0x0) ||
                                 (((uint)*pppppppiVar45 >> 2 & 1) == 0)) {
                                while ((*(ushort *)((long)pppppppiVar45 + 0x36) >> 2 & 1) != 0) {
                                  pppppppiVar45 =
                                       (int *******)((ulong)*pppppppiVar45 & 0xfffffffffffffff8);
                                }
                              }
                              if (uVar29 != 0) {
                                uVar22 = (ulong)(((uint)((ulong)pppppppiVar45 >> 4) & 0xfffffff ^
                                                 (uint)pppppppiVar45 >> 9) & uVar29 - 1);
                                lVar33 = uVar22 * 0x10;
                                if (pppppppiVar45 == *(int ********)(lVar41 + lVar33)) {
LAB_00b4078c:
                                  if (lVar41 + (ulong)uVar29 * 0x10 != lVar41 + lVar33) {
                                    uVar22 = *(ulong *)(lVar41 + lVar33 + 8);
                                    goto LAB_00b407ac;
                                  }
                                }
                                else if (*(int ********)(lVar41 + lVar33) !=
                                         (int *******)&DAT_fffffffffffffff8) {
                                  iVar12 = 1;
                                  do {
                                    uVar28 = (int)uVar22 + iVar12;
                                    iVar12 = iVar12 + 1;
                                    uVar22 = (ulong)(uVar28 & uVar29 - 1);
                                    lVar33 = uVar22 * 0x10;
                                    if (pppppppiVar45 == *(int ********)(lVar41 + lVar33))
                                    goto LAB_00b4078c;
                                  } while (*(int ********)(lVar41 + lVar33) !=
                                           (int *******)&DAT_fffffffffffffff8);
                                }
                              }
                            } while (pppppppiVar47 != pppppppiVar45);
                          }
                          uVar22 = *(ulong *)(*(long *)(lVar37 + 0x108) +
                                             (ulong)*(uint *)(pppppppiVar46[4] + 6) * 0x10);
LAB_00b407ac:
                          plVar18 = *(long **)((uVar22 & 0xfffffffffffffff8) + 8);
                          iVar12 = *(int *)((uVar22 & 0xfffffffffffffff8) + 0x18);
                          lVar41 = plVar18[3];
                          *(long *)(lVar37 + 0xc0) = *(long *)(lVar37 + 0xc0) + 0x20;
                          lVar33 = *(long *)(lVar37 + 0x70);
                          uVar29 = (uint)((int)lVar41 - iVar12) >> 1;
                          lVar41 = (lVar33 + 7U & 0xfffffffffffffff8) - lVar33;
                          if ((ulong)(*(long *)(lVar37 + 0x78) - lVar33) < lVar41 + 0x20U) {
                            uVar28 = *(uint *)(lVar37 + 0x88);
                            __size = 0x40000000000;
                            if (uVar28 >> 7 < 0x1e) {
                              __size = 0x1000L << ((ulong)(uVar28 >> 7) & 0x3f);
                            }
                            pppppppiVar47 = malloc(__size);
                            if (pppppppiVar47 == (int *******)0x0) {
                              FUN_00fec3b8("Allocation failed",1);
                              uVar28 = *(uint *)(lVar37 + 0x88);
                              local_108 = pppppppiVar47;
                              if (*(uint *)(lVar37 + 0x8c) <= uVar28) goto LAB_00b412d4;
                            }
                            else {
                              local_108 = pppppppiVar47;
                              if (*(uint *)(lVar37 + 0x8c) <= uVar28) {
LAB_00b412d4:
                                local_108 = pppppppiVar47;
                                FUN_00ffe354(lVar37 + 0x80,lVar37 + 0x90,0,8);
                                uVar28 = *(uint *)(lVar37 + 0x88);
                              }
                            }
                            *(int ********)(*(long *)(lVar37 + 0x80) + (ulong)uVar28 * 8) =
                                 local_108;
                            *(int *)(lVar37 + 0x88) = *(int *)(lVar37 + 0x88) + 1;
                            *(undefined1 **)(lVar37 + 0x78) =
                                 (undefined1 *)((long)local_108 + __size);
                            plVar53 = (long *)((ulong)((long)local_108 + 7) & 0xfffffffffffffff8);
                            *(long **)(lVar37 + 0x70) = plVar53 + 4;
                          }
                          else {
                            plVar53 = (long *)(lVar33 + lVar41);
                            *(long **)(lVar37 + 0x70) = plVar53 + 4;
                          }
                          if (plVar53 != (long *)0x0) {
                            *(uint *)(plVar53 + 3) = (uVar29 & 0xfffffffc) + iVar12;
                            *plVar53 = 0;
                            plVar53[1] = 0;
                            plVar53[2] = (long)pppppppiVar46;
                          }
                          lVar41 = *plVar18;
                          *plVar53 = lVar41;
                          plVar53[1] = (long)plVar18;
                          *(long **)(lVar41 + 8) = plVar53;
                          *plVar18 = (long)plVar53;
                          if ((uVar29 & 0xfffffffc) == 0) {
                            FUN_00af11e0(lVar37,plVar53);
                          }
                          local_100 = (int ******)((ulong)plVar53 & 0xfffffffffffffff9);
                          uVar29 = *(uint *)(lVar37 + 0x100);
                          lVar41 = *(long *)(lVar37 + 0xf0);
                          local_108 = pppppppiVar46;
                          if (uVar29 == 0) {
LAB_00b4123c:
                            uVar29 = uVar29 * 2;
LAB_00b4124c:
                            FUN_00a0af20(lVar37 + 0xf0,uVar29);
                            FUN_00a9a250(lVar37 + 0xf0,&local_108,&local_128);
                            iVar12 = *(int *)(lVar37 + 0xf8) + 1;
                            pppppppiVar43 = local_128;
LAB_00b411b8:
                            *(int *)(lVar37 + 0xf8) = iVar12;
                            if (*pppppppiVar43 != (int ******)0xfffffffffffffff8) {
                              *(int *)(lVar37 + 0xfc) = *(int *)(lVar37 + 0xfc) + -1;
                            }
                            *pppppppiVar43 = (int ******)local_108;
                            pppppppiVar43[1] = local_100;
                          }
                          else {
                            uVar22 = (ulong)(((uint)((ulong)pppppppiVar46 >> 4) & 0xfffffff ^
                                             (uint)pppppppiVar46 >> 9) & uVar29 - 1);
                            pppppppiVar47 = (int *******)(lVar41 + uVar22 * 0x10);
                            pppppppiVar45 = *(int ********)(lVar41 + uVar22 * 0x10);
                            if (pppppppiVar46 != pppppppiVar45) {
                              if (pppppppiVar45 == (int *******)&DAT_fffffffffffffff8) {
LAB_00b41184:
                                pppppppiVar43 = pppppppiVar47;
                                iVar12 = *(int *)(lVar37 + 0xf8) + 1;
                                if (uVar29 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b4123c;
                              }
                              else {
                                iVar12 = 1;
                                pppppppiVar43 = (int *******)0x0;
                                do {
                                  uVar22 = (ulong)((int)uVar22 + iVar12 & uVar29 - 1);
                                  if ((pppppppiVar43 == (int *******)0x0) &&
                                     (pppppppiVar45 == (int *******)&DAT_fffffffffffffff0)) {
                                    pppppppiVar43 = pppppppiVar47;
                                  }
                                  iVar12 = iVar12 + 1;
                                  pppppppiVar47 = (int *******)(lVar41 + uVar22 * 0x10);
                                  pppppppiVar45 = *(int ********)(lVar41 + uVar22 * 0x10);
                                  if (pppppppiVar46 == pppppppiVar45) goto LAB_00b40920;
                                } while (pppppppiVar45 != (int *******)&DAT_fffffffffffffff8);
                                if (pppppppiVar43 == (int *******)0x0) goto LAB_00b41184;
                                iVar12 = *(int *)(lVar37 + 0xf8) + 1;
                                if (uVar29 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b4123c;
                              }
                              if ((uVar29 - *(int *)(lVar37 + 0xfc)) - iVar12 <= uVar29 >> 3)
                              goto LAB_00b4124c;
                              goto LAB_00b411b8;
                            }
                          }
LAB_00b40920:
                          local_238 = (int *******)((ulong)plVar53 & 0xfffffffffffffff8 | 4);
                          if ((int)local_144 < 0) {
                            lVar37 = FUN_009ecf78(*(undefined8 *)(param_1 + 0xa0));
                            uVar9 = *(undefined4 *)(lVar37 + 0x48);
                            local_108 = (int *******)
                                        FUN_005c90c4(*(long *)(param_1 + 0xa0) + 0xb0,0x10);
                            *(undefined4 *)local_108 = uVar9;
                            *(int ********)((long)local_108 + 8) = local_238;
                            uVar29 = *(uint *)(lVar37 + 0x48);
                            if (*(uint *)(lVar37 + 0x4c) <= uVar29) {
                              FUN_00ffe354(lVar37 + 0x40,lVar37 + 0x50,0,8);
                              uVar29 = *(uint *)(lVar37 + 0x48);
                            }
                            *(int ********)(*(long *)(lVar37 + 0x40) + (ulong)uVar29 * 8) =
                                 local_108;
                            *(int *)(lVar37 + 0x48) = *(int *)(lVar37 + 0x48) + 1;
                            uVar24 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x98),
                                                  local_130);
                            uVar22 = 2;
                            if (bVar51 == 0) {
                              uVar22 = 4;
                            }
                            local_100 = (int ******)(uVar22 | uVar24 & 0xfffffffffffffff8);
                            local_f8 = (undefined4 *)local_108;
                            local_160 = (undefined4 *)local_108;
                            local_108 = local_238;
                            local_170 = local_238;
                            ppppppiStack_168 = local_100;
                            FUN_009fe35c(lVar37,&local_170);
                          }
                        }
                        ppppppiVar21 = local_130[5];
                        ppppppiVar20 = ppppppiVar21 + uVar48 * 4;
                        bVar5 = *(byte *)((long)ppppppiVar20 + 3);
                        if ((bVar5 >> 2 & 1 & (bVar5 & 1 ^ 1)) != 0) {
                          *(byte *)((long)ppppppiVar20 + 3) = bVar5 & 0xfb;
                          bVar35 = true;
                        }
                        if (((int)local_144 < 0) && ((int)uVar52 < 0)) {
                          FUN_00a80724(*(undefined8 *)(param_1 + 0x90),local_144,plVar14,0);
                          FUN_00a78440(ppppppiVar20,local_144);
                          *(uint *)(ppppppiVar21 + uVar48 * 4) =
                               *(uint *)(ppppppiVar21 + uVar48 * 4) & 0xfff000ff;
                          uVar29 = *(uint *)(param_1 + 0x1a8);
                          lVar37 = *(long *)(param_1 + 0x198);
                          if (uVar29 != 0) goto LAB_00b40990;
LAB_00b40e08:
                          uVar29 = uVar29 * 2;
LAB_00b40e0c:
                          FUN_00670be8(lVar1,uVar29);
                          FUN_00670a48(lVar1,&local_144,&local_108);
                          iVar12 = *(int *)(param_1 + 0x1a0) + 1;
                          pppppppiVar47 = local_108;
LAB_00b4109c:
                          *(int *)(param_1 + 0x1a0) = iVar12;
                          if (*(uint *)pppppppiVar47 != 0xffffffff) {
                            *(int *)(param_1 + 0x1a4) = *(int *)(param_1 + 0x1a4) + -1;
                          }
                          *(uint *)pppppppiVar47 = local_144;
                          *(uint *)((long)pppppppiVar47 + 4) = 0;
                        }
                        else {
                          FUN_00a78440(ppppppiVar20);
                          *(uint *)(ppppppiVar21 + uVar48 * 4) =
                               *(uint *)(ppppppiVar21 + uVar48 * 4) & 0xfff000ff;
                          uVar29 = *(uint *)(param_1 + 0x1a8);
                          lVar37 = *(long *)(param_1 + 0x198);
                          if (uVar29 == 0) goto LAB_00b40e08;
LAB_00b40990:
                          uVar48 = (ulong)(uVar29 - 1 & local_144 * 0x25);
                          pppppppiVar46 = (int *******)(lVar37 + uVar48 * 8);
                          uVar28 = *(uint *)(lVar37 + uVar48 * 8);
                          pppppppiVar47 = pppppppiVar46;
                          if (local_144 != uVar28) {
                            if (uVar28 != 0xffffffff) {
                              iVar12 = 1;
                              pppppppiVar46 = (int *******)0x0;
                              do {
                                uVar48 = (ulong)((int)uVar48 + iVar12 & uVar29 - 1);
                                if ((pppppppiVar46 == (int *******)0x0) && (uVar28 == 0xfffffffe)) {
                                  pppppppiVar46 = pppppppiVar47;
                                }
                                iVar12 = iVar12 + 1;
                                pppppppiVar47 = (int *******)(lVar37 + uVar48 * 8);
                                uVar28 = *(uint *)(lVar37 + uVar48 * 8);
                                if (local_144 == uVar28) goto LAB_00b409b8;
                              } while (uVar28 != 0xffffffff);
                              if (pppppppiVar46 == (int *******)0x0) {
                                pppppppiVar46 = pppppppiVar47;
                              }
                            }
                            iVar12 = *(int *)(param_1 + 0x1a0) + 1;
                            if (uVar29 * 3 <= (uint)(iVar12 * 4)) goto LAB_00b40e08;
                            pppppppiVar47 = pppppppiVar46;
                            if ((uVar29 - *(int *)(param_1 + 0x1a4)) - iVar12 <= uVar29 >> 3)
                            goto LAB_00b40e0c;
                            goto LAB_00b4109c;
                          }
                        }
LAB_00b409b8:
                        *(uint *)((long)pppppppiVar47 + 4) = uVar52;
                        uVar29 = uVar54;
                      }
                      if (lVar56 + 8 == (uVar32 + 1) * 8) goto LAB_00b409d0;
                      lVar56 = lVar56 + 8;
                      ppppppiVar21 = pppppppiVar25[1];
                      ppppppiVar20 = local_130[5];
                    } while( true );
                  }
                  uVar50 = 0;
                  bVar51 = 0;
                  local_238 = (int *******)0x0;
                  uVar29 = 0;
                  uVar10 = 0;
                  bVar35 = false;
                  goto LAB_00b410dc;
                }
LAB_00b40a68:
                if (*(short *)local_140[3] == 8) {
                  pppppiVar55 = local_140[5][0xe];
                  FUN_00a5ab64(local_140,3);
                  uVar29 = *(uint *)local_140[5];
                  *(uint *)local_140[5] =
                       uVar29 & 0xfff00000 | uVar29 & 0xff | ((uint)pppppiVar55 & 0xfff) << 8;
                  ppppppiVar20 = local_140[5];
                  *(byte *)((long)ppppppiVar20 + 3) =
                       *(byte *)((long)ppppppiVar20 + 3) & 0xe0 |
                       *(byte *)((long)ppppppiVar20 + 3) & 0xf |
                       (*(byte *)((long)ppppppiVar20 + 0x23) >> 4 & 1) << 4;
                  FUN_00a5ab64(local_140,1);
                  local_140[3] = (int ******)(*(long *)(*(long *)(param_1 + 0x78) + 8) + 0x3c0);
                }
                local_268 = 1;
                FUN_00b3b06c(&local_e8);
                pppppppiVar17 = local_138;
              }
            }
          }
        }
        goto joined_r0x00b3ff44;
      }
      local_1c0 = *(long *)(local_1c0 + 8);
    } while (lVar15 != local_1c0);
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    FUN_00aa26ec(*(undefined8 *)(param_1 + 0x70),param_1,"After two-address instruction pass",1);
  }
  if ((local_e8 & 1) == 0) {
    if (local_d8 != 0) {
      register0x00000008 = (BADSPACEBASE *)(local_e0 + (ulong)local_d8 * 7);
      pppppppiVar17 = local_e0;
      if (local_e0 == (int *******)register0x00000008) goto LAB_00b4009c;
      goto LAB_00b40060;
    }
  }
  else {
    pppppppiVar17 = (int *******)&local_e0;
LAB_00b40060:
    do {
      if ((1 < *(int *)pppppppiVar17 + 2U) && ((int *******)pppppppiVar17[1] != pppppppiVar17 + 3))
      {
        free(pppppppiVar17[1]);
      }
      pppppppiVar17 = pppppppiVar17 + 7;
    } while ((int *******)register0x00000008 != pppppppiVar17);
    if ((local_e8 & 1) != 0) {
      return local_268;
    }
  }
  register0x00000008 = (BADSPACEBASE *)local_e0;
LAB_00b4009c:
  operator_delete(register0x00000008);
  return local_268;
LAB_00b409d0:
  if (!bVar7) {
    if (bVar35) {
      ppppppiVar20 = local_130[5];
      ppppppiVar21 = ppppppiVar20 + (ulong)*(uint *)(local_130 + 6) * 4;
      for (; ppppppiVar20 != ppppppiVar21; ppppppiVar20 = ppppppiVar20 + 4) {
        if (((*(char *)ppppppiVar20 == '\0') && (uVar52 == *(uint *)((long)ppppppiVar20 + 4))) &&
           ((*(byte *)((long)ppppppiVar20 + 3) & 1) == 0)) {
          *(byte *)((long)ppppppiVar20 + 3) = *(byte *)((long)ppppppiVar20 + 3) | 4;
          break;
        }
      }
    }
    goto LAB_00b40a3c;
  }
  if (bVar51 == 0) {
LAB_00b410dc:
    ppppppiVar20 = local_130[5];
    ppppppiVar21 = ppppppiVar20 + (ulong)*(uint *)(local_130 + 6) * 4;
    if (ppppppiVar20 == ppppppiVar21) goto LAB_00b40f1c;
    bVar7 = true;
    do {
      while (((*(char *)ppppppiVar20 != '\0' || ((uint)uVar50 != *(uint *)((long)ppppppiVar20 + 4)))
             || (bVar5 = *(byte *)((long)ppppppiVar20 + 3), (bVar5 & 1) != 0))) {
LAB_00b410fc:
        ppppppiVar20 = ppppppiVar20 + 4;
        if (ppppppiVar21 == ppppppiVar20) goto LAB_00b41144;
      }
      if ((*(uint *)ppppppiVar20 >> 8 & 0xfff) == uVar10) {
        if ((bVar5 >> 2 & 1) != 0) {
          *(byte *)((long)ppppppiVar20 + 3) = bVar5 & 0xfb;
          bVar35 = true;
        }
        FUN_00a78440(ppppppiVar20,uVar29);
        *(uint *)ppppppiVar20 = *(uint *)ppppppiVar20 & 0xfff000ff;
        goto LAB_00b410fc;
      }
      ppppppiVar20 = ppppppiVar20 + 4;
      bVar7 = false;
    } while (ppppppiVar21 != ppppppiVar20);
LAB_00b41144:
    if (bVar7) goto LAB_00b40f1c;
  }
  else {
LAB_00b40f1c:
    if ((bVar35) && (*(long *)(param_1 + 0x98) != 0)) {
      uVar49 = FUN_00a18ce8(*(long *)(param_1 + 0x98),uVar50);
      cVar8 = FUN_00b3b2cc(uVar49,local_130);
      if (cVar8 != '\0') {
        local_108 = local_130;
        FUN_005e1edc(&local_108);
        FUN_00b3ad7c(*(undefined8 *)(param_1 + 0x98),uVar50,local_108,0);
      }
    }
  }
  if (*(long *)(param_1 + 0xa0) != 0) {
    uVar49 = FUN_009ecf78(*(long *)(param_1 + 0xa0),uVar50);
    uVar48 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0xa0) + 0x98),local_130);
    lVar56 = FUN_009f8ac0(uVar49,uVar48);
    uVar32 = 2;
    if (bVar51 == 0) {
      uVar32 = 4;
    }
    uVar32 = uVar32 | uVar48 & 0xfffffffffffffff8;
    if (uVar32 == *(ulong *)(lVar56 + 8)) {
      FUN_009f93d0(uVar49,local_238,uVar32,0);
    }
  }
LAB_00b40a3c:
  do {
    pppppppiVar25 = pppppppiVar25 + 7;
    if (pppppppiVar25 == auVar58._8_8_) {
      pppppppiVar25 = auVar58._8_8_;
      goto LAB_00b40418;
    }
  } while (*(int *)pppppppiVar25 + 2U < 2);
  if (pppppppiVar17 == pppppppiVar25) goto LAB_00b40a68;
  goto LAB_00b40424;
}

