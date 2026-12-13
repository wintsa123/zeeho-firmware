// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_00a7df88
// address: 0xa7df88
// body: available
// range: 0xa7df88-0xa7e0eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a7df88(long param_1)

{
  long *__ptr;
  long *plVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long *local_210;
  uint local_208;
  uint local_204;
  long local_200;
  undefined8 local_1f8;
  long alStack_1f0 [62];
  
  if (*(char *)(param_1 + 0x58) == '\0') {
    local_200 = *(long *)(param_1 + 0x48);
    __ptr = &local_200;
    local_210 = __ptr;
    local_204 = 0x20;
    if (local_200 != 0) {
      local_1f8 = *(undefined8 *)(local_200 + 0x18);
      local_208 = 1;
      *(undefined4 *)(local_200 + 0x30) = 0;
      plVar1 = alStack_1f0;
      iVar5 = 1;
      iVar3 = 2;
      do {
        plVar2 = (long *)plVar1[-1];
        if (*(long **)(plVar1[-2] + 0x20) == plVar2) {
          *(int *)(plVar1[-2] + 0x34) = iVar5;
          local_208 = local_208 - 1;
        }
        else {
          lVar4 = *plVar2;
          plVar1[-1] = (long)(plVar2 + 1);
          lVar6 = *(long *)(lVar4 + 0x18);
          if (local_204 <= local_208) {
            FUN_00a4c640(&local_210,0);
          }
          if (local_210 + (ulong)local_208 * 2 != (long *)0x0) {
            local_210[(ulong)local_208 * 2] = lVar4;
            (local_210 + (ulong)local_208 * 2)[1] = lVar6;
          }
          local_208 = local_208 + 1;
          *(int *)(lVar4 + 0x30) = iVar5;
          __ptr = local_210;
        }
        plVar1 = __ptr + (ulong)local_208 * 2;
        iVar5 = iVar3;
        iVar3 = iVar3 + 1;
      } while (local_208 != 0);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined1 *)(param_1 + 0x58) = 1;
      if (__ptr != &local_200) {
        free(__ptr);
        return;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  return;
}

