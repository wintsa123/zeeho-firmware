// 功能：功能未能确认；函数体调用了 FUN_009f8ac0、FUN_00a242c0。
// rea decompile_all
// name: FUN_00b01900
// address: 0xb01900
// body: available
// range: 0xb01900-0xb019f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b01900(long param_1,long param_2)

{
  ulong *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  
  plVar5 = *(long **)(*(long *)(param_1 + 0x48) + 8);
  uVar4 = *(ulong *)(*(long *)(*(long *)(*(long *)(param_1 + 0x10) + 0x98) + 0x108) +
                    (ulong)*(uint *)(param_2 + 0x30) * 0x10);
  puVar1 = (ulong *)FUN_009f8ac0(plVar5,uVar4);
  if (puVar1 != (ulong *)(*plVar5 + (ulong)*(uint *)(plVar5 + 1) * 0x18)) {
    if (((*(uint *)((*puVar1 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar1 >> 1) & 3) <=
         (*(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar4 >> 1) & 3)) &&
       (uVar6 = puVar1[2], uVar6 != 0)) {
      uVar2 = FUN_00a242c0(param_2,*(undefined8 *)(param_2 + 0x20));
      lVar3 = FUN_00afd9e4(param_1,0,uVar6,uVar4,param_2,uVar2);
      FUN_00b012c4(param_1 + 200,uVar4,*(undefined8 *)(lVar3 + 8),*(undefined4 *)(param_1 + 0x50));
      return *(ulong *)(lVar3 + 8);
    }
  }
  return uVar4;
}

