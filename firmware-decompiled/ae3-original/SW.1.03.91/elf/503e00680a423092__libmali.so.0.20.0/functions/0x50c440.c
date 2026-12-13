// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_0050c440
// address: 0x50c440
// body: available
// range: 0x50c440-0x50c4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050c440(long param_1,uint param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  
  uVar6 = (ulong)(param_2 ^ 1);
  lVar1 = param_1 + (ulong)param_2 * 8;
  lVar2 = param_1 + uVar6 * 8;
  uVar7 = *(undefined8 *)(lVar2 + 0x18);
  lVar4 = *(long *)(lVar1 + 8) + (uVar6 + (ulong)*(byte *)(param_1 + 0x28) * 2) * 8;
  lVar3 = *(long *)(lVar4 + 0x20);
  if (param_1 == lVar3) {
    *(undefined8 *)(lVar4 + 0x20) = uVar7;
  }
  else {
    lVar5 = (uVar6 + 2) * 8;
    lVar4 = *(long *)(lVar3 + lVar5 + 8);
    if (param_1 != lVar4) {
      while( true ) {
        lVar3 = lVar4;
        lVar4 = *(long *)(lVar3 + lVar5 + 8);
        if (param_1 == lVar4) break;
      }
    }
    *(undefined8 *)(lVar3 + uVar6 * 8 + 0x18) = uVar7;
  }
  lVar4 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x30) = 0;
  }
  lVar4 = param_3 + (uVar6 + (ulong)*(byte *)(param_1 + 0x28) * 2) * 8;
  uVar7 = *(undefined8 *)(lVar4 + 0x20);
  *(long *)(lVar4 + 0x20) = param_1;
  *(long *)(lVar1 + 8) = param_3;
  *(undefined8 *)(lVar2 + 0x18) = uVar7;
  return;
}

