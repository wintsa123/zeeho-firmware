// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ec92f4
// address: 0xec92f4
// body: available
// range: 0xec92f4-0xec944f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec92f4(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  
  if (param_2 == 0) {
    if ((*(char *)(param_1 + 0x10) != '\x03') || (param_1 == 0)) {
      if ((*(char *)(param_1 + 0x10) == '\0') &&
         (((param_1 != 0 && (*(long *)(param_1 + 0x48) == param_1 + 0x48)) &&
          ((*(uint *)(param_1 + 0x20) >> 0x16 & 1) == 0)))) {
        return;
      }
    }
    else if ((*(uint *)(param_1 + 0x14) & 0xfffffff) == 0) {
      return;
    }
    if (*(long *)(param_1 + -0x18) != 0) {
      puVar2 = (undefined8 *)(*(ulong *)(param_1 + -8) & 0xfffffffffffffffc);
      *puVar2 = *(undefined8 *)(param_1 + -0x10);
      lVar3 = *(long *)(param_1 + -0x10);
      if (lVar3 != 0) {
        *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)puVar2;
      }
    }
    *(undefined8 *)(param_1 + -0x18) = 0;
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000;
    return;
  }
  if ((*(char *)(param_1 + 0x10) != '\x03') || (param_1 == 0)) {
    if ((*(char *)(param_1 + 0x10) != '\0') ||
       ((param_1 == 0 || (*(long *)(param_1 + 0x48) != param_1 + 0x48)))) goto LAB_00ec932c;
    uVar1 = *(uint *)(param_1 + 0x20) >> 0x16 & 1;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  if (uVar1 == 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | 1;
  }
LAB_00ec932c:
  if (*(long *)(param_1 + -0x18) != 0) {
    puVar2 = (undefined8 *)(*(ulong *)(param_1 + -8) & 0xfffffffffffffffc);
    *puVar2 = *(undefined8 *)(param_1 + -0x10);
    lVar3 = *(long *)(param_1 + -0x10);
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)puVar2;
    }
  }
  *(long *)(param_1 + -0x18) = param_2;
  lVar3 = *(long *)(param_2 + 8);
  *(long *)(param_1 + -0x10) = lVar3;
  if (lVar3 != 0) {
    *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | param_1 - 0x10U;
  }
  *(ulong *)(param_1 + -8) = param_2 + 8U | *(ulong *)(param_1 + -8) & 3;
  *(long *)(param_2 + 8) = param_1 + -0x18;
  return;
}

