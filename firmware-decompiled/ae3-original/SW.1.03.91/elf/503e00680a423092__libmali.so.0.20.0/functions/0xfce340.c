// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00fce340
// address: 0xfce340
// body: available
// range: 0xfce340-0xfce6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00fce340(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  undefined8 uVar21;
  long local_20 [4];
  
  plVar20 = param_1 + 1;
  lVar15 = *param_1;
  uVar1 = *(int *)(lVar15 + 4) + 0x40;
  if (0x7f < uVar1) {
    plVar20 = (long *)param_1[1];
  }
  plVar18 = param_2 + 1;
  if (0x7f < *(int *)(*param_2 + 4) + 0x40U) {
    plVar18 = (long *)param_2[1];
  }
  uVar1 = uVar1 >> 6;
  uVar16 = (ulong)uVar1;
  if (uVar1 < 3) {
    plVar13 = local_20;
    plVar19 = plVar13 + uVar16;
    if (uVar1 == 0) goto LAB_00fce4f8;
  }
  else {
    plVar13 = operator_new__((ulong)(uVar1 * 2) << 3);
    plVar19 = plVar13 + uVar16;
  }
  plVar3 = plVar18 + 2;
  plVar4 = plVar20 + 2;
  plVar5 = plVar13 + 2;
  if (((plVar19 < plVar5 ||
       (((uVar1 < 8 || plVar20 < plVar3 && plVar18 < plVar4) ||
        plVar20 < plVar13 + uVar16 + 2 && plVar19 < plVar4) ||
       plVar19 < plVar3 && plVar18 < plVar13 + uVar16 + 2)) || plVar20 < plVar5 && plVar13 < plVar4)
     || (plVar18 < plVar5 && plVar13 < plVar3)) {
    lVar15 = 0;
    do {
      plVar13[lVar15] = plVar20[lVar15];
      plVar19[lVar15] = plVar18[lVar15];
      plVar20[lVar15] = 0;
      lVar15 = lVar15 + 1;
    } while ((uint)lVar15 < uVar1);
    lVar15 = *param_1;
  }
  else {
    uVar10 = (uint)((ulong)plVar20 >> 3) & 1;
    if (uVar1 < uVar10) {
      uVar10 = uVar1;
    }
    if (uVar10 != 0) {
      *plVar13 = *plVar20;
      *plVar19 = *plVar18;
      *plVar20 = 0;
    }
    lVar6 = (ulong)uVar10 * 8;
    uVar2 = ((uVar1 - uVar10) - 2 >> 1) + 1;
    lVar15 = 0;
    uVar14 = 0;
    iVar12 = uVar2 * 2;
    do {
      puVar7 = (undefined8 *)((long)plVar20 + lVar15 + lVar6);
      uVar21 = *puVar7;
      uVar14 = uVar14 + 1;
      puVar8 = (undefined8 *)((long)plVar13 + lVar15 + lVar6);
      puVar8[1] = puVar7[1];
      *puVar8 = uVar21;
      puVar7 = (undefined8 *)((long)plVar18 + lVar15 + lVar6);
      uVar21 = *puVar7;
      puVar8 = (undefined8 *)((long)plVar13 + lVar15 + uVar16 * 8 + lVar6);
      puVar8[1] = puVar7[1];
      *puVar8 = uVar21;
      puVar7 = (undefined8 *)((long)plVar20 + lVar15 + lVar6);
      puVar7[1] = 0;
      *puVar7 = 0;
      lVar15 = lVar15 + 0x10;
    } while (uVar14 < uVar2);
    uVar2 = (uint)(uVar10 != 0) + iVar12;
    if (uVar1 - uVar10 != iVar12) {
      plVar13[uVar2] = plVar20[uVar2];
      plVar19[uVar2] = plVar18[uVar2];
      plVar20[uVar2] = 0;
    }
    lVar15 = *param_1;
  }
LAB_00fce4f8:
  *(short *)(param_1 + 2) = (short)param_1[2] - (short)param_2[2];
  iVar12 = *(int *)(lVar15 + 4);
  iVar11 = FUN_00fdd340(plVar19,uVar1);
  iVar17 = iVar12 + -1;
  iVar11 = iVar17 - iVar11;
  if (iVar11 != 0) {
    *(short *)(param_1 + 2) = (short)iVar11 + (short)param_1[2];
    FUN_00fde098(plVar19,uVar1,iVar11);
  }
  iVar11 = FUN_00fdd340(plVar13,uVar1);
  iVar11 = iVar17 - iVar11;
  if (iVar11 == 0) {
    iVar11 = FUN_00fe18f8(plVar13,plVar19,uVar1);
  }
  else {
    *(short *)(param_1 + 2) = (short)param_1[2] - (short)iVar11;
    FUN_00fde098(plVar13,uVar1,iVar11);
    iVar11 = FUN_00fe18f8(plVar13,plVar19,uVar1);
  }
  if (iVar11 < 0) {
    *(short *)(param_1 + 2) = (short)param_1[2] + -1;
    FUN_00fde098(plVar13,uVar1,1);
  }
  if (iVar12 != 0) {
    while( true ) {
      iVar12 = FUN_00fe18f8(plVar13,plVar19,uVar1);
      if (-1 < iVar12) {
        FUN_00fdd414(plVar13,plVar19,0,uVar1);
        FUN_00fdd2b0(plVar20,iVar17);
      }
      FUN_00fde098(plVar13,uVar1,1);
      if (iVar17 == 0) break;
      iVar17 = iVar17 + -1;
    }
  }
  bVar9 = 3;
  iVar12 = FUN_00fe18f8(plVar13,plVar19,uVar1);
  if ((iVar12 < 1) && (bVar9 = 2, iVar12 != 0)) {
    bVar9 = FUN_00fdd250(plVar13,uVar1);
    bVar9 = bVar9 ^ 1;
  }
  if (2 < uVar1) {
    operator_delete__(plVar13);
  }
  return bVar9;
}

