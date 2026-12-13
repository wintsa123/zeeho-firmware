// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x264 处的操作。
// rea decompile_all
// name: FUN_0027f6c0
// address: 0x27f6c0
// body: available
// range: 0x27f6c0-0x27f80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0027f6c0(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined8 local_8;
  
  cVar2 = FUN_002f0d60(param_1,1,0);
  if (cVar2 != '\0') {
    lVar4 = *(long *)(param_1 + 0xcc8);
    if (*(int *)(param_1 + 0x10) != 0) {
      if ((((*(char *)(param_1 + 0x18a) != '\0') &&
           ((((*(uint *)(lVar4 + 0x25c) & *(uint *)(lVar4 + 0x1f0)) >> 2 & 1) != 0 ||
            ((4 < *(uint *)(param_1 + 0x48) && ((*(uint *)(lVar4 + 0x25c) & 0xfffffff8) != 0))))))
          || ((*(char *)(param_1 + 0x2e2) != '\0' &&
              (((*(uint *)(lVar4 + 0x1f0) & *(uint *)(lVar4 + 0x25c)) >> 3 & 1) != 0)))) ||
         (((*(char *)(param_1 + 0x43a) != '\0' &&
           (((*(uint *)(lVar4 + 0x1f0) & *(uint *)(lVar4 + 0x25c)) >> 4 & 1) != 0)) ||
          ((*(char *)(param_1 + 0x592) != '\0' &&
           (((*(uint *)(lVar4 + 0x1f0) & *(uint *)(lVar4 + 0x25c)) >> 5 & 1) != 0)))))) {
        FUN_002b8d80(param_1,3,0xae);
        return '\0';
      }
      if (((*(char *)(param_1 + 0x187) != '\x0f') &&
          (local_8 = *(undefined8 *)(lVar4 + 0x48), (int)*(undefined8 *)(lVar4 + 0x40) == 0x8e)) &&
         (cVar3 = FUN_003947c0(&local_8), cVar3 != '\0')) {
        FUN_002b8d80(param_1,3,0x136);
        return '\0';
      }
    }
    uVar1 = *(uint *)(lVar4 + 0x260) | 0x1ff0000;
    *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
         *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) | uVar1;
    *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) =
         *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) | uVar1;
    *(undefined4 *)(lVar4 + 0x264) = 0;
  }
  return cVar2;
}

