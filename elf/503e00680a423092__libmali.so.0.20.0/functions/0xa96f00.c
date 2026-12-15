// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a96f00
// address: 0xa96f00
// body: available
// range: 0xa96f00-0xa97023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a96f00(long *param_1,long *param_2,uint param_3)

{
  ushort uVar1;
  long lVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  ushort *puVar6;
  
  uVar4 = *(uint *)(param_2 + 1);
  if (*(uint *)((long)param_2 + 0xc) <= uVar4) {
    FUN_00ffe354(param_2,param_2 + 2,0,4);
    uVar4 = *(uint *)(param_2 + 1);
  }
  *(uint *)(*param_2 + (ulong)uVar4 * 4) = param_3;
  *(int *)(param_2 + 1) = (int)param_2[1] + 1;
  if (0 < (int)param_3) {
    lVar5 = *param_1;
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xa97008);
      (*pcVar3)();
    }
    lVar2 = (ulong)*(uint *)(*(long *)(lVar5 + 8) + (ulong)param_3 * 0x18 + 4) * 2;
    puVar6 = (ushort *)(*(long *)(lVar5 + 0x38) + lVar2 + 2);
    uVar4 = (uint)*(ushort *)(*(long *)(lVar5 + 0x38) + lVar2);
    param_3 = uVar4 + param_3;
    if (uVar4 == 0) {
      puVar6 = (ushort *)0x0;
    }
    do {
      if (puVar6 == (ushort *)0x0) {
        return;
      }
      uVar4 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar4) {
        FUN_00ffe354(param_2,param_2 + 2,0,4);
        uVar4 = *(uint *)(param_2 + 1);
      }
      *(uint *)(*param_2 + (ulong)uVar4 * 4) = param_3 & 0xffff;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      uVar1 = *puVar6;
      param_3 = (uint)uVar1 + (param_3 & 0xffff);
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
  }
  return;
}

