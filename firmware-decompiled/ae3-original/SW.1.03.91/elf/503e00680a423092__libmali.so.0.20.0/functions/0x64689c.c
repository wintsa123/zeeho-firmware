// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0064689c
// address: 0x64689c
// body: available
// range: 0x64689c-0x646fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0064689c(undefined8 param_1,long param_2,undefined8 param_3,long *param_4,
                   undefined8 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                   char param_9)

{
  ulong *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long lVar14;
  ulong *puVar15;
  long *plVar16;
  ulong *puVar17;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20 [2];
  undefined8 local_18;
  long *local_10;
  
  lVar14 = param_4[7];
  plVar16 = (long *)param_4[1];
  lVar9 = lVar14 + 0x140;
  plVar6 = (long *)FUN_00a51e34(lVar14,param_4[5]);
  plVar7 = (long *)FUN_00a51e34(lVar14,param_4[5]);
  plVar8 = (long *)FUN_00a51e34(lVar14,param_4[5]);
  FUN_00a26f50(lVar9,plVar6);
  lVar14 = *plVar16;
  *plVar6 = lVar14;
  plVar6[1] = (long)plVar16;
  *(long **)(lVar14 + 8) = plVar6;
  *plVar16 = (long)plVar6;
  FUN_00a26f50(lVar9,plVar7);
  lVar14 = *plVar16;
  plVar7[1] = (long)plVar16;
  *plVar7 = lVar14;
  *(long **)(lVar14 + 8) = plVar7;
  *plVar16 = (long)plVar7;
  FUN_00a26f50(lVar9,plVar8);
  lVar9 = *plVar16;
  *plVar8 = lVar9;
  plVar8[1] = (long)plVar16;
  *(long **)(lVar9 + 8) = plVar8;
  *plVar16 = (long)plVar8;
  puVar17 = (ulong *)plVar8[4];
  if (param_5 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x646f70);
    (*pcVar2)();
  }
  if (((uint)*param_5 >> 2 & 1) == 0) {
    while ((*(ushort *)((long)param_5 + 0x36) >> 3 & 1) != 0) {
      param_5 = (undefined8 *)param_5[1];
    }
  }
  puVar15 = (ulong *)param_5[1];
  puVar1 = (ulong *)(param_4 + 3);
  if ((puVar1 != puVar15) && (puVar17 != puVar1)) {
    if (param_4 != plVar8) {
      thunk_FUN_00a24168(plVar8 + 2,param_4 + 2,puVar15,puVar1);
    }
    if ((puVar1 != puVar15) && (puVar1 != puVar17)) {
      uVar10 = param_4[3];
      *(ulong **)((*puVar15 & 0xfffffffffffffff8) + 8) = puVar1;
      param_4[3] = param_4[3] & 7U | *puVar15 & 0xfffffffffffffff8;
      uVar13 = *puVar17;
      *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar17;
      *puVar15 = *puVar15 & 7 | uVar13 & 0xfffffffffffffff8;
      *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = puVar15;
      *puVar17 = *puVar17 & 7 | uVar10 & 0xfffffffffffffff8;
    }
  }
  FUN_00a27740(plVar8,param_4);
  uVar11 = FUN_006315c8(param_2,0x3fa,&local_44);
  uVar11 = FUN_0062ea5c(uVar11,param_6,0);
  uVar11 = FUN_0062ea5c(uVar11,param_7,0);
  FUN_00631698(uVar11,0);
  uVar11 = FUN_006315c8(param_2,0x171,&local_40);
  uVar11 = FUN_0062e794(uVar11,param_6,0);
  uVar11 = FUN_0062e534(uVar11,&LAB_005654fc);
  FUN_00631698(uVar11,0x53);
  uVar11 = FUN_006315c8(param_2,0x3fa,&local_3c);
  uVar11 = FUN_0062efb8(uVar11,local_44);
  uVar11 = FUN_0062efb8(uVar11,local_40);
  FUN_00631698(uVar11,0);
  uVar11 = FUN_0063128c(param_2,0x345);
  puVar12 = (undefined8 *)FUN_0062efb8(uVar11,local_3c);
  local_20[0] = CONCAT31(local_20[0]._1_3_,4);
  local_18 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_10 = plVar6;
  FUN_00a5f49c(puVar12[1],*puVar12,local_20);
  uVar11 = FUN_00631698(puVar12,0);
  FUN_00631698(uVar11,0xb);
  puVar12 = (undefined8 *)FUN_0063128c(param_2,0x3db);
  local_20[0] = CONCAT31(local_20[0]._1_3_,4);
  local_18 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_10 = plVar7;
  FUN_00a5f49c(puVar12[1],*puVar12,local_20);
  uVar11 = FUN_00631698(puVar12,0);
  FUN_00631698(uVar11,0);
  FUN_00a270f0(param_4,plVar7,0xffffffff);
  FUN_00a270f0(param_4,plVar6,0xffffffff);
  *(long **)(*(long *)(param_2 + 0x68) + 0x10) = plVar7;
  plVar16 = (long *)plVar7[4];
  if (plVar16 == plVar7 + 3) {
    plVar16 = (long *)0x0;
  }
  *(long **)(*(long *)(param_2 + 0x68) + 0x18) = plVar16;
  uVar3 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  uVar11 = FUN_006315c8(param_2,0x23c,&local_38);
  uVar11 = FUN_0062e794(uVar11,param_6,0);
  FUN_00631698(uVar11,0);
  uVar11 = FUN_006315c8(param_2,0x23c,&local_34);
  uVar11 = FUN_0062e794(uVar11,param_7,0);
  FUN_00631698(uVar11,0);
  uVar4 = FUN_00a828cc(param_3,&PTR_PTR_0139ce40,"",0);
  FUN_006458b0(param_2,local_34,uVar4);
  uVar11 = FUN_006315c8(param_2,0x317,&local_30);
  uVar11 = FUN_0062efb8(uVar11,uVar4);
  uVar11 = FUN_0062e534(uVar11,1);
  FUN_00631698(uVar11,0);
  uVar11 = FUN_006315c8(param_2,0x239,&local_2c);
  uVar11 = FUN_0062efb8(uVar11,local_38);
  uVar11 = FUN_0062efb8(uVar11,local_30);
  FUN_00631698(uVar11,0x8c);
  uVar11 = FUN_006315c8(param_2,0x236,&local_24);
  uVar11 = FUN_0062efb8(uVar11,local_2c);
  FUN_00631698(uVar11,0x8c);
  if (param_9 == '\0') {
    local_28 = local_24;
  }
  else {
    uVar11 = FUN_006315c8(param_2,0x1cb,local_20);
    uVar11 = FUN_0062efb8(uVar11,local_24);
    uVar11 = FUN_0062e794(uVar11,param_7,0);
    FUN_00631698(uVar11,0);
    uVar11 = FUN_006315c8(param_2,0x3dc,&local_28);
    uVar11 = FUN_0062e794(uVar11,param_6,0);
    uVar11 = FUN_0062efb8(uVar11,local_20[0]);
    FUN_00631698(uVar11,0);
  }
  uVar11 = FUN_006315c8(param_2,0x2d0,local_20);
  uVar11 = FUN_0062e534(uVar11,0);
  FUN_00631698(uVar11,0);
  uVar4 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_2,9);
  FUN_0062bd74(param_2,uVar4);
  FUN_00631698(param_2,0);
  uVar5 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_2,8);
  FUN_0062bd74(param_2,uVar5);
  uVar11 = FUN_0062efb8(param_2,uVar4);
  uVar11 = FUN_0062efb8(uVar11,local_20[0]);
  uVar11 = FUN_0062e534(uVar11,3);
  FUN_00631698(uVar11,0);
  FUN_0063128c(param_2,8);
  FUN_0062bd74(param_2,uVar3);
  uVar11 = FUN_0062efb8(param_2,uVar5);
  uVar11 = FUN_0062efb8(uVar11,local_28);
  uVar11 = FUN_0062e534(uVar11,1);
  FUN_00631698(uVar11,0);
  puVar12 = (undefined8 *)FUN_0063128c(param_2,0x3db);
  local_20[0] = CONCAT31(local_20[0]._1_3_,4);
  local_18 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_10 = plVar8;
  FUN_00a5f49c(puVar12[1],*puVar12,local_20);
  uVar11 = FUN_00631698(puVar12,0);
  FUN_00631698(uVar11,0);
  FUN_00a270f0(plVar7,plVar8,0xffffffff);
  *(long **)(*(long *)(param_2 + 0x68) + 0x10) = plVar6;
  plVar16 = (long *)plVar6[4];
  if (plVar16 == plVar6 + 3) {
    plVar16 = (long *)0x0;
  }
  *(long **)(*(long *)(param_2 + 0x68) + 0x18) = plVar16;
  uVar4 = FUN_00a828cc(param_3,&PTR_PTR_0139cf60,"",0);
  FUN_00645c9c(param_1,param_2,param_3,param_6,param_7,uVar4,param_9);
  puVar12 = (undefined8 *)FUN_0063128c(param_2,0x3db);
  local_20[0] = CONCAT31(local_20[0]._1_3_,4);
  local_18 = 0;
  local_20[0] = local_20[0] & 0xfff000ff;
  local_10 = plVar8;
  FUN_00a5f49c(puVar12[1],*puVar12,local_20);
  uVar11 = FUN_00631698(puVar12,0);
  FUN_00631698(uVar11,0);
  FUN_00a270f0(plVar6,plVar8,0xffffffff);
  *(long **)(*(long *)(param_2 + 0x68) + 0x10) = plVar8;
  plVar16 = (long *)plVar8[4];
  if (plVar16 == plVar8 + 3) {
    plVar16 = (long *)0x0;
  }
  *(long **)(*(long *)(param_2 + 0x68) + 0x18) = plVar16;
  FUN_00631000(param_2,param_8,uVar4,plVar6,uVar3,plVar7);
  return plVar8;
}

