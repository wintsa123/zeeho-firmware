// 功能：功能未能确认；可见对 malloc、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_00a0b0bc
// address: 0xa0b0bc
// body: available
// range: 0xa0b0bc-0xa0b68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0b0bc(void *param_1,ulong *param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  code *pcVar5;
  long lVar6;
  void *pvVar7;
  uint uVar8;
  ulong *puVar9;
  long *plVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  undefined8 uVar15;
  long lVar16;
  size_t __size;
  long *plVar17;
  long *plVar18;
  void *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  ulong local_70;
  undefined1 *local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_48 [64];
  undefined1 local_8;
  
  uVar4 = *(ushort *)((long)param_2 + 0x36);
  lVar6 = *(long *)((long)param_1 + 0x98);
  puVar14 = param_2;
  puVar9 = param_2;
  if ((uVar4 >> 2 & 1) != 0) {
    do {
      puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar4 >> 3 & 1) != 0) {
    uVar4 = *(ushort *)((long)puVar14[1] + 0x36);
    puVar14 = (ulong *)puVar14[1];
  }
  while (((ulong *)puVar14[1] != puVar9 && ((ushort)(*(short *)puVar9[3] - 0xcU) < 2))) {
    puVar9 = (ulong *)puVar9[1];
  }
  uVar3 = *(uint *)(lVar6 + 0x100);
  lVar13 = *(long *)(lVar6 + 0xf0);
  if (uVar3 == 0) {
LAB_00a0b448:
    lVar16 = lVar13 + (ulong)uVar3 * 0x10;
  }
  else {
    uVar12 = (ulong)(((uint)((ulong)puVar9 >> 4) & 0xfffffff ^ (uint)puVar9 >> 9) & uVar3 - 1);
    lVar16 = lVar13 + uVar12 * 0x10;
    puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
    if (puVar14 != puVar9) {
      if (puVar14 != (ulong *)&DAT_fffffffffffffff8) {
        iVar11 = 1;
        do {
          uVar8 = (int)uVar12 + iVar11;
          iVar11 = iVar11 + 1;
          uVar12 = (ulong)(uVar8 & uVar3 - 1);
          lVar16 = lVar13 + uVar12 * 0x10;
          puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
          if (puVar14 == puVar9) goto LAB_00a0b174;
        } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00a0b448;
    }
  }
LAB_00a0b174:
  uVar15 = *(undefined8 *)(lVar16 + 8);
  FUN_00af0b50(lVar6,param_2);
  lVar6 = *(long *)((long)param_1 + 0x98);
  puVar14 = *(ulong **)(param_2[4] + 0x20);
  if (param_2 != puVar14) {
    uVar3 = *(uint *)(lVar6 + 0x100);
    lVar13 = *(long *)(lVar6 + 0xf0);
    puVar9 = param_2;
    do {
      puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
      if ((puVar9 == (ulong *)0x0) || (((uint)*puVar9 >> 2 & 1) == 0)) {
        while ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0) {
          puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
        }
      }
      if (uVar3 != 0) {
        uVar12 = (ulong)(((uint)((ulong)puVar9 >> 4) & 0xfffffff ^ (uint)puVar9 >> 9) & uVar3 - 1);
        lVar16 = uVar12 * 0x10;
        if (puVar9 == *(ulong **)(lVar13 + lVar16)) {
LAB_00a0b1f8:
          if (lVar13 + (ulong)uVar3 * 0x10 != lVar13 + lVar16) {
            uVar12 = *(ulong *)(lVar13 + lVar16 + 8);
            goto LAB_00a0b218;
          }
        }
        else if (*(ulong **)(lVar13 + lVar16) != (ulong *)&DAT_fffffffffffffff8) {
          iVar11 = 1;
          do {
            uVar8 = (int)uVar12 + iVar11;
            iVar11 = iVar11 + 1;
            uVar12 = (ulong)(uVar8 & uVar3 - 1);
            lVar16 = uVar12 * 0x10;
            if (puVar9 == *(ulong **)(lVar13 + lVar16)) goto LAB_00a0b1f8;
          } while (*(ulong **)(lVar13 + lVar16) != (ulong *)&DAT_fffffffffffffff8);
        }
      }
    } while (puVar14 != puVar9);
  }
  uVar12 = *(ulong *)(*(long *)(lVar6 + 0x108) + (ulong)*(uint *)(param_2[4] + 0x30) * 0x10);
