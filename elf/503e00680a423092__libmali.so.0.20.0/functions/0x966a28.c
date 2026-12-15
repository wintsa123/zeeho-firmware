// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00966a28
// address: 0x966a28
// body: available
// range: 0x966a28-0x966b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00966a28(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar3 = *(uint *)(param_1 + 0x38);
  if (uVar3 == 1) {
    auVar7._0_8_ = *(undefined8 *)(param_1 + 0x30);
    auVar7._8_8_ = 1;
    return auVar7;
  }
  lVar5 = *(long *)(param_1 + 0x30);
  uVar4 = (ulong)uVar3 * 0x10;
  lVar2 = lVar5 + uVar4;
  if (lVar5 == lVar2) {
    auVar8._8_4_ = uVar3;
    auVar8._0_8_ = lVar5;
    auVar8._12_4_ = 0;
    return auVar8;
  }
  FUN_00965d14(lVar5,lVar2,(0x3f - LZCOUNT((long)uVar4 >> 4)) * 2,0);
  if (uVar4 < 0x110) {
    FUN_009647bc(lVar5,lVar2);
  }
  else {
    lVar1 = lVar5 + 0x100;
    FUN_009647bc(lVar5,lVar1);
    for (; lVar2 != lVar1; lVar1 = lVar1 + 0x10) {
      FUN_00964698(lVar1);
    }
  }
  auVar6._12_4_ = 0;
  auVar6._0_12_ = *(undefined1 (*) [12])(param_1 + 0x30);
  return auVar6;
}

