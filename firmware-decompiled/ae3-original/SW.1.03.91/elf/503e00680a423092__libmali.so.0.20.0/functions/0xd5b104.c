// 功能：功能未能确认；函数体调用了 FUN_00d5b004。
// rea decompile_all
// name: FUN_00d5b104
// address: 0xd5b104
// body: available
// range: 0xd5b104-0xd5b29f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5b104(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *local_18;
  long local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    plVar4 = (long *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x28) * 0x18);
    plVar3 = plVar4;
  }
  else {
    plVar5 = *(long **)(param_1 + 0x18);
    plVar4 = plVar5 + (ulong)*(uint *)(param_1 + 0x28) * 3;
    plVar3 = plVar5;
    if (plVar5 != plVar4) {
      lVar2 = *plVar5;
      do {
        plVar3 = plVar5;
        if (lVar2 == -8) {
          if ((int)plVar5[1] != -1) break;
        }
        else if ((lVar2 != -0x10) || ((int)plVar5[1] != -2)) break;
        plVar3 = plVar5 + 3;
        if (plVar4 == plVar5 + 3) break;
        plVar5 = plVar5 + 3;
        lVar2 = *plVar5;
      } while( true );
    }
  }
LAB_00d5b154:
  if (plVar4 != plVar3) {
    local_10 = *plVar3;
    local_8 = plVar3[1];
    if ((param_2 == local_10) &&
       (cVar1 = FUN_00d5b004(param_1 + 0x18,&local_10,&local_18), cVar1 != '\0')) {
      *local_18 = 0xfffffffffffffff0;
      *(undefined4 *)(local_18 + 1) = 0xfffffffe;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    plVar3 = plVar3 + 3;
    if (plVar3 != plVar4) {
      do {
        if (*plVar3 == -8) {
          if ((int)plVar3[1] != -1) goto LAB_00d5b154;
        }
        else if ((*plVar3 != -0x10) || ((int)plVar3[1] != -2)) goto LAB_00d5b154;
        plVar3 = plVar3 + 3;
        if (plVar3 == plVar4) {
          return;
        }
      } while( true );
    }
  }
  return;
}

