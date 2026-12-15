// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0071df24
// address: 0x71df24
// body: available
// range: 0x71df24-0x71e513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0071df24(undefined8 param_1,long param_2,ulong param_3)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined4 uVar8;
  uint uVar9;
  byte local_60 [8];
  undefined8 local_58;
  void *local_50;
  uint local_48;
  void *local_40;
  uint local_38;
  byte local_30 [8];
  undefined8 local_28;
  void *local_20;
  uint local_18;
  void *local_10;
  uint local_8;
  
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_60[0] = *(byte *)(*(long *)(param_2 + 0x28) + lVar1);
  local_58 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar1 + 8);
  if (local_60[0] == 0) {
    cVar4 = FUN_00b44b3c(local_60);
    if (cVar4 != '\0') {
      local_48 = FUN_00b44b50(local_60);
      if (0x40 < local_48) goto LAB_0071e110;
      goto LAB_0071df80;
    }
switchD_0071e2ac_caseD_19:
    local_48 = 1;
    goto LAB_0071df80;
  }
  if (0x68 < (byte)(local_60[0] - 0xe)) goto switchD_0071e2ac_caseD_19;
  switch(local_60[0]) {
  case 0xf:
  case 0x1a:
  case 0x24:
  case 0x2d:
  case 0x35:
  case 0x3d:
  case 0x43:
  case 0x49:
  case 0x4f:
  case 0x55:
  case 0x5a:
  case 0x60:
  case 0x66:
  case 0x6b:
  case 0x6f:
  case 0x74:
    local_48 = 2;
    break;
  case 0x10:
  case 0x1b:
  case 0x25:
  case 0x2e:
  case 0x36:
  case 0x5b:
  case 0x61:
  case 0x67:
    local_48 = 3;
    break;
  case 0x11:
  case 0x1c:
  case 0x26:
  case 0x2f:
  case 0x37:
  case 0x3e:
  case 0x44:
  case 0x4a:
  case 0x50:
  case 0x56:
  case 0x5c:
  case 0x62:
  case 0x68:
  case 0x6c:
  case 0x70:
  case 0x75:
    local_48 = 4;
    break;
  case 0x12:
  case 0x1d:
  case 0x27:
  case 0x30:
  case 0x38:
  case 0x3f:
  case 0x45:
  case 0x4b:
  case 0x51:
  case 0x57:
  case 0x5d:
  case 99:
  case 0x69:
  case 0x6d:
  case 0x71:
  case 0x76:
    local_48 = 8;
    break;
  case 0x13:
  case 0x1e:
  case 0x28:
  case 0x31:
  case 0x39:
  case 0x40:
  case 0x46:
  case 0x4c:
  case 0x52:
  case 0x58:
  case 0x5e:
  case 100:
  case 0x6a:
  case 0x72:
    local_48 = 0x10;
    break;
  case 0x14:
  case 0x1f:
  case 0x29:
  case 0x32:
  case 0x3a:
  case 0x41:
  case 0x47:
  case 0x4d:
  case 0x53:
  case 0x59:
    local_48 = 0x20;
    break;
  case 0x15:
  case 0x20:
  case 0x2a:
  case 0x33:
    local_48 = 0x40;
    break;
  case 0x16:
  case 0x21:
  case 0x2b:
    local_48 = 0x80;
    goto LAB_0071e110;
  case 0x17:
    local_48 = 0x200;
    goto LAB_0071e110;
  case 0x18:
    local_48 = 0x400;
    goto LAB_0071e110;
  default:
    goto switchD_0071e2ac_caseD_19;
  case 0x22:
    local_48 = 0x100;
LAB_0071e110:
    FUN_00fd8a88(&local_50,0,0);
    if (local_48 < 0x41) break;
    memset(local_50,-1,((ulong)local_48 + 0x3f >> 6) << 3);
    uVar7 = 0xffffffffffffffff >> (-local_48 & 0x3f);
    if (local_48 < 0x41) goto LAB_0071df94;
    uVar9 = (int)((ulong)local_48 + 0x3f >> 6) - 1;
    *(ulong *)((long)local_50 + (ulong)uVar9 * 8) =
         *(ulong *)((long)local_50 + (ulong)uVar9 * 8) & uVar7;
    goto LAB_0071df9c;
  }
LAB_0071df80:
  local_50 = (void *)0xffffffffffffffff;
  uVar7 = 0xffffffffffffffff >> (-local_48 & 0x3f);
LAB_0071df94:
  local_50 = (void *)(uVar7 & (ulong)local_50);