LAB_00a0b218:
  plVar18 = *(long **)((uVar12 & 0xfffffffffffffff8) + 8);
  iVar11 = *(int *)((uVar12 & 0xfffffffffffffff8) + 0x18);
  lVar13 = plVar18[3];
  *(long *)(lVar6 + 0xc0) = *(long *)(lVar6 + 0xc0) + 0x20;
  lVar16 = *(long *)(lVar6 + 0x70);
  uVar3 = (uint)((int)lVar13 - iVar11) >> 1 & 0xfffffffc;
  lVar13 = (lVar16 + 7U & 0xfffffffffffffff8) - lVar16;
  if ((ulong)(*(long *)(lVar6 + 0x78) - lVar16) < lVar13 + 0x20U) {
    uVar8 = *(uint *)(lVar6 + 0x88);
    __size = 0x40000000000;
    if (uVar8 >> 7 < 0x1e) {
      __size = 0x1000L << ((ulong)(uVar8 >> 7) & 0x3f);
    }
    pvVar7 = malloc(__size);
    if (pvVar7 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar8 = *(uint *)(lVar6 + 0x88);
    }
    local_90 = pvVar7;
    if (*(uint *)(lVar6 + 0x8c) <= uVar8) {
      FUN_00ffe354(lVar6 + 0x80,lVar6 + 0x90,0,8);
      uVar8 = *(uint *)(lVar6 + 0x88);
    }
    plVar17 = (long *)((long)pvVar7 + 7U & 0xfffffffffffffff8);
    *(void **)(*(long *)(lVar6 + 0x80) + (ulong)uVar8 * 8) = local_90;
    *(int *)(lVar6 + 0x88) = *(int *)(lVar6 + 0x88) + 1;
    *(size_t *)(lVar6 + 0x78) = (long)pvVar7 + __size;
    *(long **)(lVar6 + 0x70) = plVar17 + 4;
  }
  else {
    plVar17 = (long *)(lVar16 + lVar13);
    *(long **)(lVar6 + 0x70) = plVar17 + 4;
  }
  if (plVar17 != (long *)0x0) {
    *plVar17 = 0;
    plVar17[1] = 0;
    plVar17[2] = (long)param_2;
    *(uint *)(plVar17 + 3) = uVar3 + iVar11;
  }
  lVar13 = *plVar18;
  *plVar17 = lVar13;
  plVar17[1] = (long)plVar18;
  *(long **)(lVar13 + 8) = plVar17;
  *plVar18 = (long)plVar17;
  if (uVar3 == 0) {
    FUN_00af11e0(lVar6,plVar17);
  }
  uVar3 = *(uint *)(lVar6 + 0x100);
  lVar13 = *(long *)(lVar6 + 0xf0);
  uVar8 = (uint)param_2;
  if (uVar3 == 0) {
LAB_00a0b570:
    FUN_00a0af20(lVar6 + 0xf0,uVar3 * 2);
    lVar13 = *(long *)(lVar6 + 0xf0);
    if (*(int *)(lVar6 + 0x100) == 0) {
LAB_00a0b620:
      *(int *)(lVar6 + 0xf8) = *(int *)(lVar6 + 0xf8) + 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xa0b638);
      (*pcVar5)();
    }
    uVar3 = *(int *)(lVar6 + 0x100) - 1;
    uVar12 = (ulong)((uVar8 >> 4 ^ uVar8 >> 9) & uVar3);
    plVar18 = (long *)(lVar13 + uVar12 * 0x10);
    puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
    if ((param_2 != puVar14) && (puVar14 != (ulong *)&DAT_fffffffffffffff8)) {
      iVar11 = 1;
      plVar10 = (long *)0x0;
      do {
        if ((plVar10 == (long *)0x0) && (puVar14 == (ulong *)&DAT_fffffffffffffff0)) {
          plVar10 = plVar18;
        }
        uVar8 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar8 & uVar3);
        plVar18 = (long *)(lVar13 + uVar12 * 0x10);
        puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
        if (param_2 == puVar14) goto LAB_00a0b540;
      } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
      if (plVar10 != (long *)0x0) {
        iVar11 = *(int *)(lVar6 + 0xf8) + 1;
        goto LAB_00a0b4a8;
      }
    }
