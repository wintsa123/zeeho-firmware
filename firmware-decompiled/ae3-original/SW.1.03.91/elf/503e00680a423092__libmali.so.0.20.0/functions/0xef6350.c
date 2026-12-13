// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00ef6350
// address: 0xef6350
// body: available
// range: 0xef6350-0xef6893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ef6350(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined1 *extraout_x1;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  void *local_80;
  uint local_78;
  void *local_70;
  uint local_68;
  long *local_60;
  uint local_58;
  uint local_54;
  long local_50 [4];
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  if (param_1 == param_2) {
    return param_1;
  }
  local_54 = 4;
  uVar4 = *(uint *)(param_1 + 8) >> 1;
  local_60 = local_50;
  uVar5 = *(uint *)(param_2 + 8) >> 1;
  local_58 = 0;
  uVar17 = 0;
  uVar20 = 0;
LAB_00ef63b8:
  uVar19 = (ulong)(uVar20 * 2);
  uVar15 = (ulong)(uVar17 * 2);
  uVar9 = -(ulong)((uVar20 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | uVar19 << 3;
  uVar11 = -(ulong)((uVar17 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | uVar15 << 3;
  while (((int)uVar17 < (int)uVar5 && ((int)uVar20 < (int)uVar4))) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = (int)uVar15 + 1;
    uVar3 = *(uint *)(param_2 + 8);
    lVar18 = *(long *)(*(long *)(param_1 + uVar9 + (ulong)uVar2 * -8) + 0x80);
    lVar13 = *(long *)(*(long *)(param_2 + uVar11 + (ulong)uVar3 * -8) + 0x80);
    iVar8 = FUN_00fd9610(lVar18 + 0x18,lVar13 + 0x18);
    if (iVar8 < 0) goto LAB_00ef6678;
    uVar17 = uVar17 + 1;
    uVar19 = (ulong)(uVar20 * 2);
    uVar15 = (ulong)(uVar17 * 2);
    FUN_00ef1154(&local_60,lVar13,
                 *(undefined8 *)
                  (*(long *)(param_2 +
                            (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) +
                            (ulong)uVar3 * -8) + 0x80));
    uVar9 = -(ulong)((uVar20 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | uVar19 << 3;
    uVar11 = -(ulong)((uVar17 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 | uVar15 << 3;
  }
  if ((int)uVar20 < (int)uVar4) {
    lVar13 = (long)(int)(uVar20 * 2) << 3;
    do {
      lVar18 = param_1 + lVar13;
      lVar14 = lVar13 + (ulong)*(uint *)(param_1 + 8) * -8;
      lVar13 = lVar13 + 0x10;
      FUN_00ef1154(&local_60,*(undefined8 *)(*(long *)(param_1 + lVar14) + 0x80),
                   *(undefined8 *)
                    (*(long *)(lVar18 + (ulong)*(uint *)(param_1 + 8) * -8 + 8) + 0x80));
    } while (lVar13 != ((long)(int)(uVar20 * 2) + 2 + (ulong)((uVar4 - 1) - uVar20) * 2) * 8);
  }
  if ((int)uVar17 < (int)uVar5) {
    lVar13 = (long)(int)(uVar17 * 2) << 3;
    do {
      lVar18 = param_2 + lVar13;
      lVar14 = lVar13 + (ulong)*(uint *)(param_2 + 8) * -8;
      lVar13 = lVar13 + 0x10;
      FUN_00ef1154(&local_60,*(undefined8 *)(*(long *)(param_2 + lVar14) + 0x80),
                   *(undefined8 *)
                    (*(long *)(lVar18 + (ulong)*(uint *)(param_2 + 8) * -8 + 8) + 0x80));
    } while (lVar13 != ((long)(int)(uVar17 * 2) + 2 + (ulong)((uVar5 - 1) - uVar17) * 2) * 8);
  }
  uVar17 = local_58;
  if ((local_58 < 5) || (cVar7 = FUN_00ef0e2c(&local_60,*local_60,local_60[1]), cVar7 == '\0')) {
LAB_00ef6544:
    if (local_58 == 2) {
      local_78 = *(uint *)(*local_60 + 0x20);
      if (local_78 < 0x41) {
        local_80 = *(void **)(*local_60 + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_80);
      }
      local_68 = *(uint *)(local_60[1] + 0x20);
      if (local_68 < 0x41) {
        local_70 = *(void **)(local_60[1] + 0x18);
      }
      else {
        FUN_00fd8bd8(&local_70);
      }
      FUN_00e86728(&local_30,&local_80,&local_70);
      if ((0x40 < local_68) && (local_70 != (void *)0x0)) {
        operator_delete__(local_70);
      }
      if ((0x40 < local_78) && (local_80 != (void *)0x0)) {
        operator_delete__(local_80);
      }
      cVar7 = FUN_00e86bf0(&local_30);
      if (cVar7 != '\0') {
        lVar13 = 0;
        FUN_00bd430c(&local_30);
        goto LAB_00ef6644;
      }
      FUN_00bd430c(&local_30);
    }
    else {
    }
  }
  else {
    uVar20 = uVar17 - 2;
    uVar19 = 2;
    lVar13 = 0;
    do {
      plVar6 = local_60 + uVar19;
      uVar19 = (ulong)((int)uVar19 + 1);
      *(long *)((long)local_60 + lVar13) = *plVar6;
      lVar13 = lVar13 + 8;
    } while (lVar13 != ((ulong)(uVar17 - 3) + 1) * 8);
    uVar15 = (ulong)uVar20;
    uVar19 = (ulong)local_58;
    if (uVar19 <= uVar15) {
      if (uVar15 <= uVar19) goto LAB_00ef6544;
      if (local_54 < uVar15) {
        FUN_00ffe354(&local_60,local_50,uVar15,8);
        uVar19 = (ulong)local_58;
      }
      for (plVar6 = local_60 + uVar19; plVar6 != local_60 + uVar15; plVar6 = plVar6 + 1) {
        if (plVar6 != (long *)0x0) {
          *plVar6 = 0;
        }
      }
    }
    local_58 = uVar20;
  }
  uVar19 = (ulong)local_58;
  puVar12 = auStack_20;
  local_28 = 0;
  local_24 = 4;
  local_30 = puVar12;
  if (4 < uVar19) {
    FUN_00ffe354(&local_30,puVar12,uVar19,8);
    uVar19 = (ulong)local_58;
    puVar12 = extraout_x1;
  }
  plVar6 = local_60 + uVar19;
  uVar19 = (ulong)local_28;
  if (local_60 != plVar6) {
    plVar16 = local_60;
    do {
      while( true ) {
        lVar13 = *plVar16;
        plVar16 = plVar16 + 1;
        local_70 = (void *)FUN_00ef578c(lVar13,puVar12,uVar19);
        puVar12 = (undefined1 *)(ulong)local_28;
        if (local_28 < local_24) break;
        FUN_00ffe354(&local_30,auStack_20,0,8);
        puVar12 = (undefined1 *)(ulong)local_28;
        *(void **)(local_30 + (long)puVar12 * 8) = local_70;
        uVar19 = (ulong)local_28 + 1;
        local_28 = (uint)uVar19;
        if (plVar6 == plVar16) goto LAB_00ef6608;
      }
      *(void **)(local_30 + (long)puVar12 * 8) = local_70;
      uVar19 = (ulong)local_28 + 1;
      local_28 = (uint)uVar19;
    } while (plVar6 != plVar16);
  }
LAB_00ef6608:
  puVar10 = (ulong *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffff8);
  if (((uint)*(ulong *)(param_1 + 0x10) >> 2 & 1) != 0) {
    puVar10 = (ulong *)*puVar10;
  }
  lVar13 = FUN_00ef5c94(puVar10,local_30,uVar19 & 0xffffffff,0,1);
  if (local_30 != auStack_20) {
    free(local_30);
  }
LAB_00ef6644:
  if (local_60 == local_50) {
    return lVar13;
  }
  free(local_60);
  return lVar13;
LAB_00ef6678:
  uVar1 = (int)uVar19 + 1;
  uVar20 = uVar20 + 1;
  FUN_00ef1154(&local_60,lVar18,
               *(undefined8 *)
                (*(long *)(param_1 +
                          (-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3) +
                          (ulong)uVar2 * -8) + 0x80));
  goto LAB_00ef63b8;
}

