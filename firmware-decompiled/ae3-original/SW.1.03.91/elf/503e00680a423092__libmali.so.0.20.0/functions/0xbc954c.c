// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00bc954c
// address: 0xbc954c
// body: available
// range: 0xbc954c-0xbc965b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00bc954c(long param_1,long param_2)

{
  uint uVar1;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  void *pvVar9;
  byte bVar10;
  void *local_18;
  void *local_10;
  undefined8 local_8;
  
  FUN_00bbeecc();
  local_18 = (void *)0x0;
  local_10 = (void *)0x0;
  local_8 = 0;
  if (*(long *)(param_2 + 0x50) == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(param_2 + 0x50) + -0x18;
  }
  bVar10 = 0;
  FUN_00788ed4(&local_18,lVar4);
  pvVar2 = local_18;
  pvVar9 = local_10;
  do {
    while( true ) {
      if (pvVar9 == pvVar2) {
        if (local_18 != (void *)0x0) {
          operator_delete(local_18);
        }
        return bVar10;
      }
      uVar5 = *(ulong *)((long)pvVar9 + -8);
      if (*(int *)(param_1 + 0x30) != 0) break;
LAB_00bc95dc:
      bVar3 = FUN_00bc9334(param_1);
      bVar10 = bVar3 | bVar10;
      pvVar9 = (void *)((long)pvVar9 + -8);
    }
    uVar1 = *(int *)(param_1 + 0x30) - 1;
    uVar6 = ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar1;
    uVar8 = *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar6 * 8);
    if (uVar5 != uVar8) {
      if (uVar8 != 0xfffffffffffffff8) {
        iVar7 = 1;
        do {
          uVar6 = uVar6 + iVar7;
          iVar7 = iVar7 + 1;
          uVar6 = uVar6 & uVar1;
          uVar8 = *(ulong *)(*(long *)(param_1 + 0x20) + (ulong)uVar6 * 8);
          if (uVar5 == uVar8) goto LAB_00bc95bc;
        } while (uVar8 != 0xfffffffffffffff8);
      }
      goto LAB_00bc95dc;
    }
LAB_00bc95bc:
    pvVar9 = (void *)((long)pvVar9 + -8);
  } while( true );
}

