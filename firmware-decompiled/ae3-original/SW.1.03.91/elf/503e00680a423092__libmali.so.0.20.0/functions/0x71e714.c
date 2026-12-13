// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_0071e714
// address: 0x71e714
// body: available
// range: 0x71e714-0x71eaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0071e714(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined1 auVar10 [12];
  long local_30;
  uint local_28;
  undefined4 uStack_24;
  byte local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  plVar8 = *(long **)(param_2 + 0x20);
  lVar7 = *plVar8;
  if (*(char *)(*(long *)(lVar7 + 0x28) + (ulong)*(uint *)(plVar8 + 1) * 0x10) != '\x02') {
    return 0;
  }
  local_30 = 0;
  local_28 = 0;
  if (*(short *)(lVar7 + 0x18) != 0x9f) {
    if (*(short *)(lVar7 + 0x18) != 0x82) {
      return 0;
    }
    cVar3 = FUN_0071b860(param_1,lVar7,&local_30);
    if (cVar3 == '\0') {
      return 0;
    }
    goto LAB_0071e7ac;
  }
  do {
    puVar1 = (undefined8 *)(lVar7 + 0x20);
    lVar7 = *(long *)*puVar1;
    local_28 = *(uint *)((long *)*puVar1 + 1);
  } while (*(short *)(lVar7 + 0x18) == 0x9f);
  bVar2 = *(byte *)(*(long *)(lVar7 + 0x28) + (ulong)local_28 * 0x10);
  uVar9 = *(undefined8 *)(*(long *)(lVar7 + 0x28) + (ulong)local_28 * 0x10 + 8);
  local_18 = uVar9;
  local_30 = lVar7;
  local_20[0] = bVar2;
  local_8 = uVar9;
  local_10._0_1_ = bVar2;
  if (bVar2 == 0) {
    uVar4 = FUN_00b44b5c();
    if (0x20 < uVar4) {
      return 0;
    }
    local_10 = (ulong)local_10._1_7_ << 8;
    local_8 = uVar9;
    cVar3 = FUN_00b44b3c(&local_10);
    if (cVar3 != '\0') {
      local_20[0] = FUN_00b45f20(&local_10);
      plVar8 = *(long **)(param_2 + 0x20);
      local_18 = extraout_x1;
    }
  }
  else {
    uVar4 = FUN_005c814c(&local_10);
    if (0x20 < uVar4) {
      return 0;
    }
    local_10 = CONCAT71(local_10._1_7_,bVar2);
    local_8 = uVar9;
    if ((byte)(bVar2 - 0xe) < 0x69) {
      switch(bVar2) {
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
        local_20[0] = 3;
        local_18 = 0;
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
        local_20[0] = 4;
        local_18 = 0;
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
        local_20[0] = 5;
        local_18 = 0;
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
        local_20[0] = 6;
        local_18 = 0;
        break;
      case 0x3b:
        local_20[0] = 7;
        local_18 = 0;
        break;
      default:
        local_20[0] = 2;
        local_18 = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_20[0] = 8;
        local_18 = 0;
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
        local_20[0] = 9;
        local_18 = 0;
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
        local_20[0] = 10;
        local_18 = 0;
      }
    }
  }
  if (local_20[0] == 0) {
    iVar5 = FUN_00b44b5c(local_20);
  }
  else {
    iVar5 = FUN_005c814c(local_20);
  }
  bVar2 = *(byte *)(*(long *)(plVar8[5] + 0x28) + (ulong)*(uint *)(plVar8 + 6) * 0x10);
  uVar9 = *(undefined8 *)(*(long *)(plVar8[5] + 0x28) + (ulong)*(uint *)(plVar8 + 6) * 0x10 + 8);
  local_10 = CONCAT71(local_10._1_7_,bVar2);
  local_8 = uVar9;
  if (bVar2 == 0) {
    cVar3 = FUN_00b44b3c(&local_10);
    if (cVar3 == '\0') {
      local_20[0] = 0;
      local_18 = uVar9;
    }
    else {
      local_20[0] = FUN_00b45f20(&local_10);
      local_18 = extraout_x1_00;
      if (local_20[0] != 0) goto LAB_0071e910;
    }
    iVar6 = FUN_00b44b5c(local_20);
  }
  else {
    if ((byte)(bVar2 - 0xe) < 0x69) {
      local_20[0] = 2;
      switch(bVar2) {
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
        local_20[0] = 3;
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
        local_20[0] = 4;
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
        local_20[0] = 5;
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
        local_20[0] = 6;
        break;
      case 0x3b:
        local_20[0] = 7;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_20[0] = 8;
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
        local_20[0] = 9;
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
        local_20[0] = 10;
      }
      local_18 = 0;
    }
    else {
      local_20[0] = bVar2;
      local_18 = uVar9;
    }
LAB_0071e910:
    iVar6 = FUN_005c814c(local_20);
  }
  if ((iVar5 != iVar6) ||
     (iVar5 = FUN_0071df24(param_1,local_30,CONCAT44(uStack_24,local_28)), iVar5 == 0)) {
    return 0;
  }
LAB_0071e7ac:
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  lVar7 = *(long *)(param_2 + 0x20);
  auVar10 = FUN_007e15d4(param_1,0x94,&local_10,**(undefined1 **)(param_2 + 0x28),
                         *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),local_30,
                         CONCAT44(uStack_24,local_28),(undefined8 *)(lVar7 + 0x28),
                         *(undefined8 *)(lVar7 + 0x28),*(undefined8 *)(lVar7 + 0x30),
                         *(undefined8 *)(lVar7 + 0x50),*(undefined8 *)(lVar7 + 0x58),0);
  *param_3 = auVar10;
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return 1;
}

