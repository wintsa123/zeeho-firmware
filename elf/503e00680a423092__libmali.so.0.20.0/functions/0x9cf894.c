// 功能：功能未能确认；函数体调用了 FUN_009cefd8。
// rea decompile_all
// name: FUN_009cf894
// address: 0x9cf894
// body: available
// range: 0x9cf894-0x9cf9bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009cf894(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  
  uVar9 = 0;
  lVar7 = *(long *)(*param_1 + 0x48);
  lVar6 = *(long *)(*param_1 + 0x60) + (ulong)*(ushort *)(param_2 + 6) * 10;
  for (lVar4 = lVar7 + (ulong)*(ushort *)(lVar6 + 2) * 0x10;
      lVar4 != lVar7 + (ulong)*(ushort *)(lVar6 + 4) * 0x10; lVar4 = lVar4 + 0x10) {
    uVar9 = (ulong)*(uint *)(lVar4 + 4) | uVar9 << 0x10;
  }
  iVar1 = (int)param_1[1];
  FUN_009cefd8(param_1,iVar1);
  if ((int)param_1[6] != 0) {
    iVar8 = 1;
    lVar4 = CONCAT44(iVar1 * 0x25,(int)uVar9 * 0x25);
    uVar5 = (lVar4 - (lVar4 << 0x20)) - 1;
    uVar5 = (uVar5 ^ uVar5 >> 0x16) * -0x1fff - 1;
    uVar5 = (uVar5 ^ uVar5 >> 8) * 9;
    uVar5 = (uVar5 ^ uVar5 >> 0xf) * -0x7ffffff - 1;
    uVar3 = (uint)uVar5 ^ (uint)(uVar5 >> 0x1f);
    while( true ) {
      uVar3 = (int)param_1[6] - 1U & uVar3;
      lVar6 = (ulong)uVar3 * 0x18;
      lVar4 = param_1[4] + lVar6;
      iVar2 = *(int *)(param_1[4] + lVar6);
      if ((iVar1 == iVar2) && (uVar9 == *(ulong *)(lVar4 + 8))) {
        return 1;
      }
      if ((iVar2 == -1) && (*(long *)(lVar4 + 8) == -1)) break;
      uVar3 = iVar8 + uVar3;
      iVar8 = iVar8 + 1;
    }
  }
  return 0;
}

