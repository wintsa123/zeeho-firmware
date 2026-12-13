// 功能：功能未能确认；可见对 clock_gettime 的调用。
// rea decompile_all
// name: FUN_002aea40
// address: 0x2aea40
// body: available
// range: 0x2aea40-0x2b0373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002aea40(undefined8 *param_1,uint param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  timespec local_50;
  undefined8 local_40;
  ulong uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uVar4 = (undefined4)(local_40 >> 0x20);
  local_40 = local_40 & 0xffffffff00000000;
  if (param_2 == 0x8df8) {
    uVar8 = FUN_002602e0();
    uVar4 = FUN_00260300();
LAB_002af5f8:
    FUN_002b5ce0(param_3,param_4,uVar8,3,uVar4);
    return 1;
  }
  if (param_2 < 0x8df9) {
    if (param_2 == 0x88ef) {
      if (param_1[0x18d1] != 0) {
        uVar9 = 1;
        uVar8 = 3;
        local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d1] + 0x20) + 0x48));
        goto LAB_002aef18;
      }
    }
    else if (param_2 < 0x88f0) {
      if (param_2 == 0x8263) {
        uVar9 = 1;
        local_40 = CONCAT44(uVar4,0x400);
        uVar8 = 3;
        goto LAB_002aef18;
      }
      if (param_2 < 0x8264) {
        if (param_2 == 0x806e) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 400));
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 < 0x806f) {
          if (param_2 == 0xd02) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xc5c));
            uVar8 = 3;
          }
          else if (param_2 < 0xd03) {
            if (param_2 == 0xcf2) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xc74));
              uVar8 = 3;
            }
            else if (param_2 < 0xcf3) {
              if (param_2 != 0xc02) goto LAB_002af804;
              uVar4 = FUN_0027f580(param_1);
              local_40 = CONCAT44(local_40._4_4_,uVar4);
              uVar9 = 1;
              uVar8 = 3;
            }
            else if (param_2 == 0xcf3) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 399));
              uVar8 = 3;
            }
            else {
              if (param_2 != 0xcf4) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xc7c));
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x8005) {
            puVar7 = (ulong *)FUN_002f6ae0(param_1);
            local_40 = *puVar7;
            uStack_38 = puVar7[1];
            if (param_4 == 1) {
              param_4 = 2;
            }
            else if (param_4 == 7) {
              uVar9 = 4;
              uVar8 = 0;
              param_4 = 8;
              goto LAB_002aef18;
            }
            uVar9 = 4;
            uVar8 = 0;
          }
          else if (param_2 < 0x8006) {
            if (param_2 == 0xd03) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x18c));
              uVar8 = 3;
            }
            else {
              if (param_2 != 0xd04) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xc64));
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x806a) {
            uVar4 = FUN_002ce920(param_1,3);
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x806d) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xc84));
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x821c) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,2);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 < 0x821d) {
          if (param_2 == 0x80e9) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x1000000);
            uVar8 = 3;
          }
          else if (param_2 < 0x80ea) {
            if (param_2 == 0x8073) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x1000);
              uVar8 = 3;
            }
            else {
              if (param_2 != 33000) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x1000000);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x8192) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x214c));
          }
          else {
            if (param_2 != 0x821b) goto LAB_002af804;
            uVar8 = 3;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,3);
          }
          goto LAB_002aef18;
        }
        if (param_2 != 0x825a) {
          if (param_2 < 0x825b) {
            if (param_2 == 0x821d) {
              uVar4 = FUN_002601e0(param_1);
              local_40 = CONCAT44(local_40._4_4_,uVar4);
              uVar9 = 1;
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8221) goto LAB_002af804;
              local_40 = (ulong)local_40._1_7_ << 8;
              uVar9 = 1;
              uVar8 = 5;
            }
          }
          else if (param_2 == 0x825e) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x8e4d);
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x8262) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x8000);
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_1[0x2062] != 0) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(param_1[0x2062] + 0x10));
          uVar8 = 3;
          goto LAB_002aef18;
        }
      }
      else {
        if (param_2 == 0x8800) {
          uVar4 = FUN_002f71c0(param_1,1);
          local_40 = CONCAT44(local_40._4_4_,uVar4);
          uVar9 = 1;
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 < 0x8801) {
          if (param_2 == 0x82d9) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x7ff);
            uVar8 = 3;
          }
          else if (param_2 < 0x82da) {
            if (param_2 == 0x8265) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,8);
              uVar8 = 3;
            }
            else if (param_2 < 0x8265) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,8);
              uVar8 = 3;
            }
            else if (param_2 == 0x8266) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0xc400);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x826e) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x400);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x84fd) {
            uVar9 = 1;
            uVar8 = 0;
            local_40 = CONCAT44(uVar4,0x437fff00);
          }
          else if (param_2 < 0x84fe) {
            if (param_2 == 0x82da) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x10);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x82e5) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x800);
              uVar8 = 3;
            }
          }
          else {
            if (param_2 != 0x87fe) {
              if (param_2 == 0x87ff) {
                uVar8 = FUN_00260320();
                uVar4 = FUN_00260340();
                goto LAB_002af5f8;
              }
              goto LAB_002af804;
            }
            uVar4 = FUN_00260340();
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 < 0x8835) {
          if (0x8824 < param_2) {
            if (3 < param_2 - 0x8825) goto LAB_002af804;
            uVar4 = FUN_0027f5e0(param_1);
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 == 0x8802) {
            uVar4 = FUN_002f7660(param_1,1);
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 < 0x8802) {
            uVar4 = FUN_002f7600(param_1,1);
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 == 0x8803) {
            uVar4 = FUN_002f76c0(param_1,1);
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 != 0x8824) goto LAB_002af804;
          goto LAB_002b0310;
        }
        if (param_2 == 0x886d) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0x80);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 < 0x886e) {
          if (param_2 == 0x8869) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x10);
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x886c) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x80);
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x8872) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0x10);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 != 0x88ed) goto LAB_002af804;
        if (param_1[0x18d0] != 0) {
          uVar9 = 1;
          uVar8 = 3;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d0] + 0x20) + 0x48));
          goto LAB_002aef18;
        }
      }
    }
    else {
      if (param_2 == 0x8c1d) {
        uVar4 = FUN_002ce920(param_1,4);
        local_40 = CONCAT44(local_40._4_4_,uVar4);
        uVar9 = 1;
        uVar8 = 3;
        goto LAB_002aef18;
      }
      if (param_2 < 0x8c1e) {
        if (param_2 == 0x8a30) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0x4000);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (0x8a30 < param_2) {
          if (param_2 == 0x8b4a) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x1000);
            uVar8 = 3;
          }
          else if (param_2 < 0x8b4b) {
            if (param_2 == 0x8a33) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0xd000);
              uVar8 = 3;
            }
            else if (param_2 < 0x8a34) {
              if (param_2 == 0x8a31) {
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,0xd000);
                uVar8 = 3;
              }
              else {
                if (param_2 != 0x8a32) goto LAB_002af804;
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,0xc400);
                uVar8 = 3;
              }
            }
            else if (param_2 == 0x8a34) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x10);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8b49) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x1000);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x8b4d) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x60);
            uVar8 = 3;
          }
          else if (param_2 < 0x8b4e) {
            if (param_2 == 0x8b4b) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x3c);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8b4c) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x10);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x8b8b) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0x10a64));
          }
          else {
            if (param_2 != 0x8b8d) goto LAB_002af804;
            uVar4 = FUN_0028f320(param_1);
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x8a28) {
          if (param_1[0x18d7] != 0) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d7] + 0x20) + 0x48));
            goto LAB_002aef18;
          }
        }
        else {
          if (0x8a28 < param_2) {
            if (param_2 == 0x8a2d) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0xc);
              uVar8 = 3;
            }
            else if (param_2 < 0x8a2e) {
              if (param_2 == 0x8a2b) {
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,0xc);
                uVar8 = 3;
              }
              else {
                if (param_2 != 0x8a2c) goto LAB_002af804;
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,0xc);
                uVar8 = 3;
              }
            }
            else if (param_2 == 0x8a2e) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x48);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8a2f) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x48);
              uVar8 = 3;
            }
            goto LAB_002aef18;
          }
          if (param_2 == 0x8904) goto LAB_002afdc4;
          if (param_2 < 0x8905) {
            if (param_2 != 0x88ff) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x100);
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 == 0x8905) {
LAB_002af8b4:
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,7);
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 != 0x8919) goto LAB_002af804;
          uVar5 = FUN_002ce900(param_1);
          if (param_1[(uVar5 & 0xffffffff) + 0x255e] != 0) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(local_40._4_4_,
                                *(undefined4 *)
                                 (*(long *)(param_1[(uVar5 & 0xffffffff) + 0x255e] + 0x20) + 0x48));
            goto LAB_002aef18;
          }
        }
      }
      else {
        if (param_2 == 0x8ca3) {
          uVar4 = FUN_002f7240(param_1,1);
          local_40 = CONCAT44(local_40._4_4_,uVar4);
          uVar9 = 1;
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (0x8ca3 < param_2) {
          if (param_2 == 0x8d57) {
            uVar4 = FUN_002602c0();
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (0x8d57 < param_2) {
            if (param_2 == 0x8ddf) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x400);
              uVar8 = 3;
            }
            else if (param_2 < 0x8de0) {
              if (param_2 == 0x8d69) {
                uVar9 = 1;
                uVar8 = 5;
                local_40 = CONCAT71(local_40._1_7_,(char)(*(uint *)(param_1 + 0x186) >> 0xd)) &
                           0xffffffffffffff01;
              }
              else {
                if (param_2 != 0x8d6b) goto LAB_002af804;
                uVar9 = 1;
                local_40 = 0x7fffffff;
                uVar8 = 9;
              }
            }
            else if (param_2 == 0x8de0) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x100);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8de1) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x400);
              uVar8 = 3;
            }
            goto LAB_002aef18;
          }
          if (param_2 == 0x8ca6) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(uVar4,*(undefined4 *)param_1[0x199]);
            goto LAB_002aef18;
          }
          if (param_2 < 0x8ca7) {
            if (param_2 == 0x8ca4) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xc54));
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8ca5) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xc4c));
              uVar8 = 3;
            }
            goto LAB_002aef18;
          }
          if (param_2 == 0x8caa) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(uVar4,*(undefined4 *)param_1[0x19a]);
            goto LAB_002aef18;
          }
          if (param_2 != 0x8cdf) goto LAB_002af804;
