// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00da13c8
// address: 0xda13c8
// body: available
// range: 0xda13c8-0xda17ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00da13c8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,int param_4,char param_5
                 )

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *local_28;
  long **local_20;
  uint local_18;
  long **local_10;
  uint local_8;
  
  if (param_4 == 0) {
    return '\0';
  }
  param_4 = param_4 + -1;
  if (param_5 == '\0') {
    cVar3 = FUN_00da139c(0x24,param_1,param_2,param_3,param_4);
    return cVar3;
  }
  uVar8 = *param_1;
  local_10 = &local_28;
  cVar3 = FUN_00c15e98(&local_10,param_1);
  plVar2 = local_28;
  if (cVar3 != '\0') {
    uVar1 = *(uint *)(local_28 + 1);
    if (uVar1 < 0x41) {
      if (*local_28 != 1L << ((ulong)(uVar1 - 1) & 0x3f)) goto LAB_00da1458;
    }
    else {
      uVar1 = uVar1 - 1;
      if (((1L << (ulong)(uVar1 & 0x3f) & *(ulong *)(*local_28 + (ulong)(uVar1 >> 6) * 8)) == 0) ||
         (uVar5 = FUN_00fda110(local_28), uVar1 != uVar5)) {
LAB_00da1458:
        FUN_007c49e4(&local_10,plVar2);
        uVar6 = FUN_00e9919c(uVar8,&local_10);
        if ((0x40 < local_8) && (local_10 != (long **)0x0)) {
          operator_delete__(local_10);
        }
        FUN_007c49e4(&local_20,local_28);
        if (local_18 < 0x41) {
          local_20 = (long **)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                              ((ulong)local_20 ^ 0xffffffffffffffff));
        }
        else {
          FUN_00fd9788(&local_20);
        }
        FUN_00fd8e14(&local_20);
        local_8 = local_18;
        local_10 = local_20;
        local_18 = 0;
        uVar7 = FUN_00e9919c(uVar8,&local_10);
        if ((0x40 < local_8) && (local_10 != (long **)0x0)) {
          operator_delete__(local_10);
        }
        if ((0x40 < local_18) && (local_20 != (long **)0x0)) {
          operator_delete__(local_20);
        }
        cVar4 = FUN_00da139c(0x28,param_2,uVar7,param_3,param_4);
        if (cVar4 != '\0') {
          return cVar3;
        }
        cVar4 = FUN_00da139c(0x26,param_2,uVar6,param_3,param_4);
        if (cVar4 != '\0') {
          return cVar3;
        }
      }
    }
  }
  local_10 = &local_28;
  cVar3 = FUN_00c15e98(&local_10,param_2);
  plVar2 = local_28;
  if (cVar3 == '\0') {
    return '\0';
  }
  uVar1 = *(uint *)(local_28 + 1);
  if (uVar1 < 0x41) {
    if (*local_28 == 1L << ((ulong)(uVar1 - 1) & 0x3f)) goto LAB_00da1710;
  }
  else {
    uVar1 = uVar1 - 1;
    if (((1L << (ulong)(uVar1 & 0x3f) & *(ulong *)(*local_28 + (ulong)(uVar1 >> 6) * 8)) != 0) &&
       (uVar5 = FUN_00fda110(local_28), uVar1 == uVar5)) {
LAB_00da1710:
      cVar3 = FUN_00da139c(0x21,param_1,param_2,param_3,param_4);
      return cVar3;
    }
  }
  FUN_007c49e4(&local_10,plVar2);
  uVar6 = FUN_00e9919c(uVar8,&local_10);
  if ((0x40 < local_8) && (local_10 != (long **)0x0)) {
    operator_delete__(local_10);
  }
  FUN_007c49e4(&local_20,local_28);
  if (local_18 < 0x41) {
    local_20 = (long **)(0xffffffffffffffffU >> (-local_18 & 0x3f) &
                        ((ulong)local_20 ^ 0xffffffffffffffff));
  }
  else {
    FUN_00fd9788(&local_20);
  }
  FUN_00fd8e14(&local_20);
  local_8 = local_18;
  local_10 = local_20;
  local_18 = 0;
  uVar8 = FUN_00e9919c(uVar8,&local_10);
  if ((0x40 < local_8) && (local_10 != (long **)0x0)) {
    operator_delete__(local_10);
  }
  if ((0x40 < local_18) && (local_20 != (long **)0x0)) {
    operator_delete__(local_20);
  }
  cVar3 = FUN_00da139c(0x26,param_1,uVar8,param_3,param_4);
  if ((cVar3 == '\0') || (cVar3 = FUN_00da139c(0x28,param_1,uVar6,param_3,param_4), cVar3 == '\0'))
  {
    cVar3 = '\0';
  }
  return cVar3;
}