LAB_00a0b540:
    plVar10 = plVar18;
    iVar11 = *(int *)(lVar6 + 0xf8) + 1;
  }
  else {
    uVar2 = (uint)((ulong)param_2 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar12 = (ulong)(uVar2 & uVar3 - 1);
    plVar18 = (long *)(lVar13 + uVar12 * 0x10);
    puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
    if (param_2 == puVar14) goto LAB_00a0b348;
    if (puVar14 == (ulong *)&DAT_fffffffffffffff8) {
LAB_00a0b474:
      plVar10 = plVar18;
    }
    else {
      iVar11 = 1;
      plVar10 = (long *)0x0;
      do {
        if ((plVar10 == (long *)0x0) && (puVar14 == (ulong *)&DAT_fffffffffffffff0)) {
          plVar10 = plVar18;
        }
        uVar1 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar1 & uVar3 - 1);
        plVar18 = (long *)(lVar13 + uVar12 * 0x10);
        puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
        if (param_2 == puVar14) goto LAB_00a0b348;
      } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
      if (plVar10 == (long *)0x0) goto LAB_00a0b474;
    }
    iVar11 = *(int *)(lVar6 + 0xf8) + 1;
    if (uVar3 * 3 <= (uint)(iVar11 * 4)) goto LAB_00a0b570;
    if ((uVar3 - *(int *)(lVar6 + 0xfc)) - iVar11 <= uVar3 >> 3) {
      FUN_00a0af20(lVar6 + 0xf0);
      lVar13 = *(long *)(lVar6 + 0xf0);
      if (*(int *)(lVar6 + 0x100) == 0) goto LAB_00a0b620;
      uVar3 = *(int *)(lVar6 + 0x100) - 1;
      uVar12 = (ulong)(uVar2 & uVar3);
      plVar18 = (long *)(lVar13 + uVar12 * 0x10);
      puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
      if ((param_2 != puVar14) && (puVar14 != (ulong *)&DAT_fffffffffffffff8)) {
        iVar11 = 1;
        plVar10 = (long *)0x0;
        do {
          if ((plVar10 == (long *)0x0) && (puVar14 == (ulong *)&DAT_fffffffffffffff0)) {
            plVar10 = plVar18;
          }
          uVar8 = (int)uVar12 + iVar11;
          iVar11 = iVar11 + 1;
          uVar12 = (ulong)(uVar8 & uVar3);
          plVar18 = (long *)(lVar13 + uVar12 * 0x10);
          puVar14 = *(ulong **)(lVar13 + uVar12 * 0x10);
          if (param_2 == puVar14) goto LAB_00a0b540;
        } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
        if (plVar10 != (long *)0x0) {
          iVar11 = *(int *)(lVar6 + 0xf8) + 1;
          goto LAB_00a0b4a8;
        }
      }
      goto LAB_00a0b540;
    }
  }
LAB_00a0b4a8:
  *(int *)(lVar6 + 0xf8) = iVar11;
  if (*plVar10 != -8) {
    *(int *)(lVar6 + 0xfc) = *(int *)(lVar6 + 0xfc) + -1;
  }
  *plVar10 = (long)param_2;
  plVar10[1] = (ulong)plVar17 & 0xfffffffffffffff9;
LAB_00a0b348:
  local_88 = *(undefined8 *)((long)param_1 + 0x78);
  local_80 = *(undefined8 *)((long)param_1 + 0x80);
  local_68 = auStack_48;
  local_54 = 0;
  local_58 = 8;
  local_50 = 0;
  local_90 = param_1;
  local_78 = uVar15;
  local_70 = (ulong)plVar17 & 0xfffffffffffffff9;
  local_60 = local_68;
  local_8 = param_3;
  FUN_00a05650(&local_90,param_2);
  if (local_68 != local_60) {
    free(local_60);
  }
  return;
}

