// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0071bb74
// address: 0x71bb74
// body: available
// range: 0x71bb74-0x71c7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0071bb74(long param_1,ulong param_2,uint param_3,ulong *param_4,ulong *param_5,
                 undefined8 param_6,undefined4 param_7)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 uVar8;
  uint uVar9;
  ulong extraout_x1;
  uint uVar10;
  ulong uVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint local_d0;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  void *local_60;
  uint local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  void *local_30;
  uint local_28;
  void *local_20;
  ulong local_18;
  void *local_10;
  uint local_8;
  
  lVar3 = (param_2 & 0xffffffff) * 0x10;
  local_90[0] = *(byte *)(*(long *)(param_1 + 0x28) + lVar3);
  local_88 = *(ulong *)(*(long *)(param_1 + 0x28) + lVar3 + 8);
  local_18 = local_88;
  if (local_90[0] == 0) {
    cVar4 = FUN_00b44b3c(local_90);
    if (cVar4 == '\0') {
      local_20 = (void *)((ulong)local_20 & 0xffffffffffffff00);
      bVar12 = 0;
    }
    else {
      cVar4 = FUN_00b45f20(local_90);
      local_20 = (void *)CONCAT71(local_20._1_7_,cVar4);
      local_18 = extraout_x1;
      bVar12 = local_90[0];
      if (cVar4 != '\0') goto LAB_0071bbe8;
    }
    local_d0 = FUN_00b44b5c(&local_20);
    if (bVar12 != 0) goto LAB_0071bbfc;
LAB_0071c110:
    cVar4 = FUN_00b44b3c(local_90);
  }
  else {
    if ((byte)(local_90[0] - 0xe) < 0x69) {
      switch(local_90[0]) {
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x42:
      case 0x43:
      case 0x44:
      case 0x45:
      case 0x46:
      case 0x47:
        uVar8 = 3;
        break;
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
      case 0x27:
      case 0x28:
      case 0x29:
      case 0x2a:
      case 0x2b:
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x4b:
      case 0x4c:
      case 0x4d:
        uVar8 = 4;
        break;
      case 0x2c:
      case 0x2d:
      case 0x2e:
      case 0x2f:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x4e:
      case 0x4f:
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
        uVar8 = 5;
        break;
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
        uVar8 = 6;
        break;
      case 0x3b:
        uVar8 = 7;
        break;
      default:
        uVar8 = 2;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        uVar8 = 8;
        break;
      case 0x5f:
      case 0x60:
      case 0x61:
      case 0x62:
      case 99:
      case 100:
      case 0x6e:
      case 0x6f:
      case 0x70:
      case 0x71:
      case 0x72:
        uVar8 = 9;
        break;
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
        uVar8 = 10;
      }
      local_20 = (void *)CONCAT71(local_20._1_7_,uVar8);
      local_18 = 0;
    }
    else {
      local_20 = (void *)CONCAT71(local_20._1_7_,local_90[0]);
    }
LAB_0071bbe8:
    bVar12 = local_90[0];
    local_d0 = FUN_005c814c(&local_20);
    if (bVar12 == 0) goto LAB_0071c110;
LAB_0071bbfc:
    cVar4 = (byte)(bVar12 - 0xe) < 0x69;
  }
  uVar5 = 1;
  if (cVar4 != '\0') {
    uVar5 = FUN_0062f3e0(local_90);
  }
  uVar9 = (uint)param_4[1];
  if (uVar9 < 0x41) {
    uVar11 = 0xffffffffffffffff;
    uVar7 = 0xffffffffffffffff >> (-uVar9 & 0x3f);
LAB_0071bc40:
    *param_4 = uVar7 & uVar11;
  }
  else {
    memset((void *)*param_4,-1,((ulong)uVar9 + 0x3f >> 6) << 3);
    uVar9 = (uint)param_4[1];
    uVar11 = *param_4;
    uVar7 = 0xffffffffffffffff >> (-uVar9 & 0x3f);
    if (uVar9 < 0x41) goto LAB_0071bc40;
    uVar9 = (int)((ulong)uVar9 + 0x3f >> 6) - 1;
    *(ulong *)(uVar11 + (ulong)uVar9 * 8) = *(ulong *)(uVar11 + (ulong)uVar9 * 8) & uVar7;
  }
  uVar9 = (uint)param_4[3];
  puVar1 = param_4 + 2;
  if (uVar9 < 0x41) {
    uVar11 = 0xffffffffffffffff;
    uVar7 = 0xffffffffffffffff >> (-uVar9 & 0x3f);
  }
  else {
    memset((void *)param_4[2],-1,((ulong)uVar9 + 0x3f >> 6) << 3);
    uVar11 = param_4[2];
    uVar9 = (uint)param_4[3];
    uVar7 = 0xffffffffffffffff >> (-uVar9 & 0x3f);
    if (0x40 < uVar9) {
      uVar9 = (int)((ulong)uVar9 + 0x3f >> 6) - 1;
      *(ulong *)(uVar11 + (ulong)uVar9 * 8) = *(ulong *)(uVar11 + (ulong)uVar9 * 8) & uVar7;
      goto LAB_0071bc78;
    }
  }
  param_4[2] = uVar7 & uVar11;
