// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00677cf0
// address: 0x677cf0
// body: available
// range: 0x677cf0-0x677e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00677cf0(uint *param_1,uint param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  ushort *puVar7;
  code *pcVar8;
  
  lVar6 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  pcVar8 = *(code **)(**(long **)(*param_3 + 0x10) + 0x70);
  if (pcVar8 != (code *)&LAB_005bb30c) {
    lVar6 = (*pcVar8)(*(long **)(*param_3 + 0x10));
  }
  if ((int)param_2 < 1) {
    uVar2 = (*(uint *)(*(long *)(lVar6 + 0x108) +
                      (ulong)((uint)*(ushort *)
                                     (*(long *)(*(ulong *)(param_3[3] +
                                                          (ulong)(param_2 & 0x7fffffff) * 0x10) &
                                               0xfffffffffffffff8) + 0x18) +
                             *(int *)(lVar6 + 0x110) *
                             (int)(*(long *)(lVar6 + 0xf8) - *(long *)(lVar6 + 0xf0) >> 3)) * 0x18)
            >> 5) - 1;
    param_1[1] = uVar2;
    iVar1 = *(int *)(lVar6 + 0x2c) + param_2 * 8;
    *param_1 = *param_1 + iVar1;
    param_1[1] = iVar1 + uVar2 + 1;
    return;
  }
  uVar2 = *(uint *)(*(long *)(lVar6 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar4 = (ulong)(uVar2 >> 4) * 2;
  puVar7 = (ushort *)(*(long *)(lVar6 + 0x38) + lVar4 + 2);
  uVar2 = (uint)*(ushort *)(*(long *)(lVar6 + 0x38) + lVar4) + param_2 * (uVar2 & 0xf);
  *param_1 = uVar2 & 0xffff;
  if (puVar7 == (ushort *)0x0) {
    uVar5 = param_1[1];
  }
  else {
    do {
      uVar5 = uVar2 & 0xffff;
      param_1[1] = uVar5;
      uVar3 = *puVar7;
      puVar7 = puVar7 + 1;
      uVar2 = uVar3 + uVar5;
      if (uVar3 == 0) break;
    } while (puVar7 != (ushort *)0x0);
  }
  param_1[1] = uVar5 + 1;
  return;
}