LAB_0071df9c:
  FUN_007caacc(&local_20,param_1,param_2,param_3,&local_50,0);
  local_30[0] = local_60[0];
  if (local_60[0] == 0) {
    cVar4 = FUN_00b44b3c(local_60);
    if (cVar4 == '\0') goto LAB_0071dfd8;
    local_30[0] = FUN_00b45f20(local_60);
    local_28 = extraout_x1_00;
  }
  else if ((byte)(local_60[0] - 0xe) < 0x69) {
    switch(local_60[0]) {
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
      local_30[0] = 3;
      local_28 = 0;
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
      local_30[0] = 4;
      local_28 = 0;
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
      local_30[0] = 5;
      local_28 = 0;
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
      local_30[0] = 6;
      local_28 = 0;
      break;
    case 0x3b:
      local_30[0] = 7;
      local_28 = 0;
      break;
    default:
      local_30[0] = 2;
      local_28 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_30[0] = 8;
      local_28 = 0;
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
      local_30[0] = 9;
      local_28 = 0;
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
      local_30[0] = 10;
      local_28 = 0;
    }
  }
  else {
LAB_0071dfd8:
    local_28 = local_58;
  }
  if (local_30[0] == 0) {
    iVar5 = FUN_00b44b5c(local_30);
  }
  else {
    iVar5 = FUN_005c814c(local_30);
  }
  FUN_00fd9b30(&local_40,&local_20,iVar5 + -1,1);
  bVar2 = local_60[0];
  if (local_60[0] == 0) {
    cVar4 = FUN_00b44b3c(local_60);
    if (cVar4 == '\0') goto LAB_0071e028;
    local_30[0] = FUN_00b45f20(local_60);
    local_28 = extraout_x1;
    if (local_30[0] == 0) goto LAB_0071e03c;
LAB_0071e1e0:
    iVar5 = FUN_005c814c(local_30);
    uVar9 = local_38;
    if (0x40 < local_38) goto LAB_0071e054;
LAB_0071e1f8:
    uVar8 = 1;
    if (local_40 == (void *)(0xffffffffffffffffU >> ((ulong)(0x41 - iVar5) & 0x3f)))
    goto LAB_0071e084;
  }
  else {
    if ((byte)(local_60[0] - 0xe) < 0x69) {
      switch(local_60[0]) {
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
        local_30[0] = 3;
        local_28 = 0;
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
        local_30[0] = 4;
        local_28 = 0;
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
        local_30[0] = 5;
        local_28 = 0;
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
        local_30[0] = 6;
        local_28 = 0;
        break;
      case 0x3b:
        local_30[0] = 7;
        local_28 = 0;
        break;
      default:
        local_30[0] = 2;
        local_28 = 0;
        break;
      case 0x5a:
      case 0x5b:
      case 0x5c:
      case 0x5d:
      case 0x5e:
      case 0x6b:
      case 0x6c:
      case 0x6d:
        local_30[0] = 8;
        local_28 = 0;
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
        local_30[0] = 9;
        local_28 = 0;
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
        local_30[0] = 10;
        local_28 = 0;
      }
    }
    else {
LAB_0071e028:
      local_28 = local_58;
      local_30[0] = bVar2;
    }
    if (local_30[0] != 0) goto LAB_0071e1e0;
LAB_0071e03c:
    iVar5 = FUN_00b44b5c(local_30);
    uVar9 = local_38;
    if (local_38 < 0x41) goto LAB_0071e1f8;
LAB_0071e054:
    iVar6 = FUN_00fda17c(&local_40);
    if (iVar5 + -1 == iVar6) {
      iVar6 = FUN_00fd9f6c(&local_40);
      bVar3 = uVar9 == iVar6 + iVar5 + -1;
      if (local_40 != (void *)0x0) goto LAB_0071e074;
    }
    else {
      bVar3 = false;
      if (local_40 == (void *)0x0) goto LAB_0071e21c;
LAB_0071e074:
      operator_delete__(local_40);
    }
    uVar8 = 1;
    if (bVar3) goto LAB_0071e084;
  }
LAB_0071e21c:
  iVar5 = FUN_007d0778(param_1,param_2,param_3,&local_50,0);
  bVar2 = local_60[0];
  if (local_60[0] == 0) {
    cVar4 = FUN_00b44b3c(local_60);
    if (cVar4 == '\0') goto LAB_0071e254;
    local_30[0] = FUN_00b45f20(local_60);
    local_28 = extraout_x1_01;
  }
  else if ((byte)(local_60[0] - 0xe) < 0x69) {
    switch(local_60[0]) {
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
      local_30[0] = 3;
      local_28 = 0;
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
      local_30[0] = 4;
      local_28 = 0;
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
      local_30[0] = 5;
      local_28 = 0;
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
      local_30[0] = 6;
      local_28 = 0;
      break;
    case 0x3b:
      local_30[0] = 7;
      local_28 = 0;
      break;
    default:
      local_30[0] = 2;
      local_28 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_30[0] = 8;
      local_28 = 0;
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
      local_30[0] = 9;
      local_28 = 0;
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
      local_30[0] = 10;
      local_28 = 0;
    }
  }
  else {
LAB_0071e254:
    local_28 = local_58;
    local_30[0] = bVar2;
  }
  if (local_30[0] == 0) {
    iVar6 = FUN_00b44b5c(local_30);
  }
  else {
    iVar6 = FUN_005c814c(local_30);
  }
  uVar8 = 2;
  if (iVar5 != iVar6) {
    uVar8 = 0;
  }
LAB_0071e084:
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
    operator_delete__(local_20);
  }
  if ((0x40 < local_48) && (local_50 != (void *)0x0)) {
    operator_delete__(local_50);
  }
  return uVar8;
}

