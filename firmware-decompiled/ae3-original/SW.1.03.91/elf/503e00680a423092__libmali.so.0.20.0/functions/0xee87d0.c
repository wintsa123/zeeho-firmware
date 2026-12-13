// 功能：功能未能确认；函数体调用了 FUN_00ee7bb4、FUN_00ee4ebc。
// rea decompile_all
// name: FUN_00ee87d0
// address: 0xee87d0
// body: available
// range: 0xee87d0-0xee8a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee87d0(long param_1,long *param_2,long *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  
  plVar3 = (long *)FUN_00ee7bb4(*(undefined8 *)(param_1 + 8),param_4);
  puVar4 = (undefined8 *)plVar3[0x12];
  puVar1 = puVar4 + *(uint *)(plVar3 + 0x13);
  while (puVar4 != puVar1) {
    uVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    lVar5 = FUN_00ee4ebc(param_1,uVar6);
    if (lVar5 != 0) {
      uVar2 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,8);
        uVar2 = *(uint *)(param_2 + 1);
      }
      *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar5;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
  }
  puVar4 = (undefined8 *)*plVar3;
  puVar1 = puVar4 + *(uint *)(plVar3 + 1);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    while (lVar5 = FUN_00ee4ebc(param_1,*puVar4), lVar5 != 0) {
      uVar2 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,8);
        uVar2 = *(uint *)(param_2 + 1);
      }
      puVar4 = puVar4 + 1;
      *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar5;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      if (puVar1 == puVar4) goto LAB_00ee8904;
    }
    uVar2 = *(uint *)(param_3 + 1);
    if (*(uint *)((long)param_3 + 0xc) <= uVar2) {
      FUN_00ffe354(param_3,param_3 + 2,0,8);
      uVar2 = *(uint *)(param_3 + 1);
    }
    *(undefined8 *)(*param_3 + (ulong)uVar2 * 8) = *puVar4;
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  }
LAB_00ee8904:
  puVar1 = (undefined8 *)plVar3[10] + *(uint *)(plVar3 + 0xb);
  puVar4 = (undefined8 *)plVar3[10];
  do {
    if (puVar4 == puVar1) {
      return;
    }
    while (lVar5 = FUN_00ee4ebc(param_1,*puVar4), lVar5 != 0) {
      uVar2 = *(uint *)(param_2 + 1);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,8);
        uVar2 = *(uint *)(param_2 + 1);
      }
      puVar4 = puVar4 + 1;
      *(long *)(*param_2 + (ulong)uVar2 * 8) = lVar5;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
      if (puVar1 == puVar4) {
        return;
      }
    }
    uVar2 = *(uint *)(param_3 + 1);
    if (*(uint *)((long)param_3 + 0xc) <= uVar2) {
      FUN_00ffe354(param_3,param_3 + 2,0,8);
      uVar2 = *(uint *)(param_3 + 1);
    }
    *(undefined8 *)(*param_3 + (ulong)uVar2 * 8) = *puVar4;
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
    puVar4 = puVar4 + 1;
  } while( true );
}

