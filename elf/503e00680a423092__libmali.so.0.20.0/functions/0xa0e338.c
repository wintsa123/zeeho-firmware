// 功能：功能未能确认；可见对 realloc、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a0e338
// address: 0xa0e338
// body: available
// range: 0xa0e338-0xa0e7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a0e338(long *param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  
  uVar15 = param_1[6];
  lVar10 = *(long *)(*param_1 + 0x60);
  lVar4 = *(long *)(*param_1 + 0x68);
  *(undefined4 *)(param_1 + 7) = 0;
  uVar11 = lVar4 - lVar10 >> 3;
  uVar14 = uVar11 & 0xffffffff;
  uVar16 = uVar11 & 0xffffffff;
  uVar8 = (uint)uVar11;
  if (uVar15 * 0x40 < uVar14) {
    uVar11 = (ulong)(uVar8 + 0x3f >> 6);
    if (uVar11 < uVar15 * 2) {
      uVar11 = uVar15 * 2;
    }
    pvVar5 = realloc((void *)param_1[5],uVar11 << 3);
    if (pvVar5 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[5] = (long)pvVar5;
    param_1[6] = uVar11;
    uVar3 = *(uint *)(param_1 + 7);
    uVar9 = uVar3 + 0x3f >> 6;
    uVar6 = (ulong)uVar9;
    if ((uVar6 < uVar11) && (uVar11 - uVar6 != 0)) {
      memset((void *)((long)pvVar5 + uVar6 * 8),0,(uVar11 - uVar6) * 8);
      pvVar5 = (void *)param_1[5];
      uVar3 = *(uint *)(param_1 + 7);
    }
    if ((uVar3 & 0x3f) != 0) {
      uVar9 = uVar9 - 1;
      *(ulong *)((long)pvVar5 + (ulong)uVar9 * 8) =
           *(ulong *)((long)pvVar5 + (ulong)uVar9 * 8) &
           (-1L << (uVar3 & 0x3f) ^ 0xffffffffffffffffU);
      pvVar5 = (void *)param_1[5];
    }
    lVar4 = param_1[6] - (uVar15 & 0xffffffff);
    if (lVar4 != 0) {
      memset((void *)((long)pvVar5 + (uVar15 & 0xffffffff) * 8),0,lVar4 * 8);
    }
    uVar3 = *(uint *)(param_1 + 7);
    if (uVar3 < uVar8) {
      uVar15 = param_1[6];
      goto LAB_00a0e60c;
    }
LAB_00a0e59c:
    *(uint *)(param_1 + 7) = uVar8;
    if (uVar8 < uVar3) {
      uVar3 = uVar8 + 0x3f >> 6;
      uVar11 = (ulong)uVar3;
      if (uVar11 < (ulong)param_1[6]) {
        lVar4 = param_1[6] - uVar11;
        if (lVar4 != 0) {
          memset((void *)(param_1[5] + uVar11 * 8),0,lVar4 * 8);
          uVar16 = (ulong)*(uint *)(param_1 + 7);
        }
      }
      if ((uVar16 & 0x3f) != 0) {
        uVar3 = uVar3 - 1;
        *(ulong *)(param_1[5] + (ulong)uVar3 * 8) =
             *(ulong *)(param_1[5] + (ulong)uVar3 * 8) &
             (-1L << ((uint)uVar16 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
  }
  else {
    if (uVar8 != 0) {
      uVar3 = 0;
LAB_00a0e60c:
      uVar9 = uVar3 + 0x3f >> 6;
      uVar11 = (ulong)uVar9;
      if (uVar11 < uVar15) {
        if (uVar15 - uVar11 != 0) {
          memset((void *)(param_1[5] + uVar11 * 8),0,(uVar15 - uVar11) * 8);
          uVar3 = *(uint *)(param_1 + 7);
        }
      }
      if ((uVar3 & 0x3f) != 0) {
        uVar9 = uVar9 - 1;
        *(ulong *)(param_1[5] + (ulong)uVar9 * 8) =
             *(ulong *)(param_1[5] + (ulong)uVar9 * 8) &
             (-1L << (uVar3 & 0x3f) ^ 0xffffffffffffffffU);
        uVar3 = *(uint *)(param_1 + 7);
      }
      goto LAB_00a0e59c;
    }
    *(undefined4 *)(param_1 + 7) = 0;
  }
  iVar2 = (int)param_1[9];
  if ((iVar2 == 0) && (*(int *)((long)param_1 + 0x4c) == 0)) goto LAB_00a0e394;
  uVar3 = *(uint *)(param_1 + 10);
  if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
    plVar12 = (long *)param_1[8];
    plVar1 = plVar12 + (ulong)uVar3 * 7;
    for (; plVar12 != plVar1; plVar12 = plVar12 + 7) {
      if (*plVar12 != -8) {
        if (*plVar12 != -0x10) {
          free((void *)plVar12[4]);
          free((void *)plVar12[1]);
        }
        *plVar12 = -8;
      }
    }
LAB_00a0e4fc:
    *(undefined4 *)(param_1 + 9) = 0;
    *(undefined4 *)((long)param_1 + 0x4c) = 0;
    goto LAB_00a0e394;
  }
  plVar12 = (long *)param_1[8];
  plVar1 = plVar12 + (ulong)uVar3 * 7;
  if (plVar12 == plVar1) {
    if (iVar2 != 0) {
      if (iVar2 != 1) goto LAB_00a0e73c;
      uVar9 = 0x40;
      goto LAB_00a0e678;
    }
  }
  else {
    do {
      if ((*plVar12 != -8) && (*plVar12 != -0x10)) {
        free((void *)plVar12[4]);
        free((void *)plVar12[1]);
      }
      plVar12 = plVar12 + 7;
    } while (plVar1 != plVar12);
    uVar3 = *(uint *)(param_1 + 10);
    if (iVar2 != 0) {
      uVar9 = 0x40;
      if (iVar2 != 1) {
LAB_00a0e73c:
        uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
        if ((int)uVar9 < 0x41) {
          uVar9 = 0x40;
        }
      }
      if (uVar9 == uVar3) {
        puVar7 = (undefined8 *)param_1[8];
        *(undefined4 *)(param_1 + 9) = 0;
        *(undefined4 *)((long)param_1 + 0x4c) = 0;
        puVar13 = puVar7 + (ulong)uVar9 * 7;
        for (; puVar7 != puVar13; puVar7 = puVar7 + 7) {
          if (puVar7 != (undefined8 *)0x0) {
            *puVar7 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00a0e394;
      }
LAB_00a0e678:
      operator_delete((void *)param_1[8]);
      uVar3 = (uVar9 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar4 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 10) = (int)lVar4;
      puVar7 = operator_new(lVar4 * 0x38);
      *(undefined4 *)(param_1 + 9) = 0;
      param_1[8] = (long)puVar7;
      *(undefined4 *)((long)param_1 + 0x4c) = 0;
      puVar13 = puVar7 + (ulong)*(uint *)(param_1 + 10) * 7;
      for (; puVar7 != puVar13; puVar7 = puVar7 + 7) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00a0e394;
    }
    if (uVar3 == 0) goto LAB_00a0e4fc;
  }
  operator_delete((void *)param_1[8]);
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0;
LAB_00a0e394:
  uVar11 = (ulong)*(uint *)(param_1 + 0xc);
  if (uVar11 <= uVar14) {
    if (uVar14 <= uVar11) {
      return;
    }
    if (*(uint *)((long)param_1 + 100) < uVar14) {
      FUN_00a0e228(param_1 + 0xb,uVar14);
      uVar11 = (ulong)*(uint *)(param_1 + 0xc);
    }
    lVar4 = param_1[0xb];
    for (plVar12 = (long *)(lVar4 + uVar11 * 0x10); plVar12 != (long *)(lVar4 + uVar14 * 0x10);
        plVar12 = plVar12 + 2) {
      if (plVar12 != (long *)0x0) {
        lVar10 = param_1[0xe];
        *plVar12 = param_1[0xd];
        plVar12[1] = lVar10;
      }
    }
  }
  *(uint *)(param_1 + 0xc) = uVar8;
  return;
}

