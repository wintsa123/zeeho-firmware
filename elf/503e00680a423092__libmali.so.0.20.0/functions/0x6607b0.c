// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006607b0
// address: 0x6607b0
// body: available
// range: 0x6607b0-0x6612cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006607b0(long param_1,ulong *param_2,undefined8 *param_3,long *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong *puVar5;
  long lVar6;
  ulong *puVar7;
  code *pcVar8;
  uint *puVar9;
  undefined8 uVar10;
  ulong uVar11;
  uint local_20;
  undefined4 local_1c;
  undefined8 local_18;
  ulong local_10;
  ulong local_8;
  
  uVar3 = *(uint *)(param_2[5] + 4);
  if (*(int *)(param_3 + 1) == 2) {
    pcVar8 = *(code **)(**(long **)(*(long *)(param_2[4] + 0x38) + 0x10) + 0x28);
    if (pcVar8 == (code *)&LAB_005bb2fc) goto LAB_00660828;
    lVar6 = (*pcVar8)();
    puVar7 = param_2 + 9;
    uVar2 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
    uVar11 = param_2[4];
    uVar10 = *(undefined8 *)(uVar11 + 0x38);
    lVar6 = *(long *)(lVar6 + 8) + 0xb400;
    local_1c = uVar2;
    if ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) == 0) {
      puVar5 = (ulong *)FUN_00a510d4(uVar10,lVar6,puVar7,0);
      FUN_00a240d8(uVar11 + 0x10,puVar5);
      uVar11 = *param_2;
      puVar5[1] = (ulong)param_2;
      *puVar5 = *puVar5 & 7 | uVar11 & 0xfffffffffffffff8;
      *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar5;
      local_18 = 0;
      *param_2 = (ulong)puVar5 | *param_2 & 7;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      FUN_00a5f49c(puVar5,uVar10,&local_20);
    }
    else {
      puVar5 = (ulong *)FUN_00a510d4(uVar10,lVar6,puVar7,0);
      FUN_00a251c8(uVar11,param_2,puVar5);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      FUN_00a5f49c(puVar5,uVar10,&local_20);
    }
    uVar11 = param_2[5];
    if (*(char *)(uVar11 + 0x20) == '\x01') {
      local_20 = CONCAT31(local_20._1_3_,1);
      local_10 = *(ulong *)(uVar11 + 0x30) & 0xffffffff;
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      FUN_00a5f49c(puVar5,uVar10,&local_20);
    }
    else {
      local_10 = *(undefined8 *)(uVar11 + 0x30);
      local_20 = CONCAT31(local_20._1_3_,9);
      local_18 = 0;
      local_20 = local_20 & 0xfff00000 | 0x109;
      local_1c = 0;
      local_8 = local_8 & 0xffffffff00000000;
      FUN_00a5f49c(puVar5,uVar10,&local_20);
    }
    local_20 = CONCAT31(local_20._1_3_,1);
    local_20 = local_20 & 0xfff000ff;
    local_18 = 0;
    local_10 = 0;
    FUN_00a5f49c(puVar5,uVar10,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_10 = 0;
    local_20 = local_20 & 0xfff000ff;
    FUN_00a5f49c(puVar5,uVar10,&local_20);
    pcVar8 = *(code **)(**(long **)(*(long *)(param_2[4] + 0x38) + 0x10) + 0x28);
    if (pcVar8 == (code *)&LAB_005bb2fc) {
      FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0x660da0);
      (*pcVar8)();
    }
    lVar6 = (*pcVar8)();
    uVar4 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
    uVar11 = param_2[4];
    uVar10 = *(undefined8 *)(uVar11 + 0x38);
    lVar6 = *(long *)(lVar6 + 8) + 0xb400;
    if ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) == 0) {
      puVar7 = (ulong *)FUN_00a510d4(uVar10,lVar6,puVar7,0);
      FUN_00a240d8(uVar11 + 0x10,puVar7);
      uVar11 = *param_2;
      puVar7[1] = (ulong)param_2;
      *puVar7 = *puVar7 & 7 | uVar11 & 0xfffffffffffffff8;
      *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar7;
      local_18 = 0;
      *param_2 = (ulong)puVar7 | *param_2 & 7;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      local_1c = uVar4;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
    }
    else {
      puVar7 = (ulong *)FUN_00a510d4(uVar10,lVar6,puVar7,0);
      FUN_00a251c8(uVar11,param_2,puVar7);
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_20 = 0x1000000;
      local_1c = uVar4;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
    }
    uVar11 = param_2[5];
    if (*(char *)(uVar11 + 0x20) == '\x01') {
      local_20 = CONCAT31(local_20._1_3_,1);
      local_10 = *(ulong *)(uVar11 + 0x30) >> 0x20;
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
    }
    else {
      local_10 = *(undefined8 *)(uVar11 + 0x30);
      local_20 = CONCAT31(local_20._1_3_,9);
      local_18 = 0;
      local_20 = local_20 & 0xfff00000 | 0x209;
      local_1c = 0;
      local_8 = local_8 & 0xffffffff00000000;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
    }
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar7,uVar10,&local_20);
    local_20 = CONCAT31(local_20._1_3_,1);
    local_18 = 0;
    local_20 = local_20 & 0xfff000ff;
    local_10 = 0;
    FUN_00a5f49c(puVar7,uVar10,&local_20);
  }
  else {
    pcVar8 = *(code **)(**(long **)(*(long *)(param_2[4] + 0x38) + 0x10) + 0x28);
    if (*(int *)*param_3 == *(int *)(*(long *)(*(long *)(param_1 + 0x78) + 0xe8) + 4)) {
      if (pcVar8 == (code *)&LAB_005bb2fc) goto LAB_00660828;
      lVar6 = (*pcVar8)();
      uVar2 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
      uVar11 = param_2[4];
      uVar10 = *(undefined8 *)(uVar11 + 0x38);
      lVar6 = *(long *)(lVar6 + 8) + 0xb400;
      local_1c = uVar2;
      if ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) == 0) {
        puVar7 = (ulong *)FUN_00a510d4(uVar10,lVar6,param_2 + 9,0);
        FUN_00a240d8(uVar11 + 0x10,puVar7);
        uVar11 = *param_2;
        puVar7[1] = (ulong)param_2;
        *puVar7 = *puVar7 & 7 | uVar11 & 0xfffffffffffffff8;
        *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar7;
        local_18 = 0;
        *param_2 = (ulong)puVar7 | *param_2 & 7;
        local_10 = 0;
        local_8 = 0;
        local_20 = 0x1000000;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
      }
      else {
        puVar7 = (ulong *)FUN_00a510d4(uVar10,lVar6,param_2 + 9,0);
        FUN_00a251c8(uVar11,param_2,puVar7);
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_20 = 0x1000000;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
      }
      uVar11 = param_2[5];
      if (*(char *)(uVar11 + 0x20) == '\x01') {
        local_20 = CONCAT31(local_20._1_3_,1);
        local_10 = *(ulong *)(uVar11 + 0x30) & 0xffffffff;
        local_18 = 0;
        local_20 = local_20 & 0xfff000ff;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
      }
      else {
        local_10 = *(undefined8 *)(uVar11 + 0x30);
        local_20 = CONCAT31(local_20._1_3_,9);
        local_18 = 0;
        local_20 = local_20 & 0xfff00000 | 0x109;
        local_1c = 0;
        local_8 = local_8 & 0xffffffff00000000;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
      }
      local_20 = CONCAT31(local_20._1_3_,1);
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
      local_20 = CONCAT31(local_20._1_3_,1);
      local_18 = 0;
      uVar4 = 0;
      local_20 = local_20 & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
    }
    else {
      if (pcVar8 == (code *)&LAB_005bb2fc) {
LAB_00660828:
        FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1000,0x660850);
        (*pcVar8)();
      }
      lVar6 = (*pcVar8)();
      uVar4 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x70),&PTR_PTR_0139ce40,"",0);
      uVar11 = param_2[4];
      uVar10 = *(undefined8 *)(uVar11 + 0x38);
      lVar6 = *(long *)(lVar6 + 8) + 0xb400;
      local_1c = uVar4;
      if ((*(ushort *)((long)param_2 + 0x36) >> 2 & 1) == 0) {
        puVar7 = (ulong *)FUN_00a510d4(uVar10,lVar6,param_2 + 9,0);
        FUN_00a240d8(uVar11 + 0x10,puVar7);
        uVar11 = *param_2;
        puVar7[1] = (ulong)param_2;
        *puVar7 = *puVar7 & 7 | uVar11 & 0xfffffffffffffff8;
        *(ulong **)((uVar11 & 0xfffffffffffffff8) + 8) = puVar7;
        local_18 = 0;
        *param_2 = (ulong)puVar7 | *param_2 & 7;
        local_10 = 0;
        local_8 = 0;
        local_20 = 0x1000000;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
        uVar11 = param_2[5];
        if (*(char *)(uVar11 + 0x20) != '\x01') goto LAB_00660e90;
LAB_00660fa0:
        local_20 = CONCAT31(local_20._1_3_,1);
        local_10 = *(ulong *)(uVar11 + 0x30) >> 0x20;
        local_18 = 0;
        local_20 = local_20 & 0xfff000ff;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
      }
      else {
        puVar7 = (ulong *)FUN_00a510d4(uVar10,lVar6,param_2 + 9,0);
        FUN_00a251c8(uVar11,param_2,puVar7);
        local_18 = 0;
        local_10 = 0;
        local_8 = 0;
        local_20 = 0x1000000;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
        uVar11 = param_2[5];
        if (*(char *)(uVar11 + 0x20) == '\x01') goto LAB_00660fa0;
LAB_00660e90:
        local_10 = *(undefined8 *)(uVar11 + 0x30);
        local_20 = CONCAT31(local_20._1_3_,9);
        local_18 = 0;
        local_20 = local_20 & 0xfff00000 | 0x209;
        local_1c = 0;
        local_8 = local_8 & 0xffffffff00000000;
        FUN_00a5f49c(puVar7,uVar10,&local_20);
      }
      local_20 = CONCAT31(local_20._1_3_,1);
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
      local_20 = CONCAT31(local_20._1_3_,1);
      uVar2 = 0;
      local_18 = 0;
      local_20 = local_20 & 0xfff000ff;
      local_10 = 0;
      FUN_00a5f49c(puVar7,uVar10,&local_20);
    }
  }
  if ((int)uVar3 < 0) {
    puVar9 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0x18) +
                        ((ulong)uVar3 & 0x7fffffff) * 0x10 + 8);
  }
  else {
    puVar9 = *(uint **)(*(long *)(*(long *)(param_1 + 0x70) + 0xf8) + (ulong)uVar3 * 8);
  }
  if (puVar9 != (uint *)0x0) {
    if ((*puVar9 & 0x81000000) == 0) goto LAB_00660a34;
    puVar9 = *(uint **)(puVar9 + 6);
    if (puVar9 != (uint *)0x0) {
      bVar1 = *(byte *)((long)puVar9 + 3);
      while (((bVar1 & 0x81) != 0 && (puVar9 = *(uint **)(puVar9 + 6), puVar9 != (uint *)0x0))) {
        bVar1 = *(byte *)((long)puVar9 + 3);
      }
      goto LAB_00660a34;
    }
  }
  puVar9 = (uint *)0x0;
