// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00b06578
// address: 0xb06578
// body: available
// range: 0xb06578-0xb06657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b06578(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  if (param_1 == param_2) {
    lVar3 = (long)param_4 - (long)param_3 >> 3;
    lVar4 = lVar3;
    if (0 < lVar3) {
      do {
        lVar4 = lVar4 + -1;
        param_5[lVar4 - lVar3] = param_4[lVar4 - lVar3];
      } while (lVar4 != 0);
      return;
    }
  }
  else if (param_3 != param_4) {
    param_2 = param_2 + -1;
    param_4 = param_4 + -1;
    do {
      while( true ) {
        param_5 = param_5 + -1;
        uVar6 = *param_2;
        uVar5 = *param_4;
        if ((*(uint *)((uVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar6 >> 1) & 3) <=
            (*(uint *)((uVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar5 >> 1) & 3)) break;
        bVar2 = param_1 == param_2;
        *param_5 = uVar6;
        param_2 = param_2 + -1;
        if (bVar2) {
          lVar3 = (long)param_4 + (8 - (long)param_3) >> 3;
          lVar4 = lVar3;
          if (lVar3 < 1) {
            return;
          }
          do {
            lVar1 = lVar4 + -1;
            param_5 = param_5 + -1;
            *param_5 = param_4[lVar4 - lVar3];
            lVar4 = lVar1;
          } while (lVar1 != 0);
          return;
        }
      }
      bVar2 = param_3 != param_4;
      *param_5 = uVar5;
      param_4 = param_4 + -1;
    } while (bVar2);
  }
  return;
}

