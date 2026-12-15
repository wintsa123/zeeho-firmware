// 功能：功能未能确认；函数体调用了 FUN_006c0a44、FUN_006cdb58。
// rea decompile_all
// name: FUN_006c0aec
// address: 0x6c0aec
// body: available
// range: 0x6c0aec-0x6c0bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006c0aec(long param_1)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 uVar6;
  
  cVar3 = FUN_006c0a44();
  if (cVar3 == '\0') {
    uVar4 = *(uint *)(param_1 + 0x80);
    uVar5 = 0;
    uVar6 = 0;
    if (uVar4 != 0) {
      do {
        lVar2 = *(long *)(param_1 + 0x78) + uVar5 * 0x18;
        if ((int *)(param_1 + 0x68) != (int *)(lVar2 + 8)) {
          if (*(int *)(lVar2 + 8) != *(int *)(param_1 + 0x68)) goto LAB_006c0b44;
          if (*(int *)(lVar2 + 8) == 0) {
            cVar3 = *(long *)(lVar2 + 0x10) == *(long *)(param_1 + 0x70);
          }
          else {
            cVar3 = FUN_006cdb58(*(undefined8 *)(lVar2 + 0x10),*(undefined8 *)(param_1 + 0x70));
          }
          if (cVar3 == '\0') goto LAB_006c0b44;
          uVar4 = *(uint *)(param_1 + 0x80);
        }
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar1;
        if (uVar4 <= uVar1) {
          return 0;
        }
      } while( true );
    }
  }
  else {
LAB_006c0b44:
    uVar6 = 1;
  }
  return uVar6;
}

