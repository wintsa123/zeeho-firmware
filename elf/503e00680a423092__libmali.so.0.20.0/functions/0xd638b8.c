// 功能：功能未能确认；函数体调用了 FUN_00d637b8。
// rea decompile_all
// name: FUN_00d638b8
// address: 0xd638b8
// body: available
// range: 0xd638b8-0xd639d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d638b8(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 local_20;
  undefined8 uStack_18;
  long local_8;
  
  local_20 = param_3;
  uStack_18 = param_4;
  cVar1 = FUN_00d637b8(param_2,&local_20,&local_8);
  if ((cVar1 == '\0') || (local_8 == *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x28)) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    return param_1;
  }
  if (*(int *)(local_8 + 0x18) == 0) {
    plVar3 = (long *)(*(long *)(local_8 + 0x10) + (ulong)*(uint *)(local_8 + 0x20) * 0x18);
    plVar2 = plVar3;
  }
  else {
    plVar4 = *(long **)(local_8 + 0x10);
    plVar3 = plVar4 + (ulong)*(uint *)(local_8 + 0x20) * 3;
    plVar2 = plVar4;
    if (plVar4 != plVar3) {
      lVar5 = *plVar4;
      do {
        plVar2 = plVar4;
        if (lVar5 == -8) {
          if ((int)plVar4[1] != -1) break;
        }
        else if ((lVar5 != -0x10) || ((int)plVar4[1] != -2)) break;
        plVar2 = plVar4 + 3;
        if (plVar3 == plVar4 + 3) break;
        plVar4 = plVar4 + 3;
        lVar5 = *plVar4;
      } while( true );
    }
  }
  param_1[3] = (long)plVar3;
  param_1[2] = (long)plVar3;
  param_1[1] = (long)plVar3;
  *param_1 = (long)plVar2;
  return param_1;
}

