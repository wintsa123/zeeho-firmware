// 功能：功能未能确认；可见将 param_2 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00d00538
// address: 0xd00538
// body: available
// range: 0xd00538-0xd00653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d00538(undefined8 param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = FUN_00f0b6b8(param_2);
  if (*(char *)(lVar1 + 0x10) == 'N') {
    if ((*(byte *)(lVar1 + 0x17) >> 6 & 1) == 0) {
      lVar3 = lVar1 + ((ulong)*(uint *)(lVar1 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar3 = *(long *)(lVar1 + -8);
    }
    lVar1 = FUN_00cfe968(param_1,*(undefined8 *)
                                  (lVar3 + (ulong)*(uint *)(lVar1 + 0x38) * 0x18 + 8 +
                                           (((long)param_2 - lVar3 >> 3) * -0x5555555555555555 &
                                           0xffffffffU) * 8));
  }
  else {
    lVar1 = FUN_00cfe968(param_1,*(undefined8 *)(lVar1 + 0x28));
  }
  if (*param_2 != 0) {
    uVar2 = param_2[2];
    *(long *)(uVar2 & 0xfffffffffffffffc) = param_2[1];
    lVar3 = param_2[1];
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
    }
  }
  *param_2 = lVar1;
  if (lVar1 != 0) {
    lVar3 = *(long *)(lVar1 + 8);
    param_2[1] = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)(param_2 + 1);
    }
    param_2[2] = lVar1 + 8U | param_2[2] & 3U;
    *(long **)(lVar1 + 8) = param_2;
  }
  return;
}

