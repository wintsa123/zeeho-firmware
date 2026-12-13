// 功能：功能未能确认；检查 param_2 与掩码 0x1000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00281b20
// address: 0x281b20
// body: available
// range: 0x281b20-0x281e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x281d94 to 0x27e020 FUN_0027e020 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x281da4 to 0x27e020 FUN_0027e020 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00281d60) */
/* WARNING: Removing unreachable block (ram,0x00281d68) */
/* WARNING: Removing unreachable block (ram,0x00281de8) */
/* WARNING: Removing unreachable block (ram,0x00281d70) */
/* WARNING: Removing unreachable block (ram,0x00281e28) */
/* WARNING: Removing unreachable block (ram,0x00281d78) */
/* WARNING: Removing unreachable block (ram,0x00281e60) */
/* WARNING: Removing unreachable block (ram,0x00281d80) */
/* WARNING: Removing unreachable block (ram,0x00281d88) */
/* WARNING: Removing unreachable block (ram,0x00281d18) */
/* WARNING: Removing unreachable block (ram,0x00281d20) */
/* WARNING: Removing unreachable block (ram,0x00281e20) */
/* WARNING: Removing unreachable block (ram,0x00281d28) */
/* WARNING: Removing unreachable block (ram,0x00281e38) */
/* WARNING: Removing unreachable block (ram,0x00281d30) */
/* WARNING: Removing unreachable block (ram,0x00281d38) */
/* WARNING: Removing unreachable block (ram,0x00281df0) */
/* WARNING: Removing unreachable block (ram,0x00281e40) */
/* WARNING: Removing unreachable block (ram,0x00281e08) */
/* WARNING: Removing unreachable block (ram,0x00281da8) */
/* WARNING: Removing unreachable block (ram,0x00281c2c) */
/* WARNING: Removing unreachable block (ram,0x00281e50) */
/* WARNING: Removing unreachable block (ram,0x00281c34) */
/* WARNING: Removing unreachable block (ram,0x00281c3c) */
/* WARNING: Removing unreachable block (ram,0x00281db0) */
/* WARNING: Removing unreachable block (ram,0x00281e18) */
/* WARNING: Removing unreachable block (ram,0x00281bd0) */
/* WARNING: Removing unreachable block (ram,0x00281bd8) */
/* WARNING: Removing unreachable block (ram,0x00281be0) */
/* WARNING: Removing unreachable block (ram,0x00281be8) */
/* WARNING: Removing unreachable block (ram,0x00281e58) */
/* WARNING: Removing unreachable block (ram,0x00281de0) */
/* WARNING: Removing unreachable block (ram,0x00281c88) */
/* WARNING: Removing unreachable block (ram,0x00281c90) */
/* WARNING: Removing unreachable block (ram,0x00281dd8) */
/* WARNING: Removing unreachable block (ram,0x00281dd0) */
/* WARNING: Removing unreachable block (ram,0x00281ce4) */
/* WARNING: Removing unreachable block (ram,0x00281e30) */
/* WARNING: Removing unreachable block (ram,0x00281dc8) */
/* WARNING: Removing unreachable block (ram,0x00281e00) */
/* WARNING: Removing unreachable block (ram,0x00281db8) */
/* WARNING: Removing unreachable block (ram,0x00281d8c) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00281b20(long param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (((((((param_2 & 0xf) == 0) || (uVar1 = FUN_0027e020(param_1 + 8), (int)uVar1 == 0)) &&
        (((param_2 & 0xf0) == 0 || (uVar1 = FUN_0027e020(param_1 + 0x58), (int)uVar1 == 0)))) &&
       (((param_2 & 0xf00) == 0 || (uVar1 = FUN_0027e020(param_1 + 0xa8), (int)uVar1 == 0)))) &&
      (((param_2 & 0xf000) == 0 || (uVar1 = FUN_0027e020(param_1 + 0xf8), (int)uVar1 == 0)))) &&
     (((param_2 & 0xff0000) == 0 || (uVar1 = FUN_0027e020(param_1 + 0x198), (int)uVar1 == 0)))) {
    if ((param_2 & 0x1000000) != 0) {
      uVar1 = FUN_0027e020(param_1 + 0x148);
      return uVar1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

