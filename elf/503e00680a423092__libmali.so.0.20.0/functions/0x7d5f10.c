// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007d5f10
// address: 0x7d5f10
// body: available
// range: 0x7d5f10-0x7d64df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d5f10(long param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 *__ptr;
  long lVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  
  FUN_007c7388();
  puVar11 = *(undefined8 **)(param_1 + 400);
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  puVar4 = puVar11 + (ulong)*(uint *)(param_1 + 0x198) * 2;
  for (; puVar11 != puVar4; puVar11 = puVar11 + 2) {
    free((void *)*puVar11);
  }
  *(undefined4 *)(param_1 + 0x198) = 0;
  if (*(uint *)(param_1 + 0x168) != 0) {
    plVar8 = *(long **)(param_1 + 0x160);
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    plVar10 = plVar8 + *(uint *)(param_1 + 0x168);
    lVar6 = *plVar8;
    *(long *)(param_1 + 0x150) = lVar6;
    *(long *)(param_1 + 0x158) = lVar6 + 0x1000;
    while (plVar8 = plVar8 + 1, plVar8 != plVar10) {
      free((void *)*plVar8);
    }
    *(undefined4 *)(param_1 + 0x168) = 1;
  }
  FUN_00fecd34(param_1 + 0x138);
  FUN_007d5cb0(param_1 + 0x2d0,*(undefined8 *)(param_1 + 0x2e0));
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(long *)(param_1 + 0x2e8) = param_1 + 0x2d8;
  *(long *)(param_1 + 0x2f0) = param_1 + 0x2d8;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  if (*(int *)(param_1 + 0x30c) != 0) {
    iVar1 = *(int *)(param_1 + 0x308);
    if (iVar1 != 0) {
      lVar6 = 0;
      do {
        puVar4 = (undefined8 *)(*(long *)(param_1 + 0x300) + lVar6);
        __ptr = *(undefined1 **)(*(long *)(param_1 + 0x300) + lVar6);
        if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
          free(__ptr);
        }
        lVar6 = lVar6 + 8;
        *puVar4 = 0;
      } while (lVar6 != ((ulong)(iVar1 - 1) + 1) * 8);
    }
    *(undefined4 *)(param_1 + 0x30c) = 0;
    *(undefined4 *)(param_1 + 0x310) = 0;
  }
  FUN_007d5e10(param_1 + 800,*(undefined8 *)(param_1 + 0x330));
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(long *)(param_1 + 0x338) = param_1 + 0x328;
  *(long *)(param_1 + 0x340) = param_1 + 0x328;
  iVar1 = *(int *)(param_1 + 0x358);
  *(undefined8 *)(param_1 + 0x348) = 0;
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x35c) != 0) {
      uVar2 = *(uint *)(param_1 + 0x360);
      uVar5 = (ulong)uVar2;
      if ((uVar2 == 0) || (uVar2 < 0x41)) goto LAB_007d623c;
      operator_delete(*(void **)(param_1 + 0x350));
      *(undefined4 *)(param_1 + 0x360) = 0;
      *(undefined8 *)(param_1 + 0x350) = 0;
      *(undefined4 *)(param_1 + 0x358) = 0;
      *(undefined4 *)(param_1 + 0x35c) = 0;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x360);
    uVar5 = (ulong)uVar2;
    if (((uint)(iVar1 * 4) < uVar2) && (0x40 < uVar2)) {
      if (iVar1 + -1 == 0) {
LAB_007d63e8:
        uVar7 = 0x40;
      }
      else {
        uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar7 < 0x41) goto LAB_007d63e8;
        if (uVar7 == uVar2) {
          puVar4 = *(undefined8 **)(param_1 + 0x350);
          *(undefined4 *)(param_1 + 0x358) = 0;
          puVar11 = puVar4 + (ulong)uVar7 * 2;
          *(undefined4 *)(param_1 + 0x35c) = 0;
          for (; puVar4 != puVar11; puVar4 = puVar4 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = 0xfffffffffffffff8;
            }
          }
          goto LAB_007d5fc4;
        }
      }
      operator_delete(*(void **)(param_1 + 0x350));
      uVar2 = (uVar7 << 2) / 3 + 1;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      lVar6 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
      *(int *)(param_1 + 0x360) = (int)lVar6;
      puVar4 = operator_new(lVar6 * 0x10);
      *(undefined4 *)(param_1 + 0x358) = 0;
      *(undefined8 **)(param_1 + 0x350) = puVar4;
      *(undefined4 *)(param_1 + 0x35c) = 0;
      puVar11 = puVar4 + (ulong)*(uint *)(param_1 + 0x360) * 2;
      for (; puVar4 != puVar11; puVar4 = puVar4 + 2) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_007d623c:
      puVar11 = *(undefined8 **)(param_1 + 0x350);
      puVar4 = puVar11 + uVar5 * 2;
      for (; puVar11 != puVar4; puVar11 = puVar11 + 2) {
        *puVar11 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x358) = 0;
      *(undefined4 *)(param_1 + 0x35c) = 0;
    }
  }
