// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d44260
// address: 0xd44260
// body: available
// range: 0xd44260-0xd443b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00d44260(ulong *param_1,ulong *param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  void *local_10;
  uint local_8;
  
  local_8 = (uint)param_2[1];
  uVar1 = local_8 - param_3;
  uVar6 = (ulong)uVar1;
  if (local_8 < 0x41) {
    local_10 = (void *)*param_2;
LAB_00d4428c:
    if (uVar1 == local_8) {
      local_10 = (void *)0x0;
      uVar4 = uVar1 - 1;
    }
    else {
      uVar4 = local_8 - 1;
      local_10 = (void *)(0xffffffffffffffffU >> (~uVar4 & 0x3f) & (long)local_10 << (uVar6 & 0x3f))
      ;
    }
    *(uint *)(param_1 + 1) = local_8;
LAB_00d442bc:
    *param_1 = (ulong)local_10;
    pvVar3 = local_10;
    uVar5 = local_8;
  }
  else {
    FUN_00fd8bd8(&local_10,param_2);
    if (local_8 < 0x41) goto LAB_00d4428c;
    FUN_00fde158(&local_10,uVar6);
    *(uint *)(param_1 + 1) = local_8;
    if (local_8 < 0x41) {
      uVar4 = local_8 - 1;
      goto LAB_00d442bc;
    }
    FUN_00fd8bd8(param_1,&local_10);
    uVar5 = (uint)param_1[1];
    if (0x40 < uVar5) {
      FUN_00fda8e4(param_1,uVar6);
      goto LAB_00d442f4;
    }
    uVar4 = uVar5 - 1;
    pvVar3 = (void *)*param_1;
  }
  lVar2 = ((long)pvVar3 << ((ulong)(0x40 - uVar5) & 0x3f)) >> ((ulong)(0x40 - uVar5) & 0x3f);
  if (uVar1 == uVar5) {
    uVar6 = lVar2 >> 0x3f;
  }
  else {
    uVar6 = lVar2 >> (uVar6 & 0x3f);
  }
  *param_1 = uVar6 & 0xffffffffffffffffU >> (~uVar4 & 0x3f);
LAB_00d442f4:
  if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
    operator_delete__(local_10);
  }
  return param_1;
}

