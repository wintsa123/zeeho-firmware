// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0078dcc4
// address: 0x78dcc4
// body: available
// range: 0x78dcc4-0x78e09f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078dcc4(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  uint uVar1;
  long *plVar2;
  code *pcVar3;
  int iVar4;
  ulong *puVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  long *plVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [12];
  ulong local_10;
  ulong *local_8;
  
  puVar5 = (ulong *)*param_4;
  if (puVar5 == (ulong *)param_4[1]) {
    uVar7 = *(uint *)((long)param_4 + 0x14);
    puVar12 = puVar5 + uVar7;
    if (puVar5 == puVar12) {
LAB_0078df7c:
      if (*(uint *)(param_4 + 2) <= uVar7) goto LAB_0078dcf4;
      *(uint *)((long)param_4 + 0x14) = uVar7 + 1;
      *puVar12 = param_3;
      uVar7 = 1;
      lVar10 = *param_4;
      puVar9 = (ulong *)(lVar10 + (ulong)(*(int *)((long)param_4 + 0x14) - 1) * 8);
      goto LAB_0078dd08;
    }
    puVar9 = (ulong *)0x0;
    uVar8 = *puVar5;
    while (param_3 != uVar8) {
      if (uVar8 == 0xfffffffffffffffe) {
        puVar9 = puVar5;
      }
      puVar5 = puVar5 + 1;
      if (puVar12 == puVar5) {
        if (puVar9 == (ulong *)0x0) goto LAB_0078df7c;
        *puVar9 = param_3;
        uVar7 = 1;
        lVar10 = *param_4;
        *(int *)(param_4 + 3) = (int)param_4[3] + -1;
        goto LAB_0078dd08;
      }
      uVar8 = *puVar5;
    }
    uVar7 = 0;
  }
  else {
LAB_0078dcf4:
    auVar16 = FUN_00ffdf30(param_4,param_3);
    puVar9 = auVar16._0_8_;
    uVar7 = auVar16._8_4_ & 0xff;
    lVar10 = *param_4;
LAB_0078dd08:
    puVar5 = puVar9;
    if (param_4[1] == lVar10) {
      puVar12 = (ulong *)(lVar10 + (ulong)*(uint *)((long)param_4 + 0x14) * 8);
    }
    else {
      puVar12 = (ulong *)(param_4[1] + (ulong)*(uint *)(param_4 + 2) * 8);
    }
  }
  if (puVar12 != puVar5) {
    uVar8 = *puVar5;
    while ((uVar8 + 2 < 2 && (puVar5 = puVar5 + 1, puVar5 != puVar12))) {
      uVar8 = *puVar5;
    }
  }
  if (uVar7 == 0) {
    return;
  }
  if (((((*(char *)(param_3 + 0x10) != 'O') || (lVar10 = *(long *)(param_3 - 0x18), lVar10 == 0)) ||
       (*(char *)(lVar10 + 0x10) != '\0')) || ((*(byte *)(lVar10 + 0x21) >> 5 & 1) == 0)) ||
     ((*(int *)(lVar10 + 0x24) != 0x657 && (*(int *)(lVar10 + 0x24) != 0x658)))) {
    lVar10 = ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * 0x18;
    goto LAB_0078dd54;
  }
  lVar14 = -0x18;
  if (*(char *)(param_3 + 0x17) < '\0') {
    lVar10 = FUN_00f0bbd4(param_3);
    if (*(char *)(param_3 + 0x17) < '\0') {
      auVar15 = FUN_00f0bbd4(param_3);
      lVar6 = auVar15._0_8_ + auVar15._8_8_;
    }
    else {
      lVar6 = 0;
    }
    lVar14 = -0x18;
    if ((int)(lVar6 - lVar10 >> 4) != 0) {
      if (-1 < *(char *)(param_3 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x78df3c);
        (*pcVar3)();
      }
      lVar10 = FUN_00f0bbd4(param_3);
      iVar4 = *(int *)(lVar10 + 8);
      if (-1 < *(char *)(param_3 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x78df7c);
        (*pcVar3)();
      }
      auVar15 = FUN_00f0bbd4(param_3);
      lVar14 = (ulong)(uint)(*(int *)(auVar15._0_8_ + auVar15._8_8_ + -4) - iVar4) * -0x18 + -0x18;
    }
  }
  lVar10 = ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * 0x18;
  if ((int)(lVar10 + lVar14 >> 3) * -0x55555555 != 5) goto LAB_0078dd54;
  uVar7 = *(uint *)(param_1 + 0x38);
  lVar10 = *(long *)(param_1 + 0x28);
  local_10 = param_3;
  if (uVar7 == 0) {
LAB_0078e028:
    uVar7 = uVar7 * 2;
LAB_0078e02c:
    FUN_0078db28(param_1 + 0x28,uVar7);
    FUN_0078cee8(param_1 + 0x28,&local_10,&local_8);
    iVar4 = *(int *)(param_1 + 0x30) + 1;
    puVar5 = local_8;
LAB_0078e000:
    *(int *)(param_1 + 0x30) = iVar4;
    if (*puVar5 != 0xfffffffffffffff8) {
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    }
    *puVar5 = local_10;
    puVar5[1] = 0;
  }
  else {
    uVar8 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9) & uVar7 - 1);
    puVar5 = (ulong *)(lVar10 + uVar8 * 0x10);
    uVar11 = *(ulong *)(lVar10 + uVar8 * 0x10);
    if (param_3 != uVar11) {
      if (uVar11 != 0xfffffffffffffff8) {
        iVar4 = 1;
        puVar12 = (ulong *)0x0;
        do {
          if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
            puVar12 = puVar5;
          }
          uVar1 = (int)uVar8 + iVar4;
          iVar4 = iVar4 + 1;
          uVar8 = (ulong)(uVar1 & uVar7 - 1);
          puVar5 = (ulong *)(lVar10 + uVar8 * 0x10);
          uVar11 = *(ulong *)(lVar10 + uVar8 * 0x10);
          if (param_3 == uVar11) goto LAB_0078deb4;
        } while (uVar11 != 0xfffffffffffffff8);
        if (puVar12 != (ulong *)0x0) {
          puVar5 = puVar12;
        }
      }
      iVar4 = *(int *)(param_1 + 0x30) + 1;
      if (uVar7 * 3 <= (uint)(iVar4 * 4)) goto LAB_0078e028;
      if ((uVar7 - *(int *)(param_1 + 0x34)) - iVar4 <= uVar7 >> 3) goto LAB_0078e02c;
      goto LAB_0078e000;
    }
  }
LAB_0078deb4:
  puVar5[1] = param_2;
  lVar10 = ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * 0x18;
LAB_0078dd54:
  plVar13 = (long *)(param_3 - lVar10);
  if ((*(byte *)(param_3 + 0x17) >> 6 & 1) != 0) {
    plVar13 = *(long **)(param_3 - 8);
  }
  plVar2 = (long *)((long)plVar13 + lVar10);
  for (; plVar13 != plVar2; plVar13 = plVar13 + 3) {
    if (0x17 < *(byte *)(*plVar13 + 0x10)) {
      FUN_0078dcc4(param_1,param_2,*plVar13,param_4);
    }
  }
  return;
}