LAB_007d5fc4:
  pvVar3 = *(void **)(param_1 + 0x2a0);
  if (pvVar3 != *(void **)(param_1 + 0x2a8)) {
    memset(pvVar3,0,((long)*(void **)(param_1 + 0x2a8) - ((long)pvVar3 + 8) & 0xfffffffffffffff8U) +
                    8);
  }
  pvVar3 = *(void **)(param_1 + 0x2b8);
  if (pvVar3 != *(void **)(param_1 + 0x2c0)) {
    memset(pvVar3,0,((long)*(void **)(param_1 + 0x2c0) - ((long)pvVar3 + 8) & 0xfffffffffffffff8U) +
                    8);
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  lVar6 = *(long *)(param_1 + 0xb8);
  *(long **)(param_1 + 0x68) = (long *)(param_1 + 0xb8);
  *(long *)(param_1 + 0x60) = lVar6;
  *(long *)(lVar6 + 8) = param_1 + 0x60;
  *(long *)(param_1 + 0xb8) = param_1 + 0x60;
  plVar10 = *(long **)(param_1 + 0x270);
  *(long *)(param_1 + 0xa8) = param_1 + 0x58;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  iVar1 = (int)plVar10[0x58];
  if ((iVar1 == 0) && (*(int *)((long)plVar10 + 0x2c4) == 0)) goto LAB_007d6054;
  uVar2 = *(uint *)(plVar10 + 0x59);
  if ((uVar2 <= (uint)(iVar1 * 4)) || (uVar2 < 0x41)) {
    plVar8 = (long *)plVar10[0x57];
    plVar9 = plVar8 + (ulong)uVar2 * 5;
    for (; plVar8 != plVar9; plVar8 = plVar8 + 5) {
      if (*plVar8 != -8) {
        if ((*plVar8 != -0x10) && ((long *)plVar8[1] != plVar8 + 3)) {
          free((long *)plVar8[1]);
        }
        *plVar8 = -8;
      }
    }
LAB_007d6230:
    *(undefined4 *)(plVar10 + 0x58) = 0;
    *(undefined4 *)((long)plVar10 + 0x2c4) = 0;
    goto LAB_007d6054;
  }
  plVar8 = (long *)plVar10[0x57];
  plVar9 = plVar8 + (ulong)uVar2 * 5;
  if (plVar8 == plVar9) {
    if (iVar1 != 0) {
      if (iVar1 != 1) goto LAB_007d6468;
      uVar7 = 0x40;
      goto LAB_007d6364;
    }
  }
  else {
    do {
      if (((*plVar8 != -8) && (*plVar8 != -0x10)) && ((long *)plVar8[1] != plVar8 + 3)) {
        free((long *)plVar8[1]);
      }
      plVar8 = plVar8 + 5;
    } while (plVar9 != plVar8);
    uVar2 = *(uint *)(plVar10 + 0x59);
    if (iVar1 != 0) {
      uVar7 = 0x40;
      if (iVar1 != 1) {
LAB_007d6468:
        uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f);
        if ((int)uVar7 < 0x41) {
          uVar7 = 0x40;
        }
      }
      if (uVar7 == uVar2) {
        puVar4 = (undefined8 *)plVar10[0x57];
        *(undefined4 *)(plVar10 + 0x58) = 0;
        *(undefined4 *)((long)plVar10 + 0x2c4) = 0;
        puVar11 = puVar4 + (ulong)uVar7 * 5;
        for (; puVar4 != puVar11; puVar4 = puVar4 + 5) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = 0xfffffffffffffff8;
          }
        }
        goto LAB_007d6054;
      }
LAB_007d6364:
      operator_delete((void *)plVar10[0x57]);
      uVar2 = (uVar7 << 2) / 3 + 1;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      lVar6 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
      *(int *)(plVar10 + 0x59) = (int)lVar6;
      puVar4 = operator_new(lVar6 * 0x28);
      *(undefined4 *)(plVar10 + 0x58) = 0;
      plVar10[0x57] = (long)puVar4;
      *(undefined4 *)((long)plVar10 + 0x2c4) = 0;
      puVar11 = puVar4 + (ulong)*(uint *)(plVar10 + 0x59) * 5;
      for (; puVar4 != puVar11; puVar4 = puVar4 + 5) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
      }
      goto LAB_007d6054;
    }
    if (uVar2 == 0) goto LAB_007d6230;
  }
  operator_delete((void *)plVar10[0x57]);
  *(undefined4 *)(plVar10 + 0x59) = 0;
  plVar10[0x57] = 0;
  *(undefined4 *)(plVar10 + 0x58) = 0;
  *(undefined4 *)((long)plVar10 + 0x2c4) = 0;
LAB_007d6054:
  puVar11 = (undefined8 *)plVar10[8];
  *(undefined4 *)(plVar10 + 0xe) = 0;
  puVar4 = puVar11 + (ulong)*(uint *)(plVar10 + 9) * 2;
  *(undefined4 *)(plVar10 + 0x30) = 0;
  *(undefined4 *)(plVar10 + 0x52) = 0;
  for (; puVar11 != puVar4; puVar11 = puVar11 + 2) {
    free((void *)*puVar11);
  }
  *(undefined4 *)(plVar10 + 9) = 0;
  if (*(uint *)(plVar10 + 3) == 0) {
    return;
  }
  plVar9 = (long *)plVar10[2];
  plVar10[10] = 0;
  plVar8 = plVar9 + *(uint *)(plVar10 + 3);
  lVar6 = *plVar9;
  *plVar10 = lVar6;
  plVar10[1] = lVar6 + 0x1000;
  while (plVar9 = plVar9 + 1, plVar9 != plVar8) {
    free((void *)*plVar9);
  }
  *(undefined4 *)(plVar10 + 3) = 1;
  return;
}

