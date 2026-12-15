// 功能：功能未能确认；函数体调用了 FUN_00ef5c94。
// rea decompile_all
// name: FUN_00ef6290
// address: 0xef6290
// body: available
// range: 0xef6290-0xef634f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00ef6290(undefined8 param_1,undefined8 *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  
  if (((param_3 != 0) && (pbVar4 = (byte *)*param_2, pbVar4 != (byte *)0x0)) && (*pbVar4 - 4 < 0x1b)
     ) {
    uVar2 = *(uint *)(pbVar4 + 8);
    uVar5 = (ulong)uVar2;
    if ((uVar5 == param_3) && (pbVar4 == *(byte **)(pbVar4 + uVar5 * -8))) {
      if (uVar2 == 1) {
        return pbVar4;
      }
      if (param_2[1] == *(long *)(pbVar4 + uVar5 * -8 + 8)) {
        uVar3 = 1;
        do {
          uVar1 = (int)uVar3 + 1;
          uVar3 = (ulong)uVar1;
          if (uVar2 == uVar1) {
            return pbVar4;
          }
        } while (param_2[uVar1] == *(long *)(pbVar4 + uVar3 * 8 + uVar5 * -8));
      }
      pbVar4 = (byte *)FUN_00ef5c94(param_1,param_2,uVar5,0,1);
      return pbVar4;
    }
  }
  pbVar4 = (byte *)FUN_00ef5c94();
  return pbVar4;
}

