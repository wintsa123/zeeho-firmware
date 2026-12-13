// 功能：功能未能确认；可见对 operator_delete__、__popcountdi2 的调用。
// rea decompile_all
// name: FUN_0086d9e0
// address: 0x86d9e0
// body: available
// range: 0x86d9e0-0x86e047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0086d9e0(long param_1,long param_2,ulong param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined4 local_54;
  void *local_30;
  uint local_28;
  void *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar8 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar8) {
    lVar16 = param_2;
    do {
      lVar15 = (lVar16 + 1) * 2;
      lVar17 = (lVar16 + 1) * 0x40;
      puVar14 = (undefined8 *)(param_1 + lVar17);
      lVar1 = param_1 + lVar17 + -0x20;
      pcVar9 = (char *)FUN_00a4f330(*(undefined8 *)(puVar14[3] + 0x20));
      lVar18 = puVar14[1];
      cVar4 = *pcVar9;
      pcVar9 = *(char **)(lVar18 + 0x28);
      uVar13 = (ulong)(*(uint *)(puVar14 + 2) >> 3);
      cVar5 = *pcVar9;
      local_18 = *(undefined8 *)(pcVar9 + 8);
      local_20 = (void *)CONCAT71(local_20._1_7_,cVar5);
      if (cVar5 == '\0') {
        uVar10 = FUN_00b44b5c(&local_20);
      }
      else {
        uVar10 = FUN_005c814c(&local_20);
      }
      if (cVar4 != '\0') {
        pcVar9 = *(char **)(lVar18 + 0x28);
        cVar4 = *pcVar9;
        local_18 = *(undefined8 *)(pcVar9 + 8);
        local_20._1_7_ = (undefined7)((ulong)local_20 >> 8);
        local_20 = (void *)CONCAT71(local_20._1_7_,cVar4);
        if (cVar4 == '\0') {
          uVar7 = FUN_00b44b5c(&local_20);
        }
        else {
          uVar7 = FUN_005c814c(&local_20);
        }
        pcVar9 = *(char **)(*(long *)(param_1 + lVar17) + 0x28);
        cVar4 = *pcVar9;
        local_18 = *(undefined8 *)(pcVar9 + 8);
        local_20 = (void *)CONCAT71(local_20._1_7_,cVar4);
        if (cVar4 == '\0') {
          local_28 = FUN_00b44b5c(&local_20);
          if (0x40 < local_28) goto LAB_0086dcb8;
LAB_0086dcd8:
          local_30 = (void *)0xffffffffffffffff;
          uVar11 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
LAB_0086dcf0:
          local_30 = (void *)((ulong)local_30 & uVar11);
        }
        else {
          local_28 = FUN_005c814c(&local_20);
          if (local_28 < 0x41) goto LAB_0086dcd8;
LAB_0086dcb8:
          FUN_00fd8a88(&local_30,0,0);
          if (local_28 < 0x41) goto LAB_0086dcd8;
          memset(local_30,-1,((ulong)local_28 + 0x3f >> 6) << 3);
          uVar11 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
          if (local_28 < 0x41) goto LAB_0086dcf0;
          uVar6 = (int)((ulong)local_28 + 0x3f >> 6) - 1;
          *(ulong *)((long)local_30 + (ulong)uVar6 * 8) =
               *(ulong *)((long)local_30 + (ulong)uVar6 * 8) & uVar11;
        }
        FUN_00fda5a0(&local_20,&local_30,uVar7);
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        local_30 = local_20;
        local_28 = (uint)local_18;
        if ((uint)local_18 < 0x41) {
          if (*(uint *)(puVar14 + 2) == (uint)local_18) {
            local_30 = (void *)0x0;
          }
          else {
            local_30 = (void *)(0xffffffffffffffffU >>
                                ((ulong)(0x3f - ((uint)local_18 - 1 & 0x3f)) & 0x3f) &
                               (long)local_20 << ((ulong)*(uint *)(puVar14 + 2) & 0x3f));
          }
LAB_0086dd68:
          uVar11 = __popcountdi2(local_30);
          uVar11 = uVar11 & 0xffffffff;
        }
        else {
          FUN_00fde158(&local_30);
          if (local_28 < 0x41) goto LAB_0086dd68;
          uVar11 = FUN_00fda1f4(&local_30);
          uVar11 = uVar11 & 0xffffffff;
          if (local_30 != (void *)0x0) {
            operator_delete__(local_30);
          }
        }
        uVar13 = ((uVar10 >> 3 & 0x1fffffff) - uVar13) - (uVar11 >> 3);
      }
      pcVar9 = (char *)FUN_00a4f330(*(undefined8 *)(*(long *)(lVar1 + 0x18) + 0x20));
      lVar18 = *(long *)(lVar1 + 8);
      cVar4 = *pcVar9;
      pcVar9 = *(char **)(lVar18 + 0x28);
      uVar10 = (ulong)(*(uint *)(lVar1 + 0x10) >> 3);
      cVar5 = *pcVar9;
      local_18 = *(undefined8 *)(pcVar9 + 8);
      local_20 = (void *)CONCAT71(local_20._1_7_,cVar5);
      if (cVar5 == '\0') {
        uVar11 = FUN_00b44b5c(&local_20);
      }
      else {
        uVar11 = FUN_005c814c(&local_20);
      }
      if (cVar4 != '\0') {
        pcVar9 = *(char **)(lVar18 + 0x28);
        cVar4 = *pcVar9;
        local_18 = *(undefined8 *)(pcVar9 + 8);
        local_20._1_7_ = (undefined7)((ulong)local_20 >> 8);
        local_20 = (void *)CONCAT71(local_20._1_7_,cVar4);
        if (cVar4 == '\0') {
          local_54 = FUN_00b44b5c(&local_20);
        }
        else {
          local_54 = FUN_005c814c(&local_20);
        }
        pcVar9 = *(char **)(*(long *)(param_1 + lVar17 + -0x20) + 0x28);
        cVar4 = *pcVar9;
        local_18 = *(undefined8 *)(pcVar9 + 8);
        local_20 = (void *)CONCAT71(local_20._1_7_,cVar4);
        if (cVar4 == '\0') {
          local_28 = FUN_00b44b5c(&local_20);
        }
        else {
          local_28 = FUN_005c814c(&local_20);
        }
        if (local_28 < 0x41) {
LAB_0086dba0:
          local_30 = (void *)0xffffffffffffffff;
          uVar12 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
LAB_0086dbb8:
          local_30 = (void *)((ulong)local_30 & uVar12);
        }
        else {
          FUN_00fd8a88(&local_30,0,0);
          if (local_28 < 0x41) goto LAB_0086dba0;
          memset(local_30,-1,((ulong)local_28 + 0x3f >> 6) << 3);
          uVar12 = 0xffffffffffffffff >> ((ulong)(0x3f - (local_28 - 1 & 0x3f)) & 0x3f);
          if (local_28 < 0x41) goto LAB_0086dbb8;
          uVar6 = (int)((ulong)local_28 + 0x3f >> 6) - 1;
          *(ulong *)((long)local_30 + (ulong)uVar6 * 8) =
               *(ulong *)((long)local_30 + (ulong)uVar6 * 8) & uVar12;
        }
        FUN_00fda5a0(&local_20,&local_30,local_54);
        if ((0x40 < local_28) && (local_30 != (void *)0x0)) {
          operator_delete__(local_30);
        }
        local_30 = local_20;
        local_28 = (uint)local_18;
        if ((uint)local_18 < 0x41) {
          if (*(uint *)(lVar1 + 0x10) == (uint)local_18) {
            local_30 = (void *)0x0;
          }
          else {
            local_30 = (void *)(0xffffffffffffffffU >>
                                ((ulong)(0x3f - ((uint)local_18 - 1 & 0x3f)) & 0x3f) &
                               (long)local_20 << ((ulong)*(uint *)(lVar1 + 0x10) & 0x3f));
          }
LAB_0086dc30:
          uVar12 = __popcountdi2(local_30);
          uVar12 = uVar12 & 0xffffffff;
        }
        else {
          FUN_00fde158(&local_30);
          if (local_28 < 0x41) goto LAB_0086dc30;
          uVar12 = FUN_00fda1f4(&local_30);
          uVar12 = uVar12 & 0xffffffff;
          if (local_30 != (void *)0x0) {
            operator_delete__(local_30);
          }
        }
        uVar10 = ((uVar11 >> 3 & 0x1fffffff) - uVar10) - (uVar12 >> 3);
      }
      if (uVar13 < uVar10) {
        lVar15 = lVar15 + -1;
        puVar14 = (undefined8 *)(param_1 + lVar15 * 0x20);
      }
      puVar2 = (undefined8 *)(param_1 + lVar16 * 0x20);
      uVar3 = puVar14[1];
      *puVar2 = *puVar14;
      puVar2[1] = uVar3;
      uVar3 = puVar14[3];
      puVar2[2] = puVar14[2];
      puVar2[3] = uVar3;
      if (lVar8 <= lVar15) goto LAB_0086def8;
      lVar16 = lVar15;
    } while( true );
  }
  if ((param_3 & 1) != 0) {
    local_20 = (void *)*param_4;
    local_18 = param_4[1];
    puVar14 = (undefined8 *)(param_1 + param_2 * 0x20);
    local_10 = param_4[2];
    uStack_8 = param_4[3];
    goto LAB_0086df38;
  }
  puVar14 = (undefined8 *)(param_1 + param_2 * 0x20);
  lVar15 = param_2;
