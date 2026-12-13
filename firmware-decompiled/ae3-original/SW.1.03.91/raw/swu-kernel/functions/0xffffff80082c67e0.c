// 功能：功能未能确认；通过 lVar4 + 0xd0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80082c67e0
// address: 0xffffff80082c67e0
// body: available
// range: 0xffffff80082c67e0-0xffffff80082c6933 inclusive
// range: 0xffffff80082c6938-0xffffff80082c6acb inclusive
// range: 0xffffff80082c6ad0-0xffffff80082c6b63 inclusive
// range: 0xffffff80082c6b68-0xffffff80082c6bdb inclusive
// range: 0xffffff80082c6be0-0xffffff80082c6c0b inclusive
// range: 0xffffff80082c6c10-0xffffff80082c6cf3 inclusive
// range: 0xffffff80082c6cf8-0xffffff80082c745b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082c67e0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  int local_54;
  undefined4 local_50;
  undefined4 local_4c;
  ulong local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  iVar1 = FUN_ffffff800828a720(0xffffff8008ac10a8,10,&local_54);
  if (iVar1 == 0) {
    if (local_54 != 1) {
      return;
    }
    iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1088,s_layer_ffffff80087ac4a8,5);
    if (iVar1 == 0) {
      local_40 = 0xffffff8008ac108d;
      FUN_ffffff80080fcfec(&DAT_ffffff80087ac4b0,0xffffff8008ac1068,0xffffff8008ac1088);
      lVar4 = FUN_ffffff8008278768(&local_40,&DAT_ffffff80087bfeb8);
      if (((((lVar4 != 0) && (iVar1 = FUN_ffffff800828a720(lVar4,10,&local_50), iVar1 == 0)) &&
           (lVar4 = FUN_ffffff8008278768(&local_40,&DAT_ffffff80087bfeb8), lVar4 != 0)) &&
          ((iVar1 = FUN_ffffff800828a720(lVar4,10,&local_4c), iVar1 == 0 &&
           (lVar4 = FUN_ffffff8008278768(&local_40,&DAT_ffffff80087bfeb8), lVar4 != 0)))) &&
         (iVar1 = FUN_ffffff800828a720(lVar4,10,&local_48), iVar1 == 0)) {
        lVar4 = FUN_ffffff80082d4b18(local_50,local_4c,local_48 & 0xffffffff);
        if (lVar4 == 0) goto LAB_ffffff80082c6d3c;
        iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_runtime_enable_ffffff80087ab9b8 + 8,6);
        if (iVar1 == 0) {
          return;
        }
        iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_disable_ffffff80087aa638,7);
        if (iVar1 == 0) {
          return;
        }
        iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getinfo_ffffff80087ac4d0,7);
        if (iVar1 == 0) {
          (**(code **)(lVar4 + 0xd0))(lVar4,0xffffff8008ac1108);
          return;
        }
        goto LAB_ffffff80082c6c10;
      }
    }
    else {
      iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1088,&DAT_ffffff80087ac4f8,3);
      if (iVar1 == 0) {
        iVar1 = FUN_ffffff800828a720(0xffffff8008ac108b,10,&local_48);
        if (iVar1 == 0) {
          lVar4 = FUN_ffffff80082cff20(local_48 & 0xffffffff);
          if (lVar4 == 0) {
LAB_ffffff80082c6d24:
            FUN_ffffff800827cc18
                      (0xffffff8008ac1108,s_get__s_fail__ffffff80087ac4c0,0xffffff8008ac1088);
            return;
          }
          iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_runtime_enable_ffffff80087ab9b8 + 8,6);
          if (iVar1 == 0) {
            (**(code **)(lVar4 + 0xf8))(lVar4);
            return;
          }
          iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_disable_ffffff80087aa638,7);
          if (iVar1 == 0) {
            (**(code **)(lVar4 + 0x110))(lVar4);
            return;
          }
          iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_setbl_ffffff80087ac500,6);
          if (iVar1 != 0) {
            iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getbl_ffffff80087ac528,5);
            if (iVar1 == 0) {
              pcVar6 = *(code **)(lVar4 + 0x240);
              if (pcVar6 == (code *)0x0) {
                FUN_ffffff800827cc18
                          (0xffffff8008ac1108,s_get_lcd_d_backlight_fail_ffffff80087ac530,
                           local_48 & 0xffffffff);
                return;
              }
LAB_ffffff80082c69c8:
              uVar2 = (*pcVar6)(lVar4);
              FUN_ffffff800827cc18
                        (0xffffff8008ac1108,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                         uVar2);
              return;
            }
