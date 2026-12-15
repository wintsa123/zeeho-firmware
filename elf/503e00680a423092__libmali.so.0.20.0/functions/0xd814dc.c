// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d814dc
// address: 0xd814dc
// body: available
// range: 0xd814dc-0xd81c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d814dc(long param_1,long param_2,byte *param_3)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  byte *pbVar8;
  void **unaff_x23;
  void **unaff_x24;
  ulong unaff_x25;
  int unaff_w26;
  int unaff_w27;
  ulong **local_58;
  byte *local_50;
  long local_48;
  void *local_40;
  uint local_38;
  ulong *local_30;
  uint local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  cVar2 = *(char *)(param_1 + 0x10);
  if (cVar2 == '\x03') {
    if ((*(byte *)(param_1 + 0x50) & 1) == 0) {
      return 0;
    }
    cVar2 = FUN_00ec8d54();
    if (cVar2 != '\0') goto switchD_00d8163c_default;
    switch(*(byte *)(param_1 + 0x20) & 0xf) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      if ((*(byte *)(param_1 + 0x50) >> 1 & 1) != 0) goto switchD_00d8163c_default;
      return *(long *)(param_1 + -0x18);
    case 2:
    case 4:
    case 9:
    case 10:
      goto switchD_00d8163c_default;
    default:
      goto switchD_00d81718_default;
    }
  }
  while (cVar2 == '\x01') {
switchD_00d81718_default:
    if (*(long *)(param_1 + -0x18) == 0) {
      return 0;
    }
    switch(*(byte *)(param_1 + 0x20) & 0xf) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      lVar5 = FUN_00d814dc(*(long *)(param_1 + -0x18),param_2,param_3);
      return lVar5;
    case 2:
    case 4:
    case 9:
    case 10:
      return 0;
    default:
switchD_00d8163c_default:
      cVar2 = *(char *)(param_1 + 0x10);
    }
  }
  if (cVar2 != '\x05') {
    return 0;
  }
  sVar1 = *(short *)(param_1 + 0x12);
  if (sVar1 == 0x21) {
    lVar5 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
    if ((*(char *)(lVar5 + 0x10) == '\x03') && ((*(byte *)(lVar5 + 0x50) & 1) != 0)) {
      cVar2 = FUN_00ec8d54(lVar5);
      if (cVar2 != '\0') goto switchD_00d81c90_caseD_2;
      switch(*(byte *)(lVar5 + 0x20) & 0xf) {
      case 0:
      case 1:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
        if (((*(byte *)(lVar5 + 0x50) >> 1 & 1) == 0) &&
           (lVar5 = FUN_00d78888(*(undefined8 *)(lVar5 + -0x18),param_1), lVar5 != 0)) {
          return lVar5;
        }
      case 2:
      case 4:
      case 9:
      case 10:
switchD_00d81c90_caseD_2:
        sVar1 = *(short *)(param_1 + 0x12);
        break;
      default:
        goto switchD_00d81c90_default;
      }
      goto LAB_00d8158c;
    }
  }
  else {
LAB_00d8158c:
    if (sVar1 == 0x30) {
switchD_00d81c90_default:
      plVar6 = *(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
      lVar5 = *plVar6;
      if (((*(char *)(lVar5 + 8) == '\x0f') &&
          (lVar5 = FUN_00d814dc(plVar6,**(undefined8 **)(lVar5 + 0x10),param_3), lVar5 != 0)) &&
         (lVar5 = FUN_00d77eb8(lVar5,param_2,param_3), lVar5 != 0)) {
        return lVar5;
      }
    }
  }
  local_50 = (byte *)0x0;
  local_48 = 0;
  cVar2 = FUN_00e42e98(param_1,&local_50,0,1);
  lVar5 = local_48;
  if ((cVar2 != '\0') && (local_48 != 0)) {
    uVar3 = FUN_00f04b50(param_2);
    unaff_x24 = (void **)(ulong)uVar3;
    if ((((ulong)(uVar3 >> 3) == lVar5 + 1U) && ((uVar3 & 7) == 0)) &&
       ((*(char *)(param_2 + 8) == '\v' || ((byte)(*(char *)(param_2 + 8) - 1U) < 6)))) {
      local_38 = uVar3;
      local_28 = uVar3;
      if (uVar3 < 0x41) {
        local_40 = (void *)0x0;
        local_30 = (ulong *)0x0;
      }
      else {
        FUN_00fd8a88(&local_40,0,0);
        FUN_00fd8a88(&local_30,0,0);
        lVar5 = local_48;
      }
      unaff_x23 = &local_40;
      pbVar4 = local_50 + lVar5;
      if (*param_3 == 0) {
        if (local_50 != pbVar4) {
          local_58 = &local_30;
          unaff_w26 = 0x3f;
          unaff_x25 = 0xffffffffffffffff;
          unaff_w27 = 0x1fffffff;
          unaff_x24 = &local_10;
          param_3 = local_50;
          goto LAB_00d817b8;
        }
      }
      else {
        if (local_50 != pbVar4) {
          pbVar8 = local_50;
          do {
            if (local_28 < 0x41) {
              local_30 = (ulong *)((ulong)*pbVar8 &
                                  0xffffffffffffffffU >>
                                  ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f));
            }
            else {
              *local_30 = (ulong)*pbVar8;
              memset(local_30 + 1,0,
                     ((ulong)((int)((ulong)local_28 + 0x3f >> 6) + 0x1fffffff) & 0x1fffffff) << 3);
            }
            local_8 = local_38;
            if (local_38 < 0x41) {
              local_10 = local_40;
LAB_00d81a14:
              if (local_8 == 8) {
                local_10 = (void *)0x0;
              }
              else {
                local_10 = (void *)(0xffffffffffffffffU >>
                                    ((ulong)(0x3f - (local_8 - 1 & 0x3f)) & 0x3f) &
                                   (long)local_10 << 8);
              }
LAB_00d81a38:
              local_10 = (void *)((ulong)local_10 | (ulong)local_30);
              uVar3 = local_8;
            }
            else {
              FUN_00fd8bd8(&local_10,unaff_x23);
              if (local_8 < 0x41) goto LAB_00d81a14;
              FUN_00fde158(&local_10,8);
              if (local_8 < 0x41) goto LAB_00d81a38;
              FUN_00fd9360(&local_10,&local_30);
              uVar3 = local_8;
            }
            local_20 = local_10;
            local_8 = 0;
            if ((local_38 < 0x41) || (local_40 == (void *)0x0)) {
              local_40 = local_10;
              local_38 = uVar3;
            }
            else {
              operator_delete__(local_40);
              local_40 = local_20;
              local_38 = uVar3;
              if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
                operator_delete__(local_10);
              }
            }
            pbVar8 = pbVar8 + 1;
          } while (pbVar4 != pbVar8);
        }
        if (local_28 < 0x41) {
          local_30 = (ulong *)0x0;
        }
        else {
          *local_30 = 0;
          memset(local_30 + 1,0,(ulong)((int)((ulong)local_28 + 0x3f >> 6) * 8 - 8));
        }
        FUN_007c45bc(&local_10,unaff_x23,8);
        if (local_8 < 0x41) {
          local_10 = (void *)((ulong)local_10 | (ulong)local_30);
          local_18 = local_8;
        }
        else {
          FUN_00fd9360(&local_10,&local_30);
          local_18 = local_8;
        }
        local_20 = local_10;
        local_8 = 0;
        FUN_007c43d0(unaff_x23,&local_20);
        if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
          operator_delete__(local_20);
        }
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
      }
