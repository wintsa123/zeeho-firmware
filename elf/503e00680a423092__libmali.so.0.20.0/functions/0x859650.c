// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00859650
// address: 0x859650
// body: available
// range: 0x859650-0x859e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00859650(undefined8 param_1,long param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 in_x7;
  ulong uVar7;
  ulong uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long local_40;
  undefined4 local_38;
  byte local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  void *local_20;
  uint local_18;
  byte local_10;
  undefined7 uStack_f;
  undefined8 local_8;
  
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  local_30 = **(byte **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar5 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
  auVar11 = FUN_00b2af30(param_1,CONCAT71(uStack_2f,local_30),local_28,uVar5,1);
  local_10 = local_30;
  uVar6 = auVar11._8_8_;
  uVar5 = auVar11._0_8_;
  uVar10 = **(undefined8 **)(param_2 + 0x20);
  uVar7 = (*(undefined8 **)(param_2 + 0x20))[1];
  if (local_30 == 0) {
    cVar3 = FUN_00b44b3c(&local_30);
    if (cVar3 == '\0') goto LAB_008596fc;
    local_10 = FUN_00b45f20(&local_30);
    local_8 = extraout_x1;
    if (local_10 != 0) goto LAB_00859790;
LAB_00859714:
    uVar4 = FUN_00b44b5c(&local_10);
  }
  else {
    if ((byte)(local_30 - 0xe) < 0x69) {
      switch(local_30) {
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
        local_10 = 4;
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
        local_10 = 5;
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
        local_10 = 6;
        local_8 = 0;
        break;
      case 0x3b:
        local_10 = 7;
        local_8 = 0;
        break;
      default:
        local_10 = 2;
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
        local_10 = 8;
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
        local_10 = 9;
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
        local_10 = 10;
        local_8 = 0;
      }
    }
    else {
LAB_008596fc:
      local_8 = local_28;
    }
    if (local_10 == 0) goto LAB_00859714;
LAB_00859790:
    uVar4 = FUN_005c814c(&local_10);
  }
  uVar9 = 0;
  if (uVar4 < 0x81) {
    uVar9 = 0;
    if ((uVar4 & 7) == 0) {
      if (local_30 == 0) {
        cVar3 = FUN_00b44b3c(&local_30);
      }
      else {
        cVar3 = (byte)(local_30 - 0xe) < 0x69;
      }
      uVar2 = local_28;
      if (cVar3 != '\0') {
        uVar1 = CONCAT71(uStack_2f,local_30);
        cVar3 = FUN_007f5ac4(param_1,0x35);
        uVar9 = 0;
        if (((((cVar3 == '\0') ||
              (cVar3 = FUN_007f5ac4(param_1,0x36,uVar1,uVar2), uVar9 = 0, cVar3 == '\0')) ||
             (cVar3 = FUN_007f5ac4(param_1,0x88,uVar1,uVar2), uVar9 = 0, cVar3 == '\0')) ||
            ((uVar4 != 8 &&
             (cVar3 = FUN_007f5ac4(param_1,0x37,uVar1,uVar2), uVar9 = 0, cVar3 == '\0')))) ||
           (cVar3 = FUN_00847b04(param_1,0x82,uVar1,uVar2), uVar9 = 0, cVar3 == '\0'))
        goto LAB_0085972c;
      }
      local_18 = 8;
      local_20 = (void *)0x55;
      FUN_00620e88(&local_20);
      FUN_00fde300(&local_10,uVar4,&local_20);
      auVar11 = FUN_007e2c9c(param_4,&local_10,&local_40,CONCAT71(uStack_2f,local_30),local_28,0,0);
      if ((0x40 < (uint)local_8) && ((void *)CONCAT71(uStack_f,local_10) != (void *)0x0)) {
        operator_delete__((void *)CONCAT71(uStack_f,local_10));
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      local_18 = 8;
      local_20 = (void *)0x33;
      FUN_00620e88(&local_20);
      FUN_00fde300(&local_10,uVar4,&local_20);
      auVar12 = FUN_007e2c9c(param_4,&local_10,&local_40,CONCAT71(uStack_2f,local_30),local_28,0,0);
      if ((0x40 < (uint)local_8) && ((void *)CONCAT71(uStack_f,local_10) != (void *)0x0)) {
        operator_delete__((void *)CONCAT71(uStack_f,local_10));
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      local_18 = 8;
      local_20 = (void *)0xf;
      FUN_00620e88(&local_20);
      FUN_00fde300(&local_10,uVar4,&local_20);
      auVar13 = FUN_007e2c9c(param_4,&local_10,&local_40,CONCAT71(uStack_2f,local_30),local_28,0,0);
      if ((0x40 < (uint)local_8) && ((void *)CONCAT71(uStack_f,local_10) != (void *)0x0)) {
        operator_delete__((void *)CONCAT71(uStack_f,local_10));
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      local_18 = 8;
      local_20 = (void *)0x1;
      FUN_00620e88(&local_20);
      FUN_00fde300(&local_10,uVar4,&local_20);
      auVar14 = FUN_007e2c9c(param_4,&local_10,&local_40,CONCAT71(uStack_2f,local_30),local_28,0,0);
      if ((0x40 < (uint)local_8) && ((void *)CONCAT71(uStack_f,local_10) != (void *)0x0)) {
        operator_delete__((void *)CONCAT71(uStack_f,local_10));
      }
      if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
        operator_delete__(local_20);
      }
      auVar15 = FUN_007e2ee4(param_4,1,&local_40,uVar5,uVar6,0,0);
      auVar15 = FUN_007e3d8c(param_4,0x88,&local_40,CONCAT71(uStack_2f,local_30),local_28,uVar10,
                             uVar7,in_x7,auVar15,0);
      auVar11 = FUN_007e3d8c(param_4,0x82,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar15._0_8_,auVar15._8_8_,in_x7,auVar11,0);
      auVar11 = FUN_007e3d8c(param_4,0x36,&local_40,CONCAT71(uStack_2f,local_30),local_28,uVar10,
                             uVar7,in_x7,auVar11,0);
      uVar8 = uVar7 & 0xffffffff00000000 | auVar11._8_8_ & 0xffffffff;
      auVar15 = FUN_007e3d8c(param_4,0x82,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar11._0_8_,uVar8,in_x7,auVar12,0);
      auVar16 = FUN_007e2ee4(param_4,2,&local_40,uVar5,uVar6,0,0);
      auVar11 = FUN_007e3d8c(param_4,0x88,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar11._0_8_,uVar8,in_x7,auVar16,0);
      auVar11 = FUN_007e3d8c(param_4,0x82,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar11._0_8_,auVar11._8_8_,in_x7,auVar12,0);
      auVar11 = FUN_007e3d8c(param_4,0x35,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar15._0_8_,auVar15._8_8_,in_x7,auVar11,0);
      uVar8 = uVar7 & 0xffffffff00000000 | auVar11._8_8_ & 0xffffffff;
      auVar12 = FUN_007e2ee4(param_4,4,&local_40,uVar5,uVar6,0,0);
      auVar12 = FUN_007e3d8c(param_4,0x88,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar11._0_8_,uVar8,in_x7,auVar12,0);
      auVar11 = FUN_007e3d8c(param_4,0x35,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar11._0_8_,uVar8,in_x7,auVar12,0);
      auVar11 = FUN_007e3d8c(param_4,0x82,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                             auVar11._0_8_,auVar11._8_8_,in_x7,auVar13,0);
      uVar10 = auVar11._0_8_;
      uVar7 = uVar7 & 0xffffffff00000000 | auVar11._8_8_ & 0xffffffff;
      if (8 < uVar4) {
        auVar11 = FUN_007e3d8c(param_4,0x37,&local_40,CONCAT71(uStack_2f,local_30),local_28,uVar10,
                               uVar7,in_x7,auVar14,0);
        auVar12 = FUN_007e2ee4(param_4,uVar4 - 8,&local_40,uVar5,uVar6,0,0);
        auVar11 = FUN_007e3d8c(param_4,0x88,&local_40,CONCAT71(uStack_2f,local_30),local_28,
                               auVar11._0_8_,auVar11._8_8_,in_x7,auVar12,0);
        uVar10 = auVar11._0_8_;
        uVar7 = auVar11._8_8_ & 0xffffffff;
      }
      uVar9 = 1;
      *param_3 = uVar10;
      *(int *)(param_3 + 1) = (int)uVar7;
    }
  }
LAB_0085972c:
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40);
  }
  return uVar9;
}

