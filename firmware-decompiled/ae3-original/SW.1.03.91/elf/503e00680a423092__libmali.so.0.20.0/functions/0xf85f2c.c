// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00f85f2c
// address: 0xf85f2c
// body: available
// range: 0xf85f2c-0xf8616f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f85f2c(long param_1,ulong *param_2,int param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong *local_10;
  undefined8 local_8;
  
  if (param_3 == 10) {
    local_8 = 0;
    if (*(uint *)(param_1 + 0x70) != 0) {
      local_8 = *(undefined8 *)
                 (*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
    }
    lVar3 = *(long *)(param_1 + 0x100);
    puVar5 = *(undefined8 **)(lVar3 + 0x58);
    if (puVar5 == *(undefined8 **)(lVar3 + 0x60)) {
      local_10 = param_2;
      FUN_00f85e50(lVar3 + 0x50,&local_10);
      return 1;
    }
    lVar6 = 0;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = param_2;
      puVar5[1] = local_8;
      lVar6 = *(long *)(lVar3 + 0x58);
    }
    *(long *)(lVar3 + 0x58) = lVar6 + 0x10;
    return 1;
  }
  FUN_00f65654(*(undefined8 *)(param_1 + 0x100),param_2,0);
  uVar2 = 1;
  switch(param_3) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
  case 0x12:
  case 0x14:
    uVar2 = 0;
    break;
  case 8:
    uVar2 = 1;
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 0x10;
    *(ushort *)((long)param_2 + 0xc) = *(ushort *)((long)param_2 + 0xc) & 0xfffe;
    break;
  case 0xc:
    uVar1 = *(ushort *)((long)param_2 + 0xc) | 0x20;
    *(ushort *)((long)param_2 + 0xc) = uVar1;
    uVar4 = *param_2 & 0xfffffffffffffff8;
    if (uVar4 == 0) {
      if ((*(byte *)((long)param_2 + 9) & 0xc) == 8) {
        *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
        uVar4 = FUN_00f7ffc8(param_2[3]);
        *param_2 = uVar4 | *param_2 & 7;
        goto joined_r0x00f86104;
      }
    }
    else {
joined_r0x00f86104:
      if (uVar4 != 0) {
        return 1;
      }
      uVar1 = *(ushort *)((long)param_2 + 0xc);
    }
    uVar2 = 1;
    *(ushort *)((long)param_2 + 0xc) = uVar1 | 1;
    break;
  case 0xe:
  case 0x13:
    uVar2 = 1;
    *(ushort *)((long)param_2 + 0xc) = *(ushort *)((long)param_2 + 0xc) | 0x20;
    break;
  case 0xf:
    uVar2 = 1;
    *(ushort *)((long)param_2 + 0xc) = *(ushort *)((long)param_2 + 0xc) | 0x100;
    break;
  case 0x10:
    uVar2 = 1;
    *(ushort *)((long)param_2 + 0xc) = *(ushort *)((long)param_2 + 0xc) | 0x200;
    break;
  case 0x11:
    uVar2 = 1;
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 0x30;
    break;
  case 0x15:
    uVar2 = 1;
    *(ushort *)((long)param_2 + 0xc) = *(ushort *)((long)param_2 + 0xc) | 0x80;
    break;
  case 0x16:
    uVar4 = *param_2 & 0xfffffffffffffff8;
    if (uVar4 == 0) {
      if ((*(byte *)((long)param_2 + 9) & 0xc) == 8) {
        *(byte *)(param_2 + 1) = (byte)param_2[1] | 4;
        uVar4 = FUN_00f7ffc8(param_2[3]);
        *param_2 = uVar4 | *param_2 & 7;
        goto joined_r0x00f86158;
      }
    }
    else {
joined_r0x00f86158:
      if (uVar4 != 0) {
        return 1;
      }
    }
    uVar2 = 1;
    *(ushort *)((long)param_2 + 0xc) = *(ushort *)((long)param_2 + 0xc) | 0x40;
    break;
  case 0x17:
    uVar2 = 1;
    *(ushort *)((long)param_2 + 0xc) = *(ushort *)((long)param_2 + 0xc) | 0xc0;
  }
  return uVar2;
}

