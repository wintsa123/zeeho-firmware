// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_006fd614
// address: 0x6fd614
// body: available
// range: 0x6fd614-0x6fd73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006fd614(undefined8 *param_1,long param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  
  param_1[1] = param_2;
  *param_1 = &DAT_0139e8c0;
  *(undefined4 *)(param_1 + 2) = param_3;
  lVar7 = *(long *)(param_2 + 0xc0);
  if (lVar7 != param_2 + 0xb8) {
    uVar3 = 0;
    do {
      uVar5 = uVar3;
      lVar7 = *(long *)(lVar7 + 8);
      uVar3 = uVar5 + 1;
    } while (param_2 + 0xb8 != lVar7);
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = uVar5 | uVar5 >> 0x10;
    iVar4 = ((uint)uVar5 | (uint)(uVar5 >> 0x20)) + 1;
    if (iVar4 != 0) {
      uVar1 = (uint)(iVar4 * 4) / 3 + 1;
      uVar1 = uVar1 | uVar1 >> 1;
      uVar1 = uVar1 | uVar1 >> 2;
      uVar1 = uVar1 | uVar1 >> 4;
      uVar1 = uVar1 | uVar1 >> 8;
      lVar7 = (ulong)(uVar1 | uVar1 >> 0x10) + 1;
      *(int *)(param_1 + 5) = (int)lVar7;
      puVar6 = operator_new(lVar7 * 8);
      *(undefined4 *)(param_1 + 4) = 0;
      param_1[3] = puVar6;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
      puVar2 = puVar6 + *(uint *)(param_1 + 5);
      for (; puVar6 != puVar2; puVar6 = puVar6 + 1) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      param_1[6] = param_1 + 8;
      *(undefined4 *)(param_1 + 7) = 0;
      *(undefined4 *)((long)param_1 + 0x3c) = 0x20;
      *(undefined1 *)(param_1 + 0x28) = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0;
  param_1[6] = param_1 + 8;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x20;
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}

