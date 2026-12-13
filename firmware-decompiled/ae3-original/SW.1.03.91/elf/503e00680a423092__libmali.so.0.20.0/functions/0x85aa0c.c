// 功能：功能未能确认；根据 (uint)local_20 分派处理分支。
// rea decompile_all
// name: FUN_0085aa0c
// address: 0x85aa0c
// body: available
// range: 0x85aa0c-0x85ad33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0085aa0c(long param_1,long param_2,undefined1 (*param_3) [12],long param_4)

{
  undefined8 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 in_x7;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [12];
  long local_30;
  undefined4 local_28;
  byte local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  undefined1 local_10 [8];
  undefined8 local_8;
  
  local_30 = *(long *)(param_2 + 0x40);
  if (local_30 != 0) {
    FUN_00ef4498(&local_30,local_30,2);
  }
  local_28 = *(undefined4 *)(param_2 + 0x3c);
  local_20 = **(byte **)(param_2 + 0x28);
  local_18 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
  auVar8 = FUN_00b2af30(param_1,CONCAT71(uStack_1f,local_20),local_18,uVar6,1);
  uVar6 = **(undefined8 **)(param_2 + 0x20);
  uVar1 = (*(undefined8 **)(param_2 + 0x20))[1];
  uVar5 = (uint)local_20;
  if (local_20 == 0) {
    uVar7 = 0;
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 != '\0') goto LAB_0085ab08;
    cVar3 = FUN_00b44b3c(&local_20);
    if (cVar3 == '\0') goto LAB_0085ab60;
    uVar5 = FUN_00b45f20(&local_20);
    uVar5 = uVar5 & 0xff;
    local_8 = extraout_x1;
  }
  else {
    if ((byte)(local_20 - 0xe) < 0x69) {
      if (uVar5 == 1) {
        if (((*(byte *)(param_1 + 0xbba) & 0xfb) != 0) || ((*(byte *)(param_1 + 0xb68) & 0xfb) != 0)
           ) goto LAB_0085ac98;
        bVar2 = *(byte *)(param_1 + 2999);
      }
      else {
        if (((*(long *)(param_1 + ((long)(int)uVar5 + 0xe) * 8) == 0) ||
            (param_1 = param_1 + (ulong)(uint)local_20 * 0x113,
            (*(byte *)(param_1 + 0xaa7) & 0xfb) != 0)) || ((*(byte *)(param_1 + 0xa55) & 0xfb) != 0)
           ) {
LAB_0085ac98:
          uVar7 = 0;
          goto LAB_0085ab08;
        }
        bVar2 = *(byte *)(param_1 + 0xaa4);
      }
      if ((1 < bVar2) && (uVar7 = 0, bVar2 != 4)) goto LAB_0085ab08;
    }
    if ((byte)(local_20 - 0xe) < 0x69) {
      switch((uint)local_20) {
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
        uVar5 = 3;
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
        uVar5 = 4;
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
        uVar5 = 5;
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
        uVar5 = 6;
        local_8 = 0;
        break;
      case 0x3b:
        uVar5 = 7;
        local_8 = 0;
        break;
      default:
        uVar5 = 2;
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
        uVar5 = 8;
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
        uVar5 = 9;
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
        uVar5 = 10;
        local_8 = 0;
      }
    }
    else {
LAB_0085ab60:
      local_8 = local_18;
    }
  }
  local_10[0] = (undefined1)uVar5;
  if (uVar5 == 0) {
    iVar4 = FUN_00b44b5c(local_10);
  }
  else {
    iVar4 = FUN_005c814c(local_10);
  }
  uVar7 = 1;
  auVar8 = FUN_007e2ee4(param_4,iVar4 + -1,&local_30,auVar8._0_8_,auVar8._8_8_,0,0);
  auVar8 = FUN_007e3d8c(param_4,0x87,&local_30,CONCAT71(uStack_1f,local_20),local_18,uVar6,uVar1,
                        in_x7,auVar8,0);
  auVar9 = FUN_007e3d8c(param_4,0x35,&local_30,CONCAT71(uStack_1f,local_20),local_18,uVar6,uVar1,
                        in_x7,auVar8,0);
  auVar10 = FUN_007e3d8c(param_4,0x84,&local_30,CONCAT71(uStack_1f,local_20),local_18,auVar9._0_8_,
                         auVar9._8_8_,in_x7,auVar8,0);
  *param_3 = auVar10;
LAB_0085ab08:
  if (local_30 != 0) {
    FUN_00ef1b74(&local_30);
  }
  return uVar7;
}

