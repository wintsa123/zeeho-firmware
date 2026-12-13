// 功能：功能未能确认；可见使用内存屏障、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081c20c0
// address: 0xffffff80081c20c0
// body: available
// range: 0xffffff80081c20c0-0xffffff80081c2223 inclusive
// range: 0xffffff80081c2228-0xffffff80081c2703 inclusive
// range: 0xffffff80081c2708-0xffffff80081c282b inclusive
// range: 0xffffff80081c2830-0xffffff80081c2853 inclusive
// range: 0xffffff80081c2858-0xffffff80081c287b inclusive
// range: 0xffffff80081c2880-0xffffff80081c288b inclusive
// range: 0xffffff80081c2890-0xffffff80081c2963 inclusive
// range: 0xffffff80081c2968-0xffffff80081c2a0b inclusive
// range: 0xffffff80081c2a10-0xffffff80081c2a33 inclusive
// range: 0xffffff80081c2a38-0xffffff80081c2a5b inclusive
// range: 0xffffff80081c2a60-0xffffff80081c2a6b inclusive
// range: 0xffffff80081c2a70-0xffffff80081c2ae3 inclusive
// range: 0xffffff80081c2ae8-0xffffff80081c2af3 inclusive
// range: 0xffffff80081c2af8-0xffffff80081c2b23 inclusive
// range: 0xffffff80081c2b28-0xffffff80081c2cdb inclusive
// range: 0xffffff80081c2ce0-0xffffff80081c2d87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80081c20c0(uint *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  ulong *puVar3;
  undefined *puVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  ushort *puVar19;
  ulong uVar20;
  long *plVar21;
  undefined *puVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined8 uVar26;
  char *pcVar27;
  long local_b0;
  char *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_70 [2];
  long local_68;
  undefined8 *local_60;
  undefined4 local_58 [2];
  undefined1 auStack_50 [24];
  uint *local_38;
  long local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_28 = 0;
  lVar16 = sp_el0;
  lVar23 = *(long *)(lVar16 + 0x358);
  uStack_10 = 0;
  local_20 = *(ulong *)(*(long *)(lVar16 + 0x610) + 0x298);
  local_18 = *(ulong *)(lVar23 + 0x2e0);
  lVar24 = *(long *)(lVar23 + 0x2c0);
  local_30 = *(long *)(lVar16 + 0x20) + 0x3ec0;
  if (lVar24 == 0) {
    return;
  }
  if (*(long *)(lVar24 + 0x28) == 0) {
    return;
  }
  if ((local_18 & 3) == 0) {
    return;
  }
  local_38 = param_1;
  piVar12 = (int *)FUN_ffffff8008045b98();
  if (piVar12 == (int *)0x0) {
    return;
  }
  bVar5 = ((uint)local_18 & 3) == 2;
  if (bVar5) {
    piVar12[7] = 0;
  }
  uVar10 = *param_1;
  lVar18 = sp_el0;
  lVar25 = *(long *)(lVar18 + 0x358);
  local_58[0] = 0;
  FUN_ffffff800806d8e8(auStack_50,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008ab9308);
  lVar16 = lVar25 + 0x68;
  local_60 = (undefined8 *)0x0;
  local_68 = lVar18;
  iVar7 = FUN_ffffff8008681e38(lVar16);
  if (iVar7 != 0) goto LAB_ffffff80081c21d8;
  if (*(long *)(lVar25 + 0x2e8) == 0) {
    FUN_ffffff8008683ba8(*(long *)(lVar18 + 0x618) + 0x808);
    if (((*(uint *)(*(long *)(lVar18 + 0x610) + 0x6c) >> 2 & 1) == 0) &&
       (*(long *)(*(long *)(lVar18 + 0x610) + 0x60) == 0)) {
      *(uint **)(lVar25 + 0x2e8) = local_70;
      *(long *)(*(long *)(lVar18 + 0x610) + 0x60) = lVar18;
      uVar8 = FUN_ffffff80081c1a58(lVar18,uVar10,0);
      FUN_ffffff800826f450(0,lVar18);
      FUN_ffffff8008684060(*(long *)(lVar18 + 0x618) + 0x808);
      if (-1 < (int)uVar8) {
        *(uint *)(lVar18 + 0x2c) = *(uint *)(lVar18 + 0x2c) | 0x200;
        if (*(int *)(lVar25 + 0x48) != uVar8 + 1) {
          FUN_ffffff8008086b80();
          puVar22 = &DAT_ffffff80089c4f80;
LAB_ffffff80081c22c4:
          lVar13 = *(long *)(puVar22 + 0x308);
          puVar22 = (undefined *)(lVar13 + -0x308);
          if (puVar22 != &DAT_ffffff80089c4f80) {
            if ((*(undefined **)(lVar18 + 0x440) != puVar22) &&
               ((*(uint *)(lVar13 + -0x2dc) >> 0x15 & 1) == 0)) {
              plVar21 = (long *)(*(long *)(lVar13 + 0x308) + 0x10);
              for (plVar14 = (long *)*plVar21; plVar21 != plVar14; plVar14 = (long *)*plVar14) {
                if (plVar14[-0x2d] != 0) {
                  if (lVar25 == plVar14[-0x2d]) {
                    FUN_ffffff8008030698(plVar14 + -0x98,&local_98);
                    iVar7 = FUN_ffffff80081c1a58(plVar14 + -0x98,uVar10,4);
                    uVar8 = uVar8 + iVar7;
                    FUN_ffffff8008684008(plVar14[0x2b] + 0x808,local_98);
                  }
                  break;
                }
              }
            }
            goto LAB_ffffff80081c22c4;
          }
          FUN_ffffff8008086d88();
        }
        local_70[0] = uVar8;
        FUN_ffffff8008071a58(lVar16);
        if ((int)uVar8 < 1) {
          if (uVar8 != 0) goto LAB_ffffff80081c21d8;
        }
        else {
          lVar16 = sp_el0;
          *(uint *)(lVar16 + 0x2c) = *(uint *)(lVar16 + 0x2c) | 0x40000000;
          FUN_ffffff8008680900(local_58);
          *(uint *)(lVar16 + 0x2c) = *(uint *)(lVar16 + 0x2c) & 0xbfffffff;
          DataMemoryBarrier(2,3);
          puVar17 = local_60;
          if (_DAT_ffffff8008aaaf38 != 0) {
            cVar6 = FUN_ffffff800808dca0(lVar16);
            puVar17 = local_60;
            if (cVar6 != '\0') {
              FUN_ffffff800808dd00(0);
              puVar17 = local_60;
            }
          }
          for (; puVar17 != (undefined8 *)0x0; puVar17 = (undefined8 *)puVar17[1]) {
            FUN_ffffff8008050600(*puVar17,0);
          }
        }
        uVar15 = FUN_ffffff8008045968(piVar12);
        cVar6 = DAT_ffffff80089ebfd8;
        local_a8 = (char *)0x0;
        lVar16 = sp_el0;
        lVar16 = *(long *)(lVar16 + 0x5c0);
        local_a0 = 0;
        iVar7 = FUN_ffffff80081c1b18(&local_a8,DAT_ffffff80089ebfd0);
        if (iVar7 == 0) {
          bVar2 = false;
          pcVar27 = &DAT_ffffff80089ebfd8;
          if (cVar6 == '|') {
            pcVar27 = &DAT_ffffff80089ebfd9;
          }
          *local_a8 = '\0';
          do {
            if (*pcVar27 == '\0') {
switchD_ffffff80081c272c_caseD_0:
              if (cVar6 == '|' || bVar2) {
                if (cVar6 == '|') {
                  iVar7 = 1;
                  goto LAB_ffffff80081c2468;
                }
              }
              else if (_DAT_ffffff8008ab9308 != 0) {
                uVar26 = sp_el0;
                uVar11 = FUN_ffffff80080400d8(uVar26,4,0);
                iVar7 = FUN_ffffff80081c1c60(&local_a8,s_spidev_d__d_ffffff80087c96e8 + 8,uVar11);
                if (iVar7 != 0) break;
              }
              if (local_20 < *(ulong *)(lVar24 + 0x30)) goto LAB_ffffff80081c2ac8;
              if (bVar5) {
                if (*local_a8 != '/') {
                  lVar16 = sp_el0;
                  uVar11 = FUN_ffffff80080400d8(lVar16,4,0);
                  FUN_ffffff80080fcfec(&DAT_ffffff800879a280,uVar11,lVar16 + 0x5c8);
                  FUN_ffffff80080fcfec(&DAT_ffffff800879a228);
                  goto LAB_ffffff80081c2ac8;
                }
                FUN_ffffff8008683b40(&DAT_ffffff80089c5600);
                puVar4 = PTR_DAT_ffffff80089c5578;
                puVar22 = PTR_DAT_ffffff80089c5578 + 4;
                puVar17 = (undefined8 *)(PTR_DAT_ffffff80089c5578 + 0x18);
                FUN_ffffff8008683b40(puVar22);
                local_98 = *puVar17;
                uStack_90 = *(undefined8 *)(puVar4 + 0x20);
                FUN_ffffff8008166888(&local_98);
                FUN_ffffff8008683fb8(puVar22);
                FUN_ffffff8008683fb8(&DAT_ffffff80089c5600);
                local_28 = FUN_ffffff8008157b70(uStack_90,local_98,local_a8,0x280c2,0x180);
                FUN_ffffff8008166990(&local_98);
              }
              else {
                lVar16 = sp_el0;
                uVar26 = *(undefined8 *)(lVar16 + 8);
                *(undefined8 *)(lVar16 + 8) = 0xffffffffffffffff;
                FUN_ffffff800826f480(4,lVar16);
                DataSynchronizationBarrier(1,3,0);
                InstructionSynchronizationBarrier();
                FUN_ffffff800816d888(local_a8);
                *(undefined8 *)(lVar16 + 8) = uVar26;
                FUN_ffffff800826f480(4,lVar16);
                DataSynchronizationBarrier(1,3,0);
                InstructionSynchronizationBarrier();
                local_28 = FUN_ffffff80081594d0(local_a8,0x280c2,0x180);
              }
              if (0xfffffffffffff000 < local_28) goto LAB_ffffff80081c2ac8;
              puVar19 = *(ushort **)(local_28 + 0x20);
              if (((((1 < *(uint *)(puVar19 + 0x20)) ||
                    (*(long *)(*(long *)(local_28 + 0x18) + 0x10) == 0)) ||
                   ((*puVar19 & 0xf000) != 0x8000)) ||
                  ((lVar16 = sp_el0,
                   *(int *)(*(long *)(lVar16 + 0x5c0) + 0x1c) != *(int *)(puVar19 + 2) ||
                   ((*puVar19 & 0x1bf) != 0x180)))) ||
                 (((*(uint *)(local_28 + 0x44) >> 0x12 & 1) == 0 ||
                  (iVar7 = FUN_ffffff8008158190
                                     (*(undefined8 *)(local_28 + 0x10),*(long *)(local_28 + 0x18),0,
                                      0), iVar7 != 0)))) {
                bVar5 = false;
                iVar7 = 0;
                if (local_28 == 0) goto LAB_ffffff80081c2ac8;
                goto LAB_ffffff80081c27f4;
              }
              iVar7 = 0;
              goto LAB_ffffff80081c250c;
            }
            if (*pcVar27 != '%') {
              pcVar27 = pcVar27 + 1;
              iVar7 = FUN_ffffff80081c1c60(&local_a8,s__d___s___c_ffffff800879ac98 + 8);
              goto LAB_ffffff80081c245c;
            }
            switch(pcVar27[1]) {
            case '\0':
              goto switchD_ffffff80081c272c_caseD_0;
            default:
              iVar7 = 0;
              pcVar27 = pcVar27 + 2;
              break;
            case '%':
              pcVar27 = pcVar27 + 2;
              iVar7 = FUN_ffffff80081c1c60(&local_a8,s__d___s___c_ffffff800879ac98 + 8,0x25);
              break;
            case 'E':
              lVar18 = sp_el0;
              lVar25 = FUN_ffffff800801cb88(*(undefined8 *)(lVar18 + 0x358));
              if (lVar25 == 0) {
                pcVar27 = pcVar27 + 2;
                iVar7 = FUN_ffffff80081c1cd0
                                  (&local_a8,s__s__path_unknown__ffffff800879a180,lVar18 + 0x5c8);
              }
              else {
                lVar18 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000d0,0x1000);
                if (lVar18 == 0) {
                  iVar7 = -0xc;
                }
                else {
                  uVar20 = FUN_ffffff8008157b28(lVar25,lVar18,0x1000);
                  if (uVar20 < 0xfffffffffffff001) {
                    uVar20 = FUN_ffffff80081c1cd0
                                       (&local_a8,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                                        uVar20);
                  }
                  iVar7 = (int)uVar20;
                  FUN_ffffff8008151e68(lVar18);
                }
                pcVar27 = pcVar27 + 2;
                FUN_ffffff800815d7d8(lVar25);
              }
              break;
            case 'I':
              lVar18 = sp_el0;
              uVar10 = *(uint *)(lVar18 + 0x408);
              goto LAB_ffffff80081c2860;
            case 'P':
              lVar18 = sp_el0;
              uVar10 = *(uint *)(lVar18 + 0x40c);
              goto LAB_ffffff80081c2860;
            case 'c':
              lVar18 = sp_el0;
              pcVar27 = pcVar27 + 2;
              iVar7 = FUN_ffffff80081c1c60
                                (&local_a8,
                                 s_error__d_while_looking_up_inode___ffffff80087a0508 + 0x20,
                                 *(undefined8 *)(*(long *)(lVar18 + 0x610) + 0x298));
              break;
            case 'd':
              uVar10 = (uint)local_18 & 3;
              goto LAB_ffffff80081c2860;
            case 'e':
              pcVar27 = pcVar27 + 2;
              lVar18 = sp_el0;
              iVar7 = FUN_ffffff80081c1cd0
                                (&local_a8,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                                 lVar18 + 0x5c8);
              break;
            case 'g':
              pcVar27 = pcVar27 + 2;
              iVar7 = FUN_ffffff80081c1c60
                                (&local_a8,
                                 s_max_mean_erase_counter___d__d__W_ffffff80087c62d8 + 0x48,
                                 *(undefined4 *)(lVar16 + 8));
              break;
            case 'h':
              pcVar27 = pcVar27 + 2;
              FUN_ffffff8008681d60(&DAT_ffffff80089cdaa0);
              lVar18 = sp_el0;
              iVar7 = FUN_ffffff80081c1cd0
                                (&local_a8,s__02i__02i___s____s_ffffff80087de168 + 0x10,
                                 *(long *)(*(long *)(lVar18 + 0x608) + 8) + 0x45);
              FUN_ffffff8008071a08(&DAT_ffffff80089cdaa0);
              break;
            case 'i':
              uVar26 = sp_el0;
              uVar10 = FUN_ffffff80080400d8(uVar26,0,0);
              goto LAB_ffffff80081c2860;
            case 'p':
              uVar26 = sp_el0;
              uVar11 = FUN_ffffff80080400d8(uVar26,4,0);
              pcVar27 = pcVar27 + 2;
              iVar7 = FUN_ffffff80081c1c60
                                (&local_a8,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                                 uVar11);
              bVar2 = true;
              break;
            case 's':
              uVar10 = *local_38;
LAB_ffffff80081c2860:
              pcVar27 = pcVar27 + 2;
              iVar7 = FUN_ffffff80081c1c60
                                (&local_a8,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                                 uVar10);
              break;
            case 't':
              uVar26 = FUN_ffffff800809afc0();
              pcVar27 = pcVar27 + 2;
              iVar7 = FUN_ffffff80081c1c60
                                (&local_a8,s_bad_data_pad__has_to_be__lld_ffffff80087c5950 + 0x18,
                                 uVar26);
              break;
            case 'u':
              pcVar27 = pcVar27 + 2;
              iVar7 = FUN_ffffff80081c1c60
                                (&local_a8,
                                 s_max_mean_erase_counter___d__d__W_ffffff80087c62d8 + 0x48,
                                 *(undefined4 *)(lVar16 + 4));
            }
LAB_ffffff80081c245c:
          } while (iVar7 == 0);
          if (iVar7 < 0) goto LAB_ffffff80081c2c78;
LAB_ffffff80081c2468:
          if (local_20 == 1) {
            lVar16 = sp_el0;
            uVar11 = FUN_ffffff80080400d8(lVar16,4,0);
            FUN_ffffff80080fcfec(&DAT_ffffff800879a1d0,uVar11,lVar16 + 0x5c8);
            FUN_ffffff80080fcfec(&DAT_ffffff800879a1b8);
            goto LAB_ffffff80081c2ac8;
          }
          local_20 = 0xffffffffffffffff;
          Hint_Prefetch(0xffffff8008ab9310,2,0,1);
          do {
            uVar10 = _DAT_ffffff8008ab9310 + 1;
            cVar6 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0xffffff8008ab9310,0x10);
            if (bVar5) {
              cVar6 = ExclusiveMonitorsStatus();
              _DAT_ffffff8008ab9310 = uVar10;
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          if ((_DAT_ffffff8008ab9314 == 0) || (uVar10 <= _DAT_ffffff8008ab9314)) {
            puVar17 = (undefined8 *)FUN_ffffff8008270d50(0x24000c0,local_a8,0);
            if (puVar17 == (undefined8 *)0x0) {
              FUN_ffffff80080fcfec(&DAT_ffffff800879a240,s_do_coredump_ffffff80086ac638);
              goto LAB_ffffff80081c2d28;
            }
            lVar16 = FUN_ffffff8008038158
                               (*puVar17,puVar17,0,0x24000c0,FUN_ffffff80081c19e8,0,&local_38);
            if (lVar16 == 0) {
              FUN_ffffff8008270d20(puVar17);
LAB_ffffff80081c2b00:
              FUN_ffffff80080fcfec(&DAT_ffffff800879a260,local_a8);
LAB_ffffff80081c2b10:
              bVar5 = false;
              if (local_28 == 0) {
                if (iVar7 == 0) goto LAB_ffffff80081c2ac8;
              }
              else {
LAB_ffffff80081c27f4:
                FUN_ffffff8008157cd8(local_28,0);
                if (iVar7 == 0) goto LAB_ffffff80081c25a4;
              }
              goto LAB_ffffff80081c2588;
            }
            iVar9 = FUN_ffffff80080383e0(lVar16,1);
            FUN_ffffff8008270d20(puVar17);
            if (iVar9 != 0) goto LAB_ffffff80081c2b00;
LAB_ffffff80081c250c:
            iVar9 = FUN_ffffff800801f3d0(&local_b0);
            if (iVar9 != 0) goto LAB_ffffff80081c2b10;
            if (local_b0 != 0) {
              FUN_ffffff800817cb50();
            }
            puVar3 = (ulong *)sp_el0;
            if ((*puVar3 & 1) == 0) {
              if ((**(ushort **)(local_28 + 0x20) & 0xf000) == 0x8000) {
                FUN_ffffff800815e360(*(undefined8 *)(*(ushort **)(local_28 + 0x20) + 0x14),1,1);
              }
              iVar9 = (**(code **)(lVar24 + 0x28))(&local_38);
              bVar5 = iVar9 != 0;
              if ((**(ushort **)(local_28 + 0x20) & 0xf000) == 0x8000) {
                FUN_ffffff800815e2c8(*(undefined8 *)(*(ushort **)(local_28 + 0x20) + 0x14),1);
              }
            }
            else {
              bVar5 = false;
            }
            if (iVar7 != 0) {
              if (_DAT_ffffff8008ab9314 != 0) {
                lVar24 = *(long *)(local_28 + 200);
                lVar16 = lVar24 + 0x28;
                FUN_ffffff80081647c0(lVar24);
                *(int *)(lVar24 + 0x4c) = *(int *)(lVar24 + 0x4c) + 1;
                *(int *)(lVar24 + 0x50) = *(int *)(lVar24 + 0x50) + -1;
                FUN_ffffff800806dee0(lVar16,1);
                FUN_ffffff800816ed80(lVar24 + 0x70,0x1d,0x20001);
                FUN_ffffff80081648e8(lVar24);
                if (*(int *)(lVar24 + 0x4c) != 1) {
                  FUN_ffffff800806dd28(&local_98,0);
                  while (lVar18 = FUN_ffffff800806df28(lVar16,&local_98,1),
                        *(int *)(lVar24 + 0x4c) != 1) {
                    if (lVar18 != 0) goto LAB_ffffff80081c26c8;
                    FUN_ffffff800867fc20();
                  }
                  FUN_ffffff800806dd70(lVar16,&local_98);
                }
LAB_ffffff80081c26c8:
                FUN_ffffff80081647c0(lVar24);
                *(int *)(lVar24 + 0x4c) = *(int *)(lVar24 + 0x4c) + -1;
                *(int *)(lVar24 + 0x50) = *(int *)(lVar24 + 0x50) + 1;
                FUN_ffffff80081648e8(lVar24);
              }
              if (local_28 != 0) goto LAB_ffffff80081c27f4;
              goto LAB_ffffff80081c2588;
            }
            if (local_28 != 0) goto LAB_ffffff80081c27f4;
          }
          else {
            lVar16 = sp_el0;
            uVar11 = FUN_ffffff80080400d8(lVar16,4,0);
            FUN_ffffff80080fcfec(&LAB_ffffff800879a200,uVar11,lVar16 + 0x5c8);
            FUN_ffffff80080fcfec(&DAT_ffffff800879a228);
LAB_ffffff80081c2d28:
            bVar5 = false;
LAB_ffffff80081c2588:
            Hint_Prefetch(0xffffff8008ab9310,2,0,1);
            do {
              cVar6 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(0xffffff8008ab9310,0x10);
              if (bVar2) {
                cVar6 = ExclusiveMonitorsStatus();
                _DAT_ffffff8008ab9310 = _DAT_ffffff8008ab9310 - 1;
              }
            } while (cVar6 != '\0');
          }
LAB_ffffff80081c25a4:
          lVar16 = sp_el0;
          FUN_ffffff8008151e68(local_a8);
          FUN_ffffff8008683ba8(*(long *)(lVar16 + 0x618) + 0x808);
          if ((bVar5) && (((uint)*(undefined8 *)(lVar16 + 0x648) >> 8 & 1) == 0)) {
            *(uint *)(*(long *)(lVar16 + 0x610) + 0x58) =
                 *(uint *)(*(long *)(lVar16 + 0x610) + 0x58) | 0x80;
          }
        }
        else {
LAB_ffffff80081c2c78:
          FUN_ffffff80080fcfec(&DAT_ffffff800879a198);
          FUN_ffffff80080fcfec(&DAT_ffffff800879a1b8);
LAB_ffffff80081c2ac8:
          FUN_ffffff8008151e68(local_a8);
          lVar16 = sp_el0;
          FUN_ffffff8008683ba8(*(long *)(lVar16 + 0x618) + 0x808);
        }
        lVar16 = sp_el0;
        *(undefined8 *)(*(long *)(lVar16 + 0x610) + 0x60) = 0;
        *(undefined4 *)(*(long *)(lVar16 + 0x610) + 0x6c) = 4;
        FUN_ffffff8008684060(*(long *)(lVar16 + 0x618) + 0x808);
        puVar17 = *(undefined8 **)(*(long *)(lVar23 + 0x2e8) + 0x10);
        while (puVar17 != (undefined8 *)0x0) {
          uVar26 = *puVar17;
          puVar1 = (undefined8 *)puVar17[1];
          DataMemoryBarrier(2,3);
          *puVar17 = 0;
          FUN_ffffff8008050330(uVar26);
          puVar17 = puVar1;
        }
        *(undefined8 *)(lVar23 + 0x2e8) = 0;
        FUN_ffffff8008045ab8(uVar15);
        goto LAB_ffffff80081c21d8;
      }
    }
    else {
      FUN_ffffff8008684060(*(long *)(lVar18 + 0x618) + 0x808);
    }
  }
  FUN_ffffff8008071a58(lVar16);
LAB_ffffff80081c21d8:
  Hint_Prefetch(piVar12,2,0,1);
  do {
    iVar7 = *piVar12;
    cVar6 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar12,0x10);
    if (bVar5) {
      *piVar12 = iVar7 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 == 0) {
    FUN_ffffff8008045a48(piVar12);
    return;
  }
  return;
}

