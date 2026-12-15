// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_007c549c
// address: 0x7c549c
// body: available
// range: 0x7c549c-0x7c554f inclusive
// range: 0x7c55e8-0x7c567f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_007c549c(byte *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 local_10;
  long local_8;
  
  bVar2 = (byte)param_2;
  bVar1 = *param_1;
  local_10 = param_2;
  local_8 = param_3;
  if (bVar2 == bVar1) {
LAB_007c54f4:
    if ((bVar2 != 0) || (param_3 == *(long *)(param_1 + 8))) {
      return 0;
    }
  }
  else if (bVar1 != 0) {
    puVar6 = (undefined *)(ulong)(bVar1 - 1);
    if (bVar1 - 1 < 0xff) goto switchD_007c554c_caseD_78;
    goto LAB_007c54f4;
  }
  uVar3 = FUN_00b44b5c();
  if (bVar2 == 0) {
    uVar4 = FUN_00b44b5c(&local_10);
  }
  else {
    puVar6 = &UNK_007c5550;
    switch(bVar2) {
    case 1:
    case 4:
    case 8:
    case 0x13:
    case 0x1a:
    case 0x23:
    case 0x40:
    case 0x43:
    case 0x48:
      uVar4 = 0x10;
      break;
    case 2:
    case 0xe:
    case 0x3c:
      uVar4 = 1;
      break;
    case 3:
    case 0x12:
    case 0x19:
    case 0x3f:
    case 0x42:
      uVar4 = 8;
      break;
    case 5:
    case 9:
    case 0x14:
    case 0x1c:
    case 0x24:
    case 0x2c:
    case 0x41:
    case 0x44:
    case 0x49:
    case 0x4e:
    case 0x5a:
    case 0x5f:
    case 0x6b:
    case 0x6e:
      uVar4 = 0x20;
      break;
    case 6:
    case 10:
    case 0x15:
    case 0x1d:
    case 0x26:
    case 0x2d:
    case 0x34:
    case 0x45:
    case 0x4a:
    case 0x4f:
    case 0x54:
    case 0x5c:
    case 0x60:
    case 0x65:
    case 0x6c:
    case 0x6f:
    case 0x73:
    case 0x77:
      uVar4 = 0x40;
      break;
    case 7:
    case 0xc:
    case 0xd:
    case 0x16:
    case 0x1e:
    case 0x27:
    case 0x2f:
    case 0x35:
    case 0x3b:
    case 0x46:
    case 0x4b:
    case 0x50:
    case 0x55:
    case 0x5d:
    case 0x62:
    case 0x66:
    case 0x6d:
    case 0x70:
    case 0x74:
      uVar4 = 0x80;
      break;
    case 0xb:
      uVar4 = 0x50;
      break;
    case 0xf:
    case 0x3d:
      uVar4 = 2;
      break;
    case 0x10:
      uVar4 = 3;
      break;
    case 0x11:
    case 0x3e:
      uVar4 = 4;
      break;
    case 0x17:
    case 0x20:
    case 0x29:
    case 0x31:
    case 0x38:
    case 0x4d:
    case 0x52:
    case 0x57:
    case 100:
    case 0x69:
    case 0x72:
    case 0x76:
      uVar4 = 0x200;
      break;
    case 0x18:
    case 0x21:
    case 0x2a:
    case 0x32:
    case 0x39:
    case 0x53:
    case 0x58:
    case 0x6a:
      uVar4 = 0x400;
      break;
    case 0x1b:
      uVar4 = 0x18;
      break;
    case 0x1f:
    case 0x28:
    case 0x30:
    case 0x37:
    case 0x47:
    case 0x4c:
    case 0x51:
    case 0x56:
    case 0x5e:
    case 99:
    case 0x68:
    case 0x71:
    case 0x75:
      uVar4 = 0x100;
      break;
    case 0x22:
    case 0x2b:
    case 0x33:
    case 0x3a:
    case 0x59:
      uVar4 = 0x800;
      break;
    case 0x25:
    case 0x5b:
      uVar4 = 0x30;
      break;
    case 0x2e:
    case 0x61:
      uVar4 = 0x60;
      break;
    case 0x36:
    case 0x67:
      uVar4 = 0xc0;
      break;
    default:
switchD_007c554c_caseD_78:
                    /* WARNING: Could not recover jumptable at 0x007c5534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)((long)(char)(&DAT_01283f54)[(ulong)puVar6 & 0xffffffff] * 4 + 0x7c5538))();
      return uVar5;
    case 0x7b:
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
      uVar4 = 0;
    }
  }
  return (ulong)(uVar4 < uVar3);
}

