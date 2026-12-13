// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007a1f98
// address: 0x7a1f98
// body: available
// range: 0x7a1f98-0x7a2113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a1f98(long *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *local_90;
  uint local_88;
  uint local_84;
  long local_80 [16];
  
  plVar2 = param_1 + param_2;
  local_88 = 0;
  local_84 = 0x10;
  if (param_1 != plVar2) {
    local_90 = local_80;
    while( true ) {
      lVar1 = *param_1;
      if ((*(char *)(lVar1 + 0x10) == '7') || (lVar3 = 0, *(char *)(lVar1 + 0x10) == '8')) {
        lVar3 = *(long *)(lVar1 + -0x18);
      }
      if (local_84 <= local_88) {
        FUN_00ffe354(&local_90,local_80,0,8);
      }
      local_90[local_88] = lVar1;
      local_88 = local_88 + 1;
      plVar4 = local_90;
      if (*(char *)(lVar3 + 0x10) == '9') {
        if (local_84 <= local_88) {
          FUN_00ffe354(&local_90,local_80,0,8);
        }
        local_90[local_88] = lVar3;
        local_88 = local_88 + 1;
        plVar4 = local_90;
      }
      local_90 = plVar4;
      if (plVar2 == param_1 + 1) break;
      param_1 = param_1 + 1;
    }
    plVar2 = plVar4 + local_88;
    if (plVar2 != plVar4) {
      do {
        lVar1 = *plVar4;
        plVar4 = plVar4 + 1;
        if (*(long *)(lVar1 + 8) == 0) {
          FUN_00ecdbac();
        }
      } while (plVar2 != plVar4);
      plVar2 = local_90;
    }
    if (plVar2 != local_80) {
      free(plVar2);
    }
  }
  return;
}

