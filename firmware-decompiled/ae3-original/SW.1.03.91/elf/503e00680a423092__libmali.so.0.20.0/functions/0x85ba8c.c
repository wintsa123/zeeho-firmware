// 功能：功能未能确认；根据 (byte)local_40 分派处理分支。
// rea decompile_all
// name: FUN_0085ba8c
// address: 0x85ba8c
// body: available
// range: 0x85ba8c-0x85be9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0085ba8c(undefined8 param_1,long param_2,ulong param_3,long param_4,ulong param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,char param_10
                 )

{
  undefined1 uVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 local_40;
  undefined8 local_38;
  char local_30 [8];
  undefined8 local_28;
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  byte local_10 [8];
  undefined8 local_8;
  
  lVar2 = (param_5 & 0xffffffff) * 0x10;
  lVar3 = (param_3 & 0xffffffff) * 0x10;
  local_30[0] = *(char *)(*(long *)(param_4 + 0x28) + lVar2);
  uVar1 = *(undefined1 *)(*(long *)(param_2 + 0x28) + lVar3);
  local_28 = *(undefined8 *)(*(long *)(param_4 + 0x28) + lVar2 + 8);
  uVar9 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar3 + 8);
  local_40 = param_7;
  local_38 = param_8;
  if (param_10 == '\0') {
    local_40._0_1_ = (byte)param_7;
    if ((byte)local_40 == '\0') {
      iVar7 = FUN_00b44b5c(&local_40);
    }
    else {
      iVar7 = FUN_005c814c(&local_40);
    }
    FUN_007e2ee4(param_9,iVar7 + 7U >> 3,param_6,uVar1,uVar9,0,0);
    goto LAB_0085bd10;
  }
  uVar10 = *(undefined8 *)(param_9 + 0x30);
  if (local_30[0] == '\0') {
    uVar6 = FUN_00b44b5c();
  }
  else {
    uVar6 = FUN_005c814c(local_30);
  }
  if (uVar6 == 0x10) {
    local_20 = 4;
LAB_0085bd74:
    local_18 = 0;
    auVar11 = FUN_007e0ac4(param_9,CONCAT71(uStack_1f,local_20),0,param_4,param_5);
LAB_0085bd9c:
    uVar6 = FUN_005c814c(&local_20);
  }
  else {
    if (0x10 < uVar6) {
      if (uVar6 == 0x40) {
        local_20 = 6;
      }
      else if (uVar6 == 0x80) {
        local_20 = 7;
      }
      else {
        if (uVar6 != 0x20) goto LAB_0085bb3c;
        local_20 = 5;
      }
      goto LAB_0085bd74;
    }
    if (uVar6 == 1) {
      local_20 = 2;
      goto LAB_0085bd74;
    }
    local_20 = 3;
    if (uVar6 == 8) goto LAB_0085bd74;
LAB_0085bb3c:
    bVar4 = FUN_00b44aa4(uVar10,uVar6);
    local_20 = bVar4;
    local_18 = extraout_x1;
    auVar11 = FUN_007e0ac4(param_9,CONCAT71(uStack_1f,bVar4),extraout_x1,param_4,param_5);
    if (bVar4 != 0) goto LAB_0085bd9c;
    uVar6 = FUN_00b44b5c(&local_20);
  }
  if (uVar6 < 0x20) {
    auVar12 = FUN_007df47c(param_9,0x9d,param_6,5,0,auVar11._0_8_,auVar11._8_8_,0);
    local_20 = 5;
    local_18 = 0;
    auVar11._8_8_ = auVar11._8_8_ & 0xffffffff00000000 | auVar12._8_8_ & 0xffffffff;
    auVar11._0_8_ = auVar12._0_8_;
  }
  auVar11 = FUN_007df47c(param_9,0x90,param_6,CONCAT71(uStack_1f,local_20),local_18,auVar11._0_8_,
                         auVar11._8_8_,0);
  auVar11 = FUN_007e06b4(param_9,auVar11._0_8_,auVar11._8_8_ & 0xffffffff,param_6,uVar1,uVar9);
  local_10[0] = (byte)local_40;
  if ((byte)local_40 == 0) {
    cVar5 = FUN_00b44b3c(&local_40);
    if (cVar5 == '\0') goto LAB_0085bc54;
    local_10[0] = FUN_00b45f20(&local_40);
    local_8 = extraout_x1_00;
  }
  else if ((byte)((byte)local_40 - 0xe) < 0x69) {
    switch((byte)local_40) {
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
      local_10[0] = 3;
      local_8 = 0;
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
      local_10[0] = 4;
      local_8 = 0;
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
      local_10[0] = 5;
      local_8 = 0;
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
      local_10[0] = 6;
      local_8 = 0;
      break;
    case 0x3b:
      local_10[0] = 7;
      local_8 = 0;
      break;
    default:
      local_10[0] = 2;
      local_8 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      local_10[0] = 8;
      local_8 = 0;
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
      local_10[0] = 9;
      local_8 = 0;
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
      local_10[0] = 10;
      local_8 = 0;
    }
  }
  else {
LAB_0085bc54:
    local_8 = local_38;
  }
  if (local_10[0] == 0) {
    uVar8 = FUN_00b44b5c(local_10);
  }
  else {
    uVar8 = FUN_005c814c(local_10);
  }
  FUN_007e2ee4(param_9,uVar8 >> 3 & 0x1fffffff,param_6,uVar1,uVar9,0,0);
  FUN_007e3d8c(param_9,0x37,param_6,uVar1,uVar9,auVar11._0_8_,auVar11._8_8_ & 0xffffffff);
LAB_0085bd10:
  FUN_007e3d8c(param_9,0x35,param_6,uVar1,uVar9,param_2,param_3);
  return;
}