LAB_00660a34:
  do {
    if (puVar9 == (uint *)0x0) {
      return;
    }
    uVar3 = *(uint *)(param_4 + 1);
    if ((*puVar9 >> 8 & 0xfff) == 1) {
      if (*(uint *)((long)param_4 + 0xc) <= uVar3) {
        FUN_006601e4(param_4,0);
        uVar3 = *(uint *)(param_4 + 1);
      }
      lVar6 = *param_4 + (ulong)uVar3 * 0x10;
      if (lVar6 != 0) {
        *(undefined4 *)(*param_4 + (ulong)uVar3 * 0x10) = 0;
        *(undefined4 *)(lVar6 + 4) = uVar2;
        *(uint **)(lVar6 + 8) = puVar9;
        uVar3 = *(uint *)(param_4 + 1);
      }
    }
    else {
      if (*(uint *)((long)param_4 + 0xc) <= uVar3) {
        FUN_006601e4(param_4,0);
        uVar3 = *(uint *)(param_4 + 1);
      }
      lVar6 = *param_4 + (ulong)uVar3 * 0x10;
      if (lVar6 != 0) {
        *(undefined4 *)(*param_4 + (ulong)uVar3 * 0x10) = 0;
        *(undefined4 *)(lVar6 + 4) = uVar4;
        *(uint **)(lVar6 + 8) = puVar9;
        uVar3 = *(uint *)(param_4 + 1);
      }
    }
    *(uint *)(param_4 + 1) = uVar3 + 1;
    puVar9 = *(uint **)(puVar9 + 6);
    while( true ) {
      if (puVar9 == (uint *)0x0) {
        return;
      }
      if ((*puVar9 & 0x81000000) == 0) break;
      puVar9 = *(uint **)(puVar9 + 6);
    }
  } while( true );
}