LAB_002b0310:
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,4);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 == 0x8c37) {
          uVar9 = 1;
          uVar8 = 0;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(param_1 + 0x195));
          goto LAB_002aef18;
        }
        if (param_2 < 0x8c38) {
          if (param_2 == 0x8c2b) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x10000);
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (0x8c2b < param_2) {
            if (param_2 == 0x8c2c) {
              uVar4 = FUN_002ce920(param_1,8);
              local_40 = CONCAT44(local_40._4_4_,uVar4);
              uVar9 = 1;
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8c36) goto LAB_002af804;
              uVar9 = 1;
              uVar8 = 5;
              local_40 = CONCAT71(local_40._1_7_,(char)(*(uint *)(param_1 + 0x186) >> 0x15)) &
                         0xffffffffffffff01;
            }
            goto LAB_002aef18;
          }
          if (param_2 == 0x8c29) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x10);
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 != 0x8c2a) goto LAB_002af804;
          if (param_1[0x18da] != 0) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18da] + 0x20) + 0x48));
            goto LAB_002aef18;
          }
        }
        else {
          if (param_2 == 0x8c8a) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x40);
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 < 0x8c8b) {
            if (param_2 == 0x8c80) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,4);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8c89) goto LAB_002af804;
              uVar9 = 1;
              uVar8 = 5;
              local_40 = CONCAT71(local_40._1_7_,(char)(*(uint *)(param_1 + 0x186) >> 0xe)) &
                         0xffffffffffffff01;
            }
            goto LAB_002aef18;
          }
          if (param_2 == 0x8c8b) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,4);
            uVar8 = 3;
            goto LAB_002aef18;
          }
          if (param_2 != 0x8c8f) goto LAB_002af804;
          if (*(int *)(param_1 + 2) == 0) goto LAB_002af40c;
          if (param_1[0x18d4] != 0) {
            uVar9 = 1;
            uVar8 = 3;
            local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d4] + 0x20) + 0x48));
            goto LAB_002aef18;
          }
        }
      }
    }
  }
  else {
    if (param_2 == 0x90ce) {
      uVar9 = 1;
      local_40 = CONCAT44(uVar4,8);
      uVar8 = 3;
      goto LAB_002aef18;
    }
    if (param_2 < 0x90cf) {
      if (param_2 == 0x8e7f) {
        uVar9 = 1;
        local_40 = CONCAT44(uVar4,0x400);
        uVar8 = 3;
        goto LAB_002aef18;
      }
      if (param_2 < 0x8e80) {
        if (param_2 == 0x8e28) {
          clock_gettime(0,&local_50);
          uVar9 = 1;
          uVar8 = 9;
          local_40 = local_50.tv_nsec +
                     CONCAT44(local_50.tv_sec._4_4_,(uint)local_50.tv_sec) * 1000000000;
          goto LAB_002aef18;
        }
        if (param_2 < 0x8e29) {
          if (param_2 == 0x8dfd) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x400);
            uVar8 = 3;
          }
          else if (param_2 < 0x8dfe) {
            if (param_2 == 0x8dfa) {
              uVar9 = 1;
              local_40 = CONCAT71(local_40._1_7_,1);
              uVar8 = 5;
            }
            else if (param_2 < 0x8dfa) {
              uVar4 = FUN_00260300();
              local_40 = CONCAT44(local_40._4_4_,uVar4);
              uVar9 = 1;
              uVar8 = 3;
            }
            else if (param_2 == 0x8dfb) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x400);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8dfc) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0xf);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x8e23) {
            uVar2 = FUN_002e5920(param_1);
            local_40 = CONCAT71(local_40._1_7_,uVar2);
            uVar9 = 1;
            uVar8 = 5;
          }
          else if (param_2 < 0x8e24) {
            if (param_2 == 0x8e1e) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0xc400);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x8e1f) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0xc400);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x8e24) {
            uVar2 = FUN_002e5900(param_1);
            local_40 = CONCAT71(local_40._1_7_,uVar2);
            uVar9 = 1;
            uVar8 = 5;
          }
          else {
            if (param_2 != 0x8e25) goto LAB_002af804;
            lVar6 = FUN_002e58e0(param_1);
            local_40 = CONCAT44(local_40._4_4_,*(undefined4 *)(lVar6 + 0x10));
            uVar9 = 1;
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x8e5d) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,4);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 < 0x8e5e) {
          if (param_2 == 0x8e5a) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x20);
            uVar8 = 3;
          }
          else if (param_2 < 0x8e5b) {
            if (param_2 == 0x8e51) {
              uVar9 = 1;
              uVar8 = 5;
              local_40 = CONCAT71(local_40._1_7_,(char)(*(uint *)(param_1 + 0x186) >> 0x12)) &
                         0xffffffffffffff01;
            }
            else {
              if (param_2 != 0x8e59) goto LAB_002af804;
              uVar9 = 1;
              uVar8 = 3;
              local_40 = CONCAT44(uVar4,1);
            }
          }
          else if (param_2 == 0x8e5b) {
            uVar9 = 1;
            uVar8 = 0;
            local_40 = CONCAT44(uVar4,0xbf000000);
          }
          else {
            if (param_2 != 0x8e5c) goto LAB_002af804;
            uVar9 = 1;
            uVar8 = 0;
            local_40 = CONCAT44(uVar4,0x3f000000);
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x8e72) {
          uVar9 = 1;
          uVar8 = 3;
          local_40 = CONCAT44(uVar4,*(undefined4 *)((long)param_1 + 0xa63c));
          goto LAB_002aef18;
        }
        if (0x8e72 < param_2) {
          if (param_2 == 0x8e7d) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x20);
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x8e7e) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x40);
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 != 0x8e5e) {
          if (param_2 != 0x8e5f) goto LAB_002af804;
          goto LAB_002af8b4;
        }
