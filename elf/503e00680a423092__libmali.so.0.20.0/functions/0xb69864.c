// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_00b69864
// address: 0xb69864
// body: available
// range: 0xb69864-0xb69d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00b69864(long *param_1,ulong param_2)

{
  long *plVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  size_t __size;
  int iVar17;
  long lVar18;
  uint uVar19;
  uint local_5c;
  uint local_58;
  uint local_50;
  uint local_48;
  int local_40 [4];
  undefined8 local_30;
  ulong local_20 [4];
  
  param_2 = param_2 & 0xffffffff;
  lVar18 = param_2 * 0x10;
  plVar1 = param_1 + 1;
  local_5c = *(int *)(param_1[1] + lVar18 + 0xc);
  uVar3 = FUN_00ff1ef4(plVar1);
  bVar2 = uVar3 == 0;
  if (bVar2) {
    local_48 = 3;
    local_50 = 0x18;
    uVar16 = 2;
    uVar14 = 1;
    local_58 = 0xc;
    iVar17 = 0;
  }
  else {
    local_20[0] = uVar3 & 0xffffffffffffffc0;
    iVar17 = ((uint)uVar3 & 0x3f) + 1;
    local_48 = 4;
    local_5c = local_5c + iVar17;
    local_50 = 0x24;
    uVar16 = 3;
    local_58 = 0x18;
    uVar14 = 2;
    local_40[0] = iVar17;
  }
  uVar19 = (uint)!bVar2;
  bVar2 = !bVar2;
  lVar12 = param_1[1];
  iVar15 = *(int *)(lVar12 + lVar18 + 8);
  local_40[uVar19] = iVar15;
  iVar17 = iVar17 + iVar15;
  local_20[uVar19] = *(ulong *)(lVar12 + lVar18);
  uVar4 = FUN_00ff214c(plVar1,param_2);
  if (uVar4 == 0) {
    if (iVar17 + 1U <= local_58) {
      bVar2 = false;
      iVar15 = 0;
      goto LAB_00b69a34;
    }
    local_48 = (uint)uVar16;
    if ((int)uVar14 != 1) {
      uVar14 = (ulong)uVar19;
      uVar16 = 2;
      goto LAB_00b69970;
    }
    bVar2 = true;
    uVar16 = uVar14;
  }
  else {
    iVar15 = ((uint)uVar4 & 0x3f) + 1;
    iVar17 = iVar17 + iVar15;
    local_20[uVar14] = uVar4 & 0xffffffffffffffc0;
    local_40[uVar14] = iVar15;
    if (iVar17 + 1U <= local_50) {
      bVar2 = false;
      iVar15 = 0;
      uVar14 = uVar16;
      goto LAB_00b69a34;
    }
    bVar2 = true;
LAB_00b69970:
  }
  iVar15 = (int)uVar14;
  puVar11 = *(undefined8 **)(*param_1 + 200);
  local_40[uVar16] = local_40[uVar14];
  local_20[uVar16] = local_20[uVar14];
  local_40[uVar14] = 0;
  puVar5 = (undefined8 *)*puVar11;
  if (puVar5 == (undefined8 *)0x0) {
    puVar11[0xb] = puVar11[0xb] + 0xc0;
    lVar12 = puVar11[1];
    lVar18 = (lVar12 + 0x3fU & 0xffffffffffffffc0) - lVar12;
    if ((ulong)(puVar11[2] - lVar12) < lVar18 + 0xc0U) {
      uVar19 = *(uint *)(puVar11 + 4);
      __size = 0x40000000000;
      if (uVar19 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar19 >> 7) & 0x3f);
      }
      pvVar7 = malloc(__size);
      if (pvVar7 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar19 = *(uint *)(puVar11 + 4);
      }
      local_30 = pvVar7;
      if (*(uint *)((long)puVar11 + 0x24) <= uVar19) {
        FUN_00ffe354(puVar11 + 3,puVar11 + 5,0,8);
        uVar19 = *(uint *)(puVar11 + 4);
      }
      puVar5 = (undefined8 *)((long)pvVar7 + 0x3fU & 0xffffffffffffffc0);
      *(void **)(puVar11[3] + (ulong)uVar19 * 8) = local_30;
      *(int *)(puVar11 + 4) = *(int *)(puVar11 + 4) + 1;
      puVar11[2] = (long)pvVar7 + __size;
      puVar11[1] = puVar5 + 0x18;
    }
    else {
      puVar5 = (undefined8 *)(lVar12 + lVar18);
      puVar11[1] = puVar5 + 0x18;
    }
    if (puVar5 != (undefined8 *)0x0) goto LAB_00b699c4;
  }
  else {
    *puVar11 = *puVar5;
LAB_00b699c4:
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
  }
  local_20[uVar14] = (ulong)puVar5;
  uVar14 = (ulong)local_48;
