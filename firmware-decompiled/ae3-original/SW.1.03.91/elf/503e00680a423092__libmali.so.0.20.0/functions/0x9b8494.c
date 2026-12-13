// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 7 处的操作。
// rea decompile_all
// name: FUN_009b8494
// address: 0x9b8494
// body: available
// range: 0x9b8494-0x9b87c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b8494(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  
  lVar12 = *(long *)(param_1 + 0x90);
  plVar5 = operator_new(0x70);
  plVar5[1] = param_2;
  *plVar5 = (long)&PTR_FUN_01385070;
  bVar3 = *(long *)(*(long *)(param_2 + 0x28) + 0x30) != param_2 + 0x18;
  *(bool *)(plVar5 + 3) = bVar3;
  if (bVar3) {
    if (*(long *)(param_2 + 0x18) == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = *(long *)(param_2 + 0x18) + -0x18;
    }
  }
  else {
    lVar6 = *(long *)(param_2 + 0x28);
  }
  plVar5[2] = lVar6;
  plVar5[5] = param_2;
  plVar9 = plVar5 + 8;
  plVar5[4] = (long)&PTR_LAB_01385040;
  plVar5[6] = (long)plVar9;
  *(undefined4 *)(plVar5 + 7) = 0;
  *(undefined4 *)((long)plVar5 + 0x3c) = 4;
  uVar4 = *(uint *)(param_2 + 0x14) & 0xfffffff;
  if (4 < uVar4) {
    FUN_00ffe354(plVar5 + 6,plVar9,uVar4,8);
  }
  if (uVar4 != 0) {
    lVar6 = 0;
    lVar11 = ((ulong)(uVar4 - 1) + 1) * 0x18;
LAB_009b85f4:
    do {
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        plVar10 = *(long **)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 +
                            lVar6);
        uVar4 = *(uint *)(plVar5 + 7);
        local_18 = plVar10;
        if (*(uint *)((long)plVar5 + 0x3c) <= uVar4) goto LAB_009b8618;
      }
      else {
        plVar10 = *(long **)(*(long *)(param_2 + -8) + lVar6);
        uVar4 = *(uint *)(plVar5 + 7);
        local_18 = plVar10;
        if (*(uint *)((long)plVar5 + 0x3c) <= uVar4) {
LAB_009b8618:
          plVar10 = local_18;
          FUN_00ffe354(plVar5 + 6,plVar9,0,8);
          uVar4 = *(uint *)(plVar5 + 7);
        }
      }
      *(long **)(plVar5[6] + (ulong)uVar4 * 8) = local_18;
      *(int *)(plVar5 + 7) = (int)plVar5[7] + 1;
      uVar7 = FUN_00e939c8(*plVar10);
      if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
        lVar1 = param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + lVar6;
        lVar6 = lVar6 + 0x18;
        FUN_00780f44(lVar1,uVar7);
        if (lVar6 == lVar11) break;
        goto LAB_009b85f4;
      }
      lVar1 = *(long *)(param_2 + -8) + lVar6;
      lVar6 = lVar6 + 0x18;
      FUN_00780f44(lVar1,uVar7);
    } while (lVar6 != lVar11);
  }
  plVar5[0xc] = 0;
  plVar5[0xd] = lVar12;
  if (param_3 != 0) {
    puVar8 = operator_new(0x78);
    puVar8[1] = param_2;
    *puVar8 = &PTR_FUN_01385160;
    *(undefined4 *)(puVar8 + 3) = 0;
    puVar8[0xc] = puVar8 + 0xe;
    *(undefined4 *)((long)puVar8 + 0x1c) = 4;
    *(undefined4 *)((long)puVar8 + 0x6c) = 1;
    puVar8[2] = puVar8 + 4;
    *(undefined4 *)(puVar8 + 0xd) = 0;
    for (lVar6 = *(long *)(param_2 + 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 8)) {
      plVar9 = (long *)FUN_00f0b6b8(lVar6);
      local_10 = FUN_00f0b738(lVar6);
      uVar4 = *(uint *)(puVar8 + 3);
      local_18 = plVar9;
      if (*(uint *)((long)puVar8 + 0x1c) <= uVar4) {
        FUN_00ffe354(puVar8 + 2,puVar8 + 4,0,0x10);
        uVar4 = *(uint *)(puVar8 + 3);
      }
      puVar2 = (undefined8 *)(puVar8[2] + (ulong)uVar4 * 0x10);
      *puVar2 = local_18;
      puVar2[1] = CONCAT44(uStack_c,local_10);
      *(int *)(puVar8 + 3) = *(int *)(puVar8 + 3) + 1;
    }
    FUN_00cd1730(puVar8 + 0xc,param_2);
    FUN_00f11284(param_2,param_3);
    plVar5[0xc] = (long)puVar8;
  }
  FUN_007a2e38(&local_18,lVar12,param_2);
  FUN_00ecdb74(param_2);
  local_18 = plVar5;
  FUN_009b5a48(param_1,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  return;
}