LAB_0071bc78:
  if (param_3 < local_d0) {
    local_38 = 1;
    local_28 = 1;
    uVar9 = (uint)param_5[1];
    local_40 = (void *)0x0;
    local_30 = (void *)0x0;
    uVar2 = 0;
    if (param_3 != 0) {
      uVar2 = local_d0 / param_3;
    }
    if (uVar9 != 0) {
      local_d0 = 0xffffffff;
      uVar10 = 0;
      do {
        if (uVar9 < 0x41) {
          uVar7 = *param_5;
        }
        else {
          uVar7 = *(ulong *)(*param_5 + (ulong)(uVar10 >> 6) * 8);
        }
        if ((uVar7 & 1L << (uVar10 & 0x3f)) != 0) {
          uVar9 = 0;
          if (uVar2 != 0) {
            uVar9 = uVar10 / uVar2;
          }
          if (uVar5 <= uVar9) {
            if ((uint)param_4[1] < 0x41) {
              *param_4 = 0;
            }
            else {
              memset((void *)*param_4,0,((ulong)(uint)param_4[1] + 0x3f >> 6) << 3);
            }
            if ((uint)param_4[3] < 0x41) {
              param_4[2] = 0;
            }
            else {
              memset((void *)param_4[2],0,((ulong)(uint)param_4[3] + 0x3f >> 6) << 3);
            }
            break;
          }
          if (uVar9 != local_d0) {
            local_58 = uVar5;
            if (uVar5 < 0x41) {
              local_60 = (void *)0x0;
              uVar7 = 1L << (uVar9 & 0x3f);
LAB_0071c5c8:
              local_60 = (void *)((ulong)local_60 | uVar7);
            }
            else {
              FUN_00fd8a88(&local_60,0,0);
              uVar7 = 1L << (uVar9 & 0x3f);
              if (local_58 < 0x41) goto LAB_0071c5c8;
              *(ulong *)((long)local_60 + (ulong)(uVar9 >> 6) * 8) =
                   *(ulong *)((long)local_60 + (ulong)(uVar9 >> 6) * 8) | uVar7;
            }
            FUN_007caacc(&local_20,param_6,param_1,param_2,&local_60,param_7);
            if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
              operator_delete__(local_40);
            }
            local_40 = local_20;
            local_38 = (uint)local_18;
            local_18 = local_18 & 0xffffffff00000000;
            if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
              local_30 = local_10;
              local_28 = local_8;
            }
            else {
              operator_delete__(local_30);
              local_30 = local_10;
              local_28 = local_8;
              if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
                operator_delete__(local_20);
              }
            }
            if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
              operator_delete__(local_60);
            }
            local_d0 = uVar9;
          }
          local_58 = local_38;
          uVar9 = (uVar10 - uVar9 * uVar2) * param_3;
          uVar7 = (ulong)uVar9;
          if (local_38 < 0x41) {
            local_60 = local_40;
LAB_0071c3a8:
            if (uVar9 == local_58) {
              local_60 = (void *)0x0;
            }
            else {
              local_60 = (void *)((ulong)local_60 >> (uVar7 & 0x3f));
            }
            FUN_00fda330(&local_20,&local_60,(int)param_4[1]);
            if (0x40 < (uint)param_4[1]) goto LAB_0071c594;
LAB_0071c3d8:
            *param_4 = *param_4 & (ulong)local_20;
          }
          else {
            FUN_00fd8bd8(&local_60,&local_40);
            if (local_58 < 0x41) goto LAB_0071c3a8;
            FUN_00fdefb0(&local_60,uVar7);
            FUN_00fda330(&local_20,&local_60,(int)param_4[1]);
            if ((uint)param_4[1] < 0x41) goto LAB_0071c3d8;
LAB_0071c594:
            FUN_00fd925c(param_4,&local_20);
          }
          if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
            operator_delete__(local_60);
          }
          local_58 = local_28;
          if (local_28 < 0x41) {
            local_60 = local_30;
LAB_0071c430:
            if (uVar9 == local_58) {
              local_60 = (void *)0x0;
            }
            else {
              local_60 = (void *)((ulong)local_60 >> (uVar7 & 0x3f));
            }
            FUN_00fda330(&local_20,&local_60,(int)param_4[1]);
            if (0x40 < (uint)param_4[3]) goto LAB_0071c544;
LAB_0071c460:
            *puVar1 = (ulong)local_20 & *puVar1;
          }
          else {
            FUN_00fd8bd8(&local_60,&local_30);
            if (local_58 < 0x41) goto LAB_0071c430;
            FUN_00fdefb0(&local_60,uVar7);
            FUN_00fda330(&local_20,&local_60,(int)param_4[1]);
            if ((uint)param_4[3] < 0x41) goto LAB_0071c460;
LAB_0071c544:
            FUN_00fd925c(puVar1,&local_20);
          }
          if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
            operator_delete__(local_60);
          }
          uVar9 = (uint)param_5[1];
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar9);
      if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
        operator_delete__(local_30);
      }
    }
    if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
      operator_delete__(local_40);
      return;
    }
  }
  else {
    uVar9 = 0;
    if (local_d0 != 0) {
      uVar9 = param_3 / local_d0;
    }
    uVar10 = (uint)param_5[1];
    uVar2 = 0;
    if (uVar10 != 0) {
      uVar14 = 0;
      do {
        while (uVar7 = 1L << (uVar14 & 0x3f), uVar10 < 0x41) {
          if ((*param_5 & uVar7) == 0) goto LAB_0071bcec;
LAB_0071bd2c:
          local_58 = param_3;
          if (param_3 < 0x41) {
            local_60 = (void *)0x0;
            local_50 = (void *)0x0;
            local_48 = param_3;
          }
          else {
            FUN_00fd8a88(&local_60,0,0);
            local_48 = param_3;
            FUN_00fd8a88(&local_50,0,0);
          }
          if ((uVar9 != 0) && (uVar2 < uVar5)) {
            uVar7 = 0;
            uVar10 = uVar2;
            do {
              local_78 = uVar5;
              if (uVar5 < 0x41) {
                local_80 = (void *)0x0;
                uVar11 = 1L << (uVar10 & 0x3f);
LAB_0071c19c:
                local_80 = (void *)((ulong)local_80 | uVar11);
              }
              else {
                FUN_00fd8a88(&local_80,0,0);
                uVar11 = 1L << (uVar10 & 0x3f);
                if (local_78 < 0x41) goto LAB_0071c19c;
                *(ulong *)((long)local_80 + (ulong)(uVar10 >> 6) * 8) =
                     *(ulong *)((long)local_80 + (ulong)(uVar10 >> 6) * 8) | uVar11;
              }
              local_38 = 1;
              local_40 = (void *)0x0;
              local_28 = 1;
              local_30 = (void *)0x0;
              FUN_007caacc(&local_20,param_6,param_1,param_2,&local_80,param_7);
              if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
                operator_delete__(local_40);
              }
              local_40 = local_20;
              local_38 = (uint)local_18;
              local_18 = local_18 & 0xffffffff00000000;
              uVar13 = (uint)uVar7;
              if ((local_28 < 0x41) || (local_30 == (void *)0x0)) {
                local_30 = local_10;
                local_28 = local_8;
                FUN_00fda758(&local_70,&local_40,local_58);
                local_18 = CONCAT44(local_18._4_4_,local_68);
                if (local_68 < 0x41) goto LAB_0071be94;
LAB_0071c150:
                FUN_00fd8bd8(&local_20,&local_70);
                uVar6 = (uint)local_18;
                if ((uint)local_18 < 0x41) goto LAB_0071be9c;
                FUN_00fde158(&local_20,uVar7);
                if (local_58 < 0x41) goto LAB_0071bed8;
LAB_0071c180:
                FUN_00fd9360(&local_60,&local_20);
              }
              else {
                operator_delete__(local_30);
                local_30 = local_10;
                local_28 = local_8;
                if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
                  operator_delete__(local_20);
                }
                FUN_00fda758(&local_70,&local_40,local_58);
                local_18 = CONCAT44(local_18._4_4_,local_68);
                if (0x40 < local_68) goto LAB_0071c150;
LAB_0071be94:
                local_20 = local_70;
                uVar6 = local_68;
LAB_0071be9c:
                if (uVar13 == uVar6) {
                  local_20 = (void *)0x0;
                }
                else {
                  local_20 = (void *)(0xffffffffffffffffU >>
                                      ((ulong)(0x3f - (uVar6 - 1 & 0x3f)) & 0x3f) &
                                     (long)local_20 << (uVar7 & 0x3f));
                }
                if (0x40 < local_58) goto LAB_0071c180;
LAB_0071bed8:
                local_60 = (void *)((ulong)local_60 | (ulong)local_20);
              }
              if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
                operator_delete__(local_20);
              }
              if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
                operator_delete__(local_70);
              }
              FUN_00fda758(&local_70,&local_30,local_58);
              local_18 = CONCAT44(local_18._4_4_,local_68);
              if (local_68 < 0x41) {
                local_20 = local_70;
                uVar6 = local_68;
LAB_0071bf40:
                if (uVar13 == uVar6) {
                  local_20 = (void *)0x0;
                }
                else {
                  local_20 = (void *)(0xffffffffffffffffU >>
                                      ((ulong)(0x3f - (uVar6 - 1 & 0x3f)) & 0x3f) &
                                     (long)local_20 << (uVar7 & 0x3f));
                }
                if (0x40 < local_48) goto LAB_0071c1d8;
LAB_0071bf7c:
                local_50 = (void *)((ulong)local_50 | (ulong)local_20);
              }
              else {
                FUN_00fd8bd8(&local_20,&local_70);
                uVar6 = (uint)local_18;
                if ((uint)local_18 < 0x41) goto LAB_0071bf40;
                FUN_00fde158(&local_20,uVar7);
                if (local_48 < 0x41) goto LAB_0071bf7c;
LAB_0071c1d8:
                FUN_00fd9360(&local_50,&local_20);
              }
              if ((0x40 < (uint)local_18) && (local_20 != (void *)0x0)) {
                operator_delete__(local_20);
              }
              if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
                operator_delete__(local_70);
              }
              if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
                operator_delete__(local_30);
              }
              if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
                operator_delete__(local_40);
              }
              if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
                operator_delete__(local_80);
              }
              if ((uVar9 - 1) + uVar2 == uVar10) break;
              uVar10 = uVar10 + 1;
              uVar7 = (ulong)(uVar13 + local_d0);
            } while (uVar10 < uVar5);
          }
          if ((uint)param_4[1] < 0x41) {
            *param_4 = *param_4 & (ulong)local_60;
          }
          else {
            FUN_00fd925c(param_4,&local_60);
          }
          if ((uint)param_4[3] < 0x41) {
            *puVar1 = (ulong)local_50 & *puVar1;
          }
          else {
            FUN_00fd925c(puVar1,&local_50);
          }
          if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
            operator_delete__(local_50);
          }
          if ((0x40 < local_58) && (local_60 != (void *)0x0)) {
            operator_delete__(local_60);
          }
          uVar14 = uVar14 + 1;
          uVar10 = (uint)param_5[1];
          uVar2 = uVar2 + uVar9;
          if (uVar10 <= uVar14) {
            return;
          }
        }
        if ((*(ulong *)(*param_5 + (ulong)(uVar14 >> 6) * 8) & uVar7) != 0) goto LAB_0071bd2c;
LAB_0071bcec:
        uVar14 = uVar14 + 1;
        uVar2 = uVar2 + uVar9;
      } while (uVar14 < uVar10);
    }
  }
  return;
}

