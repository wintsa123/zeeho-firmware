// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00837fa4
// address: 0x837fa4
// body: available
// range: 0x837fa4-0x83876b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00837fa4(long param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  undefined8 uVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  code *pcVar21;
  undefined1 auVar22 [16];
  ulong local_30;
  ulong local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  uint uStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_30 = (*(undefined8 **)(param_1 + 0x80))[0x53];
  uVar6 = FUN_00ec7548(**(undefined8 **)(param_1 + 0x80));
  plVar18 = *(long **)(param_1 + 200);
  uVar20 = *(undefined8 *)(local_30 + 0x28);
  pcVar21 = *(code **)(*plVar18 + 0x130);
  uVar7 = FUN_00a4f330(*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x20));
  iVar3 = FUN_00e9f3a8(uVar7,0);
  uVar17 = iVar3 * 8;
  if (uVar17 == 0x10) {
    lVar8 = 4;
    uVar7 = 4;
LAB_00838224:
    if (pcVar21 != (code *)&LAB_00620a30) goto LAB_00838040;
LAB_00838234:
    lVar8 = plVar18[lVar8 + 0xe];
    iVar3 = FUN_00d89610(uVar6,uVar7);
  }
  else {
    if (0x10 < uVar17) {
      if (uVar17 == 0x40) {
        lVar8 = 6;
        uVar7 = 6;
      }
      else if (uVar17 == 0x80) {
        lVar8 = 7;
        uVar7 = 7;
      }
      else {
        if (uVar17 != 0x20) goto LAB_00838028;
        lVar8 = 5;
        uVar7 = 5;
      }
      goto LAB_00838224;
    }
    if (uVar17 == 1) {
      lVar8 = 2;
      uVar7 = 2;
      goto LAB_00838224;
    }
    if (uVar17 == 8) {
      lVar8 = 3;
      uVar7 = 3;
      goto LAB_00838224;
    }
LAB_00838028:
    lVar8 = 0;
    uVar7 = 0;
    if (pcVar21 == (code *)&LAB_00620a30) goto LAB_00838234;
LAB_00838040:
    lVar8 = (*pcVar21)(plVar18);
    iVar3 = FUN_00d89610(uVar6);
  }
  if (iVar3 - 7U < 4) {
    lVar9 = FUN_00e7d184(uVar20);
    if (*(char *)(lVar9 + 0x10) != 'K') {
      return 1;
    }
    lVar19 = *(long *)(lVar9 + 8);
    while( true ) {
      if (lVar19 == 0) {
        return 1;
      }
      lVar10 = FUN_00f0b6b8(lVar19);
      if ((((*(char *)(lVar10 + 0x10) == 'O') && (lVar10 = *(long *)(lVar10 + -0x18), lVar10 != 0))
          && (*(char *)(lVar10 + 0x10) == '\0')) &&
         (((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar10 + 0x24) - 0x29U < 2))))
      break;
      lVar19 = *(long *)(lVar19 + 8);
    }
    pcVar21 = *(code **)(**(long **)(param_1 + 200) + 0x200);
    if (pcVar21 == (code *)&LAB_0062b044) {
      uVar17 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = (*pcVar21)(*(long **)(param_1 + 200),uVar6);
      uVar17 = (uint)uVar2;
    }
    local_20 = (undefined1)uVar2;
    uStack_1f = (undefined1)(uVar2 >> 8);
    uStack_1c = 0xffffffff;
    puVar12 = *(undefined8 **)(local_30 + 0xa0);
    if (puVar12 == *(undefined8 **)(local_30 + 0xa8)) {
      FUN_0060afc0(local_30 + 0x98,&local_20);
    }
    else {
      lVar19 = 0;
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = CONCAT44(0xffffffff,CONCAT13(uStack_1d,CONCAT12(uStack_1e,uVar2)));
        lVar19 = *(long *)(local_30 + 0xa0);
      }
      *(long *)(local_30 + 0xa0) = lVar19 + 8;
    }
    uVar4 = FUN_008cb2a8(*(undefined8 *)(param_1 + 0x80),lVar9,lVar8);
    uVar13 = local_30;
    lVar8 = *(long *)(param_1 + 0x80);
    if (**(long **)(param_1 + 0xa0) == 0) {
      local_28 = 0;
    }
    else {
      local_28 = *(ulong *)(**(long **)(param_1 + 0xa0) + 0x30);
      if (local_28 != 0) {
        FUN_00ef4498(&local_28,local_28,2);
      }
    }
    auVar22 = FUN_0082f3d8(uVar13,*(undefined8 *)(lVar8 + 0x2a0),&local_28,
                           *(long *)(*(long *)(param_1 + 0xc0) + 8) + 0x3c0,uVar4);
    local_20 = 0;
    uStack_1f = 0;
    local_18 = 0;
    uStack_1d = 4;
    local_10 = 0;
    local_8 = 0;
    uStack_1e = 0;
    uStack_1c = uVar17;
    FUN_00a5f49c(auVar22._8_8_,auVar22._0_8_,&local_20);
    if (local_28 == 0) {
      return 1;
    }
    FUN_00ef1b74(&local_28);
    return 1;
  }
  uVar7 = FUN_00a55588(*(undefined8 *)(param_1 + 0x88),local_30);
  uVar13 = local_30;
  lVar9 = *(long *)(*(long *)(param_1 + 0xc0) + 8);
  lVar19 = *(long *)(param_1 + 0x80);
  if (**(long **)(param_1 + 0xa0) == 0) {
    local_28 = 0;
  }
  else {
    local_28 = *(ulong *)(**(long **)(param_1 + 0xa0) + 0x30);
    if (local_28 != 0) {
      FUN_00ef4498(&local_28,local_28,2);
    }
  }
  uVar16 = *(undefined8 *)(uVar13 + 0x38);
  puVar15 = *(ulong **)(lVar19 + 0x2a0);
  puVar11 = (ulong *)FUN_00a510d4(uVar16,lVar9 + 0xc0,&local_28,0);
  FUN_00a240d8(uVar13 + 0x10,puVar11);
  uVar13 = *puVar15;
  puVar11[1] = (ulong)puVar15;
  *puVar11 = *puVar11 & 7 | uVar13 & 0xfffffffffffffff8;
  *(ulong **)((uVar13 & 0xfffffffffffffff8) + 8) = puVar11;
  *puVar15 = (ulong)puVar11 | *puVar15 & 7;
  local_18 = 0;
  uVar17 = CONCAT13(uStack_1d,CONCAT12(uStack_1e,0xf)) & 0xfff000ff;
  uStack_1c = 0;
  local_8 = (ulong)local_8._4_4_ << 0x20;
  local_20 = (undefined1)uVar17;
  uStack_1f = 0;
  uStack_1e = (undefined1)(uVar17 >> 0x10);
  uStack_1d = (undefined1)(uVar17 >> 0x18);
  local_10 = uVar7;
  FUN_00a5f49c(puVar11,uVar16,&local_20);
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  if (iVar3 == 0xc) {
    lVar8 = FUN_00e7d184(uVar20);
    uVar13 = local_30;
    if (*(char *)(lVar8 + 0x10) != 'K') {
      return 1;
    }
    lVar9 = *(long *)(local_30 + 0x38);
    if (((*(uint *)(lVar8 + 0x14) & 0xfffffff) == 2) &&
       (cVar1 = FUN_00e8e9b0(*(undefined8 *)(lVar8 + -0x30)), cVar1 != '\0')) {
      return 1;
    }
    lVar8 = *(long *)(lVar8 + 8);
    while( true ) {
      if (lVar8 == 0) {
        return 1;
      }
      lVar19 = FUN_00f0b6b8(lVar8);
      if ((((*(char *)(lVar19 + 0x10) == 'O') && (lVar10 = *(long *)(lVar19 + -0x18), lVar10 != 0))
          && (*(char *)(lVar10 + 0x10) == '\0')) &&
         (((*(byte *)(lVar10 + 0x21) >> 5 & 1) != 0 && (*(int *)(lVar10 + 0x24) == 0x16f9)))) break;
      lVar8 = *(long *)(lVar8 + 8);
    }
    lVar8 = *(long *)(lVar19 + ((ulong)*(uint *)(lVar19 + 0x14) & 0xfffffff) * -0x18 + 0x18);
    if (*(uint *)(lVar8 + 0x20) < 0x41) {
      uVar4 = (undefined4)*(undefined8 *)(lVar8 + 0x18);
    }
    else {
      uVar4 = (undefined4)**(undefined8 **)(lVar8 + 0x18);
    }
    lVar8 = lVar9 + 0x1c8;
    local_28 = uVar13;
    cVar1 = FUN_00831c7c(lVar8,&local_28,&local_20);
    puVar11 = (ulong *)CONCAT44(uStack_1c,
                                CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))
                               );
    if (cVar1 != '\0') {
      *(undefined4 *)(puVar11 + 1) = uVar4;
      return 1;
    }
    uVar17 = *(uint *)(lVar9 + 0x1d8);
    iVar3 = *(int *)(lVar9 + 0x1d0) + 1;
    if ((uint)(iVar3 * 4) < uVar17 * 3) {
      if (uVar17 >> 3 < (uVar17 - *(int *)(lVar9 + 0x1d4)) - iVar3) goto LAB_008385d0;
    }
    else {
      uVar17 = uVar17 * 2;
    }
    FUN_00837af4(lVar8,uVar17);
    FUN_00831c7c(lVar8,&local_28,&local_20);
    puVar11 = (ulong *)CONCAT44(uStack_1c,
                                CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))
                               );
    iVar3 = *(int *)(lVar9 + 0x1d0) + 1;
