// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00de08ec
// address: 0xde08ec
// body: available
// range: 0xde08ec-0xde09f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00de08ec(long param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  iVar3 = (int)uVar1;
  if (iVar3 == 0) {
    lVar5 = 0;
  }
  else {
    lVar7 = (ulong)*(uint *)(param_1 + 0x38) * 0x18;
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      lVar5 = 0;
      lVar4 = 0;
      do {
        lVar6 = lVar4 + lVar7 + uVar1 * -0x18;
        lVar2 = lVar4 * 3;
        lVar4 = lVar4 + 8;
        if (param_2 != *(long *)(param_1 + lVar6 + 8)) {
          lVar6 = *(long *)(param_1 + uVar1 * -0x18 + lVar2);
          if (0x10 < *(byte *)(lVar6 + 0x10)) {
            return 0;
          }
          if (lVar5 != lVar6) {
            if (lVar5 != 0) {
              return 0;
            }
            lVar5 = lVar6;
          }
        }
      } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 8);
    }
    else {
      lVar4 = 0;
      lVar5 = 0;
      do {
        if (param_2 != *(long *)(*(long *)(param_1 + -8) + lVar4 + lVar7 + 8)) {
          lVar6 = *(long *)(*(long *)(param_1 + -8) + lVar4 * 3);
          if (0x10 < *(byte *)(lVar6 + 0x10)) {
            return 0;
          }
          if (lVar5 != lVar6) {
            if (lVar5 != 0) {
              return 0;
            }
            lVar5 = lVar6;
          }
        }
        lVar4 = lVar4 + 8;
      } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 8);
    }
  }
  return lVar5;
}

