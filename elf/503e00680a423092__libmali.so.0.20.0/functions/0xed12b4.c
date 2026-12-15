// 功能：功能未能确认；函数体调用了 FUN_00ecda34、FUN_00f0b9ec。
// rea decompile_all
// name: FUN_00ed12b4
// address: 0xed12b4
// body: available
// range: 0xed12b4-0xed13b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ed12b4(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  FUN_00ecda34(param_1,*param_2,0x41,0,*(uint *)((long)param_2 + 0x14) & 0xfffffff,0);
  *(uint *)(param_1 + 0x38) = *(uint *)((long)param_2 + 0x14) & 0xfffffff;
  FUN_00f0b9ec(param_1,*(uint *)((long)param_2 + 0x14) & 0xfffffff,0);
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar5 = param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar5 = *(long *)(param_1 + -8);
  }
  if ((*(byte *)((long)param_2 + 0x17) >> 6 & 1) == 0) {
    puVar6 = param_2 + ((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3;
  }
  else {
    puVar6 = (undefined8 *)param_2[-1];
  }
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 != 0) {
    lVar4 = 0;
    do {
      puVar1 = (undefined8 *)((long)puVar6 + lVar4);
      lVar2 = lVar5 + lVar4;
      lVar4 = lVar4 + 0x18;
      FUN_00780f44(lVar2,*puVar1);
    } while (lVar4 != ((ulong)(iVar3 - 1) + 1) * 0x18);
  }
  *(ushort *)(param_1 + 0x12) =
       *(ushort *)(param_1 + 0x12) & 0xfffe | *(ushort *)((long)param_2 + 0x12) & 1;
  return;
}