LAB_002afdc4:
        uVar9 = 1;
        uVar8 = 1;
        local_40 = CONCAT44(uVar4,0xfffffff8);
        goto LAB_002aef18;
      }
      if (param_2 == 0x8f37) {
        if (param_1[0x18d3] != 0) {
          uVar9 = 1;
          uVar8 = 3;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d3] + 0x20) + 0x48));
          goto LAB_002aef18;
        }
      }
      else {
        if (0x8f37 < param_2) {
          if (param_2 == 0x8f66) {
            uVar9 = 1;
            local_40 = CONCAT71(local_40._1_7_,1);
            uVar8 = 5;
            goto LAB_002aef18;
          }
          if (param_2 < 0x8f67) {
            if (param_2 == 0x8f43) {
              if (param_1[0x18d5] != 0) {
                uVar9 = 1;
                uVar8 = 3;
                local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d5] + 0x20) + 0x48))
                ;
                goto LAB_002aef18;
              }
              goto LAB_002af7bc;
            }
            if (param_2 < 0x8f44) {
              if (param_2 == 0x8f38) {
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,8);
                uVar8 = 3;
              }
              else {
                if (param_2 != 0x8f39) goto LAB_002af804;
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,0x2f);
                uVar8 = 3;
              }
              goto LAB_002aef18;
            }
            if (param_2 != 0x8f63) {
              if (param_2 != 0x8f65) goto LAB_002af804;
              uVar9 = 1;
              uVar8 = 5;
              local_40 = CONCAT71(local_40._1_7_,(char)*(undefined2 *)((long)param_1 + 0xc32)) &
                         0xffffffffffffff01;
              goto LAB_002aef18;
            }
          }
          else {
            if (param_2 == 0x900a) {
              uVar4 = FUN_002ce920(param_1,7);
              local_40 = CONCAT44(local_40._4_4_,uVar4);
              uVar9 = 1;
              uVar8 = 3;
              goto LAB_002aef18;
            }
            if (0x900a < param_2) {
              if (param_2 < 0x90ca) goto LAB_002af804;
              goto LAB_002afd7c;
            }
            if (param_2 != 0x8f67) {
              if (param_2 != 0x8fbb) goto LAB_002af804;
              iVar3 = FUN_003af4a0(*param_1,&local_50);
              if (iVar3 != 0) {
                FUN_002b8d80(param_1,6,3);
                return 0;
              }
              uVar1 = *(uint *)(param_1 + 0x2147);
              if ((uint)local_50.tv_sec < uVar1) {
                iVar3 = ((uint)local_50.tv_sec - 1) - uVar1;
              }
              else {
                iVar3 = (uint)local_50.tv_sec - uVar1;
              }
              local_40 = CONCAT44(local_40._4_4_,iVar3);
              *(uint *)(param_1 + 0x2147) = (uint)local_50.tv_sec;
LAB_002af40c:
              uVar9 = 1;
              uVar8 = 3;
              goto LAB_002aef18;
            }
          }
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0x10);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 == 0x8e84) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0x78);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 < 0x8e85) {
          if (param_2 == 0x8e81) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x10);
            uVar8 = 3;
          }
          else if (param_2 < 0x8e81) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x400);
            uVar8 = 3;
          }
          else if (param_2 == 0x8e82) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x10);
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x8e83) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x80);
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x8e89) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0xc);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 < 0x8e8a) {
          if (param_2 == 0x8e85) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x1000);
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x8e86) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x80);
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x8e8a) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0xc);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 != 0x8f36) goto LAB_002af804;
        if (param_1[0x18d2] != 0) {
          uVar9 = 1;
          uVar8 = 3;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d2] + 0x20) + 0x48));
          goto LAB_002aef18;
        }
      }
    }
    else {
      if (param_2 == 0x919f) {
        uVar9 = 1;
        local_40 = CONCAT44(uVar4,0x40);
        uVar8 = 3;
        goto LAB_002aef18;
      }
      if (0x919f < param_2) {
        if (0x92d5 < param_2) {
          if (param_2 == 0x9316) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x2000);
            uVar8 = 3;
          }
          else if (param_2 < 0x9317) {
            if (param_2 == 0x92d8) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x20);
              uVar8 = 3;
            }
            else if (param_2 < 0x92d9) {
              if (param_2 == 0x92d6) {
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,8);
                uVar8 = 3;
              }
              else {
                if (param_2 != 0x92d7) goto LAB_002af804;
                uVar9 = 1;
                local_40 = CONCAT44(uVar4,8);
                uVar8 = 3;
              }
            }
            else if (param_2 == 0x92dc) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,8);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x9315) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x2000);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x9381) {
            uVar9 = 2;
            uVar8 = 0;
            local_40 = 0x457fff003f800000;
          }
          else if (param_2 < 0x9382) {
            if (param_2 == 0x9317) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x100);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x9318) goto LAB_002af804;
              uVar4 = FUN_002602a0();
              local_40 = CONCAT44(local_40._4_4_,uVar4);
              uVar9 = 1;
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x9382) {
            uVar9 = 1;
            uVar8 = 0;
            local_40 = CONCAT44(uVar4,0x3d800000);
          }
          else {
            if (param_2 != 0x9631) goto LAB_002af804;
            uVar4 = FUN_00260360();
            local_40 = CONCAT44(local_40._4_4_,uVar4);
            uVar9 = 1;
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 < 0x92d2) {
          if (param_2 == 0x92be) {
            uVar9 = 8;
            uVar8 = 0;
            local_40 = param_1[0x14c8];
            uStack_38 = param_1[0x14c9];
            local_30 = param_1[0x14ca];
            uStack_28 = param_1[0x14cb];
            goto LAB_002aef18;
          }
          if (param_2 < 0x92bf) {
            if (param_2 == 0x91bc) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x10);
              uVar8 = 3;
            }
            else if (param_2 < 0x91bd) {
              if (param_2 != 0x91bb) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0xc);
              uVar8 = 3;
            }
            else if (param_2 == 0x91bd) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,8);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x9285) goto LAB_002af804;
              uVar9 = 1;
              uVar8 = 5;
              local_40 = CONCAT71(local_40._1_7_,(char)(*(uint *)(param_1 + 0x186) >> 0x13)) &
                         0xffffffffffffff01;
            }
            goto LAB_002aef18;
          }
          if (0x92cf < param_2) {
            if (param_2 == 0x92d0) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,8);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x92d1) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,8);
              uVar8 = 3;
            }
            goto LAB_002aef18;
          }
          if (param_2 < 0x92cc) {
            if (param_2 != 0x92c1) goto LAB_002af804;
            if (param_1[0x18d8] != 0) {
              uVar9 = 1;
              uVar8 = 3;
              local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d8] + 0x20) + 0x48));
              goto LAB_002aef18;
            }
            goto LAB_002af7bc;
          }
        }
