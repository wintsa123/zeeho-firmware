// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_00c214fc
// address: 0xc214fc
// body: available
// range: 0xc214fc-0xc216eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c214fc(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = FUN_00f0bbf8(0x38,3);
  FUN_00ecda34(lVar1,*param_2,0x38,lVar1 + -0x48,3,param_5);
  if (*(long *)(lVar1 + -0x48) != 0) {
    puVar2 = (undefined8 *)(*(ulong *)(lVar1 + -0x38) & 0xfffffffffffffffc);
    *puVar2 = *(undefined8 *)(lVar1 + -0x40);
    lVar3 = *(long *)(lVar1 + -0x40);
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)puVar2;
    }
  }
  *(long *)(lVar1 + -0x48) = param_1;
  if (param_1 != 0) {
    lVar3 = *(long *)(param_1 + 8);
    *(long *)(lVar1 + -0x40) = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | lVar1 - 0x40U;
    }
    *(ulong *)(lVar1 + -0x38) = param_1 + 8U | *(ulong *)(lVar1 + -0x38) & 3;
    *(long *)(param_1 + 8) = lVar1 + -0x48;
  }
  if (*(long *)(lVar1 + -0x30) != 0) {
    puVar2 = (undefined8 *)(*(ulong *)(lVar1 + -0x20) & 0xfffffffffffffffc);
    *puVar2 = *(undefined8 *)(lVar1 + -0x28);
    lVar3 = *(long *)(lVar1 + -0x28);
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)puVar2;
    }
  }
  *(undefined8 **)(lVar1 + -0x30) = param_2;
  lVar3 = param_2[1];
  *(long *)(lVar1 + -0x28) = lVar3;
  if (lVar3 != 0) {
    *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | lVar1 - 0x28U;
  }
  *(ulong *)(lVar1 + -0x20) = (ulong)(param_2 + 1) | *(ulong *)(lVar1 + -0x20) & 3;
  param_2[1] = lVar1 + -0x30;
  if (*(long *)(lVar1 + -0x18) != 0) {
    puVar2 = (undefined8 *)(*(ulong *)(lVar1 + -8) & 0xfffffffffffffffc);
    *puVar2 = *(undefined8 *)(lVar1 + -0x10);
    lVar3 = *(long *)(lVar1 + -0x10);
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)puVar2;
    }
  }
  *(long *)(lVar1 + -0x18) = param_3;
  if (param_3 != 0) {
    lVar3 = *(long *)(param_3 + 8);
    *(long *)(lVar1 + -0x10) = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | lVar1 - 0x10U;
    }
    *(ulong *)(lVar1 + -8) = param_3 + 8U | *(ulong *)(lVar1 + -8) & 3;
    *(long *)(param_3 + 8) = lVar1 + -0x18;
  }
  FUN_00f115ec(lVar1,param_4,1);
  if (param_6 != 0) {
    FUN_00ecf4f8(lVar1,param_6,0,0);
  }
  return lVar1;
}

