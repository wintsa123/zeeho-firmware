// 功能：功能未能确认；根据 local_18[0] 分派处理分支。
// rea decompile_all
// name: FUN_0092d930
// address: 0x92d930
// body: available
// range: 0x92d930-0x92dbbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092d930(long *param_1,long param_2)

{
  short sVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  ulong uVar6;
  short sVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  long local_28;
  undefined4 local_20;
  byte local_18 [8];
  ulong local_10;
  undefined8 local_8;
  
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  uVar5 = local_10 & 0xff;
  sVar7 = *(short *)(param_2 + 0x18);
  local_28 = *(long *)(param_2 + 0x40);
  sVar1 = sVar7;
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
    sVar1 = *(short *)(param_2 + 0x18);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  if (sVar1 == 0xa7) {
    lVar8 = *param_1;
    if ((byte)local_10 == 1) {
      if (*(char *)(lVar8 + 0xbda) == '\0') goto LAB_0092d9c0;
      uVar6 = 1;
    }
    else if ((((byte)local_10 == 0) ||
             (*(long *)(lVar8 + ((long)(int)(uint)(byte)local_10 + 0xe) * 8) == 0)) ||
            (uVar6 = (ulong)(uint)(byte)local_10, *(char *)(lVar8 + uVar6 * 0x113 + 0xac7) == '\0'))
    goto LAB_0092d9c0;
    if ((*(byte *)(lVar8 + uVar6 * 0x113 + 0xac6) & 0xfb) == 0) {
      sVar7 = 0xa6;
    }
  }
LAB_0092d9c0:
  auVar10 = FUN_007df47c(param_1[1],sVar7,&local_28,uVar5,local_8,**(undefined8 **)(param_2 + 0x20),
                         (*(undefined8 **)(param_2 + 0x20))[1],0);
  lVar8 = param_1[1];
  local_18[0] = **(byte **)(param_2 + 0x28);
  uVar9 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar4 = 4;
  if (*(short *)(param_2 + 0x18) != 0xa7) {
    uVar4 = 3;
  }
  local_10 = uVar9;
  bVar3 = local_18[0];
  if (local_18[0] == 0) {
    cVar2 = FUN_00b44b3c(local_18);
    if (cVar2 != '\0') {
      bVar3 = FUN_00b45f20(local_18);
      uVar9 = extraout_x1;
    }
  }
  else if ((byte)(local_18[0] - 0xe) < 0x69) {
    switch(local_18[0]) {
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
      uVar9 = 0;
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
      uVar9 = 0;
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
      uVar9 = 0;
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
      uVar9 = 0;
      break;
    case 0x3b:
      bVar3 = 7;
      uVar9 = 0;
      break;
    default:
      uVar9 = 0;
      bVar3 = 2;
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
      uVar9 = 0;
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
      uVar9 = 0;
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
      uVar9 = 0;
    }
  }
  FUN_007dcf54(lVar8,bVar3,uVar9);
  auVar10 = FUN_007e3d8c(lVar8,uVar4,&local_28,uVar5,local_8,auVar10._0_8_,auVar10._8_8_);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return auVar10;
}

