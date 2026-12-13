// 功能：功能未能确认；可见对 malloc 的调用。
// rea decompile_all
// name: FUN_008b8188
// address: 0x8b8188
// body: available
// range: 0x8b8188-0x8b86d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_008b8188(long *param_1,ulong param_2)

{
  long *plVar1;
  bool bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  void *pvVar8;
  int iVar9;
  long *plVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  size_t __size;
  int iVar18;
  long lVar19;
  uint uVar20;
  uint local_58;
  uint local_50;
  uint local_48;
  int local_40 [4];
  undefined8 local_30;
  ulong local_20 [4];
  
  param_2 = param_2 & 0xffffffff;
  lVar19 = param_2 * 0x10;
  plVar1 = param_1 + 1;
  iVar18 = *(int *)(param_1[1] + lVar19 + 0xc);
  uVar4 = FUN_00ff1ef4(plVar1);
  bVar2 = uVar4 == 0;
  if (bVar2) {
    local_48 = 3;
    local_50 = 0x18;
    uVar17 = 2;
    uVar15 = 1;
    local_58 = 0xc;
    iVar9 = 0;
  }
  else {
    local_20[0] = uVar4 & 0xffffffffffffffc0;
    iVar9 = ((uint)uVar4 & 0x3f) + 1;
    local_48 = 4;
    iVar18 = iVar18 + iVar9;
    local_50 = 0x24;
    uVar17 = 3;
    uVar15 = 2;
    local_58 = 0x18;
    local_40[0] = iVar9;
  }
  uVar20 = (uint)!bVar2;
  bVar2 = !bVar2;
  lVar14 = param_1[1];
  iVar16 = *(int *)(lVar14 + lVar19 + 8);
  local_40[uVar20] = iVar16;
  iVar9 = iVar9 + iVar16;
  local_20[uVar20] = *(ulong *)(lVar14 + lVar19);
  uVar5 = FUN_00ff214c(plVar1,param_2);
  if (uVar5 == 0) {
    if (iVar9 + 1U <= local_58) {
      bVar2 = false;
      iVar16 = 0;
      goto LAB_008b8354;
    }
    local_48 = (uint)uVar17;
    if ((int)uVar15 != 1) {
      uVar15 = (ulong)uVar20;
      uVar17 = 2;
      goto LAB_008b8290;
    }
    bVar2 = true;
    uVar17 = uVar15;
  }
  else {
    iVar16 = ((uint)uVar5 & 0x3f) + 1;
    iVar9 = iVar9 + iVar16;
    local_20[uVar15] = uVar5 & 0xffffffffffffffc0;
    local_40[uVar15] = iVar16;
    if (iVar9 + 1U <= local_50) {
      bVar2 = false;
      iVar16 = 0;
      uVar15 = uVar17;
      goto LAB_008b8354;
    }
    bVar2 = true;
LAB_008b8290:
  }
  iVar16 = (int)uVar15;
  puVar13 = *(undefined8 **)(*param_1 + 0x90);
  local_40[uVar17] = local_40[uVar15];
  local_20[uVar17] = local_20[uVar15];
  local_40[uVar15] = 0;
  puVar6 = (undefined8 *)*puVar13;
  if (puVar6 == (undefined8 *)0x0) {
    puVar13[0xb] = puVar13[0xb] + 0xc0;
    lVar14 = puVar13[1];
    lVar19 = (lVar14 + 0x3fU & 0xffffffffffffffc0) - lVar14;
    if ((ulong)(puVar13[2] - lVar14) < lVar19 + 0xc0U) {
      uVar20 = *(uint *)(puVar13 + 4);
      __size = 0x40000000000;
      if (uVar20 >> 7 < 0x1e) {
        __size = 0x1000L << ((ulong)(uVar20 >> 7) & 0x3f);
      }
      pvVar8 = malloc(__size);
      if (pvVar8 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar20 = *(uint *)(puVar13 + 4);
      }
      local_30 = pvVar8;
      if (*(uint *)((long)puVar13 + 0x24) <= uVar20) {
        FUN_00ffe354(puVar13 + 3,puVar13 + 5,0,8);
        uVar20 = *(uint *)(puVar13 + 4);
      }
      puVar6 = (undefined8 *)((long)pvVar8 + 0x3fU & 0xffffffffffffffc0);
      *(void **)(puVar13[3] + (ulong)uVar20 * 8) = local_30;
      *(int *)(puVar13 + 4) = *(int *)(puVar13 + 4) + 1;
      puVar13[2] = (long)pvVar8 + __size;
      puVar13[1] = puVar6 + 0x18;
    }
    else {
      puVar6 = (undefined8 *)(lVar14 + lVar19);
      puVar13[1] = puVar6 + 0x18;
    }
    if (puVar6 != (undefined8 *)0x0) goto LAB_008b82e4;
  }
  else {
    *puVar13 = *puVar6;
LAB_008b82e4:
    puVar6[0xc] = 0;
    puVar6[0xd] = 0;
    puVar6[0xe] = 0;
    puVar6[0xf] = 0;
    puVar6[0x10] = 0;
    puVar6[0x11] = 0;
    puVar6[0x12] = 0;
    puVar6[0x13] = 0;
    puVar6[0x14] = 0;
    puVar6[0x15] = 0;
    puVar6[0x16] = 0;
    puVar6[0x17] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
  }
  local_20[uVar15] = (ulong)puVar6;
  uVar15 = (ulong)local_48;
LAB_008b8354:
  uVar7 = FUN_00ff2330(uVar15,iVar9,0xc,local_40,&local_30,iVar18,1);
  FUN_008b7358(local_20,uVar15,local_40,&local_30);
  if (uVar4 != 0) {
    FUN_00ff1fa0(plVar1,param_2);
  }
  lVar19 = 0;
  bVar3 = 0;
  uVar17 = (ulong)((int)local_30 - 1);
  uVar11 = *(undefined8 *)(local_20[0] + (uVar17 + 0xc) * 8);
  iVar9 = (int)uVar15;
  uVar4 = local_20[0];
  iVar18 = (int)local_30;
  if (iVar16 != 0) goto LAB_008b843c;
LAB_008b83e4:
  if (!bVar2) goto LAB_008b843c;
  bVar3 = FUN_008b86d8(param_1,param_2,uVar17 | uVar4 & 0xffffffffffffffc0);
  param_2 = (ulong)((int)param_2 + (uint)bVar3);
LAB_008b8408:
  do {
    lVar19 = lVar19 + 1;
    iVar18 = (int)lVar19;
    while( true ) {
      if (iVar9 == iVar18) {
        while (iVar9 = iVar9 + -1, (int)uVar7 != iVar9) {
          FUN_00ff1fa0(plVar1,param_2);
        }
        *(int *)(param_1[1] + param_2 * 0x10 + 0xc) = (int)((ulong)uVar7 >> 0x20);
        return bVar3;
      }
      FUN_00ff21f8(plVar1,param_2);
      iVar18 = *(int *)((long)&local_30 + lVar19 * 4);
      uVar4 = local_20[lVar19];
      uVar17 = (ulong)(iVar18 - 1);
      uVar11 = *(undefined8 *)(uVar4 + (uVar17 + 0xc) * 8);
      if (iVar16 == (int)lVar19) goto LAB_008b83e4;
LAB_008b843c:
      *(int *)(param_1[1] + param_2 * 0x10 + 8) = iVar18;
      if ((int)param_2 == 0) break;
      lVar14 = (ulong)((int)param_2 - 1) * 0x10;
      lVar12 = *(long *)(param_1[1] + lVar14);
      uVar20 = *(uint *)(param_1[1] + lVar14 + 0xc);
      *(ulong *)(lVar12 + (ulong)uVar20 * 8) =
           uVar17 | *(ulong *)(lVar12 + (ulong)uVar20 * 8) & 0xffffffffffffffc0;
      plVar10 = (long *)param_1[1];
      uVar4 = param_2;
      while( true ) {
        uVar20 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar20;
        if (uVar20 == 0) break;
        *(undefined8 *)
         (plVar10[uVar4 * 2] + ((ulong)*(uint *)((long)plVar10 + uVar4 * 0x10 + 0xc) + 0xc) * 8) =
             uVar11;
        plVar10 = (long *)param_1[1];
        if (*(int *)((long)plVar10 + uVar4 * 0x10 + 0xc) != (int)plVar10[uVar4 * 2 + 1] + -1)
        goto LAB_008b8408;
      }
      lVar19 = lVar19 + 1;
      iVar18 = (int)lVar19;
      *(undefined8 *)(*plVar10 + ((ulong)*(uint *)((long)plVar10 + 0xc) + 8) * 8) = uVar11;
    }
  } while( true );
}