LAB_008385d0:
    *(int *)(lVar9 + 0x1d0) = iVar3;
    if (*puVar11 != 0xfffffffffffffff8) {
      *(int *)(lVar9 + 0x1d4) = *(int *)(lVar9 + 0x1d4) + -1;
    }
    *(undefined4 *)(puVar11 + 1) = 0;
    *puVar11 = local_28;
    *(undefined4 *)(puVar11 + 1) = uVar4;
    return 1;
  }
  lVar19 = *(long *)(param_1 + 0xa0);
  uVar20 = *(undefined8 *)(param_1 + 0x88);
  uVar17 = *(uint *)(lVar19 + 0x2c0);
  lVar9 = *(long *)(lVar19 + 0x2b0);
  if (uVar17 == 0) {
LAB_008386ac:
    uVar17 = uVar17 * 2;
LAB_008386b0:
    FUN_0080697c(lVar19 + 0x2b0,uVar17);
    FUN_00803320(lVar19 + 0x2b0,&local_30,&local_20);
    puVar11 = (ulong *)CONCAT44(uStack_1c,
                                CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))
                               );
    iVar3 = *(int *)(lVar19 + 0x2b8) + 1;
  }
  else {
    uVar5 = ((uint)(local_30 >> 4) & 0xfffffff ^ (uint)local_30 >> 9) & uVar17 - 1;
    puVar11 = (ulong *)(lVar9 + (ulong)uVar5 * 0x28);
    uVar13 = *(ulong *)(lVar9 + (ulong)uVar5 * 0x28);
    puVar15 = puVar11;
    if (local_30 == uVar13) {
LAB_008383a0:
      puVar14 = (ulong *)puVar15[1];
      uVar4 = (undefined4)puVar15[2];
      goto LAB_008383a8;
    }
    if (uVar13 != 0xfffffffffffffff8) {
      iVar3 = 1;
      puVar11 = (ulong *)0x0;
      do {
        uVar5 = uVar5 + iVar3 & uVar17 - 1;
        if ((puVar11 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
          puVar11 = puVar15;
        }
        iVar3 = iVar3 + 1;
        puVar15 = (ulong *)(lVar9 + (ulong)uVar5 * 0x28);
        uVar13 = *(ulong *)(lVar9 + (ulong)uVar5 * 0x28);
        if (local_30 == uVar13) goto LAB_008383a0;
      } while (uVar13 != 0xfffffffffffffff8);
      if (puVar11 == (ulong *)0x0) {
        puVar11 = puVar15;
      }
    }
    iVar3 = *(int *)(lVar19 + 0x2b8) + 1;
    if (uVar17 * 3 <= (uint)(iVar3 * 4)) goto LAB_008386ac;
    if ((uVar17 - *(int *)(lVar19 + 700)) - iVar3 <= uVar17 >> 3) goto LAB_008386b0;
  }
  *(int *)(lVar19 + 0x2b8) = iVar3;
  if (*puVar11 != 0xfffffffffffffff8) {
    *(int *)(lVar19 + 700) = *(int *)(lVar19 + 700) + -1;
  }
  *puVar11 = local_30;
  puVar14 = puVar11 + 3;
  puVar11[1] = (ulong)puVar14;
  uVar4 = 0;
  *(undefined4 *)(puVar11 + 2) = 0;
  *(undefined4 *)((long)puVar11 + 0x14) = 4;
LAB_008383a8:
  FUN_00a4f6c0(uVar20,uVar7,puVar14,uVar4);
  plVar18 = *(long **)(param_1 + 200);
  lVar9 = *plVar18;
  if (*(code **)(lVar9 + 0x200) != (code *)&LAB_0062b044) {
    iVar3 = (**(code **)(lVar9 + 0x200))(plVar18,uVar6);
    if (iVar3 != 0) {
      lVar9 = *(long *)(param_1 + 0x80);
      uVar4 = FUN_00a271f0(local_30,iVar3,lVar8);
      *(undefined4 *)(lVar9 + 0x31c) = uVar4;
    }
    plVar18 = *(long **)(param_1 + 200);
    lVar9 = *plVar18;
  }
  if ((*(code **)(lVar9 + 0x208) == (code *)&LAB_0062b04c) ||
     (iVar3 = (**(code **)(lVar9 + 0x208))(plVar18,uVar6), iVar3 == 0)) {
    return 1;
  }
  lVar9 = *(long *)(param_1 + 0x80);
  uVar4 = FUN_00a271f0(local_30,iVar3,lVar8);
  *(undefined4 *)(lVar9 + 800) = uVar4;
  return 1;
}

