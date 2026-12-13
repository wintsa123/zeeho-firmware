// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a4cde4
// address: 0xa4cde4
// body: available
// range: 0xa4cde4-0xa4cefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4cde4(long param_1)

{
  undefined1 *__ptr;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long *plVar5;
  long local_218;
  undefined1 *local_210;
  uint local_208;
  uint local_204;
  undefined1 auStack_200 [512];
  
  local_208 = 0;
  local_204 = 0x40;
  local_218 = param_1;
  local_210 = auStack_200;
  FUN_00a4cd60(&local_210,&local_218,&local_210);
  uVar3 = (ulong)local_208;
  __ptr = local_210;
  while ((int)uVar3 != 0) {
    uVar1 = uVar3 & 0xffffffff;
    uVar3 = uVar1 - 1;
    lVar2 = *(long *)(__ptr + uVar1 * 8 + -8);
    local_208 = (uint)uVar3;
    plVar4 = *(long **)(lVar2 + 0x18);
    plVar5 = *(long **)(lVar2 + 0x20);
    *(int *)(lVar2 + 0x10) = *(int *)(*(long *)(lVar2 + 8) + 0x10) + 1;
    if (plVar4 != plVar5) {
      do {
        local_218 = *plVar4;
        plVar4 = plVar4 + 1;
        if (*(int *)(local_218 + 0x10) != *(int *)(*(long *)(local_218 + 8) + 0x10) + 1) {
          if (local_204 <= (uint)uVar3) {
            FUN_00ffe354(&local_210,auStack_200,0,8);
            uVar3 = (ulong)local_208;
          }
          *(long *)(local_210 + (uVar3 & 0xffffffff) * 8) = local_218;
          uVar3 = (ulong)local_208 + 1;
          local_208 = (uint)uVar3;
        }
      } while (plVar5 != plVar4);
      __ptr = local_210;
    }
  }
  if (__ptr != auStack_200) {
    free(__ptr);
  }
  return;
}

