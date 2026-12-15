// 功能：功能未能确认；函数体调用了 FUN_00f0e9b0、FUN_00f04e94。
// rea decompile_all
// name: FUN_00ed6dec
// address: 0xed6dec
// body: available
// range: 0xed6dec-0xed6ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed6dec(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_00f0e9b0(param_2);
  uVar5 = FUN_00f04e94();
  FUN_00ecda34(param_1,uVar5,4,0,*(uint *)(param_2 + 0x14) & 0xfffffff,0);
  FUN_00f0b9ec(param_1,*(uint *)(param_2 + 0x14) & 0xfffffff,0);
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar8 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar8 = *(long *)(param_1 + -8);
  }
  if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
    uVar4 = (uint)uVar3;
    lVar7 = param_2 + uVar3 * -0x18;
  }
  else {
    lVar7 = *(long *)(param_2 + -8);
    uVar4 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  }
  if (uVar4 != 0) {
    lVar6 = 0;
    do {
      puVar1 = (undefined8 *)(lVar7 + lVar6);
      lVar2 = lVar8 + lVar6;
      lVar6 = lVar6 + 0x18;
      FUN_00780f44(lVar2,*puVar1);
    } while (lVar6 != ((ulong)(uVar4 - 1) + 1) * 0x18);
  }
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) & 1 | *(byte *)(param_2 + 0x11) & 0xfe;
  return;
}

