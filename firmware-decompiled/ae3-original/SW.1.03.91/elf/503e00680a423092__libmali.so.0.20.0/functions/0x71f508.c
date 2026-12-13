// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0071f508
// address: 0x71f508
// body: available
// range: 0x71f508-0x71f9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0071f508(ulong *param_1,long param_2)

{
  uint uVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 extraout_x1;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_68;
  byte local_60 [8];
  undefined8 local_58;
  byte local_50 [8];
  undefined8 local_48;
  long local_40;
  undefined4 local_38;
  int local_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 local_10 [16];
  
  if (*(short *)(param_2 + 0x18) != 0x74) {
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  local_60[0] = **(byte **)(param_2 + 0x28);
  local_58 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if (local_60[0] == 0) {
    local_50[0] = FUN_00b45f20(local_60);
    local_48 = extraout_x1;
    if (local_50[0] == 0) {
      uVar6 = FUN_00b44b5c(local_50);
      goto LAB_0071f594;
    }
  }
  else {
    switch(local_60[0]) {
    default:
      local_50[0] = 2;
      break;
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
      local_50[0] = 3;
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
      local_50[0] = 4;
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
      local_50[0] = 5;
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
      local_50[0] = 6;
      break;
    case 0x3b:
      local_50[0] = 7;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_50[0] = 8;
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
      local_50[0] = 9;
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
      local_50[0] = 10;
    }
    local_48 = 0;
  }
  uVar6 = FUN_005c814c(local_50);
LAB_0071f594:
  local_40 = *(long *)(param_2 + 0x40);
  local_20 = local_10;
  local_18 = 0;
  local_14 = 4;
  local_68 = 0;
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  uVar10 = (uint)*(ushort *)(param_2 + 0x38);
  if (*(ushort *)(param_2 + 0x38) != 0) {
    uVar12 = 0;
    uVar13 = (1L << (uVar6 & 0x3f)) - 1;
    do {
      while( true ) {
        lVar8 = *(long *)(*(long *)(param_2 + 0x20) + uVar12 * 0x28);
        sVar2 = *(short *)(lVar8 + 0x18);
        iVar5 = (int)uVar12;
        if (sVar2 != 0x31) break;
LAB_0071f738:
        uVar12 = (ulong)(iVar5 + 1U);
        if (uVar10 <= iVar5 + 1U) goto LAB_0071f744;
      }
      if (sVar2 == 0x118) {
        cVar3 = FUN_0071ad28(**(undefined8 **)(lVar8 + 0x20),&local_68,uVar6 & 0xffffffff);
        if (cVar3 == '\0') {
LAB_0071f634:
          *(undefined1 *)(param_1 + 1) = 0;
          goto LAB_0071f638;
        }
LAB_0071f840:
        if (local_14 <= local_18) {
LAB_0071f704:
          local_30 = iVar5;
          FUN_00ffe354(&local_20,local_10,0,4);
          *(int *)(local_20 + (ulong)local_18 * 4) = local_30;
          uVar10 = (uint)*(ushort *)(param_2 + 0x38);
          local_18 = local_18 + 1;
          goto LAB_0071f738;
        }
      }
      else {
        if ((sVar2 == 10) || (sVar2 == 0x21)) {
          puVar7 = *(undefined8 **)(*(long *)(lVar8 + 0x50) + 0x18);
          if (0x40 < *(uint *)(*(long *)(lVar8 + 0x50) + 0x20)) {
            puVar7 = (undefined8 *)*puVar7;
          }
          local_68 = (ulong)puVar7 & uVar13;
          goto LAB_0071f840;
        }
        if ((sVar2 != 0xb) && (sVar2 != 0x22)) goto LAB_0071f634;
        lVar9 = *(long *)(lVar8 + 0x50);
        lVar8 = FUN_00fcdc28();
        if (*(long *)(lVar9 + 0x20) == lVar8) {
          FUN_00fd4a20(&local_30,lVar9 + 0x20);
        }
        else {
          FUN_00fd1234();
        }
        uVar10 = local_28;
        if (local_28 < 0x41) {
          local_68 = CONCAT44(uStack_2c,local_30);
        }
        else {
          iVar4 = FUN_00fd9f6c(&local_30);
          if (uVar10 - iVar4 < 0x41) {
            local_68 = *(ulong *)CONCAT44(uStack_2c,local_30);
          }
          else {
            local_68 = 0xffffffffffffffff;
          }
          if ((void *)CONCAT44(uStack_2c,local_30) != (void *)0x0) {
            operator_delete__((void *)CONCAT44(uStack_2c,local_30));
          }
        }
        local_68 = uVar13 & local_68;
        if (local_14 <= local_18) goto LAB_0071f704;
      }
      uVar12 = (ulong)(iVar5 + 1U);
      *(int *)(local_20 + (ulong)local_18 * 4) = iVar5;
      uVar10 = (uint)*(ushort *)(param_2 + 0x38);
      local_18 = local_18 + 1;
      local_30 = iVar5;
    } while (iVar5 + 1U < (uint)*(ushort *)(param_2 + 0x38));
  }
LAB_0071f744:
  uVar12 = 0;
  if (local_18 != 0) {
    uVar12 = 0;
    uVar10 = 0;
    uVar13 = (1L << (uVar6 & 0x3f)) - 1;
    uVar11 = local_18;
    do {
      while( true ) {
        uVar1 = *(uint *)(local_20 + (ulong)uVar10 * 4);
        lVar8 = *(long *)(*(long *)(param_2 + 0x20) + (ulong)uVar1 * 0x28);
        sVar2 = *(short *)(lVar8 + 0x18);
        if (sVar2 != 0x118) break;
        uVar10 = uVar10 + 1;
        FUN_0071ad28(**(undefined8 **)(lVar8 + 0x20),&local_68,uVar6 & 0xffffffff);
        uVar12 = uVar12 | local_68 << ((ulong)(uVar1 * (int)uVar6) & 0x3f);
        uVar11 = local_18;
        if (local_18 <= uVar10) goto LAB_0071f80c;
      }
      if ((sVar2 == 10) || (sVar2 == 0x21)) {
        puVar7 = *(undefined8 **)(*(long *)(lVar8 + 0x50) + 0x18);
        if (0x40 < *(uint *)(*(long *)(lVar8 + 0x50) + 0x20)) {
          puVar7 = (undefined8 *)*puVar7;
        }
        local_68 = (ulong)puVar7 & uVar13;
      }
      else if ((sVar2 == 0xb) || (sVar2 == 0x22)) {
        lVar9 = *(long *)(lVar8 + 0x50);
        lVar8 = FUN_00fcdc28();
        if (*(long *)(lVar9 + 0x20) == lVar8) {
          FUN_00fd4a20(&local_30,lVar9 + 0x20);
        }
        else {
          FUN_00fd1234();
        }
        uVar11 = local_28;
        if (local_28 < 0x41) {
          local_68 = CONCAT44(uStack_2c,local_30);
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_30);
          if (uVar11 - iVar5 < 0x41) {
            local_68 = *(ulong *)CONCAT44(uStack_2c,local_30);
          }
          else {
            local_68 = 0xffffffffffffffff;
          }
          if (CONCAT44(uStack_2c,local_30) != 0) {
            operator_delete__((void *)CONCAT44(uStack_2c,local_30));
          }
        }
        local_68 = uVar13 & local_68;
        uVar11 = local_18;
      }
      else {
      }
      uVar10 = uVar10 + 1;
      uVar12 = uVar12 | local_68 << ((ulong)(uVar1 * (int)uVar6) & 0x3f);
    } while (uVar10 < uVar11);
  }
LAB_0071f80c:
  *param_1 = uVar12;
  *(undefined1 *)(param_1 + 1) = 1;
LAB_0071f638:
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  if (local_20 == local_10) {
    return param_1;
  }
  free(local_20);
  return param_1;
}

