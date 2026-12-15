// 功能：功能未能确认；检查 uVar6 与掩码 0xfffffffd 按位与的结果是否为零。
// rea decompile_all
// name: FUN_005dfa40
// address: 0x5dfa40
// body: available
// range: 0x5dfa40-0x5dfe87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005dfa40(undefined8 *param_1,long *param_2,ulong param_3,long param_4,long *param_5,
                 byte param_6)

{
  uint *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  uint uVar13;
  undefined8 uVar14;
  void *pvVar15;
  uint uVar16;
  long *plVar17;
  int iVar18;
  undefined1 *puVar19;
  bool bVar20;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  if (param_5[0x96] != 0) {
    return;
  }
  if ((*(byte *)((long)param_5 + 0x4ac) & 1) == 0) {
    FUN_005df714(param_5 + 0x6b,param_2,*(long *)(param_4 + 0xa50) + 0x850);
    *(byte *)((long)param_5 + 0x4ac) = *(byte *)((long)param_5 + 0x4ac) | 1;
  }
  plVar17 = param_5 + 0x6b;
  uVar16 = *(uint *)(param_4 + 0x38);
  if (uVar16 == 3) {
    uVar16 = (uint)*(undefined8 *)(*(long *)(*(long *)(*param_5 + 8) + 0x18) + 0x10) & 1;
  }
  uVar13 = *(uint *)(param_5 + 0x6c);
  uVar6 = FUN_006cdbb4(uVar16);
  if (uVar6 < uVar13) {
    return;
  }
  if (*(char *)(*(long *)(param_4 + 0xa50) + 0x950) == '\0') {
    cVar5 = FUN_006c2ffc(plVar17);
  }
  else {
    cVar5 = FUN_006c2fa0(plVar17);
  }
  if (cVar5 != '\0') {
    return;
  }
  puVar9 = (uint *)*plVar17;
  iVar18 = 0;
  uVar13 = 0;
  puVar1 = puVar9 + (ulong)*(uint *)(param_5 + 0x6c) * 0xc;
  for (; puVar9 != puVar1; puVar9 = puVar9 + 0xc) {
    uVar6 = *puVar9;
    if ((uVar6 & 0xfffffffd) == 0) {
      uVar13 = uVar13 + 1;
LAB_005dfb14:
      if (uVar6 == 2) {
        iVar18 = iVar18 + 1;
      }
    }
    else {
      if (uVar6 != 3) goto LAB_005dfb14;
      uVar13 = uVar13 + 1;
    }
  }
  iVar8 = (int)((param_3 & 0xffffffff) >> 1);
  uVar6 = iVar8 + 1;
  if (uVar16 == 0) {
    uVar13 = uVar13 + 1 >> 1;
  }
  uVar13 = uVar13 + *(int *)((long)param_1 + 0xc);
  uVar7 = FUN_006cc2a0(uVar6);
  if (((!(uVar13 < uVar7 || uVar13 == uVar7)) || ((param_6 & uVar13 == uVar7) != 0)) ||
     (((iVar4 = *(int *)(param_1 + 2), uVar6 < 8 &&
       ((iVar8 = FUN_006cc240(iVar8 + 2), param_6 != 0 && (iVar18 + iVar4 == uVar7 - 1)))) &&
      ((iVar8 == 0xb || (iVar8 == 6)))))) {
    lVar10 = *param_2;
    bVar20 = true;
    if (lVar10 != 0) goto LAB_005dfbf8;
  }
  else {
    if ((uVar13 < uVar7) || ((iVar8 = FUN_006cc240(uVar6), iVar8 != 0xb && (iVar8 != 6)))) {
      lVar10 = *param_2;
      bVar20 = false;
      if (lVar10 == 0) {
        return;
      }
LAB_005dfbf8:
      cVar5 = FUN_006ce148(**(undefined2 **)(*(long *)(lVar10 + 8) + 0x18));
      if (cVar5 != '\0') {
        local_d0 = auStack_c0;
        local_c8 = 0;
        local_c4 = 4;
        FUN_005da764(param_4,(int)param_5[2] + 2,auStack_e0,0,*(undefined8 *)(*param_2 + 200));
        FUN_005df714(&local_d0,auStack_e0,*(long *)(param_4 + 0xa50) + 0x850);
        if ((!bVar20) && (*(uint *)(param_5 + 0x6c) == local_c8)) {
          lVar10 = *plVar17;
          lVar12 = (ulong)*(uint *)(param_5 + 0x6c) * 0x30;
          puVar2 = local_d0 + lVar12;
          lVar12 = lVar10 + lVar12;
          do {
            if (lVar12 == lVar10) goto LAB_005dfcc8;
            puVar3 = local_d0 + (ulong)local_c8 * 0x30;
            puVar19 = local_d0;
            while ((puVar3 != puVar19 && (cVar5 = FUN_006c315c(lVar10,puVar19,1), cVar5 == '\0'))) {
              puVar19 = puVar19 + 0x30;
            }
            lVar10 = lVar10 + 0x30;
          } while (puVar2 != puVar19);
        }
        uVar14 = *param_1;
        pvVar11 = operator_new(0x10);
        FUN_006ca3dc(pvVar11,uVar14);
        pvVar15 = (void *)param_5[0x96];
        param_5[0x96] = (long)pvVar11;
        if (pvVar15 == (void *)0x0) {
          FUN_006c78cc(pvVar11,param_2,plVar17,uVar16);
        }
        else {
          FUN_006c378c(pvVar15);
          operator_delete(pvVar15);
          FUN_006c78cc(param_5[0x96],param_2,plVar17,uVar16);
        }
        FUN_006c78cc(param_5[0x96],auStack_e0,&local_d0,uVar16);
        goto LAB_005dfcc0;
      }
    }
    else {
      lVar10 = *param_2;
      bVar20 = uVar7 <= (uint)(iVar18 + iVar4);
      if (lVar10 != 0) goto LAB_005dfbf8;
    }
    if (!bVar20) {
      return;
    }
  }
  local_d0 = auStack_c0;
  uVar14 = *param_1;
  local_c4 = 4;
  local_c8 = 0;
  pvVar11 = operator_new(0x10);
  FUN_006ca3dc(pvVar11,uVar14);
  pvVar15 = (void *)param_5[0x96];
  param_5[0x96] = (long)pvVar11;
  if (pvVar15 == (void *)0x0) {
    FUN_006c78cc(pvVar11,param_2,plVar17,uVar16);
  }
  else {
    FUN_006c378c(pvVar15);
    operator_delete(pvVar15);
    FUN_006c78cc(param_5[0x96],param_2,plVar17,uVar16);
  }
LAB_005dfcc0:
  FUN_006c3824(param_5[0x96]);
LAB_005dfcc8:
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  return;
}