LAB_0086df00:
  if (lVar15 == (long)(param_3 - 2) / 2) {
    lVar8 = lVar15 + 1;
    lVar15 = lVar8 * 2 + -1;
    lVar8 = param_1 + lVar8 * 0x40;
    uVar3 = *(undefined8 *)(lVar8 + -0x18);
    *puVar14 = *(undefined8 *)(lVar8 + -0x20);
    puVar14[1] = uVar3;
    uVar3 = *(undefined8 *)(lVar8 + -8);
    puVar14[2] = *(undefined8 *)(lVar8 + -0x10);
    puVar14[3] = uVar3;
    puVar14 = (undefined8 *)(param_1 + lVar15 * 0x20);
  }
LAB_0086df14:
  local_20 = (void *)*param_4;
  local_18 = param_4[1];
  local_10 = param_4[2];
  uStack_8 = param_4[3];
  if (param_2 < lVar15) {
    while( true ) {
      lVar8 = (lVar15 + -1) / 2;
      puVar14 = (undefined8 *)(param_1 + lVar8 * 0x20);
      uVar13 = FUN_0086cb94(puVar14);
      uVar10 = FUN_0086cb94(&local_20);
      puVar2 = (undefined8 *)(param_1 + lVar15 * 0x20);
      if (uVar10 <= uVar13) break;
      uVar3 = puVar14[1];
      *puVar2 = *puVar14;
      puVar2[1] = uVar3;
      uVar3 = puVar14[3];
      puVar2[2] = puVar14[2];
      puVar2[3] = uVar3;
      if (lVar8 <= param_2) goto LAB_0086df38;
      lVar15 = lVar8;
    }
    puVar14 = puVar2;
  }
LAB_0086df38:
  puVar14[2] = local_10;
  puVar14[3] = uStack_8;
  *puVar14 = local_20;
  puVar14[1] = local_18;
  return;
LAB_0086def8:
  if ((param_3 & 1) == 0) goto LAB_0086df00;
  goto LAB_0086df14;
}

