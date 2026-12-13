// 功能：功能未能确认；通过 param_2 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0095df7c
// address: 0x95df7c
// body: available
// range: 0x95df7c-0x95e063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0095df7c(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  
  uVar2 = FUN_00ffe9bc(param_2,*(undefined8 *)(param_1 + 8));
  if (((uVar2 != 0) &&
      ((ulong)uVar2 <= (ulong)(*(long *)(param_2 + 0x48) - *(long *)(param_2 + 0x40) >> 3))) &&
     (lVar4 = *(long *)(*(long *)(param_2 + 0x40) + (ulong)(uVar2 - 1) * 8), lVar4 != 0)) {
    uVar1 = *(uint *)(lVar4 + 8);
    uVar2 = *(int *)(param_1 + 0x18) - 1;
    if (uVar1 <= uVar2) {
      uVar2 = 0;
    }
    if (((uVar1 != 0) &&
        (pcVar3 = *(char **)(lVar4 + (ulong)uVar2 * 8 + (ulong)uVar1 * -8), *pcVar3 == '\x01')) &&
       (lVar4 = *(long *)(pcVar3 + 0x80), *(char *)(lVar4 + 0x10) == '\r')) {
      if (*(uint *)(lVar4 + 0x20) < 0x41) {
                    /* WARNING: Could not recover jumptable at 0x0095e040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_2 + 0x58))
                  (param_1,*(undefined8 *)(param_2 + 0x60),*(undefined8 *)(lVar4 + 0x18));
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0095e060. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_2 + 0x58))
                (param_1,*(undefined8 *)(param_2 + 0x60),**(undefined8 **)(lVar4 + 0x18));
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0095e008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x58))(param_1,*(undefined8 *)(param_2 + 0x60),0);
  return;
}

