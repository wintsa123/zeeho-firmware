// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00902e14
// address: 0x902e14
// body: available
// range: 0x902e14-0x902fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00902e14(long param_1,long param_2,undefined8 param_3,ulong param_4)

{
  byte bVar1;
  long *plVar2;
  ulong uVar3;
  long unaff_x19;
  ulong unaff_x20;
  ulong unaff_x22;
  ulong unaff_x23;
  ulong unaff_x24;
  undefined8 uVar4;
  ulong unaff_x27;
  undefined1 auVar5 [16];
  long local_10;
  undefined8 local_8;
  
  bVar1 = **(byte **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_10 = CONCAT71(local_10._1_7_,bVar1);
  if (bVar1 == 0) {
    auVar5 = FUN_00b45f20(&local_10);
    unaff_x24 = auVar5._8_8_;
    param_4 = auVar5._0_8_;
    unaff_x22 = param_4 & 0xff;
    goto LAB_00902e5c;
  }
  uVar3 = (ulong)(bVar1 - 0xe);
  switch(uVar3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
    unaff_x22 = 2;
    unaff_x24 = 0;
    break;
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    unaff_x22 = 3;
    unaff_x24 = 0;
    break;
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
    unaff_x22 = 4;
    unaff_x24 = 0;
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
    unaff_x22 = 5;
    unaff_x24 = 0;
    break;
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
    unaff_x22 = 6;
    unaff_x24 = 0;
    break;
  case 0x2d:
    unaff_x22 = 7;
    unaff_x24 = 0;
    break;
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    unaff_x22 = 8;
    unaff_x24 = 0;
    break;
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
    unaff_x22 = 9;
    unaff_x24 = 0;
    break;
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
    unaff_x22 = 10;
    unaff_x24 = 0;
    break;
  default:
    goto switchD_00902f6c_default;
  }
LAB_00902e5c:
  plVar2 = *(long **)(param_2 + 0x20);
  unaff_x27 = param_4 & 0xffffffffffffff00;
  unaff_x19 = *plVar2;
  unaff_x23 = (ulong)*(uint *)(plVar2 + 1);
  unaff_x20 = plVar2[1];
  uVar3 = *(ulong *)(*(long *)(unaff_x19 + 0x28) + unaff_x23 * 0x10 + 8);
  if ((uint)*(byte *)(*(long *)(unaff_x19 + 0x28) + unaff_x23 * 0x10) == (uint)unaff_x22) {
switchD_00902f6c_default:
    if (((int)unaff_x22 != 0) || (uVar3 == unaff_x24)) {
      auVar5._8_8_ = unaff_x20 & 0xffffffff00000000 | unaff_x23 & 0xffffffff;
      auVar5._0_8_ = unaff_x19;
      return auVar5;
    }
  }
  local_10 = *(long *)(param_2 + 0x40);
  uVar4 = *(undefined8 *)(param_1 + 8);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar5 = FUN_007df47c(uVar4,0x9f,&local_10,unaff_x27 & 0xffffffffffffff00 | unaff_x22 & 0xff,
                        unaff_x24,unaff_x19,unaff_x20 & 0xffffffff00000000 | unaff_x23 & 0xffffffff,
                        0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar5;
}

