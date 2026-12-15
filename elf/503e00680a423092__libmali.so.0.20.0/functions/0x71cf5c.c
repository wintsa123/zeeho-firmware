// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0071cf5c
// address: 0x71cf5c
// body: available
// range: 0x71cf5c-0x71d3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0071cf5c(long param_1,ulong param_2,uint param_3,ulong *param_4,undefined8 param_5,
                 undefined4 param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined8 extraout_x1;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int unaff_w26;
  uint uVar12;
  ulong uVar13;
  uint local_28;
  byte local_20 [8];
  undefined8 local_18;
  void *local_10;
  undefined8 local_8;
  
  lVar1 = (param_2 & 0xffffffff) * 0x10;
  local_20[0] = *(byte *)(*(long *)(param_1 + 0x28) + lVar1);
  local_18 = *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar1 + 8);
  local_8 = local_18;
  if (local_20[0] == 0) {
    cVar5 = FUN_00b44b00(local_20);
    if (cVar5 == '\0') {
      return 1;
    }
    cVar5 = FUN_00b44b3c(local_20);
    if (cVar5 == '\0') {
      local_10 = (void *)((ulong)local_10 & 0xffffffffffffff00);
      bVar10 = 0;
    }
    else {
      cVar5 = FUN_00b45f20(local_20);
      local_10 = (void *)CONCAT71(local_10._1_7_,cVar5);
      local_8 = extraout_x1;
      bVar10 = local_20[0];
      if (cVar5 != '\0') goto LAB_0071d014;
    }
    local_28 = FUN_00b44b5c(&local_10);
    if (bVar10 == 0) goto LAB_0071d17c;
LAB_0071d028:
    if (0x68 < (byte)(bVar10 - 0xe)) goto LAB_0071d2f4;
    uVar7 = FUN_005c80c4(local_20);
  }
  else {
    if ((0x4b < (byte)(local_20[0] - 0xe)) && (5 < (byte)(local_20[0] - 2))) {
      return 1;
    }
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
      local_10 = (void *)CONCAT71(local_10._1_7_,uVar8);
      local_8 = 0;
    }
    else {
      local_10 = (void *)CONCAT71(local_10._1_7_,local_20[0]);
    }
LAB_0071d014:
    bVar10 = local_20[0];
    local_28 = FUN_005c814c(&local_10);
    if (bVar10 != 0) goto LAB_0071d028;
LAB_0071d17c:
    cVar5 = FUN_00b44b3c(local_20);
    if (cVar5 != '\0') {
      uVar7 = FUN_00b44b50(local_20);
      uVar6 = (uint)param_4[1];
      goto joined_r0x0071d1a8;
    }
LAB_0071d2f4:
    uVar7 = 1;
  }
  uVar6 = (uint)param_4[1];
joined_r0x0071d1a8:
  if (param_3 < local_28) {
    uVar11 = 0xffffffff;
    uVar2 = 0;
    if (param_3 != 0) {
      uVar2 = local_28 / param_3;
    }
    if (uVar6 != 0) {
      uVar13 = 0;
      uVar9 = 0xffffffff;
      do {
        uVar12 = (uint)uVar13;
        if (uVar6 < 0x41) {
          uVar13 = *param_4;
        }
        else {
          uVar13 = *(ulong *)(*param_4 + (uVar13 >> 6) * 8);
        }
        if ((uVar13 & 1L << (uVar12 & 0x3f)) != 0) {
          uVar3 = 0;
          if (uVar2 != 0) {
            uVar3 = uVar12 / uVar2;
          }
          if (uVar7 <= uVar3) {
            return 1;
          }
          if (uVar3 != uVar9) {
            local_8 = CONCAT44(local_8._4_4_,uVar7);
            if (uVar7 < 0x41) {
              local_10 = (void *)0x0;
              uVar13 = 1L << (uVar3 & 0x3f);
LAB_0071d310:
              local_10 = (void *)((ulong)local_10 | uVar13);
            }
            else {
              FUN_00fd8a88(&local_10,0,0);
              uVar13 = 1L << (uVar3 & 0x3f);
              if ((uint)local_8 < 0x41) goto LAB_0071d310;
              *(ulong *)((long)local_10 + (ulong)(uVar3 >> 6) * 8) =
                   *(ulong *)((long)local_10 + (ulong)(uVar3 >> 6) * 8) | uVar13;
            }
            unaff_w26 = FUN_007d0778(param_5,param_1,param_2,&local_10,param_6);
            if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
              operator_delete__(local_10);
            }
            uVar6 = (uint)param_4[1];
            uVar9 = uVar3;
          }
          uVar3 = uVar12 - uVar3 * uVar2;
          if (uVar3 < local_28 - unaff_w26) {
            uVar11 = 1;
          }
          else {
            uVar3 = (uVar3 + 1) - (local_28 - unaff_w26);
            if (uVar3 < uVar11) {
              uVar11 = uVar3;
            }
          }
        }
        uVar13 = (ulong)(uVar12 + 1);
      } while (uVar12 + 1 < uVar6);
    }
  }
  else {
    uVar2 = 0;
    if (local_28 != 0) {
      uVar2 = param_3 / local_28;
    }
    if (uVar6 == 0) {
      uVar11 = 0xffffffff;
    }
    else {
      uVar12 = uVar2 - 1;
      uVar9 = 1;
      uVar11 = 0xffffffff;
      do {
        if (uVar6 < 0x41) {
          uVar13 = *param_4;
        }
        else {
          uVar13 = *(ulong *)(*param_4 + (ulong)(uVar9 - 1 >> 6) * 8);
        }
        if ((uVar13 & 1L << (uVar9 - 1 & 0x3f)) != 0) {
          if (uVar7 <= uVar12) {
            return 1;
          }
          local_8 = CONCAT44(local_8._4_4_,uVar7);
          if (uVar7 < 0x41) {
            local_10 = (void *)0x0;
            uVar13 = 1L << (uVar12 & 0x3f);
LAB_0071d2e8:
            local_10 = (void *)((ulong)local_10 | uVar13);
          }
          else {
            FUN_00fd8a88(&local_10,0,0);
            uVar13 = 1L << (uVar12 & 0x3f);
            if ((uint)local_8 < 0x41) goto LAB_0071d2e8;
            *(ulong *)((long)local_10 + (ulong)(uVar12 >> 6) * 8) =
                 *(ulong *)((long)local_10 + (ulong)(uVar12 >> 6) * 8) | uVar13;
          }
          uVar6 = FUN_007d0778(param_5,param_1,param_2,&local_10,param_6);
          if (uVar6 < uVar11) {
            uVar11 = uVar6;
          }
          if ((0x40 < (uint)local_8) && (local_10 != (void *)0x0)) {
            operator_delete__(local_10);
          }
          uVar6 = (uint)param_4[1];
        }
        bVar4 = uVar9 < uVar6;
        uVar12 = uVar12 + uVar2;
        uVar9 = uVar9 + 1;
      } while (bVar4);
    }
  }
  return uVar11;
}

