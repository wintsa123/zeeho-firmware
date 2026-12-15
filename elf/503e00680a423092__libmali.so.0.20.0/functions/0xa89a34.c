// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x7c 处的操作。
// rea decompile_all
// name: FUN_00a89a34
// address: 0xa89a34
// body: available
// range: 0xa89a34-0xa89b5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a89a34(long param_1,long param_2,uint param_3)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long local_10;
  long local_8;
  
  if (param_3 < *(uint *)(param_1 + 0x7c)) {
    *(uint *)(param_1 + 0x7c) = param_3;
  }
  if ((((*(int *)(*(long *)(param_1 + 8) + 4) == 0) && (*(uint *)(param_1 + 0x74) < param_3)) ||
      (cVar1 = FUN_00a86dbc(param_1,param_2), cVar1 != '\0')) ||
     (plVar2 = *(long **)(param_1 + 0x30),
     DAT_013eb540 <= (uint)((long)plVar2 - *(long *)(param_1 + 0x28) >> 3))) {
    plVar2 = *(long **)(param_1 + 0x58);
    if (plVar2 == *(long **)(param_1 + 0x60)) {
      local_10 = param_2;
      FUN_005e1f14(param_1 + 0x50,&local_10);
      param_2 = local_10;
    }
    else {
      lVar3 = 0;
      if (plVar2 != (long *)0x0) {
        *plVar2 = param_2;
        lVar3 = *(long *)(param_1 + 0x58);
      }
      *(long *)(param_1 + 0x58) = lVar3 + 8;
    }
    *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) | *(uint *)(param_1 + 0x40);
    return;
  }
  if (plVar2 == *(long **)(param_1 + 0x38)) {
    local_8 = param_2;
    FUN_005e1f14(param_1 + 0x28,&local_8);
    param_2 = local_8;
  }
  else {
    if (plVar2 == (long *)0x0) {
      lVar3 = 0;
    }
    else {
      *plVar2 = param_2;
      lVar3 = *(long *)(param_1 + 0x30);
    }
    *(long *)(param_1 + 0x30) = lVar3 + 8;
  }
  *(uint *)(param_2 + 0xdc) = *(uint *)(param_2 + 0xdc) | *(uint *)(param_1 + 0x18);
  return;
}