LAB_ffffff80082c6bf0:
            FUN_ffffff800827cc18
                      (0xffffff8008ac1108,s_not_support_command_for__s__ffffff80087ac4d8,
                       0xffffff8008ac1088);
            return;
          }
          iVar1 = FUN_ffffff800828a720(0xffffff8008ac10c8,10,&local_40);
          if (iVar1 == 0) {
            if (*(code **)(lVar4 + 0x238) == (code *)0x0) {
              FUN_ffffff800827cc18
                        (0xffffff8008ac1108,s_set_lcd_d_backlight_fail_ffffff80087ac508,
                         local_48 & 0xffffffff);
              return;
            }
            (**(code **)(lVar4 + 0x238))(lVar4,local_40 & 0xffffffff);
            return;
          }
        }
      }
      else {
        iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1088,&LAB_ffffff80087ab900,4);
        if (iVar1 == 0) {
          iVar1 = FUN_ffffff800828a720(0xffffff8008ac108c,10,&local_50);
          if (iVar1 == 0) {
            lVar4 = FUN_ffffff80082d17c0(local_50);
            if (lVar4 == 0) goto LAB_ffffff80082c6d24;
            iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getinfo_ffffff80087ac4d0,7);
            if (iVar1 == 0) {
              (**(code **)(lVar4 + 0x158))(lVar4,0xffffff8008ac1108);
              return;
            }
            iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_switch1_ffffff80087ac550,7);
            if (iVar1 == 0) {
              local_48 = 0xffffff8008ac10c8;
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_40 = CONCAT44(local_40._4_4_,uVar2);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_40 = CONCAT44(uVar2,(int)local_40);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_38 = CONCAT44(local_38._4_4_,uVar2);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_38 = CONCAT44(uVar2,(undefined4)local_38);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_30 = CONCAT44(local_30._4_4_,uVar2);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_30 = CONCAT44(uVar2,(undefined4)local_30);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_28 = CONCAT44(local_28._4_4_,uVar2);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_28._4_4_ = uVar2;
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_20 = CONCAT44(local_20._4_4_,uVar2);
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              uVar2 = FUN_ffffff8008279898(uVar5,0,0);
              local_20 = CONCAT44(uVar2,(undefined4)local_20);
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ac558,local_50,local_40 & 0xffffffff,local_40._4_4_,
                         local_38 & 0xffffffff,local_38._4_4_,local_30 & 0xffffffff,local_30._4_4_,
                         (undefined4)local_28,local_28._4_4_,(undefined4)local_20,uVar2);
              FUN_ffffff80082c9c30(local_50,&local_40);
              return;
            }
            iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_context_switch_ffffff8008791358 + 8,6)
            ;
            if (iVar1 != 0) {
              iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_blank_ffffff80087aa310,5);
              if (iVar1 == 0) {
                lVar4 = *(long *)(lVar4 + 0x30);
                if (lVar4 != 0) {
                  iVar1 = FUN_ffffff800828a720(0xffffff8008ac10c8,10,&local_40);
                  if (iVar1 == 0) {
                    FUN_ffffff80080fcfec(&DAT_ffffff80087ac608,local_50,local_40 & 0xffffffff);
                    if ((int)local_40 == 0) {
                      (**(code **)(lVar4 + 0xf8))(lVar4);
                      return;
                    }
                    (**(code **)(lVar4 + 0x110))(lVar4);
                    return;
                  }
                  goto LAB_ffffff80082c6c70;
                }
              }
              else {
                iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getxres_ffffff80087ac620,7);
                if (iVar1 == 0) {
                  lVar4 = *(long *)(lVar4 + 0x30);
                  if (lVar4 != 0) {
                    (**(code **)(lVar4 + 0x130))(lVar4,&local_48,&local_40);
                    FUN_ffffff800827cc18
                              (0xffffff8008ac1108,
                               s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                               local_48 & 0xffffffff);
                    return;
                  }
                }
                else {
                  iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getyres_ffffff80087ac628,7);
                  if (iVar1 != 0) {
                    iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getfps_ffffff80087ac630,6);
                    if (iVar1 == 0) {
                      uVar3 = FUN_ffffff80082ca250(local_50);
                      FUN_ffffff800827cc18
                                (0xffffff8008ac1108,s_device__d__d_fps_ffffff80087ac638,
                                 (ulong)uVar3 / 10,uVar3 + (int)((ulong)uVar3 / 10) * -10);
                      return;
                    }
                    iVar1 = FUN_ffffff8008270a20
                                      (0xffffff8008ac1068,
                                       s_regulator_on_in_suspend_ffffff80087b2f90 + 0x10,7);
                    if (iVar1 == 0) {
                      FUN_ffffff80082c1eb8(0);
                      return;
                    }
                    iVar1 = FUN_ffffff8008270a20
                                      (0xffffff8008ac1068,s_syscore_resume_ffffff80087b8920 + 8,6);
                    if (iVar1 == 0) {
                      FUN_ffffff80082c20e8(0);
                      return;
                    }
                    iVar1 = FUN_ffffff8008270a20
                                      (0xffffff8008ac1068,s_vsync_enable_ffffff80087ac650,0xc);
                    if (iVar1 != 0) {
                      iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_setbl_ffffff80087ac500,6);
                      if (iVar1 == 0) {
                        lVar4 = *(long *)(lVar4 + 0x30);
                        local_40 = local_40 & 0xffffffff00000000;
                        FUN_ffffff800828abe0(0xffffff8008ac10c8,10);
                        pcVar6 = *(code **)(lVar4 + 0x238);
                        if (pcVar6 == (code *)0x0) {
                          FUN_ffffff800827cc18
                                    (0xffffff8008ac1108,s_set_lcd_d_backlight_fail_ffffff80087ac508,
                                     local_50);
                          return;
                        }
                        (*pcVar6)(lVar4,local_40 & 0xffffffff);
                        return;
                      }
                      iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getbl_ffffff80087ac528,5);
                      if (iVar1 != 0) {
                        FUN_ffffff800827cc18
                                  (0xffffff8008ac1108,s_not_support_command_for__s__ffffff80087ac4d8
                                   ,0xffffff8008ac1088);
                        return;
                      }
                      lVar4 = *(long *)(lVar4 + 0x30);
                      pcVar6 = *(code **)(lVar4 + 0x240);
                      if (pcVar6 == (code *)0x0) {
                        FUN_ffffff800827cc18
                                  (0xffffff8008ac1108,s_get_lcd_d_backlight_fail_ffffff80087ac530,
                                   local_50);
                        return;
                      }
                      goto LAB_ffffff80082c69c8;
                    }
                    iVar1 = FUN_ffffff800828a720(0xffffff8008ac10c8,10,&local_40);
                    if (iVar1 == 0) {
                      FUN_ffffff80082ca208(local_50,(int)local_40 == 1);
                      return;
                    }
                    goto LAB_ffffff80082c6c70;
                  }
                  lVar4 = *(long *)(lVar4 + 0x30);
                  if (lVar4 != 0) {
                    (**(code **)(lVar4 + 0x130))(lVar4,&local_48,&local_40);
                    FUN_ffffff800827cc18
                              (0xffffff8008ac1108,
                               s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,
                               local_40 & 0xffffffff);
                    return;
                  }
                }
              }
              FUN_ffffff800827cc18
                        (0xffffff8008ac1108,s_get_device_fail_for_disp__d__ffffff80087ac5e8,local_50
                        );
              return;
            }
            local_48 = 0xffffff8008ac10c8;
            uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
            iVar1 = FUN_ffffff800828a720(uVar5,10,&local_4c);
            if (iVar1 == 0) {
              uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
              iVar1 = FUN_ffffff800828a720(uVar5,10,&local_40);
              if (iVar1 == 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087ac5c8,local_50,local_4c,local_40 & 0xffffffff);
                FUN_ffffff80082c9b70(local_50,local_4c,local_40 & 0xffffffff);
                return;
              }
            }
          }
        }
        else {
          iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1088,s_enhance_ffffff80087ac660,7);
          if (iVar1 == 0) {
            local_40 = 0;
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            local_10 = 0;
            local_8 = 0;
            iVar1 = FUN_ffffff800828a720(0xffffff8008ac108f,10,&local_4c);
            if (iVar1 == 0) {
              lVar4 = FUN_ffffff80082d17c0(local_4c);
              if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x40), lVar4 == 0)) {
LAB_ffffff80082c6d3c:
                FUN_ffffff800827cc18
                          (0xffffff8008ac1108,s_get__s_fail__ffffff80087ac4c0,0xffffff8008ac1088);
                return;
              }
              iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_setinfo_ffffff80087ac668,7);
              if (iVar1 == 0) {
                local_48 = 0xffffff8008ac10c8;
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_8._4_4_ = uVar2;
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_30 = CONCAT44(local_30._4_4_,uVar2);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_40 = CONCAT44(local_40._4_4_,uVar2);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_40 = CONCAT44(uVar2,(int)local_40);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_38 = CONCAT44(local_38._4_4_,uVar2);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_38 = CONCAT44(uVar2,(undefined4)local_38);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_30 = CONCAT44(uVar2,(undefined4)local_30);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_28 = CONCAT44(local_28._4_4_,uVar2);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_28 = CONCAT44(uVar2,(undefined4)local_28);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_20 = CONCAT44(local_20._4_4_,uVar2);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_20 = CONCAT44(uVar2,(undefined4)local_20);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                local_18 = CONCAT44(local_18._4_4_,uVar2);
                uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                iVar1 = FUN_ffffff8008270a20(uVar5,s_tcp_app_win_ffffff80087e8a68 + 8,3);
                if (iVar1 == 0) {
                  uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                  uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                  local_18 = CONCAT44(uVar2,(undefined4)local_18);
                  uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                  uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                  local_10 = CONCAT44(local_10._4_4_,uVar2);
                  uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                  uVar2 = FUN_ffffff8008279898(uVar5,0,0);
                  local_10 = CONCAT44(uVar2,(undefined4)local_10);
                  uVar5 = FUN_ffffff8008278768(&local_48,&DAT_ffffff80087bfeb8);
                  local_8._0_4_ = FUN_ffffff8008279898(uVar5,0,0);
                }
                FUN_ffffff80080fcfec
                          (s_enhance__d__en__d___mode__d___bc_ffffff80087ac670,local_4c,
                           local_8._4_4_,local_30 & 0xffffffff,local_40 & 0xffffffff,local_40._4_4_,
                           local_38 & 0xffffffff,local_38._4_4_,local_30._4_4_,(undefined4)local_28,
                           local_28._4_4_,(undefined4)local_20,local_20._4_4_,(undefined4)local_18);
                (**(code **)(lVar4 + 0x128))(lVar4,&local_40);
                return;
              }
              iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getinfo_ffffff80087ac4d0,7);
              if (iVar1 == 0) {
                if (*(code **)(lVar4 + 0x140) == (code *)0x0) {
                  return;
                }
                (**(code **)(lVar4 + 0x140))(lVar4,0xffffff8008ac1108);
                return;
              }
