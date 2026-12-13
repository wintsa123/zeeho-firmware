// 功能：功能未能确认；函数体调用了 FUN_00780f44。
// rea decompile_all
// name: FUN_00dce828
// address: 0xdce828
// body: available
// range: 0xdce828-0xdce99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dce828(long param_1,uint param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  uVar3 = (int)uVar4 - 1;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar6 = (ulong)uVar3 * 0x18;
    FUN_00780f44(param_1 + uVar4 * -0x18 + (ulong)param_2 * 0x18,
                 *(undefined8 *)(param_1 + lVar6 + uVar4 * -0x18));
    bVar2 = *(byte *)(param_1 + 0x17);
  }
  else {
    lVar6 = (ulong)uVar3 * 0x18;
    FUN_00780f44(*(long *)(param_1 + -8) + (ulong)param_2 * 0x18,
                 *(undefined8 *)(*(long *)(param_1 + -8) + lVar6));
    bVar2 = *(byte *)(param_1 + 0x17);
  }
  if ((bVar2 >> 6 & 1) == 0) {
    lVar5 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar5 = *(long *)(param_1 + -8);
  }
  lVar5 = lVar5 + (ulong)*(uint *)(param_1 + 0x4c) * 0x18 + 8;
  *(undefined8 *)(lVar5 + (ulong)param_2 * 8) = *(undefined8 *)(lVar5 + (ulong)uVar3 * 8);
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar5 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar5 = *(long *)(param_1 + -8);
  }
  puVar1 = (undefined8 *)(lVar5 + lVar6);
  if (*(long *)(lVar5 + lVar6) != 0) {
    uVar4 = puVar1[2];
    *(undefined8 *)(uVar4 & 0xfffffffffffffffc) = puVar1[1];
    lVar6 = puVar1[1];
    if (lVar6 != 0) {
      *(ulong *)(lVar6 + 0x10) = *(ulong *)(lVar6 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  *puVar1 = 0;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar6 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar6 = *(long *)(param_1 + -8);
  }
  *(undefined8 *)(lVar6 + (ulong)uVar3 * 8 + (ulong)*(uint *)(param_1 + 0x4c) * 0x18 + 8) = 0;
  *(uint *)(param_1 + 0x14) =
       *(uint *)(param_1 + 0x14) & 0xf0000000 |
       (*(uint *)(param_1 + 0x14) & 0xfffffff) - 1 & 0xfffffff;
  return;
}

