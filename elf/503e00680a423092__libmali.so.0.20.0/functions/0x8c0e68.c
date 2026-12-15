// 功能：功能未能确认；函数体调用了 FUN_00a2503c、FUN_00a26ec0。
// rea decompile_all
// name: FUN_008c0e68
// address: 0x8c0e68
// body: available
// range: 0x8c0e68-0x8c0f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x008c0f54) */

void FUN_008c0e68(long param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 uStack0000000000000000;
  
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x298);
  lVar4 = *(long *)(lVar6 + 0x28) + 0x28;
  lVar3 = *(long *)(*(long *)(lVar6 + 0x28) + 0x30);
  if (lVar3 != lVar4) {
    lVar5 = 0;
    do {
      lVar3 = *(long *)(lVar3 + 8);
      lVar5 = lVar5 + 1;
    } while (lVar4 != lVar3);
    if (lVar5 != 1) {
      cVar1 = FUN_00a2503c(lVar6,param_2);
      if (cVar1 != '\0') goto LAB_008c0ec8;
      lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x298);
    }
  }
  (**(code **)(**(long **)(param_1 + 0x60) + 0x100))
            (*(long **)(param_1 + 0x60),lVar6,param_2,0,&uStack0000000000000000,0,param_3,0);
LAB_008c0ec8:
  lVar4 = *(long *)(param_1 + 0x20);
  if (*(long *)(lVar4 + 0x20) == 0) {
    FUN_00a26ec0(*(undefined8 *)(lVar4 + 0x298),param_2);
    return;
  }
  uVar2 = FUN_00d5b2a0(*(long *)(lVar4 + 0x20),*(undefined8 *)(*(long *)(lVar4 + 0x298) + 0x28),
                       *(undefined8 *)(param_2 + 0x28));
  FUN_00a270f0(*(undefined8 *)(*(long *)(param_1 + 0x20) + 0x298),param_2,uVar2);
  return;
}

