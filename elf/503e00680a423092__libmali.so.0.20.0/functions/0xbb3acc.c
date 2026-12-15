// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bb3acc
// address: 0xbb3acc
// body: available
// range: 0xbb3acc-0xbb3bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb3acc(undefined8 *param_1)

{
  long *plVar1;
  long *plVar3;
  long *plVar2;
  long *plVar5;
  long *plVar4;
  long *plVar6;
  long *__ptr;
  long *__ptr_00;
  
  if (*(uint *)(param_1 + 2) != 0) {
    plVar6 = (long *)*param_1;
    plVar1 = plVar6 + (ulong)*(uint *)(param_1 + 2) * 0x2a3;
    for (; plVar6 != plVar1; plVar6 = plVar6 + 0x2a3) {
      if ((*plVar6 != -8) && (*plVar6 != -0x10)) {
        __ptr = (long *)plVar6[1];
        plVar4 = __ptr + (ulong)*(uint *)(plVar6 + 2) * 0x54;
        if (__ptr != __ptr + (ulong)*(uint *)(plVar6 + 2) * 0x54) {
          do {
            plVar5 = plVar4 + -0x54;
            __ptr_00 = (long *)plVar4[-0x52];
            plVar2 = __ptr_00 + (ulong)*(uint *)(plVar4 + -0x51) * 0x14;
            if (__ptr_00 != __ptr_00 + (ulong)*(uint *)(plVar4 + -0x51) * 0x14) {
              do {
                plVar3 = plVar2 + -0x14;
                if ((long *)*plVar3 != plVar2 + -0x12) {
                  free((long *)*plVar3);
                }
                plVar2 = plVar3;
              } while (__ptr_00 != plVar3);
              __ptr_00 = (long *)plVar4[-0x52];
            }
            if (__ptr_00 != plVar4 + -0x50) {
              free(__ptr_00);
            }
            plVar4 = plVar5;
          } while (__ptr != plVar5);
          __ptr = (long *)plVar6[1];
        }
        if (__ptr != plVar6 + 3) {
          free(__ptr);
        }
      }
    }
  }
  return;
}

