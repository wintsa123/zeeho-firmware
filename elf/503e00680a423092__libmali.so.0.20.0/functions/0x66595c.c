// 功能：功能未能确认；根据 cVar2 分派处理分支。
// rea decompile_all
// name: FUN_0066595c
// address: 0x66595c
// body: available
// range: 0x66595c-0x665c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0066595c(long param_1,long *param_2)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  byte bVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined2 local_2a;
  ushort *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  
  lVar8 = 0;
  uVar9 = *(ulong *)(*param_2 + 0x10);
  FUN_006d1eec(&local_28,uVar9 & 0xffffffff);
  local_10 = 0;
  local_18 = local_28;
  local_8 = 1;
  local_c = 6;
  uVar1 = local_28[1];
  if (((uVar1 != 0) && ((byte)local_28[2] != uVar1)) &&
     ((local_10 = uVar1 - 1, *local_28 - 0x141 < 0x672 ||
      (FUN_006d1fac(&local_18,0xf), local_8 == 0xf)))) {
    lVar8 = ((ulong)local_10 + 1) * 0x20;
  }
  lVar5 = *param_2;
  uVar6 = *(ulong *)(lVar5 + lVar8 + 0x10);
  if (((uint)(uVar6 >> 4) & 0xf) != 1) {
    return 1;
  }
  local_20._1_1_ = (char)(uVar6 >> 8);
  cVar2 = local_20._1_1_;
  if (((((int)uVar9 - 0x1acU & 0xfffffffb) == 0) && (local_20._1_1_ != 'I')) &&
     (local_20._1_1_ != 'q')) {
    return 1;
  }
  if (*(char *)(*(long *)(param_1 + 0x40) + 0xab) == '\0') goto code_r0x00665a58;
  local_20 = uVar6;
  cVar3 = FUN_006cc4ac(uVar9 & 0xffffffff);
  if (cVar3 == '\0') goto code_r0x00665a58;
  local_c = 6;
  local_18 = local_28;
  local_8 = 1;
  local_10 = 0;
  if ((local_28[1] == 0) || (bVar4 = (byte)local_28[2], local_28[1] == (ushort)bVar4)) {
LAB_00665bb0:
    lVar7 = 0;
  }
  else {
    local_10 = (ushort)bVar4;
    local_8 = 9;
    if (*local_28 - 0x141 < 0x672) {
      local_10 = (ushort)(bVar4 + 1);
      if ((int)(local_28[1] - 1) <= (int)(bVar4 + 1)) {
        FUN_005bcd74(&local_c);
        if ((local_8 != 0xf) || (local_10 = local_18[1] - 1, *local_18 - 0x141 < 0x672))
        goto LAB_00665bb0;
        FUN_006d1fac(&local_18);
        goto LAB_00665be4;
      }
    }
    else {
      FUN_006d21d8(&local_18);
LAB_00665be4:
      if (local_8 != 9) {
        lVar7 = 0;
        goto LAB_00665af8;
      }
    }
    lVar7 = ((ulong)local_10 + 1) * 0x20;
  }
LAB_00665af8:
  local_2a = 0x59;
  local_18 = *(ushort **)(*param_2 + lVar7 + 0x10);
  lVar7 = FUN_005d2e80((long)&local_18 + 1,(long)&local_18 + ((ulong)local_18 >> 4 & 0xf) + 1,
                       &local_2a,0);
  if ((long)&local_18 + ((ulong)local_18 >> 4 & 0xf) + 1 != lVar7) {
    return 1;
  }
code_r0x00665a58:
  switch(cVar2) {
  case 'I':
    bVar4 = 0x71;
    break;
  default:
    return 1;
  case 'S':
    bVar4 = 0x6a;
    break;
  case 'T':
    bVar4 = 0x66;
    break;
  case 'f':
    bVar4 = 0x54;
    break;
  case 'j':
    bVar4 = 0x53;
    break;
  case 'q':
    bVar4 = 0x49;
  }
  local_18 = (ushort *)CONCAT71((uint7)bVar4,0x10);
  *(ushort **)(lVar5 + lVar8 + 0x10) = local_18;
  return 0;
}

