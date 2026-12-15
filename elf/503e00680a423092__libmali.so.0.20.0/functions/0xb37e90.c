// 功能：功能未能确认；函数体调用了 FUN_00b37d38、FUN_00ffe354。
// rea decompile_all
// name: FUN_00b37e90
// address: 0xb37e90
// body: available
// range: 0xb37e90-0xb37fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00b37e90(undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,long *param_5,
            long param_6,long param_7)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined2 local_6;
  uint local_4;
  
  lVar8 = (ulong)(param_2 & 0x7fffffff) * 0x28;
  lVar10 = *(long *)(param_6 + 0x28);
  lVar9 = *(long *)(lVar10 + 0xb8);
  lVar1 = lVar9 + lVar8;
  bVar4 = *(int *)(lVar9 + lVar8) != 0;
  puVar7 = *(uint **)(lVar1 + 8);
  puVar2 = puVar7 + *(uint *)(lVar1 + 0x10);
  if (puVar7 != puVar2) {
    local_20 = param_3;
    uStack_18 = param_4;
    do {
      local_4 = *puVar7;
      if (!bVar4) {
        if ((param_7 != 0) && ((int)local_4 < 0)) {
          local_4 = *(uint *)(*(long *)(param_7 + 0x90) + (ulong)(local_4 & 0x7fffffff) * 4);
        }
        uVar3 = local_4;
        if (((0 < (int)local_4) &&
            ((1L << (local_4 & 0x3f) &
             *(ulong *)(*(long *)(lVar10 + 0x118) + (ulong)(local_4 >> 6) * 8)) == 0)) &&
           (cVar5 = FUN_00b37d38(&local_20,&local_4), cVar5 != '\0')) {
          uVar6 = *(uint *)(param_5 + 1);
          local_6 = (undefined2)uVar3;
          if (*(uint *)((long)param_5 + 0xc) <= uVar6) {
            FUN_00ffe354(param_5,param_5 + 2,0,2);
            uVar6 = *(uint *)(param_5 + 1);
          }
          *(undefined2 *)(*param_5 + (ulong)uVar6 * 2) = local_6;
          *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        }
      }
      puVar7 = puVar7 + 1;
      bVar4 = false;
    } while (puVar2 != puVar7);
  }
  return 0;
}

