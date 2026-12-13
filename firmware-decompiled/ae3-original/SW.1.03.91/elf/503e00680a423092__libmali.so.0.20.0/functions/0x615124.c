// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_00615124
// address: 0x615124
// body: available
// range: 0x615124-0x6152ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00615124(long param_1,undefined2 param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  long lVar4;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  local_c = 6;
  local_8 = 1;
  local_18 = *(ushort **)(param_1 + 0x18);
  local_10 = 0;
  if ((local_18[1] == 0) || (bVar1 = (byte)local_18[2], local_18[1] == (ushort)bVar1)) {
LAB_006151b0:
    lVar4 = 0x1fffffffe0;
    goto LAB_006151b8;
  }
  local_10 = (ushort)bVar1;
  local_8 = 9;
  if (*local_18 - 0x141 < 0x672) {
    local_10 = (ushort)(bVar1 + 1);
    if ((int)(local_18[1] - 1) <= (int)(bVar1 + 1)) {
      local_8 = 0xf;
      local_10 = local_18[1] - 1;
      if (*local_18 - 0x141 < 0x672) goto LAB_006151b0;
      FUN_006d1fac(&local_18);
      goto LAB_00615288;
    }
  }
  else {
    FUN_006d21d8(&local_18);
LAB_00615288:
    if (local_8 != 9) {
      lVar4 = 0x1fffffffe0;
      goto LAB_006151b8;
    }
  }
  lVar4 = (ulong)local_10 << 5;
LAB_006151b8:
  local_18 = *(ushort **)(*(long *)(param_1 + 0x28) + lVar4 + 0x10);
  uVar2 = FUN_006d74c4(&local_18,param_2);
  switch(uVar2) {
  case 0:
    uVar3 = 0;
    break;
  default:
    uVar3 = 2;
    break;
  case 0x16:
    uVar3 = 7;
    break;
  case 0x1f:
    uVar3 = 8;
    break;
  case 0x26:
    uVar3 = 9;
    break;
  case 0x2e:
    uVar3 = 10;
    break;
  case 0x56:
    uVar3 = 1;
    break;
  case 0x57:
    uVar3 = 3;
    break;
  case 0x58:
    uVar3 = 4;
    break;
  case 0x5a:
    uVar3 = 5;
    break;
  case 0x5b:
    uVar3 = 6;
  }
  return uVar3;
}

