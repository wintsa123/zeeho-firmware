// 功能：功能未能确认；可见返回表达式 bVar2 ^ 1。
// rea decompile_all
// name: FUN_0067a778
// address: 0x67a778
// body: available
// range: 0x67a778-0x67a8ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0067a778(long param_1)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  void *local_20 [4];
  
  lVar1 = param_1 + 0x28;
  FUN_005f5a08(local_20,lVar1);
  puVar9 = *(ulong **)(*(long *)(param_1 + 8) + 0x40);
  if (puVar9 != *(ulong **)(*(long *)(param_1 + 8) + 0x48)) {
    do {
      lVar8 = *(long *)(param_1 + 0x10) + 0x20;
      lVar3 = *(long *)(*(long *)(param_1 + 0x10) + 0x28);
      if (lVar3 != 0) {
        lVar7 = lVar8;
        do {
          while (lVar4 = lVar3, *puVar9 <= *(ulong *)(lVar4 + 0x20)) {
            lVar3 = *(long *)(lVar4 + 0x10);
            lVar7 = lVar4;
            if (*(long *)(lVar4 + 0x10) == 0) goto LAB_0067a7e8;
          }
          lVar3 = *(long *)(lVar4 + 0x18);
        } while (*(long *)(lVar4 + 0x18) != 0);
LAB_0067a7e8:
        if ((lVar8 != lVar7) && (*(ulong *)(lVar7 + 0x20) <= *puVar9)) {
          lVar8 = lVar7;
        }
      }
      lVar8 = *(long *)(lVar8 + 0x28);
      uVar5 = *(uint *)(lVar8 + 0x38);
      if (*(uint *)(param_1 + 0x38) < uVar5) {
        FUN_006791ac(lVar1,uVar5,0);
        uVar5 = *(uint *)(lVar8 + 0x38);
      }
      lVar3 = 0;
      uVar5 = uVar5 + 0x3f >> 6;
      uVar6 = 0;
      if (uVar5 != 0) {
        do {
          uVar6 = uVar6 + 1;
          *(ulong *)(*(long *)(param_1 + 0x28) + lVar3) =
               *(ulong *)(*(long *)(param_1 + 0x28) + lVar3) |
               *(ulong *)(*(long *)(lVar8 + 0x28) + lVar3);
          lVar3 = lVar3 + 8;
        } while (uVar5 != uVar6);
      }
      puVar9 = puVar9 + 1;
    } while (*(ulong **)(*(long *)(param_1 + 8) + 0x48) != puVar9);
  }
  bVar2 = FUN_00679540(lVar1,local_20);
  free(local_20[0]);
  return bVar2 ^ 1;
}

