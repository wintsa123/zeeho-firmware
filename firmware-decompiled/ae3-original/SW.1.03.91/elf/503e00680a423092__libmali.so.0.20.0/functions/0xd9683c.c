// 功能：功能未能确认；函数体调用了 FUN_00e98888、FUN_00fcdc28。
// rea decompile_all
// name: FUN_00d9683c
// address: 0xd9683c
// body: available
// range: 0xd9683c-0xd968fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d9683c(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar1 = (int)*(undefined8 *)(*param_1 + 0x20);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    iVar5 = 0;
    do {
      lVar2 = FUN_00e98888(param_1,iVar5);
      if (lVar2 == 0) {
        return 0;
      }
      if (*(char *)(lVar2 + 0x10) != '\t') {
        if (*(char *)(lVar2 + 0x10) != '\x0e') {
          return 0;
        }
        lVar3 = FUN_00fcdc28();
        lVar4 = lVar2 + 0x20;
        if (*(long *)(lVar2 + 0x20) == lVar3) {
          lVar4 = *(long *)(lVar2 + 0x28) + 8;
        }
        uVar6 = 1;
        if ((*(byte *)(lVar4 + 0x12) & 7) != 3) {
          return 0;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar1 != iVar5);
  }
  return uVar6;
}

