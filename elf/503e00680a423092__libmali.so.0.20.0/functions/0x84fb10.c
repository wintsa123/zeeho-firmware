// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0084fb10
// address: 0x84fb10
// body: available
// range: 0x84fb10-0x84fedf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0084fb10(long param_1,long param_2)

{
  short sVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 *local_30;
  uint local_28;
  byte local_20 [8];
  undefined8 local_18;
  byte local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_2 + 0x18);
  local_30 = (undefined8 *)0x0;
  local_28 = 1;
  if (sVar1 == 10 || sVar1 == 0x21) {
    lVar7 = *(long *)(param_2 + 0x50);
    uVar5 = *(uint *)(lVar7 + 0x20);
    if (0x40 < uVar5) {
      FUN_00fd8db0(&local_30,lVar7 + 0x18);
      goto LAB_0084fb88;
    }
    local_30 = (undefined8 *)(0xffffffffffffffffU >> (-uVar5 & 0x3f) & *(ulong *)(lVar7 + 0x18));
    local_10 = **(byte **)(param_2 + 0x28);
    local_8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
    local_28 = uVar5;
    if (local_10 == 0) goto LAB_0084fc68;
LAB_0084fba0:
    cVar3 = (byte)(local_10 + 0xa6) < 0x1d || (byte)(local_10 - 8) < 6;
    if ((byte)(local_10 - 0xe) < 0x69) {
LAB_0084fc88:
      iVar4 = *(int *)(param_1 + 0x3c);
      uVar5 = local_28;
    }
    else {
LAB_0084fbd8:
      uVar5 = local_28;
      if (cVar3 == '\0') {
        iVar4 = *(int *)(param_1 + 0x34);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x38);
      }
    }
    local_28 = uVar5;
    if (iVar4 == 1) {
      if (uVar5 < 0x41) {
        return (uint)(local_30 == (undefined8 *)0x1);
      }
      iVar4 = FUN_00fd9f6c(&local_30);
      uVar5 = (uint)(iVar4 == uVar5 - 1);
      goto LAB_0084fc10;
    }
    if (iVar4 == 2) {
      if (uVar5 < 0x41) {
        return (uint)(local_30 ==
                     (undefined8 *)(0xffffffffffffffffU >> ((ulong)(0x40 - uVar5) & 0x3f)));
      }
      uVar6 = FUN_00fda17c(&local_30);
      uVar5 = (uint)(uVar5 == uVar6);
      goto LAB_0084fc10;
    }
    if (uVar5 < 0x41) {
      uVar5 = (uint)local_30;
    }
    else {
      uVar5 = (uint)*local_30;
    }
    uVar5 = uVar5 & 1;
  }
  else {
    uVar5 = 0;
    if (sVar1 != 0x74) {
      return 0;
    }
    lVar7 = FUN_007d2454(param_2,0);
    if (lVar7 != 0) {
      local_20[0] = **(byte **)(param_2 + 0x28);
      local_18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      local_8 = local_18;
      if (local_20[0] == 0) {
        cVar3 = FUN_00b44b3c(local_20);
        if (cVar3 == '\0') {
          local_10 = 0;
        }
        else {
          local_10 = FUN_00b45f20(local_20);
          local_8 = extraout_x1;
          if (local_10 != 0) goto LAB_0084fcfc;
        }
        uVar5 = FUN_00b44b5c(&local_10);
      }
      else {
        if ((byte)(local_20[0] - 0xe) < 0x69) {
          switch(local_20[0]) {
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
            local_10 = 3;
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
            local_10 = 4;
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
            local_10 = 5;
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
            local_10 = 6;
            break;
          case 0x3b:
            local_10 = 7;
            break;
          default:
            local_10 = 2;
            break;
          case 0x5a:
          case 0x5b:
          case 0x5c:
          case 0x5d:
          case 0x5e:
          case 0x6b:
          case 0x6c:
          case 0x6d:
            local_10 = 8;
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
            local_10 = 9;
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
            local_10 = 10;
          }
          local_8 = 0;
        }
        else {
          local_10 = local_20[0];
        }
LAB_0084fcfc:
        uVar5 = FUN_005c814c(&local_10);
      }
      lVar7 = *(long *)(lVar7 + 0x50);
      if ((local_28 < 0x41) && (uVar6 = *(uint *)(lVar7 + 0x20), uVar6 < 0x41)) {
        local_30 = (undefined8 *)(0xffffffffffffffffU >> (-uVar6 & 0x3f) & *(ulong *)(lVar7 + 0x18))
        ;
        local_28 = uVar6;
      }
      else {
        FUN_00fd8db0(&local_30,lVar7 + 0x18);
      }
      if (uVar5 < local_28) {
        FUN_00fda330(&local_10,&local_30,uVar5);
        if ((0x40 < local_28) && (local_30 != (undefined8 *)0x0)) {
          operator_delete__(local_30);
        }
        local_30 = (undefined8 *)CONCAT71(uStack_f,local_10);
        local_28 = (uint)local_8;
      }
LAB_0084fb88:
      local_10 = **(byte **)(param_2 + 0x28);
      local_8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
      if (local_10 != 0) goto LAB_0084fba0;
LAB_0084fc68:
      cVar2 = FUN_00b44b3c(&local_10);
      cVar3 = FUN_00b44abc(&local_10);
      if (cVar2 != '\0') goto LAB_0084fc88;
      goto LAB_0084fbd8;
    }
  }
  if (local_28 < 0x41) {
    return uVar5;
  }
LAB_0084fc10:
  if (local_30 == (undefined8 *)0x0) {
    return uVar5;
  }
  operator_delete__(local_30);
  return uVar5;
}

