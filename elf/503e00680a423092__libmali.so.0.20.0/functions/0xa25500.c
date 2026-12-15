// 功能：功能未能确认；函数体调用了 FUN_00fe35c0。
// rea decompile_all
// name: FUN_00a25500
// address: 0xa25500
// body: available
// range: 0xa25500-0xa255c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a25500(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  uint *puVar6;
  uint *puVar5;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint local_8 [2];
  
  puVar9 = *(uint **)(param_1 + 0x70);
  puVar7 = *(uint **)(param_1 + 0x78);
  if (puVar9 == puVar7) {
    FUN_00fe35c0(local_8,1,(ulong)(*(long *)(param_1 + 0x60) - *(long *)(param_1 + 0x58)) >> 3);
  }
  else {
    local_8[0] = puVar9[param_2 - *(long *)(param_1 + 0x58) >> 3];
    if (local_8[0] == 0xffffffff) {
      uVar4 = 0;
      iVar8 = 0;
      puVar5 = puVar9;
      do {
        puVar6 = puVar5 + 1;
        uVar1 = *puVar5;
        bVar3 = uVar1 != 0xffffffff;
        uVar10 = uVar1 + (uint)uVar4;
        iVar8 = (uint)bVar3 + iVar8;
        if (0x80000000 < uVar4 + uVar1 || !bVar3) {
          uVar10 = 0x80000000;
        }
        if (!bVar3) {
          uVar10 = (uint)uVar4;
        }
        uVar4 = (ulong)uVar10;
        puVar5 = puVar6;
      } while (puVar7 != puVar6);
      uVar1 = (int)((long)puVar7 - (long)puVar9 >> 2) - iVar8;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = (0x80000000 - uVar10) / uVar1;
      }
      return uVar2;
    }
  }
  return local_8[0];
}

