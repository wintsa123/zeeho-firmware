// 功能：功能未能确认；函数体调用了 FUN_009bb87c、FUN_00d61448。
// rea decompile_all
// name: FUN_00d4679c
// address: 0xd4679c
// body: available
// range: 0xd4679c-0xd468db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d4679c(long param_1,long param_2)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  if (0x17 < *(byte *)(param_2 + 0x10)) {
    if (*(int *)(param_1 + 0x31c) != *(int *)(param_1 + 800)) {
      if (0x14 < (uint)(*(int *)(param_1 + 0x31c) - *(int *)(param_1 + 800))) {
        return 0;
      }
      auVar5 = FUN_009bb87c(param_1 + 0x308,*(undefined8 *)(param_1 + 0x310));
      plVar4 = auVar5._0_8_;
      if (*(long *)(param_1 + 0x308) == *(long *)(param_1 + 0x310)) {
        lVar3 = *(long *)(param_1 + 0x308) + (ulong)*(uint *)(param_1 + 0x31c) * 8;
      }
      else {
        lVar3 = *(long *)(param_1 + 0x310) + (ulong)*(uint *)(param_1 + 0x318) * 8;
      }
      plVar2 = (long *)FUN_009bb87c(param_1 + 0x308,lVar3);
LAB_00d46888:
      if (plVar4 != plVar2) {
        if (*(long *)(*plVar4 + 0x30) == 0) {
          cVar1 = FUN_00d61448(0,param_2,*(undefined8 *)(param_1 + 0x28),
                               *(undefined8 *)(param_1 + 0x30));
        }
        else {
          cVar1 = FUN_00d61448(*(long *)(*plVar4 + 0x30) + -0x18,param_2,
                               *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
        }
        if (cVar1 != '\0') {
          return 0;
        }
        do {
          plVar4 = plVar4 + 1;
          if (auVar5._8_8_ == plVar4) break;
        } while (*plVar4 + 2U < 2);
        goto LAB_00d46888;
      }
    }
  }
  return 1;
}

