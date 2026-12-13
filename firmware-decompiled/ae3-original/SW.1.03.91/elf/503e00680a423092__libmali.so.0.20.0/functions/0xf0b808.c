// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00f0b808
// address: 0xf0b808
// body: available
// range: 0xf0b808-0xf0b897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0b808(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  uint *puVar6;
  ulong uVar7;
  
  puVar4 = param_2 + -0x3c;
  puVar6 = &DAT_012f9f10;
  do {
    puVar2 = param_2 + -3;
    if (param_1 == param_2) {
      return;
    }
    uVar1 = *puVar6;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      param_2[-1] = (ulong)uVar1;
    }
    puVar6 = puVar6 + 1;
    param_2 = puVar2;
  } while (puVar2 != puVar4);
  if (puVar4 != param_1) {
    uVar5 = 0x15;
    uVar3 = 0x14;
    do {
      uVar7 = uVar3 & 1;
      puVar2 = puVar4 + -3;
      if (uVar3 == 0) {
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = 0;
          puVar4[-1] = 2;
        }
        uVar3 = uVar5;
      }
      else {
        uVar3 = (long)uVar3 >> 1;
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = 0;
          puVar4[-1] = uVar7;
        }
      }
      uVar5 = uVar5 + 1;
      puVar4 = puVar2;
    } while (param_1 != puVar2);
  }
  return;
}

