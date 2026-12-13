// 功能：功能未能确认；可见将 param_2 写入 lVar8 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003f757c
// address: 0x3f757c
// body: available
// range: 0x3f757c-0x3f757f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003f757c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  
  lVar8 = FUN_003d5880(param_1,0x90);
  if (lVar8 == 0) {
    lVar8 = 0;
  }
  else {
    *(undefined8 *)(lVar8 + 8) = param_2;
    *(undefined8 *)(lVar8 + 0x10) = param_5;
    uVar4 = param_3[1];
    uVar1 = param_3[2];
    uVar5 = param_3[3];
    uVar2 = param_3[4];
    uVar6 = param_3[5];
    uVar3 = param_3[6];
    uVar7 = param_3[7];
    *(undefined8 *)(lVar8 + 0x18) = *param_3;
    *(undefined8 *)(lVar8 + 0x20) = uVar4;
    *(undefined8 *)(lVar8 + 0x28) = uVar1;
    *(undefined8 *)(lVar8 + 0x30) = uVar5;
    *(undefined8 *)(lVar8 + 0x38) = uVar2;
    *(undefined8 *)(lVar8 + 0x40) = uVar6;
    *(undefined8 *)(lVar8 + 0x48) = uVar3;
    *(undefined8 *)(lVar8 + 0x50) = uVar7;
    *(undefined8 *)(lVar8 + 0x58) = param_3[8];
    *(undefined4 *)(lVar8 + 0x70) = 0;
    *(undefined4 *)(lVar8 + 0x74) = param_6;
    if (param_4 == (undefined8 *)0x0) {
      return lVar8;
    }
    uVar1 = param_4[1];
    *(undefined8 *)(lVar8 + 0x60) = *param_4;
    *(undefined8 *)(lVar8 + 0x68) = uVar1;
  }
  return lVar8;
}

