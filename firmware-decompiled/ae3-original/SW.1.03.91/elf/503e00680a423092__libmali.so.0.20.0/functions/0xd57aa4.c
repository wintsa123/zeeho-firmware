// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d57aa4
// address: 0xd57aa4
// body: available
// range: 0xd57aa4-0xd57b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d57aa4(long param_1,long param_2,ulong param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar7) {
    lVar6 = param_2;
    do {
      lVar1 = lVar6 + 1;
      lVar3 = lVar1 * 2;
      lVar5 = lVar3 + -1;
      puVar4 = (uint *)(param_1 + lVar1 * 8);
      if (*(uint *)(param_1 + lVar1 * 8) < puVar4[-1]) {
        lVar3 = lVar5;
        puVar4 = (uint *)(param_1 + lVar5 * 4);
      }
      *(uint *)(param_1 + lVar6 * 4) = *puVar4;
      lVar6 = lVar3;
    } while (lVar3 < lVar7);
    if ((param_3 & 1) == 0) goto LAB_00d57afc;
  }
  else {
    puVar4 = (uint *)(param_1 + param_2 * 4);
    if ((param_3 & 1) != 0) goto LAB_00d57b5c;
    lVar3 = param_2;
LAB_00d57afc:
    if (lVar3 == (long)(param_3 - 2) / 2) {
      lVar7 = lVar3 + 1;
      lVar3 = lVar7 * 2 + -1;
      *puVar4 = *(uint *)(param_1 + lVar7 * 8 + -4);
      puVar4 = (uint *)(param_1 + lVar3 * 4);
    }
  }
  if (param_2 < lVar3) {
    lVar7 = (lVar3 + -1) / 2;
    uVar2 = *(uint *)(param_1 + lVar7 * 4);
    while (lVar6 = lVar7, uVar2 < param_4) {
      *(undefined4 *)(param_1 + lVar3 * 4) = *(undefined4 *)(param_1 + lVar6 * 4);
      puVar4 = (uint *)(param_1 + lVar6 * 4);
      lVar7 = (lVar6 + -1) / 2;
      if (lVar6 <= param_2) break;
      uVar2 = *(uint *)(param_1 + lVar7 * 4);
      lVar3 = lVar6;
    }
  }
LAB_00d57b5c:
  *puVar4 = param_4;
  return;
}

