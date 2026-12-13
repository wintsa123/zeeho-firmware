// 功能：功能未能确认；函数体调用了 FUN_0067cb90。
// rea decompile_all
// name: FUN_0070ab44
// address: 0x70ab44
// body: available
// range: 0x70ab44-0x70ac77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0070ab44(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  long local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = (undefined8 *)(*(long *)(param_2 + 8) + 0x88);
  if (*(int *)(param_2 + 0x10) == 0) {
    puVar2 = (undefined8 *)(*(long *)(param_2 + 8) + 0x38);
  }
  uVar5 = (ulong)*(uint *)(puVar2 + 1);
  plVar4 = (long *)*puVar2;
  plVar1 = plVar4 + uVar5;
  plVar6 = plVar4;
  if (plVar4 != plVar1) {
    lVar3 = *plVar4;
    while (lVar3 == 0) {
      plVar6 = plVar6 + 1;
      if (plVar6 == plVar1) {
        plVar6 = plVar1;
        break;
      }
      lVar3 = *plVar6;
    }
  }
  do {
    if (plVar1 == plVar6) {
      return param_1;
    }
    local_8 = *plVar6;
    if ((*(ulong *)(*(long *)(param_2 + 0x30) + (ulong)(*(uint *)(local_8 + 0x10) >> 6) * 8) >>
         (*(uint *)(local_8 + 0x10) & 0x3f) & 1) == 0) {
      plVar4 = (long *)param_1[1];
      if (plVar4 == (long *)param_1[2]) {
        FUN_0067cb90(param_1,&local_8);
      }
      else {
        lVar3 = 0;
        if (plVar4 != (long *)0x0) {
          *plVar4 = local_8;
          lVar3 = param_1[1];
        }
        param_1[1] = lVar3 + 8;
      }
      plVar4 = (long *)*puVar2;
      uVar5 = (ulong)*(uint *)(puVar2 + 1);
    }
    do {
      plVar6 = plVar6 + 1;
      if (plVar4 + uVar5 == plVar6) break;
    } while (*plVar6 == 0);
  } while( true );
}

