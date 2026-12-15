// 功能：功能未能确认；检查 *pbVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d8b1d4
// address: 0xd8b1d4
// body: available
// range: 0xd8b1d4-0xd8b30b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd8b2ec to 0x209260 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d8b1d4(long param_1)

{
  byte *pbVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  long *plVar6;
  
  puVar2 = *(void **)(param_1 + 0x120);
  while (puVar2 != (void *)(param_1 + 0x120)) {
    lVar3 = puVar2[5];
    pvVar5 = (void *)*puVar2;
    puVar2[2] = &PTR_LAB_01395280;
    if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
      FUN_00f0f6e0(puVar2 + 3);
    }
    operator_delete(puVar2);
    puVar2 = pvVar5;
  }
  operator_delete(*(void **)(param_1 + 0x108));
  if (*(uint *)(param_1 + 0x100) != 0) {
    plVar4 = *(long **)(param_1 + 0xf0);
    plVar6 = plVar4 + (ulong)*(uint *)(param_1 + 0x100) * 2;
    if (plVar4 == plVar6) goto LAB_00d8b2ac;
    do {
      if (((*plVar4 != -8) && (*plVar4 != -0x10)) &&
         (pbVar1 = (byte *)(plVar4[1] & 0xfffffffffffffff8), pbVar1 != (byte *)0x0)) {
        if ((*pbVar1 & 1) == 0) {
          operator_delete(*(void **)(pbVar1 + 8));
        }
        operator_delete(pbVar1);
      }
      plVar4 = plVar4 + 2;
    } while (plVar6 != plVar4);
  }
  plVar6 = *(long **)(param_1 + 0xf0);
LAB_00d8b2ac:
  operator_delete(plVar6);
  operator_delete(*(void **)(param_1 + 0xd8));
  if (*(void **)(param_1 + 0x78) != *(void **)(param_1 + 0x80)) {
    free(*(void **)(param_1 + 0x80));
  }
  if (*(void **)(param_1 + 0x18) == *(void **)(param_1 + 0x20)) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}

