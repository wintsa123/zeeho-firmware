// 功能：功能未能确认；通过 *plVar13 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_008c5734
// address: 0x8c5734
// body: available
// range: 0x8c5734-0x8c5f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_008c5734(long param_1,long *param_2)

{
  undefined1 *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  uint uVar10;
  char cVar9;
  long lVar11;
  long lVar12;
  long *plVar13;
  ushort *puVar14;
  undefined8 uVar15;
  uint uVar16;
  ulong uVar17;
  code *pcVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  uint *puVar22;
  undefined8 uVar23;
  undefined1 auVar24 [16];
  undefined1 local_6e8;
  undefined1 uStack_6e7;
  undefined1 uStack_6e6;
  undefined1 uStack_6e5;
  uint uStack_6e4;
  undefined8 local_6e0;
  ulong local_6d8;
  ulong local_6d0;
  undefined8 local_6c8;
  byte local_6c0;
  undefined1 local_6bf;
  undefined4 local_6bc;
  undefined4 local_6b8;
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  undefined8 local_690;
  undefined8 local_688;
  long local_680;
  uint local_678;
  int local_674;
  undefined1 *local_670;
  undefined4 local_668;
  undefined4 local_664;
  undefined1 auStack_660 [128];
  undefined1 *local_5e0;
  undefined4 local_5d8;
  undefined4 local_5d4;
  undefined1 auStack_5d0 [128];
  uint *local_550;
  uint local_548;
  undefined4 local_544;
  uint local_540 [16];
  undefined1 *local_500;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined1 auStack_4f0 [192];
  uint *local_430;
  uint local_428;
  undefined4 local_424;
  uint auStack_420 [4];
  undefined1 *local_410;
  uint local_408;
  uint local_404;
  undefined1 auStack_400 [1024];
  
  cVar5 = *(char *)(*param_2 + 8);
  uVar20 = (ulong)(*(ushort *)((long)param_2 + 0x12) >> 2) & 0x1fff;
  bVar7 = (int)uVar20 == 0xd;
  lVar11 = FUN_00f0cba0(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 6]);
  lVar12 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 9];
  if (*(uint *)(lVar12 + 0x20) < 0x41) {
    uVar19 = (uint)*(undefined8 *)(lVar12 + 0x18);
  }
  else {
    uVar19 = (uint)**(undefined8 **)(lVar12 + 0x18);
  }
  local_6bc = 0xffffffff;
  local_670 = auStack_660;
  local_664 = 0x10;
  local_5e0 = auStack_5d0;
  local_5d4 = 0x10;
  uVar16 = uVar19;
  if (bVar7) {
    uVar16 = 0;
  }
  local_544 = 0x10;
  local_500 = auStack_4f0;
  local_6c0 = local_6c0 & 0xe0 | 0x60;
  local_550 = local_540;
  local_430 = auStack_420;
  local_6c8 = 0;
  local_6bf = 0;
  local_6b8 = 0;
  local_6b0 = 0;
  local_6a8 = 0;
  local_6a0 = 0;
  local_698 = 0;
  local_690 = 0;
  local_688 = 0;
  local_680 = 0;
  local_678 = 0;
  local_674 = 0;
  local_668 = 0;
  local_5d8 = 0;
  local_548 = 0;
  local_4f8 = 0;
  local_4f4 = 4;
  local_428 = 0;
  local_424 = 4;
  cVar8 = FUN_008c31f8(param_1,param_2,4,uVar16,lVar11,bVar7,&local_6c8);
  cVar9 = '\0';
  if (cVar8 == '\0') goto LAB_008c59dc;
  local_410 = auStack_400;
  local_408 = 0;
  local_404 = 0x20;
  if ((bVar7) && (cVar5 != '\0')) {
    plVar13 = *(long **)(param_1 + 0x68);
    if (*(code **)(*plVar13 + 0x130) == (code *)&LAB_00620a30) {
      lVar12 = plVar13[0x14];
    }
    else {
      lVar12 = (**(code **)(*plVar13 + 0x130))(plVar13,6);
    }
    uStack_6e4 = FUN_00a828cc(*(undefined8 *)(param_1 + 0x30),lVar12,"",0);
    local_6e8 = 0;
    uStack_6e7 = 0;
    local_674 = 1;
    local_6e0 = 0;
    uStack_6e5 = 1;
    local_6d8 = 0;
    local_6d0 = 0;
    uStack_6e6 = 0;
    local_678 = uStack_6e4;
    FUN_008c0fbc(&local_410,&local_6e8);
  }
  lVar12 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  if (*(uint *)(lVar12 + 0x20) < 0x41) {
    local_6d8 = *(undefined8 *)(lVar12 + 0x18);
  }
  else {
    local_6d8 = **(undefined8 **)(lVar12 + 0x18);
  }
  local_6e0 = 0;
  uVar16 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,1)) & 0xfff000ff;
  local_6e8 = (undefined1)uVar16;
  uStack_6e7 = 0;
  uStack_6e6 = (undefined1)(uVar16 >> 0x10);
  uStack_6e5 = (undefined1)(uVar16 >> 0x18);
  FUN_008c0fbc(&local_410,&local_6e8);
  lVar12 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3];
  if (*(uint *)(lVar12 + 0x20) < 0x41) {
    local_6d8 = *(undefined8 *)(lVar12 + 0x18);
  }
  else {
    local_6d8 = **(undefined8 **)(lVar12 + 0x18);
  }
  local_6e0 = 0;
  uVar16 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,CONCAT11(uStack_6e7,1))) & 0xfff000ff;
  local_6e8 = (undefined1)uVar16;
  uStack_6e7 = 0;
  uStack_6e6 = (undefined1)(uVar16 >> 0x10);
  uStack_6e5 = (undefined1)(uVar16 >> 0x18);
  FUN_008c0fbc(&local_410,&local_6e8);
  bVar6 = *(byte *)(lVar11 + 0x10);
  if (bVar6 == 0x47) {
    lVar11 = *(long *)(lVar11 + -0x18);
    if (*(uint *)(lVar11 + 0x20) < 0x41) goto LAB_008c5bec;
LAB_008c5ab4:
    local_6d8 = **(undefined8 **)(lVar11 + 0x18);
LAB_008c5abc:
    local_6e0 = 0;
    uVar16 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,CONCAT11(uStack_6e7,1))) & 0xfff000ff;
    local_6e8 = (undefined1)uVar16;
    uStack_6e7 = 0;
    uStack_6e6 = (undefined1)(uVar16 >> 0x10);
    uStack_6e5 = (undefined1)(uVar16 >> 0x18);
    FUN_008c0fbc(&local_410,&local_6e8);
  }
  else {
    if (bVar6 == 5) {
      lVar11 = *(long *)(lVar11 + ((ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff) * -0x18);
      if (0x40 < *(uint *)(lVar11 + 0x20)) goto LAB_008c5ab4;
LAB_008c5bec:
      local_6d8 = *(undefined8 *)(lVar11 + 0x18);
      goto LAB_008c5abc;
    }
    if (bVar6 < 4) {
      local_6e0 = 0;
      uVar16 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,CONCAT11(uStack_6e7,10))) & 0xfff000ff;
      uStack_6e4 = 0;
      local_6d0 = local_6d0 & 0xffffffff00000000;
      local_6e8 = (undefined1)uVar16;
      uStack_6e7 = 0;
      uStack_6e6 = (undefined1)(uVar16 >> 0x10);
      uStack_6e5 = (undefined1)(uVar16 >> 0x18);
      local_6d8 = lVar11;
      FUN_008c0fbc(&local_410,&local_6e8);
    }
    else {
      local_6e0 = 0;
      local_6d8 = 0;
      uVar16 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,CONCAT11(uStack_6e7,1))) & 0xfff000ff;
      local_6e8 = (undefined1)uVar16;
      uStack_6e7 = 0;
      uStack_6e6 = (undefined1)(uVar16 >> 0x10);
      uStack_6e5 = (undefined1)(uVar16 >> 0x18);
      FUN_008c0fbc(&local_410,&local_6e8);
    }
  }
  uVar16 = local_548;
  if (bVar7) {
    uVar16 = uVar19;
  }
  local_6d8 = (ulong)uVar16;
  uVar16 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,1)) & 0xfff000ff;
  local_6e8 = (undefined1)uVar16;
  uStack_6e7 = 0;
  uStack_6e6 = (undefined1)(uVar16 >> 0x10);
  uStack_6e5 = (undefined1)(uVar16 >> 0x18);
  local_6e0 = 0;
  FUN_008c0fbc(&local_410,&local_6e8);
  local_6e0 = 0;
  uVar16 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,CONCAT11(uStack_6e7,1))) & 0xfff000ff;
  local_6e8 = (undefined1)uVar16;
  uStack_6e7 = 0;
  uStack_6e6 = (undefined1)(uVar16 >> 0x10);
  uStack_6e5 = (undefined1)(uVar16 >> 0x18);
  local_6d8 = uVar20;
  FUN_008c0fbc(&local_410,&local_6e8);
  if ((bVar7) && (uVar19 != 0)) {
    uVar16 = 4;
    do {
      uVar10 = FUN_008c49cc(param_1,param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) *
                                            -3 + (ulong)uVar16 * 3]);
      if (uVar10 == 0) goto LAB_008c59c4;
      local_6e0 = 0;
      uVar16 = uVar16 + 1;
      local_6e8 = 0;
      uStack_6e7 = 0;
      local_6d8 = 0;
      local_6d0 = 0;
      uStack_6e5 = 0;
      uStack_6e6 = 0;
      uStack_6e4 = uVar10;
      FUN_008c0fbc(&local_410,&local_6e8);
    } while (uVar19 + 4 != uVar16);
  }
  puVar2 = local_550 + local_548;
  if (local_550 != puVar2) {
    puVar22 = local_550;
    do {
      uStack_6e4 = *puVar22;
      local_6e0 = 0;
      local_6e8 = 0;
      uStack_6e7 = 0;
      local_6d8 = 0;
      local_6d0 = 0;
      uStack_6e5 = 0;
      uStack_6e6 = 0;
      if (local_404 <= local_408) {
        FUN_00ffe354(&local_410,auStack_400,0,0x20);
      }
      puVar3 = (undefined8 *)(local_410 + (ulong)local_408 * 0x20);
      puVar22 = puVar22 + 1;
      *puVar3 = CONCAT44(uStack_6e4,
                         CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,CONCAT11(uStack_6e7,local_6e8))));
      puVar3[1] = local_6e0;
      local_408 = local_408 + 1;
      puVar3[2] = local_6d8;
      puVar3[3] = local_6d0;
    } while (puVar2 != puVar22);
  }
  cVar9 = FUN_008c5048(param_1,&local_410,param_2,uVar19 + 4);
  if (cVar9 == '\0') {
LAB_008c59c4:
    cVar9 = '\0';
  }
  else {
    uVar17 = 0;
    pcVar18 = *(code **)(**(long **)(param_1 + 0x70) + 0x20);
    if (pcVar18 != (code *)&LAB_005bb234) {
      uVar17 = (*pcVar18)(*(long **)(param_1 + 0x70),*(undefined8 *)(*(long *)(param_1 + 0x20) + 8),
                          uVar20);
    }
    local_6e0 = 0;
    uVar19 = CONCAT13(uStack_6e5,CONCAT12(uStack_6e6,0xc)) & 0xfff000ff;
    local_6e8 = (undefined1)uVar19;
    uStack_6e7 = 0;
    uStack_6e6 = (undefined1)(uVar19 >> 0x10);
    uStack_6e5 = (undefined1)(uVar19 >> 0x18);
    local_6d8 = uVar17;
    FUN_008c0fbc(&local_410,&local_6e8);
    pcVar18 = *(code **)(**(long **)(param_1 + 0x68) + 0x570);
    if (pcVar18 == (code *)&LAB_0062b250) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1000,0x8c5d28);
      (*pcVar18)();
    }
    uVar19 = 0;
    puVar14 = (ushort *)(*pcVar18)(*(long **)(param_1 + 0x68),uVar20);
    uVar16 = (uint)*puVar14;
    if (*puVar14 != 0) {
      do {
        uVar19 = uVar19 + 1;
        local_6e0 = 0;
        local_6e8 = 0;
        uStack_6e7 = 0;
        uStack_6e5 = 0x43;
        local_6d8 = 0;
        local_6d0 = 0;
        uStack_6e6 = 0;
        uStack_6e4 = uVar16;
        FUN_008c0fbc(&local_410,&local_6e8);
        uVar16 = (uint)puVar14[uVar19];
      } while (uVar16 != 0);
    }
    puVar2 = local_430 + local_428;
    lVar11 = local_680;
    for (puVar22 = local_430; local_680 = lVar11, puVar22 != puVar2; puVar22 = puVar22 + 1) {
      uStack_6e4 = *puVar22;
      local_6e0 = 0;
      local_6e8 = 0;
      uStack_6e7 = 0;
      uStack_6e5 = 3;
      local_6d8 = 0;
      local_6d0 = 0;
      uStack_6e6 = 0;
      FUN_008c0fbc(&local_410,&local_6e8);
      lVar11 = local_680;
    }
    lVar21 = *(long *)(*(long *)(param_1 + 0x20) + 0x298);
    lVar12 = *(long *)(*(long *)(param_1 + 0x60) + 8) + 0x540;
    if ((*(ushort *)(lVar11 + 0x36) >> 2 & 1) == 0) {
      auVar24 = FUN_005e0d00(lVar21,lVar11,param_1 + 0x48,lVar12);
    }
    else {
      uVar23 = *(undefined8 *)(lVar21 + 0x38);
      uVar15 = FUN_00a510d4(uVar23,lVar12,param_1 + 0x48,0);
      auVar24._8_8_ = uVar15;
      auVar24._0_8_ = uVar23;
      FUN_00a251c8(lVar21,lVar11);
    }
    puVar4 = local_410 + (ulong)local_408 * 0x20;
    for (puVar1 = local_410; puVar1 != puVar4; puVar1 = puVar1 + 0x20) {
      FUN_00a5f49c(auVar24._8_8_,auVar24._0_8_,puVar1);
    }
    FUN_00a60568(auVar24._8_8_,local_430,local_428,*(undefined8 *)(param_1 + 0x70));
    FUN_00a5a078(local_680);
    *(undefined1 *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x38) + 0x28) = 1;
    if (local_674 != 0) {
      FUN_008c27a8(param_1,param_2,local_678);
    }
  }
  if (local_410 != auStack_400) {
    free(local_410);
  }
LAB_008c59dc:
  FUN_008c0d60(&local_6c8);
  return cVar9;
}

