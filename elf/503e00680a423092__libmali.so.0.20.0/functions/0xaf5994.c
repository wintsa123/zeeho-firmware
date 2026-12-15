// 功能：功能未能确认；函数体调用了 FUN_009ece00。
// rea decompile_all
// name: FUN_00af5994
// address: 0xaf5994
// body: available
// range: 0xaf5994-0xaf5a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00af5994(long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  ulong *puVar8;
  long lVar9;
  
  iVar7 = 0;
  if (*(uint *)(param_2 + 1) != 0) {
    puVar8 = (ulong *)*param_2;
    lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 0x98);
    puVar1 = puVar8 + (ulong)*(uint *)(param_2 + 1) * 3;
    lVar2 = FUN_009ece00(lVar9,*puVar8);
    uVar3 = puVar1[-2];
    iVar7 = 0;
    lVar6 = *(long *)(lVar9 + 0x108);
    uVar4 = *(ulong *)(lVar6 + (ulong)*(uint *)(lVar2 + 0x30) * 0x10 + 8);
    lVar9 = (long)uVar4 >> 1;
    uVar5 = *(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18);
    while( true ) {
      iVar7 = iVar7 + 1;
      uVar5 = uVar5 | (uint)lVar9 & 3;
      if ((*(uint *)((uVar3 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar3 >> 1) & 3) <= uVar5) break;
      while ((*(uint *)((puVar8[1] & 0xfffffffffffffff8) + 0x18) | (uint)(puVar8[1] >> 1) & 3) <=
             uVar5) {
        puVar8 = puVar8 + 3;
      }
      if (puVar1 == puVar8) {
        return iVar7;
      }
      do {
        lVar2 = *(long *)(lVar2 + 8);
        uVar4 = *(ulong *)(lVar6 + (ulong)*(uint *)(lVar2 + 0x30) * 0x10 + 8);
        lVar9 = (long)uVar4 >> 1;
        uVar5 = *(uint *)((uVar4 & 0xfffffffffffffff8) + 0x18);
      } while ((uVar5 | (uint)lVar9 & 3) <=
               (*(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar8 >> 1) & 3));
    }
  }
  return iVar7;
}

