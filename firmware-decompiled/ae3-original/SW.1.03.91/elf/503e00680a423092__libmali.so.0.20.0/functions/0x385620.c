// 功能：功能未能确认；可见将 0xffffffff 写入 param_2 偏移 7 处的操作。
// rea decompile_all
// name: FUN_00385620
// address: 0x385620
// body: available
// range: 0x385620-0x38571f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00385620(int param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = param_1 - 0x27;
  if (uVar1 < 0x1e) {
    uVar5 = (&DAT_011a1260)[uVar1];
    uVar8 = *(undefined4 *)(&DAT_011a1140 + (ulong)uVar1 * 4);
    uVar7 = *(undefined4 *)(&DAT_011a11c0 + (ulong)uVar1 * 4);
    uVar6 = (&DAT_011a1240)[uVar1];
    uVar4 = *(undefined4 *)(&DAT_011a10c0 + (ulong)uVar1 * 4);
    uVar3 = *(undefined4 *)(&DAT_011a0f70 + (ulong)uVar1 * 4);
    uVar2 = (undefined1)(1 << (ulong)(*(uint *)(&DAT_011a1040 + (ulong)uVar1 * 4) & 0x1f));
  }
  else {
    uVar6 = 0;
    uVar2 = 1;
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar7 = 0;
    uVar8 = 0;
  }
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 7) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x5c) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x7c) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x11) = 0xffffffff;
  *(undefined4 *)((long)param_2 + 0x74) = 1;
  *(undefined4 *)(param_2 + 0x10) = 1;
  *(undefined4 *)(param_2 + 3) = uVar8;
  *(undefined4 *)((long)param_2 + 0x1c) = uVar7;
  *(undefined1 *)(param_2 + 4) = uVar6;
  *(undefined1 *)((long)param_2 + 0x21) = uVar5;
  *(undefined4 *)((long)param_2 + 0x3c) = uVar4;
  *(undefined4 *)((long)param_2 + 0x44) = uVar3;
  *(undefined1 *)((long)param_2 + 0x84) = uVar2;
  *(undefined1 *)((long)param_2 + 0x85) = uVar2;
  *(undefined1 *)((long)param_2 + 0x87) = uVar2;
  return;
}