LAB_002afd7c:
        uVar9 = 1;
        uVar8 = 3;
        goto LAB_002aef18;
      }
      if (param_2 == 0x90eb) {
        uVar9 = 1;
        local_40 = CONCAT44(uVar4,0x80);
        uVar8 = 3;
        goto LAB_002aef18;
      }
      if (param_2 < 0x90ec) {
        if (param_2 == 0x90da) {
          uVar9 = 1;
          local_40 = CONCAT44(uVar4,0x23);
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (0x90da < param_2) {
          if (param_2 == 0x90dd) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x46);
            uVar8 = 3;
          }
          else if (param_2 < 0x90de) {
            if (param_2 == 0x90db) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x23);
              uVar8 = 3;
            }
            else {
              if (param_2 != 0x90dc) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x23);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x90de) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x10000000);
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x90df) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x10);
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 != 0x90d3) {
          if (param_2 < 0x90d4) {
            if (param_2 == 0x90cf) {
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,8);
              uVar8 = 3;
              goto LAB_002aef18;
            }
LAB_002af804:
            FUN_002b8d80(param_1,1,0xb);
            return 0;
          }
          if (param_2 < 0x90d6) goto LAB_002af804;
          goto LAB_002afd7c;
        }
        if (param_1[0x18d9] != 0) {
          uVar9 = 1;
          uVar8 = 3;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d9] + 0x20) + 0x48));
          goto LAB_002aef18;
        }
      }
      else {
        if (param_2 == 0x9110) {
          uVar9 = 1;
          uVar8 = 3;
          local_40 = CONCAT44(uVar4,1);
          goto LAB_002aef18;
        }
        if (0x9110 < param_2) {
          if (param_2 == 0x9123) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x40);
            uVar8 = 3;
          }
          else if (param_2 < 0x9124) {
            if (param_2 == 0x9111) {
              uVar9 = 1;
              local_40 = 0xffffffffffffffff;
              uVar8 = 9;
            }
            else {
              if (param_2 != 0x9122) goto LAB_002af804;
              uVar9 = 1;
              local_40 = CONCAT44(uVar4,0x40);
              uVar8 = 3;
            }
          }
          else if (param_2 == 0x9124) {
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x80);
            uVar8 = 3;
          }
          else {
            if (param_2 != 0x9125) goto LAB_002af804;
            uVar9 = 1;
            local_40 = CONCAT44(uVar4,0x3c);
            uVar8 = 3;
          }
          goto LAB_002aef18;
        }
        if (param_2 == 0x9105) {
          uVar4 = FUN_002ce920(param_1,6);
          local_40 = CONCAT44(local_40._4_4_,uVar4);
          uVar9 = 1;
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (0x9105 < param_2) {
          if (param_2 < 0x910e) goto LAB_002af804;
          uVar4 = FUN_002602c0();
          local_40 = CONCAT44(local_40._4_4_,uVar4);
          uVar9 = 1;
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_2 != 0x90ef) {
          if (param_2 != 0x9104) goto LAB_002af804;
          uVar4 = FUN_002ce920(param_1,5);
          local_40 = CONCAT44(local_40._4_4_,uVar4);
          uVar9 = 1;
          uVar8 = 3;
          goto LAB_002aef18;
        }
        if (param_1[0x18d6] != 0) {
          uVar9 = 1;
          uVar8 = 3;
          local_40 = CONCAT44(uVar4,*(undefined4 *)(*(long *)(param_1[0x18d6] + 0x20) + 0x48));
          goto LAB_002aef18;
        }
      }
    }
  }
LAB_002af7bc:
  uVar9 = 1;
  uVar8 = 3;
LAB_002aef18:
  FUN_002b5ce0(param_3,param_4,&local_40,uVar8,uVar9);
  return 1;
}