LAB_00b69a34:
  uVar6 = FUN_00ff2330(uVar14,iVar17,0xc,local_40,&local_30,local_5c,1);
  FUN_00b68a34(local_20,uVar14,local_40,&local_30);
  if (uVar3 != 0) {
    FUN_00ff1fa0(plVar1,param_2);
  }
  lVar18 = 0;
  local_5c = 0;
  uVar16 = (ulong)((int)local_30 - 1);
  uVar9 = *(undefined8 *)(local_20[0] + (uVar16 + 0xc) * 8);
  iVar13 = (int)uVar14;
  uVar3 = local_20[0];
  iVar17 = (int)local_30;
  if (iVar15 != 0) goto LAB_00b69b14;
LAB_00b69abc:
  if (!bVar2) goto LAB_00b69b14;
  local_5c = FUN_00b69d9c(param_1,param_2,uVar16 | uVar3 & 0xffffffffffffffc0);
  local_5c = local_5c & 0xff;
  param_2 = (ulong)((int)param_2 + local_5c);
LAB_00b69ae0:
  do {
    lVar18 = lVar18 + 1;
    iVar17 = (int)lVar18;
    while( true ) {
      if (iVar13 == iVar17) {
        while (iVar13 = iVar13 + -1, (int)uVar6 != iVar13) {
          FUN_00ff1fa0(plVar1,param_2);
        }
        *(int *)(param_1[1] + param_2 * 0x10 + 0xc) = (int)((ulong)uVar6 >> 0x20);
        return (undefined1)local_5c;
      }
      FUN_00ff21f8(plVar1,param_2);
      iVar17 = *(int *)((long)&local_30 + lVar18 * 4);
      uVar3 = local_20[lVar18];
      uVar16 = (ulong)(iVar17 - 1);
      uVar9 = *(undefined8 *)(uVar3 + (uVar16 + 0xc) * 8);
      if (iVar15 == (int)lVar18) goto LAB_00b69abc;
LAB_00b69b14:
      *(int *)(param_1[1] + param_2 * 0x10 + 8) = iVar17;
      if ((int)param_2 == 0) break;
      lVar12 = (ulong)((int)param_2 - 1) * 0x10;
      lVar10 = *(long *)(param_1[1] + lVar12);
      uVar19 = *(uint *)(param_1[1] + lVar12 + 0xc);
      *(ulong *)(lVar10 + (ulong)uVar19 * 8) =
           uVar16 | *(ulong *)(lVar10 + (ulong)uVar19 * 8) & 0xffffffffffffffc0;
      plVar8 = (long *)param_1[1];
      uVar3 = param_2;
      while( true ) {
        uVar19 = (int)uVar3 - 1;
        uVar3 = (ulong)uVar19;
        if (uVar19 == 0) break;
        *(undefined8 *)
         (plVar8[uVar3 * 2] + ((ulong)*(uint *)((long)plVar8 + uVar3 * 0x10 + 0xc) + 0xc) * 8) =
             uVar9;
        plVar8 = (long *)param_1[1];
        if (*(int *)((long)plVar8 + uVar3 * 0x10 + 0xc) != (int)plVar8[uVar3 * 2 + 1] + -1)
        goto LAB_00b69ae0;
      }
      lVar18 = lVar18 + 1;
      iVar17 = (int)lVar18;
      *(undefined8 *)(*plVar8 + (ulong)*(uint *)((long)plVar8 + 0xc) * 8 + 0x58) = uVar9;
    }
  } while( true );
}

