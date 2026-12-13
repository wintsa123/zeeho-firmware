// 功能：功能未能确认；检查 uVar8 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005e2200
// address: 0x5e2200
// body: available
// range: 0x5e2200-0x5e293f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005e2200(long *param_1,long *param_2,long *param_3,uint param_4)

{
  undefined2 uVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  long *plVar18;
  uint local_4;
  
  lVar11 = *param_3;
  lVar15 = *(long *)(*param_2 + 8);
  lVar13 = *(long *)(lVar11 + 8);
  if (lVar15 == 0) {
    if (lVar13 != 0) {
      cVar3 = FUN_006cc498(lVar13);
      if (cVar3 != '\0') {
        return 1;
      }
      iVar6 = *(int *)(*(long *)(*(long *)(*param_1 + 0x10) + 0x9f8) + 0xa88);
      if (iVar6 != -1) goto LAB_005e2298;
LAB_005e22a8:
      lVar11 = *param_2;
      lVar17 = *(long *)(lVar11 + 8);
      goto LAB_005e22b0;
    }
    lVar17 = *(long *)(*param_2 + 0xc0);
    if (lVar17 != 0) {
      lVar17 = *(long *)(lVar17 + 8);
      goto LAB_005e22bc;
    }
  }
  else {
    cVar3 = FUN_006cc498(lVar15);
    if (cVar3 != '\0') {
      return 2;
    }
    if ((lVar13 != 0) && (cVar3 = FUN_006cc498(lVar13), cVar3 != '\0')) {
      return 1;
    }
    lVar11 = *param_2;
    iVar6 = *(int *)(*(long *)(*(long *)(*param_1 + 0x10) + 0x9f8) + 0xa88);
    if (iVar6 != -1) {
      if (iVar6 == *(int *)(lVar11 + 0xd0)) {
        return 1;
      }
      if (lVar13 != 0) {
LAB_005e2298:
        if (iVar6 == *(int *)(*param_3 + 0xd0)) {
          return 2;
        }
        goto LAB_005e22a8;
      }
    }
    lVar17 = *(long *)(lVar11 + 8);
LAB_005e22b0:
    if (*(long *)(lVar11 + 0xc0) != 0) {
      lVar17 = *(long *)(*(long *)(lVar11 + 0xc0) + 8);
    }
LAB_005e22bc:
    if (lVar17 != 0) {
      if (((*(ushort *)(lVar17 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar17 + 0x36) & 4) != 0)) {
        uVar4 = (uint)(*(ulong *)(*(long *)(lVar17 + 0x18) + 8) >> 5) & 1;
      }
      else {
        uVar4 = FUN_00a59d64(lVar17,0x20,1);
        uVar4 = uVar4 & 0xff;
      }
      if (uVar4 != 0) {
        return 2;
      }
      cVar3 = (**(code **)(*(long *)param_1[1] + 0x2c0))
                        ((long *)param_1[1],lVar17,*(undefined8 *)param_1[3],param_1[2]);
      if (cVar3 != '\0') {
        return 2;
      }
    }
    lVar11 = *param_3;
  }
  lVar17 = *(long *)(lVar11 + 8);
  if (*(long *)(lVar11 + 0xc0) != 0) {
    lVar17 = *(long *)(*(long *)(lVar11 + 0xc0) + 8);
  }
  if (lVar17 != 0) {
    if (((*(ushort *)(lVar17 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar17 + 0x36) & 4) != 0)) {
      uVar4 = (uint)(*(ulong *)(*(long *)(lVar17 + 0x18) + 8) >> 5) & 1;
    }
    else {
      uVar4 = FUN_00a59d64(lVar17,0x20,1);
      uVar4 = uVar4 & 0xff;
    }
    if (uVar4 != 0) {
      return 1;
    }
    cVar3 = (**(code **)(*(long *)param_1[1] + 0x2c0))
                      ((long *)param_1[1],lVar17,*(undefined8 *)param_1[3],param_1[2]);
    if (cVar3 != '\0') {
      return 1;
    }
  }
  uVar1 = **(undefined2 **)(lVar15 + 0x18);
  cVar3 = FUN_006ce148(uVar1);
  if (cVar3 != '\0') {
    return 2;
  }
  cVar3 = FUN_006ce118(uVar1);
  if (cVar3 != '\0') {
    return 2;
  }
  uVar1 = **(undefined2 **)(lVar13 + 0x18);
  cVar3 = FUN_006ce148(uVar1);
  if (cVar3 != '\0') {
    return 1;
  }
  cVar3 = FUN_006ce118(uVar1);
  if (cVar3 != '\0') {
    return 1;
  }
  if (((char)param_3[0x97] != (char)param_2[0x97]) &&
     (*(uint *)(param_3 + 2) >> 1 == *(uint *)(param_2 + 2) >> 1)) {
    if ((char)param_2[0x97] == '\0') {
      return 2;
    }
    return 1;
  }
  uVar10 = FUN_00719e10(*param_1 + 0xe0,*param_2,*param_3);
  if ((int)uVar10 != 0) {
    return uVar10;
  }
  uVar4 = FUN_005dfe88(*param_2);
  uVar5 = FUN_005dfe88(*param_3);
  lVar13 = param_1[2];
  lVar11 = *(long *)(lVar13 + 0x30);
  if (lVar11 == 0) {
    lVar11 = FUN_005beb5c(lVar13 + 0x78,lVar13);
    *(long *)(lVar13 + 0x30) = lVar11;
  }
  if (*(int *)(lVar11 + 0x10) == 2) {
    uVar8 = FUN_005f42bc(lVar11,*(undefined8 *)(*param_2 + 8),&local_4);
    uVar16 = uVar8 & 0xff;
    if ((uVar8 & 0xff) != 0) {
      uVar16 = local_4 >> 7 & 1;
    }
    uVar8 = FUN_005f42bc(lVar11,*(undefined8 *)(*param_3 + 8),&local_4);
    uVar9 = uVar8 & 0xff;
    if ((uVar8 & 0xff) != 0) {
      uVar9 = local_4 >> 7 & 1;
    }
    if ((uVar9 < uVar16) &&
       (*(uint *)(*(long *)(*param_1 + 200) + (ulong)*(uint *)(*param_2 + 0xd8) * 4) < param_4)) {
      return 2;
    }
    if ((uVar16 < uVar9) &&
       (*(uint *)(*(long *)(*param_1 + 200) + (ulong)*(uint *)(*param_3 + 0xd8) * 4) < param_4)) {
      return 1;
    }
  }
  if ((char)param_2[0x97] == '\0') {
    cVar3 = *(char *)((long)param_2 + 0x14);
    if (*(char *)((long)param_3 + 0x14) != cVar3) {
LAB_005e2468:
      if (cVar3 == '\0') {
        return 1;
      }
      return 2;
    }
    uVar8 = *(uint *)(param_2 + 2);
    uVar16 = *(uint *)(param_3 + 2);
    if (uVar8 != uVar16) goto LAB_005e2538;
  }
  else {
    uVar8 = *(uint *)(param_2 + 2);
    uVar16 = *(uint *)(param_3 + 2);
    if (uVar8 != uVar16) {
LAB_005e2538:
      if (uVar8 < uVar16) {
        return 1;
      }
      return 2;
    }
    cVar3 = *(char *)((long)param_2 + 0x14);
    if (*(char *)((long)param_3 + 0x14) != cVar3) goto LAB_005e2468;
  }
  if (((uVar4 & 0x1f) < 0x10) && (0xf < (uVar5 & 0x1f))) {
    return 1;
  }
  if ((0xf < (uVar4 & 0x1f)) && ((uVar5 & 0x1f) < 0x10)) {
    return 2;
  }
  lVar11 = *param_1;
  plVar14 = *(long **)(lVar11 + 0x90);
  plVar18 = *(long **)(lVar11 + 0x98);
  lVar13 = *plVar14;
  if ((*(byte *)(lVar13 + 0x104) >> 1 & 1) == 0) {
    FUN_00ae1a9c(lVar13);
  }
  uVar4 = *(uint *)(lVar13 + 0x10c);
  while (plVar18 != plVar14) {
    lVar13 = *plVar14;
    plVar14 = plVar14 + 1;
    if ((*(byte *)(lVar13 + 0x104) >> 1 & 1) == 0) {
      FUN_00ae1a9c(lVar13);
    }
    if (uVar4 < *(uint *)(lVar13 + 0x10c)) {
      uVar4 = *(uint *)(lVar13 + 0x10c);
    }
  }
  uVar5 = *(uint *)(lVar11 + 0x28);
  if (*(uint *)(lVar11 + 0x28) < *(uint *)(lVar11 + 0x24)) {
    uVar5 = *(uint *)(lVar11 + 0x24);
  }
  if (uVar5 * 2 < uVar4) {
    lVar11 = *param_2;
    lVar15 = *param_3;
  }
  else {
    lVar13 = *param_1;
    lVar11 = *param_2;
    uVar4 = 2;
    if (*(uint *)(lVar13 + 0x28) <= *(uint *)(lVar13 + 0x24)) {
      uVar4 = 1;
    }
    if (*(long *)(lVar11 + 0xc0) == 0) {
      iVar6 = FUN_005f412c(*(long *)(lVar13 + 0x10) + 0x9a0);
      lVar15 = *param_3;
      iVar7 = 3;
      lVar13 = *param_1;
      if (*(long *)(lVar15 + 0xc0) == 0) goto LAB_005e288c;
LAB_005e289c:
      if (iVar6 != iVar7) {
        if (iVar6 == 5) {
          uVar5 = 1;
          if (*(char *)((long)param_2 + 0x14) == '\0') {
            lVar11 = *(long *)(*(long *)(*param_1 + 0x10) + 0x9f8);
            uVar5 = *(uint *)(*(long *)(lVar11 + 0x18) +
                             ((ulong)(uint)((int)param_2[2] - *(int *)(lVar11 + 0x10)) & 1) * 4);
          }
          if (uVar4 == uVar5) {
            return 2;
          }
        }
        if (iVar7 == 5) {
          uVar5 = 1;
          if (*(char *)((long)param_3 + 0x14) == '\0') {
            lVar11 = *(long *)(*(long *)(*param_1 + 0x10) + 0x9f8);
            uVar5 = *(uint *)(*(long *)(lVar11 + 0x18) +
                             ((ulong)(uint)((int)param_3[2] - *(int *)(lVar11 + 0x10)) & 1) * 4);
          }
          if (uVar4 == uVar5) {
            return 1;
          }
        }
      }
      lVar11 = *param_2;
      lVar15 = *param_3;
      lVar13 = *param_1;
    }
    else {
      lVar15 = *param_3;
      iVar6 = 3;
      if (*(long *)(lVar15 + 0xc0) == 0) {
LAB_005e288c:
        iVar7 = FUN_005f412c(*(long *)(lVar13 + 0x10) + 0x9a0,lVar15);
        goto LAB_005e289c;
      }
    }
    lVar13 = *(long *)(lVar13 + 0x78) + (ulong)uVar4 * 4;
    uVar4 = *(uint *)(lVar13 + (ulong)*(uint *)(lVar11 + 0xd8) * 0x18);
    uVar5 = *(uint *)(lVar13 + (ulong)*(uint *)(lVar15 + 0xd8) * 0x18);
    if (uVar4 < uVar5) {
      return 2;
    }
    if (uVar5 < uVar4) {
      return 1;
    }
  }
  if ((*(byte *)(lVar11 + 0xfd) >> 3 & 1) == 0) {
    if ((*(byte *)(lVar15 + 0xfd) >> 3 & 1) != 0) {
      return 2;
    }
  }
  else if ((*(byte *)(lVar15 + 0xfd) >> 3 & 1) == 0) {
    return 1;
  }
  lVar13 = *param_1;
  lVar12 = (ulong)*(uint *)(lVar11 + 0xd8) * 4;
  lVar17 = (ulong)*(uint *)(lVar15 + 0xd8) * 4;
  uVar4 = *(uint *)(*(long *)(lVar13 + 200) + lVar12);
  uVar5 = *(uint *)(*(long *)(lVar13 + 200) + lVar17);
  if (uVar4 < uVar5) {
    return 2;
  }
  if (uVar5 < uVar4) {
    return 1;
  }
  uVar4 = *(uint *)(*(long *)(lVar13 + 0x60) + lVar12);
  uVar5 = *(uint *)(*(long *)(lVar13 + 0x60) + lVar17);
  if (uVar4 < uVar5) {
    return 2;
  }
  if (uVar5 < uVar4) {
    return 1;
  }
  if (*(long *)(lVar11 + 0xc0) == 0) {
    iVar6 = FUN_005f412c(*(long *)(lVar13 + 0x10) + 0x9a0);
    lVar15 = *param_3;
    iVar7 = 3;
    lVar13 = *param_1;
    if (*(long *)(lVar15 + 0xc0) == 0) goto LAB_005e2710;
  }
  else {
    iVar6 = 3;
    if (*(long *)(lVar15 + 0xc0) != 0) goto LAB_005e2678;
LAB_005e2710:
    iVar7 = FUN_005f412c(*(long *)(lVar13 + 0x10) + 0x9a0,lVar15);
  }
  if (iVar6 != iVar7) {
    if (iVar6 != 5) {
      return 1;
    }
    if (iVar7 != 5) {
      return 2;
    }
  }
LAB_005e2678:
  if (*(uint *)(param_3 + 0x1e) < *(uint *)(param_2 + 0x1e)) {
    return 1;
  }
  if (*(uint *)(param_2 + 0x1e) < *(uint *)(param_3 + 0x1e)) {
    return 2;
  }
  lVar11 = *(long *)(*param_2 + 8);
  if ((lVar11 != 0) && ((sVar2 = **(short **)(lVar11 + 0x18), sVar2 == 0x5b6 || (sVar2 == 0x504))))
  {
    return 1;
  }
  lVar11 = *(long *)(*param_3 + 8);
  if (lVar11 != 0) {
    sVar2 = **(short **)(lVar11 + 0x18);
    if (sVar2 == 0x5b6) {
      return 2;
    }
    if (sVar2 == 0x504) {
      return 2;
    }
  }
  if (*(uint *)(*param_3 + 0xd8) < *(uint *)(*param_2 + 0xd8)) {
    return 2;
  }
  return 1;
}

