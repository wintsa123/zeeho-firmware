// 功能：功能未能确认；函数体调用了 FUN_004c8e60、FUN_003b62e0。
// rea decompile_all
// name: FUN_0043b680
// address: 0x43b680
// body: available
// range: 0x43b680-0x43bbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043b680(long param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined *puVar17;
  uint uVar18;
  ulong uVar19;
  long local_a0;
  undefined8 local_98 [3];
  undefined1 auStack_80 [128];
  
  uVar2 = FUN_004c8e60(param_2);
  piVar8 = *(int **)(param_1 + 0x80);
  if (*piVar8 != 2) {
LAB_0043b6bc:
    FUN_003b62e0(**(undefined4 **)(piVar8 + 2),8);
    return param_2;
  }
  cVar1 = FUN_004cfe20(param_2);
  if (cVar1 == '\0') {
    piVar8 = *(int **)(param_1 + 0x80);
    goto LAB_0043b6bc;
  }
  cVar1 = FUN_003b62e0(**(undefined4 **)(*(long *)(param_1 + 0x80) + 8),8);
  if (cVar1 == '\0') {
    return param_2;
  }
  if ((*(int *)(param_1 + 0x90) == 1) &&
     (iVar5 = FUN_004c02e0(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                           "spirv.needs_side_effect_guard"), iVar5 == 0)) {
    return 0;
  }
  if (uVar2 == 1) {
    puVar17 = (&PTR_DAT_01355ff0)[*(uint *)(param_2 + 0x48)];
    lVar9 = FUN_004c8ea0(param_2,0);
    uVar3 = FUN_0050b5c0(*(undefined4 *)(lVar9 + 0x44));
    FUN_0053e5e0(auStack_80,0x80,"gl_mali_side_effect_%s_%x",puVar17,uVar3);
LAB_0043b7a0:
    cVar1 = FUN_004cfde0(param_2);
    lVar9 = FUN_004c45e0(param_1,auStack_80);
    if (lVar9 == 0) {
LAB_0043b958:
      uVar19 = 0;
      do {
        lVar9 = FUN_004c8ea0(param_2,uVar19 & 0xffffffff);
        *(undefined4 *)((long)local_98 + uVar19 * 4) = *(undefined4 *)(lVar9 + 0x44);
        uVar19 = uVar19 + 1;
      } while ((uint)uVar19 < uVar2);
LAB_0043b980:
      lVar9 = FUN_004c18e0(param_1,cVar1,param_2 + 0x44,auStack_80,0,uVar2,local_98);
      if (lVar9 == 0) {
        return 0;
      }
      lVar11 = FUN_004c2da0(param_1,lVar9);
      if (lVar11 == 0) {
        return 0;
      }
      uVar3 = FUN_0050b420(1,2);
      lVar12 = FUN_0052f280(param_1,lVar11,0x34,uVar3);
      if (lVar12 == 0) {
        return 0;
      }
      lVar13 = FUN_004c2da0(param_1,lVar9);
      if (lVar13 == 0) {
        return 0;
      }
      lVar14 = FUN_004c2da0(param_1,lVar9);
      if (lVar14 == 0) {
        return 0;
      }
      lVar12 = FUN_004c2e60(param_1,lVar11,5,lVar12,lVar14,lVar13);
      if (lVar12 == 0) {
        return 0;
      }
      lVar12 = FUN_004c8f40(lVar13,*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x44));
      if (lVar12 == 0) {
        return 0;
      }
      FUN_004cfa80(lVar12,*(undefined8 *)(lVar12 + 0x50));
      uVar10 = *(undefined8 *)(param_2 + 0xa0);
      *(undefined8 *)(lVar12 + 0x98) = *(undefined8 *)(param_2 + 0x98);
      *(undefined8 *)(lVar12 + 0xa0) = uVar10;
      uVar10 = *(undefined8 *)(param_2 + 0xb0);
      *(undefined8 *)(lVar12 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
      *(undefined8 *)(lVar12 + 0xb0) = uVar10;
      uVar18 = 0;
      while (uVar7 = FUN_004c8e60(param_2), uVar18 < uVar7) {
        uVar10 = *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x30) + 0xb8) + 8);
        lVar15 = FUN_004c8ea0(param_2,uVar18);
        lVar15 = FUN_004c4a00(param_1,uVar10,*(undefined4 *)(lVar15 + 0x44),uVar18);
        if (lVar15 == 0) {
          return 0;
        }
        iVar5 = FUN_004d0e60(lVar12,uVar18,lVar15);
        uVar18 = uVar18 + 1;
        if (iVar5 == 0) {
          return 0;
        }
      }
      lVar15 = FUN_004c2e60(param_1,lVar13,5,0,lVar14,0);
      if (lVar15 == 0) {
        return 0;
      }
      local_a0 = 0;
      plVar16 = (long *)0x0;
      if (cVar1 != '\0') {
        local_a0 = FUN_004d0400(param_1,lVar14,*(undefined4 *)(lVar12 + 0x44),0);
        if (local_a0 == 0) {
          return 0;
        }
        lVar13 = FUN_004d05e0(param_1,lVar14,local_a0,lVar12,lVar13);
        if (lVar13 == 0) {
          return 0;
        }
        lVar12 = FUN_004c0b40(param_1,lVar11,0x4a,*(undefined4 *)(lVar12 + 0x44));
        if (lVar12 == 0) {
          return 0;
        }
        lVar11 = FUN_004d05e0(param_1,lVar14,local_a0,lVar12,lVar11);
        if (lVar11 == 0) {
          return 0;
        }
        plVar16 = &local_a0;
      }
      lVar11 = FUN_004c4860(param_1,lVar14,cVar1,plVar16);
      if (lVar11 == 0) {
        return 0;
      }
      goto joined_r0x0043bb54;
    }
  }
  else {
    if (uVar2 == 2) {
      puVar17 = (&PTR_DAT_01355ff0)[*(uint *)(param_2 + 0x48)];
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar3 = FUN_0050b5c0(*(undefined4 *)(lVar9 + 0x44));
      lVar9 = FUN_004c8ea0(param_2,1);
      uVar4 = FUN_0050b5c0(*(undefined4 *)(lVar9 + 0x44));
      FUN_0053e5e0(auStack_80,0x80,"gl_mali_side_effect_%s_%x_%x",puVar17,uVar3,uVar4);
      goto LAB_0043b7a0;
    }
    puVar17 = (&PTR_DAT_01355ff0)[*(uint *)(param_2 + 0x48)];
    lVar9 = FUN_004c8ea0(param_2,0);
    uVar3 = FUN_0050b5c0(*(undefined4 *)(lVar9 + 0x44));
    lVar9 = FUN_004c8ea0(param_2,1);
    uVar4 = FUN_0050b5c0(*(undefined4 *)(lVar9 + 0x44));
    lVar9 = FUN_004c8ea0(param_2,2);
    uVar6 = FUN_0050b5c0(*(undefined4 *)(lVar9 + 0x44));
    FUN_0053e5e0(auStack_80,0x80,"gl_mali_side_effect_%s_%x_%x_%x",puVar17,uVar3,uVar4,uVar6);
    cVar1 = FUN_004cfde0(param_2);
    lVar9 = FUN_004c45e0(param_1,auStack_80);
    if (lVar9 == 0) {
      if (uVar2 != 0) goto LAB_0043b958;
      goto LAB_0043b980;
    }
joined_r0x0043bb54:
    if (uVar2 == 0) goto LAB_0043b7e4;
  }
  uVar19 = 0;
  do {
    uVar10 = FUN_004c8ea0(param_2,uVar19 & 0xffffffff);
    local_98[uVar19] = uVar10;
    uVar19 = uVar19 + 1;
  } while ((uint)uVar19 < uVar2);
LAB_0043b7e4:
  lVar9 = FUN_004c19e0(param_1,*(undefined8 *)(param_2 + 0x50),lVar9,uVar2,local_98);
  if (((lVar9 == 0) || (iVar5 = FUN_004c9ea0(param_2,lVar9), iVar5 == 0)) ||
     ((cVar1 != '\0' &&
      (lVar9 = thunk_FUN_004c4a40(param_1,*(undefined8 *)(param_2 + 0x50),
                                  *(undefined4 *)(param_2 + 0x44),lVar9,0), lVar9 == 0)))) {
    return 0;
  }
  FUN_004d3fa0(param_2);
  return lVar9;
}

