// 功能：功能未能确认；根据 pcVar4 分派处理分支。
// rea decompile_all
// name: FUN_009128a0
// address: 0x9128a0
// body: available
// range: 0x9128a0-0x912ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_009128a0(undefined8 *param_1,long param_2)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 extraout_x1;
  long lVar5;
  undefined8 uVar6;
  undefined8 in_x7;
  ulong unaff_x22;
  undefined8 uVar7;
  undefined8 unaff_x26;
  undefined1 unaff_w27;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  char local_28;
  undefined7 uStack_27;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(&local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  lVar5 = *(long *)(*(long *)(param_2 + 0x20) + 0x28);
  uVar7 = *(undefined8 *)(param_1[1] + 0x30);
  bVar2 = *(byte *)(lVar5 + 0x50);
  uVar6 = *(undefined8 *)(lVar5 + 0x58);
  local_28 = (char)local_10;
  local_20 = local_8;
  local_18 = CONCAT71(local_18._1_7_,bVar2);
  local_10 = uVar6;
  if (bVar2 == 0) {
    unaff_w27 = FUN_00b45f20(&local_18);
    unaff_x26 = extraout_x1;
  }
  else {
    pcVar4 = (char *)(ulong)(bVar2 - 0xe);
    switch(pcVar4) {
    case (char *)0x0:
    case (char *)0x1:
    case (char *)0x2:
    case (char *)0x3:
    case (char *)0x4:
    case (char *)0x5:
    case (char *)0x6:
    case (char *)0x7:
    case (char *)0x8:
    case (char *)0x9:
    case (char *)0xa:
    case (char *)0x2e:
    case (char *)0x2f:
    case (char *)0x30:
    case (char *)0x31:
    case (char *)0x32:
    case (char *)0x33:
      unaff_w27 = 2;
      break;
    case (char *)0xb:
    case (char *)0xc:
    case (char *)0xd:
    case (char *)0xe:
    case (char *)0xf:
    case (char *)0x10:
    case (char *)0x11:
    case (char *)0x12:
    case (char *)0x13:
    case (char *)0x14:
    case (char *)0x34:
    case (char *)0x35:
    case (char *)0x36:
    case (char *)0x37:
    case (char *)0x38:
    case (char *)0x39:
      unaff_w27 = 3;
      break;
    case (char *)0x15:
    case (char *)0x16:
    case (char *)0x17:
    case (char *)0x18:
    case (char *)0x19:
    case (char *)0x1a:
    case (char *)0x1b:
    case (char *)0x1c:
    case (char *)0x1d:
    case (char *)0x3a:
    case (char *)0x3b:
    case (char *)0x3c:
    case (char *)0x3d:
    case (char *)0x3e:
    case (char *)0x3f:
      unaff_w27 = 4;
      break;
    case (char *)0x1e:
    case (char *)0x1f:
    case (char *)0x20:
    case (char *)0x21:
    case (char *)0x22:
    case (char *)0x23:
    case (char *)0x24:
    case (char *)0x25:
    case (char *)0x40:
    case (char *)0x41:
    case (char *)0x42:
    case (char *)0x43:
    case (char *)0x44:
    case (char *)0x45:
      unaff_w27 = 5;
      break;
    case (char *)0x26:
    case (char *)0x27:
    case (char *)0x28:
    case (char *)0x29:
    case (char *)0x2a:
    case (char *)0x2b:
    case (char *)0x2c:
    case (char *)0x46:
    case (char *)0x47:
    case (char *)0x48:
    case (char *)0x49:
    case (char *)0x4a:
    case (char *)0x4b:
      unaff_w27 = 6;
      break;
    case (char *)0x2d:
      unaff_w27 = 7;
      break;
    case (char *)0x4c:
    case (char *)0x4d:
    case (char *)0x4e:
    case (char *)0x4f:
    case (char *)0x50:
    case (char *)0x5d:
    case (char *)0x5e:
    case (char *)0x5f:
      unaff_w27 = 8;
      break;
    case (char *)0x51:
    case (char *)0x52:
    case (char *)0x53:
    case (char *)0x54:
    case (char *)0x55:
    case (char *)0x56:
    case (char *)0x60:
    case (char *)0x61:
    case (char *)0x62:
    case (char *)0x63:
    case (char *)0x64:
      unaff_w27 = 9;
      break;
    case (char *)0x57:
    case (char *)0x58:
    case (char *)0x59:
    case (char *)0x5a:
    case (char *)0x5b:
    case (char *)0x5c:
    case (char *)0x65:
    case (char *)0x66:
    case (char *)0x67:
    case (char *)0x68:
      unaff_w27 = 10;
      break;
    default:
      goto switchD_00912a80_default;
    }
    unaff_x26 = 0;
  }
  pcVar4 = &local_28;
  if (local_28 == '\0') {
    uVar3 = FUN_00b44b50();
    bVar2 = FUN_005c820c(unaff_w27,uVar3);
  }
  else {
switchD_00912a80_default:
    uVar3 = FUN_005c80c4(pcVar4);
    bVar2 = FUN_005c820c(unaff_w27,uVar3);
  }
  if (bVar2 == 0) {
    auVar8 = FUN_00b45044(uVar7,unaff_w27,unaff_x26,uVar3);
    uVar6 = auVar8._8_8_;
    unaff_x22 = auVar8._0_8_;
    bVar2 = auVar8[0];
  }
  else {
    uVar6 = 0;
  }
  auVar8 = FUN_0090f7a8(param_1,**(undefined8 **)(param_2 + 0x20),
                        (*(undefined8 **)(param_2 + 0x20))[1]);
  local_18 = *(long *)(param_2 + 0x40);
  uVar1 = *(undefined2 *)(param_2 + 0x18);
  if (local_18 != 0) {
    FUN_00ef4498(&local_18,local_18,2);
  }
  uVar7 = param_1[1];
  local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(param_2 + 0x3c));
  auVar9 = FUN_007dcf54(uVar7,unaff_x22 & 0xffffffffffffff00 | (ulong)bVar2,uVar6);
  auVar8 = FUN_007e3d8c(uVar7,uVar1,&local_18,CONCAT71(uStack_27,local_28),local_20,auVar8._0_8_,
                        auVar8._8_8_,in_x7,auVar9,0);
  if (local_18 != 0) {
    FUN_00ef1b74(&local_18);
  }
  return auVar8;
}

