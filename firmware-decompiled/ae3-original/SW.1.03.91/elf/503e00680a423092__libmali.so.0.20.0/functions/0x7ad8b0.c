// 功能：功能未能确认；函数体调用了 FUN_00ae1a9c、FUN_007ad8b0。
// rea decompile_all
// name: FUN_007ad8b0
// address: 0x7ad8b0
// body: available
// range: 0x7ad8b0-0x7ad94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_007ad8b0(long param_1)

{
  ulong *puVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  ulong *puVar5;
  long *plVar6;
  uint uVar7;
  
  uVar7 = 0;
  puVar5 = *(ulong **)(param_1 + 0x70);
  puVar1 = puVar5 + (ulong)*(uint *)(param_1 + 0x78) * 2;
  for (; puVar5 != puVar1; puVar5 = puVar5 + 2) {
    plVar6 = (long *)(*puVar5 & 0xfffffffffffffff8);
    if ((*puVar5 >> 1 & 3) == 0) {
      plVar3 = plVar6;
      if ((*(byte *)((long)plVar6 + 0x104) >> 1 & 1) == 0) {
        FUN_00ae1a9c();
        plVar3 = (long *)(*puVar5 & 0xfffffffffffffff8);
      }
      uVar4 = *(uint *)((long)plVar6 + 0x10c);
      if ((*plVar3 != 0) && (*(short *)(*plVar3 + 0x18) == 0x2f)) {
        iVar2 = FUN_007ad8b0();
        uVar4 = iVar2 + 1;
      }
      if (uVar7 < uVar4) {
        uVar7 = uVar4;
      }
    }
  }
  return uVar7;
}