LAB_00d81898:
      uVar7 = FUN_00f0e9b0(param_1);
      lVar5 = FUN_00e954ac(uVar7,unaff_x23);
      if ((byte)(*(char *)(param_2 + 8) - 1U) < 6) {
        lVar5 = FUN_00e9aa2c(lVar5,param_2,0);
      }
      if ((0x40 < local_28) && (local_30 != (ulong *)0x0)) {
        operator_delete__(local_30);
      }
      if ((0x40 < local_38) && (local_40 != (void *)0x0)) {
        operator_delete__(local_40);
      }
      return lVar5;
    }
  }
  pbVar4 = (byte *)FUN_00e4323c(param_1,param_3,6);
  if (((pbVar4[0x10] == 3) && ((pbVar4[0x50] & 1) != 0)) && (cVar2 = FUN_00ec8d54(), cVar2 == '\0'))
  {
    local_8 = pbVar4[0x20] & 0xf;
    switch(local_8) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      if ((pbVar4[0x50] >> 1 & 1) == 0) {
        cVar2 = FUN_00e8e9b0(*(undefined8 *)(pbVar4 + -0x18));
        if (cVar2 == '\0') {
          if (*(char *)(*(long *)(pbVar4 + -0x18) + 0x10) != '\t') break;
          lVar5 = FUN_00e939c8(param_2);
        }
        else {
          lVar5 = FUN_00e98624(param_2);
        }
        return lVar5;
      }
      break;
    case 2:
    case 4:
    case 9:
    case 10:
      break;
    default:
switchD_00d81c1c_default:
      local_10 = (void *)0x0;
LAB_00d81830:
      do {
        local_10 = (void *)((ulong)local_10 | (ulong)local_30);
        uVar3 = local_8;
        while( true ) {
          local_20 = local_10;
          local_8 = 0;
          if ((local_38 < 0x41) || (local_40 == (void *)0x0)) {
            local_40 = local_10;
            local_38 = uVar3;
          }
          else {
            operator_delete__(local_40);
            local_40 = local_20;
            local_38 = uVar3;
            if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
          }
          pbVar4 = pbVar4 + -1;
          if (param_3 == pbVar4) goto LAB_00d81898;
LAB_00d817b8:
          if (local_28 < 0x41) {
            local_30 = (ulong *)((ulong)pbVar4[-1] &
                                unaff_x25 >> ((ulong)(unaff_w26 - (local_28 - 1 & 0x3f)) & 0x3f));
          }
          else {
            *local_30 = (ulong)pbVar4[-1];
            memset(local_30 + 1,0,
                   ((ulong)(uint)((int)((ulong)local_28 + 0x3f >> 6) + unaff_w27) & 0x1fffffff) << 3
                  );
          }
          local_8 = local_38;
          if (local_38 < 0x41) break;
          FUN_00fd8bd8(unaff_x24,unaff_x23);
          if (local_8 < 0x41) goto LAB_00d8180c;
          FUN_00fde158(unaff_x24,8);
          if (local_8 < 0x41) goto LAB_00d81830;
          FUN_00fd9360(unaff_x24,local_58);
          uVar3 = local_8;
        }
        local_10 = local_40;
LAB_00d8180c:
        if (local_8 == 8) goto switchD_00d81c1c_default;
        local_10 = (void *)(unaff_x25 >> ((ulong)(unaff_w26 - (local_8 - 1 & 0x3f)) & 0x3f) &
                           (long)local_10 << 8);
      } while( true );
    }
  }
  lVar5 = FUN_00d80fec(param_1,param_2,param_3);
  return lVar5;
}

