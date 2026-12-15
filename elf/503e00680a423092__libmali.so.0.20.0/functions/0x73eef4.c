// 功能：功能未能确认；函数体调用了 FUN_00f04d88。
// rea decompile_all
// name: FUN_0073eef4
// address: 0x73eef4
// body: available
// range: 0x73eef4-0x73f027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0073eef4(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  uVar1 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  lVar5 = param_1[uVar1 * -3 + 9];
  if (*(uint *)(lVar5 + 0x20) < 0x41) {
    uVar9 = (uint)*(undefined8 *)(lVar5 + 0x18);
    lVar5 = param_1[uVar1 * -3 + 0xc];
    uVar6 = *(uint *)(lVar5 + 0x20);
  }
  else {
    uVar9 = (uint)**(undefined8 **)(lVar5 + 0x18);
    lVar5 = param_1[uVar1 * -3 + 0xc];
    uVar6 = *(uint *)(lVar5 + 0x20);
  }
  if (uVar6 < 0x41) {
    iVar8 = (int)*(undefined8 *)(lVar5 + 0x18);
  }
  else {
    iVar8 = (int)**(undefined8 **)(lVar5 + 0x18);
  }
  iVar2 = FUN_00f04d88(*param_1);
  uVar1 = (ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff;
  uVar6 = 0x8000000;
  if (iVar2 != 0x20) {
    uVar6 = 0;
  }
  lVar5 = param_2[uVar1 * -3 + 9];
  if (*(uint *)(lVar5 + 0x20) < 0x41) {
    iVar2 = (int)*(undefined8 *)(lVar5 + 0x18);
  }
  else {
    iVar2 = (int)**(undefined8 **)(lVar5 + 0x18);
  }
  lVar5 = param_2[uVar1 * -3 + 0xc];
  if (*(uint *)(lVar5 + 0x20) < 0x41) {
    iVar7 = (int)*(undefined8 *)(lVar5 + 0x18);
  }
  else {
    iVar7 = (int)**(undefined8 **)(lVar5 + 0x18);
  }
  iVar3 = FUN_00f04d88(*param_2);
  uVar4 = 0x100000;
  if (iVar3 != 0x20) {
    uVar4 = 0;
  }
  return (((uVar9 & 0xffffffcf | 4 | iVar8 << 4) & 0x1ffff3f | 0xf0000000 | uVar6 | iVar2 << 6) &
          0xfffffcff | iVar7 << 8) & 0xfe03ffff | 0x1e00000 | uVar4;
}

