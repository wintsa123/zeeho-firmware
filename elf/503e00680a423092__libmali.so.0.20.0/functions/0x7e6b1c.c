// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_007e6b1c
// address: 0x7e6b1c
// body: available
// range: 0x7e6b1c-0x7e6df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007e6b1c(long param_1,long param_2,ulong param_3,long *param_4,int param_5,int param_6,
                 undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  long lVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ushort unaff_w19;
  code *pcVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  ulong local_58;
  undefined8 local_40;
  byte local_30 [8];
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  undefined1 local_10 [16];
  
  lVar2 = (param_3 & 0xffffffff) * 0x10;
  bVar1 = *(byte *)(*(long *)(param_2 + 0x28) + lVar2);
  uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar2 + 8);
  local_30[0] = bVar1;
  local_28 = uVar6;
  if (param_6 == 0) {
    if (bVar1 == 0) {
      param_6 = FUN_00b44b50(local_30);
      goto LAB_007e6b88;
    }
    uVar6 = FUN_005c80c4(local_30);
    param_6 = (int)uVar6;
LAB_007e6d44:
    uVar5 = (uint)uVar6;
    switch(bVar1) {
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
      uVar7 = 2;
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
      uVar7 = 3;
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
      uVar7 = 4;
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
      uVar7 = 5;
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
      uVar7 = 6;
      break;
    case 0x3b:
      uVar7 = 7;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      uVar7 = 8;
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
      uVar7 = 9;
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
      uVar7 = 10;
      break;
    default:
      goto switchD_007e6d84_default;
    }
    local_40 = 0;
  }
  else {
    if (bVar1 != 0) goto LAB_007e6d44;
LAB_007e6b88:
    auVar10 = FUN_00b45f20(local_30);
    local_40 = auVar10._8_8_;
    local_58 = auVar10._0_8_;
    uVar7 = local_58 & 0xff;
  }
  plVar9 = *(long **)(param_1 + 0x10);
  local_58 = local_58 & 0xffffffffffffff00 | uVar7;
  pcVar8 = *(code **)(*plVar9 + 0x30);
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_1 + 0x20));
  if (pcVar8 == FUN_0062c514) {
    iVar4 = FUN_00e9f3a8(uVar6,0);
    uVar5 = iVar4 * 8;
    if (uVar5 == 0x10) {
      uVar3 = 4;
    }
    else if (uVar5 < 0x11) {
switchD_007e6d84_default:
      uVar3 = 2;
      if ((uVar5 != 1) && (uVar3 = 3, uVar5 != 8)) {
        uVar3 = 0;
      }
    }
    else if (uVar5 == 0x40) {
      uVar3 = 6;
    }
    else {
      uVar3 = 7;
      if ((uVar5 != 0x80) && (uVar3 = 5, uVar5 != 0x20)) {
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = (*pcVar8)(plVar9,uVar6);
  }
  local_20 = *(long *)(param_2 + 0x40);
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  param_6 = param_6 + param_5;
  if (param_5 != param_6) {
    uVar7 = param_3;
    do {
      uVar7 = uVar7 & 0xffffffff00000000 | param_3 & 0xffffffff;
      unaff_w19 = unaff_w19 & 0xf000;
      auVar10 = FUN_007e335c(param_1,param_5,&local_20,uVar3,0);
      auVar10 = FUN_007e3d8c(param_1,0x76,&local_20,local_58,local_40,param_2,uVar7,param_8,auVar10,
                             unaff_w19);
      uVar5 = *(uint *)(param_4 + 1);
      local_10 = auVar10;
      if (*(uint *)((long)param_4 + 0xc) <= uVar5) {
        FUN_00ffe354(param_4,param_4 + 2,0,0x10);
        uVar5 = *(uint *)(param_4 + 1);
      }
      param_5 = param_5 + 1;
      *(undefined1 (*) [16])(*param_4 + (ulong)uVar5 * 0x10) = local_10;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
    } while (param_6 != param_5);
  }
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return;
}

