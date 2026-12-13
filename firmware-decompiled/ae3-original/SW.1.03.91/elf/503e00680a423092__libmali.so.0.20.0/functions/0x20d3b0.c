// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0020d3b0
// address: 0x20d3b0
// body: available
// range: 0x20d3b0-0x20d4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0020d3b0(undefined1 param_1 [16],float param_2,int param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  double dVar6;
  float fVar7;
  
  fVar7 = -1.0;
  if (param_3 == 0) {
    fVar7 = 1.0;
  }
  uVar2 = FUN_00530ba0();
  uVar5 = uVar2 ^ (long)uVar2 >> 0x3f;
  uVar3 = (uint)param_2 >> 0x17 & 0xff;
  if ((0x7d < uVar3) &&
     (uVar4 = (ulong)(uVar3 - 0x7e), uVar5 != (uVar5 << (uVar4 & 0x3f)) >> (uVar4 & 0x3f))) {
    if ((long)uVar2 < 0) {
      if (0.0 <= param_2) goto LAB_0020d438;
    }
    else if (param_2 <= 0.0) {
LAB_0020d438:
      dVar6 = (double)FUN_00538420(0,(double)fVar7);
      goto LAB_0020d444;
    }
    dVar6 = (double)FUN_00538420(0x7ff0000000000000,(double)fVar7);
LAB_0020d444:
    return (ulong)(uint)(float)dVar6 << 0x20;
  }
  if ((long)uVar2 < 1) {
    if (((long)uVar2 < 0) && (param_2 < 0.0)) goto LAB_0020d47c;
  }
  else if (0.0 < param_2) {
LAB_0020d47c:
    uVar1 = 0x22;
    if (param_3 == 0) {
      uVar1 = 0x20;
    }
    goto LAB_0020d4a0;
  }
  uVar1 = 0x23;
  if (param_3 == 0) {
    uVar1 = 0x21;
  }
LAB_0020d4a0:
  return CONCAT44(param_2,uVar1);
}

