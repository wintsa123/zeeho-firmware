// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f561cc
// address: 0xf561cc
// body: available
// range: 0xf561cc-0xf5631f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f561cc(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined **local_18;
  char *local_10;
  undefined1 local_8;
  
  if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(char **)(param_1 + 0x18)) < 0xd) {
    FUN_0101f278(param_1,"\t.cfi_escape ",0xd);
  }
  else {
    builtin_strncpy(*(char **)(param_1 + 0x18),"\t.cfi_escape ",0xd);
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 0xd;
  }
  if (param_3 != 0) {
    param_3 = param_3 + -1;
    if (param_3 != 0) {
      lVar2 = 0;
      do {
        while( true ) {
          local_8 = *(undefined1 *)(param_2 + lVar2);
          local_10 = "0x%02x";
          local_18 = &PTR_LAB_013a7440;
          lVar1 = FUN_0101f9e0(param_1,&local_18);
          if (1 < (ulong)(*(long *)(lVar1 + 0x10) - (long)*(undefined2 **)(lVar1 + 0x18))) break;
          lVar2 = lVar2 + 1;
          FUN_0101f278(lVar1,&DAT_011cf468,2);
          if (param_3 == lVar2) goto LAB_00f562c4;
        }
        lVar2 = lVar2 + 1;
        **(undefined2 **)(lVar1 + 0x18) = 0x202c;
        *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
      } while (param_3 != lVar2);
    }
LAB_00f562c4:
    local_8 = *(undefined1 *)(param_2 + param_3);
    local_10 = "0x%02x";
    local_18 = &PTR_LAB_013a7440;
    FUN_0101f9e0(param_1,&local_18);
  }
  return;
}

