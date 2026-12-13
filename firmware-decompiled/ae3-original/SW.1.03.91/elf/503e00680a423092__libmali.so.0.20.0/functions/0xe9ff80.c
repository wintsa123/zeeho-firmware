// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e9ff80
// address: 0xe9ff80
// body: available
// range: 0xe9ff80-0xea00a3 inclusive
// range: 0xea02c8-0xea02eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9ff80(ulong *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) & 0xfe;
  uVar2 = *(uint *)(param_2 + 0xc);
  *(uint *)((long)param_1 + 0xc) = *(uint *)((long)param_1 + 0xc) & 1 | uVar2 << 1;
  if ((uVar2 & 0x7fffffff) == 0) {
    *(undefined4 *)(param_1 + 1) = 1;
    return;
  }
  uVar4 = 0;
  uVar2 = 1;
  lVar5 = **(long **)(param_2 + 0x10);
  if ((*(uint *)(param_2 + 8) >> 9 & 1) == 0) {
    uVar2 = FUN_00e9f714(param_3,lVar5);
    uVar4 = *param_1;
    if ((uVar2 - 1 & uVar4) != 0) {
      uVar3 = (ulong)uVar2;
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = ((uVar4 - 1) + uVar3) / uVar3;
      }
      *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) | 1;
      uVar4 = uVar1 * uVar3;
      *param_1 = uVar4;
    }
  }
  if (uVar2 < (uint)param_1[1]) {
    uVar2 = (uint)param_1[1];
  }
  *(uint *)(param_1 + 1) = uVar2;
  param_1[2] = uVar4;
                    /* WARNING: Could not emulate address calculation at 0x00ea0048 */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)*(short *)(&DAT_012b8914 + (ulong)(*(byte *)(lVar5 + 8) - 1) * 2) * 4 + 0xea0058)
  )();
  return;
}

