// 功能：功能未能确认；函数体调用了 FUN_00bb3238、FUN_00bb3674。
// rea decompile_all
// name: FUN_00bb388c
// address: 0xbb388c
// body: available
// range: 0xbb388c-0xbb3a33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb388c(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar7 = param_2 - param_1;
  lVar8 = (lVar7 >> 3) * -0x30c30c30c30c30c3;
  if (lVar7 < 0x498) {
    lVar5 = param_1;
  }
  else {
    lVar6 = param_1;
    do {
      lVar5 = lVar6 + 0x498;
      FUN_00bb3238(lVar6,lVar5);
      lVar6 = lVar5;
    } while (0x497 < param_2 - lVar5);
  }
  lVar6 = 7;
  FUN_00bb3238(lVar5,param_2);
  if (7 < lVar8) {
    do {
      lVar5 = lVar6 * 2;
      lVar2 = param_3;
      if (lVar8 < lVar5) {
        lVar4 = lVar8;
        lVar9 = param_1;
      }
      else {
        lVar1 = param_1;
        do {
          lVar4 = lVar1 + lVar6 * 0xa8;
          lVar9 = lVar4 + lVar6 * 0xa8;
          lVar2 = FUN_00bb3674(lVar1,lVar4,lVar4,lVar9,lVar2);
          lVar4 = (param_2 - lVar9 >> 3) * -0x30c30c30c30c30c3;
          lVar1 = lVar9;
        } while (lVar5 <= lVar4);
      }
      if (lVar6 < lVar4) {
        lVar4 = lVar6;
      }
      lVar1 = lVar6 * 4;
      lVar4 = lVar9 + lVar4 * 0xa8;
      FUN_00bb3674(lVar9,lVar4,lVar4,param_2,lVar2);
      lVar2 = param_1;
      if (lVar8 < lVar1) {
        lVar4 = lVar8;
        lVar9 = param_3;
      }
      else {
        lVar3 = param_3;
        do {
          lVar4 = lVar3 + lVar6 * 0x150;
          lVar9 = lVar4 + lVar6 * 0x150;
          lVar2 = FUN_00bb34b0(lVar3,lVar4,lVar4,lVar9,lVar2);
          lVar4 = ((param_3 + lVar7) - lVar9 >> 3) * -0x30c30c30c30c30c3;
          lVar3 = lVar9;
        } while (lVar1 <= lVar4);
      }
      if (lVar5 < lVar4) {
        lVar4 = lVar5;
      }
      lVar5 = lVar9 + lVar4 * 0xa8;
      FUN_00bb34b0(lVar9,lVar5,lVar5,param_3 + lVar7,lVar2);
      lVar6 = lVar1;
    } while (lVar1 < lVar8);
  }
  return;
}

