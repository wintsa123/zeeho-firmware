// 功能：功能未能确认；函数体调用了 FUN_00280a00、FUN_002b8d80。
// rea decompile_all
// name: FUN_0027eda0
// address: 0x27eda0
// body: available
// range: 0x27eda0-0x27ee6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0027eda0(long param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0xcd0);
  iVar2 = FUN_00280a00(lVar6);
  if (iVar2 != 0x8cd5) {
    FUN_002b8d80(param_1,7,0x5f);
    return 0;
  }
  uVar5 = 0x1908;
  if ((*(uint *)(lVar6 + 0x254) & *(uint *)(lVar6 + 0x1e8)) != 0) {
    FUN_00280fc0(lVar6);
    uVar3 = FUN_0027d560();
    if (uVar3 < 0x8d) {
      uVar5 = (uint)*(ushort *)(&DAT_013b73a6 + (ulong)uVar3 * 0x10);
      if ((*(ushort *)(&DAT_013b73a6 + (ulong)uVar3 * 0x10) != 0) ||
         (uVar5 = 0x1907, (*(uint *)(&DAT_013b73ac + (ulong)uVar3 * 0x10) >> 0x16 & 1) == 0))
      goto LAB_0027edfc;
    }
    uVar4 = FUN_002f9ac0();
    cVar1 = FUN_002f9f20(uVar4,3);
    uVar5 = 0x1908;
    if (cVar1 == '\0') {
      uVar5 = 0x1907;
    }
  }
LAB_0027edfc:
  *param_2 = uVar5;
  return 1;
}

