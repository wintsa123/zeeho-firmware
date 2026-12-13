// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00ae879c
// address: 0xae879c
// body: available
// range: 0xae879c-0xae8883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae879c(long param_1,long param_2,ulong param_3,uint param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar8) {
    lVar7 = param_2;
    do {
      lVar2 = lVar7 + 1;
      lVar5 = lVar2 * 2 + -1;
      uVar3 = *(uint *)(param_1 + lVar2 * 8);
      uVar4 = *(uint *)(param_1 + lVar5 * 4);
      lVar1 = lVar5 * 4;
      if (uVar4 <= uVar3) {
        lVar1 = lVar2 * 8;
        lVar5 = lVar2 * 2;
      }
      puVar6 = (uint *)(param_1 + lVar1);
      if (uVar4 < uVar3) {
        uVar4 = uVar3;
      }
      *(uint *)(param_1 + lVar7 * 4) = uVar4;
      lVar7 = lVar5;
    } while (lVar5 < lVar8);
    if ((param_3 & 1) == 0) goto LAB_00ae87f8;
  }
  else {
    puVar6 = (uint *)(param_1 + param_2 * 4);
    if ((param_3 & 1) != 0) goto LAB_00ae8854;
    lVar5 = param_2;
LAB_00ae87f8:
    if (lVar5 == (long)(param_3 - 2) / 2) {
      lVar5 = lVar5 * 2 + 1;
      *puVar6 = *(uint *)(param_1 + lVar5 * 4);
      puVar6 = (uint *)(param_1 + lVar5 * 4);
    }
  }
  if (param_2 < lVar5) {
    lVar8 = (lVar5 + -1) / 2;
    uVar4 = *(uint *)(param_1 + lVar8 * 4);
    while (lVar7 = lVar8, uVar4 < param_4) {
      *(uint *)(param_1 + lVar5 * 4) = uVar4;
      puVar6 = (uint *)(param_1 + lVar7 * 4);
      lVar8 = (lVar7 + -1) / 2;
      if (lVar7 <= param_2) break;
      uVar4 = *(uint *)(param_1 + lVar8 * 4);
      lVar5 = lVar7;
    }
  }
LAB_00ae8854:
  *puVar6 = param_4;
  return;
}

