// 功能：功能未能确认；根据 local_20[0] 分派处理分支。
// rea decompile_all
// name: FUN_0093c004
// address: 0x93c004
// body: available
// range: 0x93c004-0x93c1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093c004(long param_1,long param_2,ulong param_3)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  byte local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  lVar1 = (param_3 & 0xffffffff) * 0x10;
  local_10 = *(long *)(param_2 + 0x40);
  local_20[0] = *(byte *)(*(long *)(param_2 + 0x28) + lVar1);
  local_18 = *(undefined8 *)(*(long *)(param_2 + 0x28) + lVar1 + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = *(undefined4 *)(param_2 + 0x3c);
  auVar6 = FUN_0093b584(param_1,param_2,param_3);
  bVar3 = local_20[0];
  uVar5 = *(undefined8 *)(param_1 + 8);
  if (local_20[0] == 0) {
    cVar2 = FUN_00b44b3c(local_20);
    if (cVar2 != '\0') {
      bVar3 = FUN_00b45f20(local_20);
      uVar4 = extraout_x1;
      goto LAB_0093c09c;
    }
  }
  else if ((byte)(local_20[0] - 0xe) < 0x69) {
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
      bVar3 = 3;
      uVar4 = 0;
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
      bVar3 = 4;
      uVar4 = 0;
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
      bVar3 = 5;
      uVar4 = 0;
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
      bVar3 = 6;
      uVar4 = 0;
      break;
    case 0x3b:
      bVar3 = 7;
      uVar4 = 0;
      break;
    default:
      bVar3 = 2;
      uVar4 = 0;
      break;
    case 0x5a:
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      bVar3 = 8;
      uVar4 = 0;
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
      bVar3 = 9;
      uVar4 = 0;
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
      bVar3 = 10;
      uVar4 = 0;
    }
    goto LAB_0093c09c;
  }
  uVar4 = local_18;
LAB_0093c09c:
  auVar6 = FUN_007e51ac(uVar5,auVar6._0_8_,param_3 & 0xffffffff00000000 | auVar6._8_8_ & 0xffffffff,
                        &local_10,bVar3,uVar4);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar6;
}

