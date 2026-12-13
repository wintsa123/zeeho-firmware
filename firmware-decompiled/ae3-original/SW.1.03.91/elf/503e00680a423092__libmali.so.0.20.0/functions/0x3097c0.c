// 功能：功能未能确认；可见对 egl_color_buffer_group_set_layer 的调用。
// rea decompile_all
// name: egl_color_buffer_group_create
// address: 0x3097c0
// body: available
// range: 0x3097c0-0x309847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * egl_color_buffer_group_create(long param_1,uint param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  
  lVar3 = *(long *)(param_1 + 0xa0) + 0x804e8;
  plVar2 = (long *)FUN_003a45c0(lVar3,0x10);
  plVar5 = plVar2;
  if (plVar2 != (long *)0x0) {
    lVar3 = FUN_003a45c0(lVar3,(ulong)param_2 << 3);
    *plVar2 = lVar3;
    if (lVar3 == 0) {
      plVar5 = (long *)0x0;
      FUN_003a4640(plVar2);
    }
    else {
      *(uint *)(plVar2 + 1) = param_2;
      if (param_2 != 0) {
        uVar4 = 0;
        do {
          uVar1 = uVar4 + 1;
          egl_color_buffer_group_set_layer(plVar2,uVar4,0);
          uVar4 = uVar1;
        } while (uVar1 != param_2);
      }
    }
  }
  return plVar5;
}

