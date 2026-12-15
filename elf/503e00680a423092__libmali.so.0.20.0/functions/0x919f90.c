// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_00919f90
// address: 0x919f90
// body: available
// range: 0x919f90-0x91a11b inclusive
// range: 0x91a188-0x91a1d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00919f90(long param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 in_x7;
  undefined8 uVar5;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 uVar6;
  ulong unaff_x28;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long local_10;
  undefined8 local_8;
  
  auVar7._8_8_ = unaff_x25;
  auVar7._0_8_ = unaff_x24;
  bVar1 = **(byte **)(param_2 + 0x28);
  local_8 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_10._0_1_ = bVar1;
  if (bVar1 == 0) {
    auVar7 = FUN_00b45f20(&local_10);
    param_3 = *(undefined8 **)(param_2 + 0x20);
    local_10._0_1_ = *(byte *)(param_3[5] + 0x50);
    uVar3 = (uint)(byte)local_10;
    local_8 = *(undefined8 *)(param_3[5] + 0x58);
    if ((byte)local_10 == 0) {
      auVar8 = FUN_00b45f20(&local_10);
      uVar6 = auVar8._8_8_;
      unaff_x28 = auVar8._0_8_;
      param_3 = *(undefined8 **)(param_2 + 0x20);
      uVar4 = unaff_x28 & 0xff;
      goto LAB_0091a01c;
    }
  }
  else {
    uVar3 = bVar1 - 0xe;
    if (uVar3 < 0x69) goto switchD_0091a118_default;
  }
  uVar3 = uVar3 - 0xe;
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
    uVar4 = 2;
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
    uVar4 = 3;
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
    uVar4 = 4;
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
    uVar4 = 5;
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
    uVar4 = 6;
    break;
  case 0x2d:
    uVar4 = 7;
    break;
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x5d:
  case 0x5e:
  case 0x5f:
    uVar4 = 8;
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
    uVar4 = 9;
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
    uVar4 = 10;
    break;
  default:
switchD_0091a118_default:
                    /* WARNING: Could not recover jumptable at 0x0091a100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar7 = (*(code *)((long)(char)(&DAT_0128bce0)[uVar3] * 4 + 0x91a104))();
    return auVar7;
  }
  uVar6 = 0;
LAB_0091a01c:
  auVar8 = FUN_00918c8c(param_1,*param_3,param_3[1]);
  local_10 = *(long *)(param_2 + 0x40);
  uVar2 = *(undefined2 *)(param_2 + 0x18);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  uVar5 = *(undefined8 *)(param_1 + 8);
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar9 = FUN_007dcf54(uVar5,unaff_x28 & 0xffffffffffffff00 | uVar4,uVar6);
  auVar7 = FUN_007e3d8c(uVar5,uVar2,&local_10,auVar7._0_8_,auVar7._8_8_,auVar8._0_8_,auVar8._8_8_,
                        in_x7,auVar9,0);
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar7;
}

