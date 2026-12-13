// 功能：功能未能确认；函数体调用了 FUN_0032e160、FUN_0032f760。
// rea decompile_all
// name: FUN_0032f8e0
// address: 0x32f8e0
// body: available
// range: 0x32f8e0-0x32f9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0032f8e0(long param_1,int param_2,undefined8 param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0xdc);
  uVar2 = *(uint *)(param_1 + 0xe0);
  if (param_4 == (uint *)0x0) {
    uVar6 = FUN_0032e160();
    return uVar6;
  }
  uVar3 = *param_4;
  uVar7 = 0;
  uVar4 = param_4[1];
  uVar8 = param_4[2];
  if ((uVar8 != 0) && (uVar7 = uVar1, uVar8 < uVar1)) {
    uVar7 = uVar8;
  }
  uVar5 = param_4[3];
  uVar8 = 0;
  if ((uVar5 != 0) && (uVar8 = uVar2, uVar5 < uVar2)) {
    uVar8 = uVar5;
  }
  if (uVar3 == 0) {
    if (uVar4 == 0) {
      if ((uVar7 == uVar1) && (uVar8 == uVar2)) {
        uVar6 = FUN_0032e160();
        return uVar6;
      }
      goto LAB_0032f950;
    }
  }
  else if (uVar1 < uVar3) {
    return 0;
  }
  if (uVar2 < uVar4) {
    return 0;
  }
LAB_0032f950:
  if (((uVar7 == uVar3) || (param_2 == 0)) || (uVar8 == uVar4)) {
    return 0;
  }
  uVar6 = FUN_0032f760();
  return uVar6;
}

