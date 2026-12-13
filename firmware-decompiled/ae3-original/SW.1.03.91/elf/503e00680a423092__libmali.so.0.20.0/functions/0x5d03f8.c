// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005d03f8
// address: 0x5d03f8
// body: available
// range: 0x5d03f8-0x5d06a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort * FUN_005d03f8(ushort *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ushort uVar7;
  int iVar8;
  ushort *local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  uVar3 = FUN_006d1cd8(*param_3);
  if ((uVar3 & 0x1f) == 0xd) goto LAB_005d04c8;
  sVar2 = FUN_006d74c4(param_3 + 3,0x21);
  if (sVar2 == 0x4d) {
    uVar7 = 0x201;
  }
  else {
    if (sVar2 != 0x4e) goto LAB_005d04c8;
    uVar7 = 1;
  }
  local_18 = (ushort *)param_3[1];
  local_c = 6;
  if ((local_18[1] == 0) || (bVar1 = (byte)local_18[2], local_18[1] == (ushort)bVar1)) {
LAB_005d04f0:
    iVar5 = 0;
    iVar8 = 3;
  }
  else {
    local_10 = (ushort)bVar1;
    local_8 = 4;
    if (*local_18 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar1 + 2);
      if ((int)(local_18[1] - 1) <= (int)(bVar1 + 2)) {
        FUN_005bcd74(&local_c);
        if ((local_8 != 0xf) || (local_10 = local_18[1] - 1, *local_18 - 0x141 < 0x672)) {
          local_18 = (ushort *)param_3[1];
          goto LAB_005d04f0;
        }
        FUN_006d1fac(&local_18);
        local_18 = (ushort *)param_3[1];
        goto LAB_005d0620;
      }
    }
    else {
      FUN_006d21d8(&local_18);
      local_18 = (ushort *)param_3[1];
LAB_005d0620:
      if (local_8 != 4) goto LAB_005d04f0;
    }
    iVar5 = 2;
    iVar8 = 4;
  }
  local_10 = 0;
  local_c = 6;
  lVar6 = *param_3;
  local_8 = 1;
  if ((local_18[1] == 0) || (bVar1 = (byte)local_18[2], local_18[1] == (ushort)bVar1)) {
LAB_005d0564:
    lVar4 = 0x1fffffffe0;
  }
  else {
    local_10 = (ushort)bVar1;
    local_8 = iVar8;
    if (*local_18 - 0x141 < 0x672) {
      local_10 = (ushort)(iVar5 + (uint)bVar1);
      if ((int)(local_18[1] - 1) <= (int)(iVar5 + (uint)bVar1)) {
        FUN_005bcd74(&local_c);
        if ((local_8 != 0xf) || (local_10 = local_18[1] - 1, *local_18 - 0x141 < 0x672))
        goto LAB_005d0564;
        FUN_006d1fac(&local_18);
        goto LAB_005d0650;
      }
    }
    else {
      FUN_006d21d8(&local_18,iVar8);
LAB_005d0650:
      lVar4 = 0x1fffffffe0;
      if (local_8 != iVar8) goto LAB_005d0568;
    }
    lVar4 = (ulong)local_10 << 5;
  }
LAB_005d0568:
  lVar6 = *(long *)(*(long *)(lVar6 + 0x28) + lVar4 + 0x10);
  if (lVar6 < 0x20) {
    sVar2 = FUN_006d74c4(param_3 + 3,9);
    if ((ushort)(sVar2 - 0xa7U) < 10) {
      uVar7 = uVar7 | (ushort)((*(uint *)(&DAT_011d2320 + (ulong)(ushort)(sVar2 - 0xa7U) * 4) &
                               0xffff) << 0xb);
    }
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = uVar7 | (ushort)(((uint)lVar6 & 0xffff) << 4);
    return param_1;
  }
LAB_005d04c8:
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

