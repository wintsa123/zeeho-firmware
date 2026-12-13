// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c0 处的操作。
// rea decompile_all
// name: FUN_007d64e0
// address: 0x7d64e0
// body: available
// range: 0x7d64e0-0x7d67db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7d6790 to 0xef1b74 FUN_00ef1b74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007d64e0(long param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 *__ptr;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  long *plVar10;
  
  FUN_007c7388();
  pvVar9 = *(void **)(param_1 + 0x270);
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  if (pvVar9 != (void *)0x0) {
    if (*(uint *)((long)pvVar9 + 0x2c8) == 0) {
LAB_007d6554:
      plVar10 = *(long **)((long)pvVar9 + 0x2b8);
    }
    else {
      plVar4 = *(long **)((long)pvVar9 + 0x2b8);
      plVar10 = plVar4 + (ulong)*(uint *)((long)pvVar9 + 0x2c8) * 5;
      if (plVar4 != plVar10) {
        do {
          if (((*plVar4 != -8) && (*plVar4 != -0x10)) && ((long *)plVar4[1] != plVar4 + 3)) {
            free((long *)plVar4[1]);
          }
          plVar4 = plVar4 + 5;
        } while (plVar10 != plVar4);
        goto LAB_007d6554;
      }
    }
    operator_delete(plVar10);
    if (*(void **)((long)pvVar9 + 0x288) != (void *)((long)pvVar9 + 0x298)) {
      free(*(void **)((long)pvVar9 + 0x288));
    }
    if (*(void **)((long)pvVar9 + 0x178) != (void *)((long)pvVar9 + 0x188)) {
      free(*(void **)((long)pvVar9 + 0x178));
    }
    if (*(void **)((long)pvVar9 + 0x68) != (void *)((long)pvVar9 + 0x78)) {
      free(*(void **)((long)pvVar9 + 0x68));
    }
    FUN_007d5678(pvVar9);
    operator_delete(pvVar9);
  }
  operator_delete(*(void **)(param_1 + 0x350));
  FUN_007d5e10(param_1 + 800,*(undefined8 *)(param_1 + 0x330));
  if (*(int *)(param_1 + 0x30c) != 0) {
    iVar1 = *(int *)(param_1 + 0x308);
    if (iVar1 != 0) {
      pvVar9 = *(void **)(param_1 + 0x300);
      lVar5 = 0;
      do {
        __ptr = *(undefined1 **)((long)pvVar9 + lVar5);
        if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
          free(__ptr);
          pvVar9 = *(void **)(param_1 + 0x300);
        }
        lVar5 = lVar5 + 8;
      } while (lVar5 != ((ulong)(iVar1 - 1) + 1) * 8);
      goto LAB_007d660c;
    }
  }
  pvVar9 = *(void **)(param_1 + 0x300);
LAB_007d660c:
  free(pvVar9);
  FUN_007d5cb0(param_1 + 0x2d0,*(undefined8 *)(param_1 + 0x2e0));
  if (*(void **)(param_1 + 0x2b8) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2b8));
  }
  if (*(void **)(param_1 + 0x2a0) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0x2a0));
  }
  *(undefined **)(param_1 + 0x288) = &DAT_013a43b0;
  FUN_00fecd1c(param_1 + 0x288);
  puVar6 = *(undefined8 **)(param_1 + 0x218);
  puVar8 = puVar6 + *(uint *)(param_1 + 0x220);
  for (; puVar6 != puVar8; puVar6 = puVar6 + 1) {
    free((void *)*puVar6);
  }
  uVar2 = *(uint *)(param_1 + 0x250);
  puVar6 = *(undefined8 **)(param_1 + 0x248);
  puVar8 = puVar6;
  if (puVar6 != puVar6 + (ulong)uVar2 * 2) {
    do {
      puVar7 = puVar8 + 2;
      free((void *)*puVar8);
      puVar8 = puVar7;
    } while (puVar6 + (ulong)uVar2 * 2 != puVar7);
    puVar6 = *(undefined8 **)(param_1 + 0x248);
  }
  if (puVar6 != (undefined8 *)(param_1 + 600)) {
    free(puVar6);
  }
  if (*(void **)(param_1 + 0x218) != (void *)(param_1 + 0x228)) {
    free(*(void **)(param_1 + 0x218));
  }
  if (*(void **)(param_1 + 0x1b8) != (void *)(param_1 + 0x1c8)) {
    free(*(void **)(param_1 + 0x1b8));
  }
  puVar6 = *(undefined8 **)(param_1 + 0x160);
  puVar8 = puVar6 + *(uint *)(param_1 + 0x168);
  for (; puVar6 != puVar8; puVar6 = puVar6 + 1) {
    free((void *)*puVar6);
  }
  uVar2 = *(uint *)(param_1 + 0x198);
  puVar6 = *(undefined8 **)(param_1 + 400);
  puVar8 = puVar6;
  if (puVar6 != puVar6 + (ulong)uVar2 * 2) {
    do {
      puVar7 = puVar8 + 2;
      free((void *)*puVar8);
      puVar8 = puVar7;
    } while (puVar6 + (ulong)uVar2 * 2 != puVar7);
    puVar6 = *(undefined8 **)(param_1 + 400);
  }
  if (puVar6 != (undefined8 *)(param_1 + 0x1a0)) {
    free(puVar6);
  }
  if (*(void **)(param_1 + 0x160) != (void *)(param_1 + 0x170)) {
    free(*(void **)(param_1 + 0x160));
  }
  *(undefined **)(param_1 + 0x138) = &DAT_013a4350;
  FUN_00fecd1c(param_1 + 0x138);
  *(undefined8 *)(param_1 + 200) = 0;
  FUN_007d5678(param_1 + 0xd0);
  plVar4 = *(long **)(param_1 + 0xc0);
  if (plVar4 == (long *)(param_1 + 0xb8)) {
    if (*(long *)(param_1 + 0x98) == 0) {
      return;
    }
    FUN_00ef1b74(param_1 + 0x98);
    return;
  }
  if ((plVar4 != (long *)0x0) && (plVar4 != (long *)&DAT_00000008)) {
    plVar10 = (long *)plVar4[1];
    lVar5 = *plVar4;
    *plVar10 = lVar5;
    *(long **)(lVar5 + 8) = plVar10;
    *plVar4 = 0;
    plVar4[1] = 0;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x7d67dc);
  (*pcVar3)();
}

