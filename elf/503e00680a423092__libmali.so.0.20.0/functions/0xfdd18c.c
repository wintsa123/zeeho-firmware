// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00fdd18c
// address: 0xfdd18c
// body: available
// range: 0xfdd18c-0xfdd24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fdd18c(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined8 uVar8;
  
  if (param_3 != 0) {
    if ((param_2 < param_1 + 2 && param_1 < param_2 + 2) || (param_3 < 8)) {
      lVar6 = 0;
      do {
        param_1[lVar6] = param_2[lVar6];
        lVar6 = lVar6 + 1;
      } while ((uint)lVar6 < param_3);
      return;
    }
    uVar5 = (uint)((ulong)param_2 >> 3) & 1;
    if (param_3 < uVar5) {
      uVar5 = param_3;
    }
    if (uVar5 != 0) {
      *param_1 = *param_2;
    }
    uVar1 = ((param_3 - uVar5) - 2 >> 1) + 1;
    lVar6 = 0;
    uVar7 = 0;
    iVar4 = uVar1 * 2;
    do {
      puVar2 = (undefined8 *)((long)param_2 + lVar6 + (ulong)uVar5 * 8);
      uVar8 = *puVar2;
      uVar7 = uVar7 + 1;
      puVar3 = (undefined8 *)((long)param_1 + lVar6 + (ulong)uVar5 * 8);
      puVar3[1] = puVar2[1];
      *puVar3 = uVar8;
      lVar6 = lVar6 + 0x10;
    } while (uVar7 < uVar1);
    uVar1 = (uint)(uVar5 != 0) + iVar4;
    if (param_3 - uVar5 != iVar4) {
      param_1[uVar1] = param_2[uVar1];
    }
  }
  return;
}