LAB_ffffff80082c6c10:
              FUN_ffffff800827cc18
                        (0xffffff8008ac1108,s_not_support_command_for__s__ffffff80087ac4d8,
                         0xffffff8008ac1088);
              return;
            }
          }
          else {
            iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1088,&LAB_ffffff80087ac6e0,4);
            if (iVar1 == 0) {
              iVar1 = FUN_ffffff800828a720(0xffffff8008ac108c,10,&local_40);
              if (iVar1 == 0) {
                lVar4 = FUN_ffffff80082d17c0(local_40 & 0xffffffff);
                if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x38), lVar4 == 0))
                goto LAB_ffffff80082c6d3c;
                iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_setinfo_ffffff80087ac668,7);
                if (iVar1 == 0) {
                  return;
                }
                iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_getinfo_ffffff80087ac4d0,7);
                if (iVar1 == 0) {
                  if (*(code **)(lVar4 + 0x90) == (code *)0x0) {
                    return;
                  }
                  (**(code **)(lVar4 + 0x90))(lVar4,0xffffff8008ac1108);
                  return;
                }
                goto LAB_ffffff80082c6c10;
              }
            }
            else {
              iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1088,&LAB_ffffff80087aea78,4);
              if (iVar1 != 0) {
                return;
              }
              iVar1 = FUN_ffffff800828a720(0xffffff8008ac108c,10,&local_48);
              if (iVar1 == 0) {
                iVar1 = FUN_ffffff8008270a20(0xffffff8008ac1068,s_is_support_ffffff80087ac6e8,10);
                if (iVar1 != 0) goto LAB_ffffff80082c6bf0;
                iVar1 = FUN_ffffff800828a720(0xffffff8008ac10c8,10,&local_40);
                if (iVar1 == 0) {
                  uVar2 = FUN_ffffff80082cad30(local_48 & 0xffffffff,local_40 & 0xffffffff);
                  FUN_ffffff800827cc18
                            (0xffffff8008ac1108,s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18
                             ,uVar2);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_ffffff80082c6c70:
  FUN_ffffff80080fcfec(&DAT_ffffff80087ac498);
  return;
}

