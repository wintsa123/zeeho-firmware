// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_0071b604
// address: 0x71b604
// body: available
// range: 0x71b604-0x71b85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0071b604(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
            long param_6)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 local_120;
  undefined8 uStack_118;
  long *local_110;
  undefined4 local_108;
  undefined4 local_104;
  long local_100 [32];
  
  uVar2 = param_1;
  local_120 = param_2;
  uStack_118 = param_3;
  if (*(short *)(param_5 + 0x18) == 0x31) {
switchD_0071b7a4_default:
    local_110 = (long *)0x0;
    local_108 = 0;
    auVar4 = FUN_007d7788(uVar2,(int)*(short *)(param_5 + 0x18),&local_110,param_2,param_3);
    if (local_110 == (long *)0x0) {
      return auVar4;
    }
    FUN_00ef1b74(&local_110);
    return auVar4;
  }
  local_120._0_1_ = (byte)param_2;
  if ((byte)local_120 == 0) {
    uVar2 = FUN_00b44b50(&local_120);
    uVar2 = uVar2 & 0xffffffff;
    local_110 = local_100;
    local_104 = 0x10;
    lVar3 = uVar2 << 4;
    if (uVar2 < 0x11) goto LAB_0071b670;
    goto LAB_0071b778;
  }
  uVar2 = (ulong)((byte)local_120 - 0xe);
  switch(uVar2) {
  case 0:
  case 0xb:
  case 0x15:
  case 0x1e:
  case 0x26:
  case 0x2d:
  case 0x2e:
  case 0x34:
  case 0x3a:
  case 0x40:
  case 0x46:
  case 0x51:
  case 0x57:
  case 0x60:
  case 0x65:
    lVar3 = 0x10;
    uVar2 = 1;
    break;
  case 1:
  case 0xc:
  case 0x16:
  case 0x1f:
  case 0x27:
  case 0x2f:
  case 0x35:
  case 0x3b:
  case 0x41:
  case 0x47:
  case 0x4c:
  case 0x52:
  case 0x58:
  case 0x5d:
  case 0x61:
  case 0x66:
    lVar3 = 0x20;
    uVar2 = 2;
    break;
  case 2:
  case 0xd:
  case 0x17:
  case 0x20:
  case 0x28:
  case 0x4d:
  case 0x53:
  case 0x59:
    lVar3 = 0x30;
    uVar2 = 3;
    break;
  case 3:
  case 0xe:
  case 0x18:
  case 0x21:
  case 0x29:
  case 0x30:
  case 0x36:
  case 0x3c:
  case 0x42:
  case 0x48:
  case 0x4e:
  case 0x54:
  case 0x5a:
  case 0x5e:
  case 0x62:
  case 0x67:
    lVar3 = 0x40;
    uVar2 = 4;
    break;
  case 4:
  case 0xf:
  case 0x19:
  case 0x22:
  case 0x2a:
  case 0x31:
  case 0x37:
  case 0x3d:
  case 0x43:
  case 0x49:
  case 0x4f:
  case 0x55:
  case 0x5b:
  case 0x5f:
  case 99:
  case 0x68:
    lVar3 = 0x80;
    uVar2 = 8;
    break;
  case 5:
  case 0x10:
  case 0x1a:
  case 0x23:
  case 0x2b:
  case 0x32:
  case 0x38:
  case 0x3e:
  case 0x44:
  case 0x4a:
  case 0x50:
  case 0x56:
  case 0x5c:
  case 100:
    lVar3 = 0x100;
    uVar2 = 0x10;
    break;
  case 6:
  case 0x11:
  case 0x1b:
  case 0x24:
  case 0x2c:
  case 0x33:
  case 0x39:
  case 0x3f:
  case 0x45:
  case 0x4b:
    lVar3 = 0x200;
    uVar2 = 0x20;
    goto LAB_0071b778;
  case 7:
  case 0x12:
  case 0x1c:
  case 0x25:
    lVar3 = 0x400;
    uVar2 = 0x40;
    goto LAB_0071b778;
  case 8:
  case 0x13:
  case 0x1d:
    lVar3 = 0x800;
    uVar2 = 0x80;
    goto LAB_0071b778;
  case 9:
    lVar3 = 0x2000;
    uVar2 = 0x200;
    goto LAB_0071b778;
  case 10:
    lVar3 = 0x4000;
    uVar2 = 0x400;
    goto LAB_0071b778;
  case 0x14:
    lVar3 = 0x1000;
    uVar2 = 0x100;
LAB_0071b778:
    local_104 = 0x10;
    local_108 = 0;
    local_110 = local_100;
    FUN_00ffe354(&local_110,local_110);
    goto LAB_0071b670;
  default:
    goto switchD_0071b7a4_default;
  }
  local_110 = local_100;
  local_104 = 0x10;
LAB_0071b670:
  local_108 = (undefined4)uVar2;
  for (plVar1 = local_110; plVar1 != (long *)((long)local_110 + lVar3); plVar1 = plVar1 + 2) {
    if (plVar1 != (long *)0x0) {
      *plVar1 = param_5;
      plVar1[1] = param_6;
    }
  }
  auVar4 = FUN_007e1d48(param_1,0x74,param_4,local_120,uStack_118,local_110,uVar2,0);
  if (local_110 != local_100) {
    free(local_110);
  }
  return auVar4;
}

