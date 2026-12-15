// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0082f7f0
// address: 0x82f7f0
// body: available
// range: 0x82f7f0-0x82fd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x82fd40 to 0xf013f8 FUN_00f013f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082f7f0(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 *puVar8;
  void *pvVar9;
  void *pvVar10;
  
  *param_1 = &DAT_013a4640;
  pvVar10 = (void *)param_1[0x14];
  if (pvVar10 != (void *)0x0) {
    if (*(uint *)((long)pvVar10 + 0x2c0) == 0) {
LAB_0082f86c:
      plVar7 = *(long **)((long)pvVar10 + 0x2b0);
    }
    else {
      plVar3 = *(long **)((long)pvVar10 + 0x2b0);
      plVar7 = plVar3 + (ulong)*(uint *)((long)pvVar10 + 0x2c0) * 5;
      if (plVar3 != plVar7) {
        do {
          if (((*plVar3 != -8) && (*plVar3 != -0x10)) && ((long *)plVar3[1] != plVar3 + 3)) {
            free((long *)plVar3[1]);
          }
          plVar3 = plVar3 + 5;
        } while (plVar7 != plVar3);
        goto LAB_0082f86c;
      }
    }
    operator_delete(plVar7);
    operator_delete(*(void **)((long)pvVar10 + 0x288));
    puVar4 = *(undefined8 **)((long)pvVar10 + 600);
    puVar8 = *(undefined8 **)((long)pvVar10 + 0x260);
    if (puVar4 != puVar8) {
      do {
        if ((undefined8 *)puVar4[8] != puVar4 + 10) {
          free((undefined8 *)puVar4[8]);
        }
        if ((0x40 < *(uint *)(puVar4 + 3)) && ((void *)puVar4[2] != (void *)0x0)) {
          operator_delete__((void *)puVar4[2]);
        }
        if ((0x40 < *(uint *)(puVar4 + 1)) && ((void *)*puVar4 != (void *)0x0)) {
          operator_delete__((void *)*puVar4);
        }
        puVar4 = puVar4 + 0x17;
      } while (puVar8 != puVar4);
      puVar8 = *(undefined8 **)((long)pvVar10 + 600);
    }
    if (puVar8 != (undefined8 *)0x0) {
      operator_delete(puVar8);
    }
    puVar4 = *(undefined8 **)((long)pvVar10 + 0x240);
    puVar8 = *(undefined8 **)((long)pvVar10 + 0x248);
    if (puVar4 != puVar8) {
      do {
        if ((0x40 < *(uint *)(puVar4 + 3)) && ((void *)puVar4[2] != (void *)0x0)) {
          operator_delete__((void *)puVar4[2]);
        }
        if ((0x40 < *(uint *)(puVar4 + 1)) && ((void *)*puVar4 != (void *)0x0)) {
          operator_delete__((void *)*puVar4);
        }
        puVar4 = puVar4 + 10;
      } while (puVar8 != puVar4);
      puVar8 = *(undefined8 **)((long)pvVar10 + 0x240);
    }
    if (puVar8 != (undefined8 *)0x0) {
      operator_delete(puVar8);
    }
    pvVar5 = *(void **)((long)pvVar10 + 0x228);
    pvVar9 = *(void **)((long)pvVar10 + 0x230);
    if (pvVar5 != pvVar9) {
      do {
        plVar3 = (long *)((long)pvVar5 + 0x38);
        lVar2 = (long)pvVar5 + 0x38;
        pvVar5 = (void *)((long)pvVar5 + 0x50);
        if (*plVar3 != 0) {
          FUN_00ef1b74(lVar2,*plVar3);
        }
      } while (pvVar9 != pvVar5);
      pvVar9 = *(void **)((long)pvVar10 + 0x228);
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
    if (*(void **)((long)pvVar10 + 0x168) != (void *)((long)pvVar10 + 0x178)) {
      free(*(void **)((long)pvVar10 + 0x168));
    }
    if (*(void **)((long)pvVar10 + 0x108) != (void *)((long)pvVar10 + 0x118)) {
      free(*(void **)((long)pvVar10 + 0x108));
    }
    puVar4 = *(undefined8 **)((long)pvVar10 + 0xf8);
    if ((((ulong)puVar4 & 1) == 0) && (puVar4 != (undefined8 *)0x0)) {
      free((void *)*puVar4);
      operator_delete(puVar4);
    }
    operator_delete(*(void **)((long)pvVar10 + 0xe0));
    if (*(void **)((long)pvVar10 + 0x50) != (void *)((long)pvVar10 + 0x60)) {
      free(*(void **)((long)pvVar10 + 0x50));
    }
    if (*(uint *)((long)pvVar10 + 0x48) == 0) {
LAB_0082fa78:
      plVar7 = *(long **)((long)pvVar10 + 0x38);
    }
    else {
      plVar3 = *(long **)((long)pvVar10 + 0x38);
      plVar7 = plVar3 + (ulong)*(uint *)((long)pvVar10 + 0x48) * 4;
      if (plVar3 != plVar7) {
        do {
          if ((*plVar3 != -8) && (*plVar3 != -0x10)) {
            pvVar5 = (void *)plVar3[1];
            pvVar9 = (void *)plVar3[2];
            if (pvVar5 != pvVar9) {
              do {
                plVar1 = (long *)((long)pvVar5 + 8);
                lVar2 = (long)pvVar5 + 8;
                pvVar5 = (void *)((long)pvVar5 + 0x18);
                if (*plVar1 != 0) {
                  FUN_00ef1b74(lVar2,*plVar1);
                }
              } while (pvVar9 != pvVar5);
              pvVar9 = (void *)plVar3[1];
            }
            if (pvVar9 != (void *)0x0) {
              operator_delete(pvVar9);
            }
          }
          plVar3 = plVar3 + 4;
        } while (plVar7 != plVar3);
        goto LAB_0082fa78;
      }
    }
    operator_delete(plVar7);
    operator_delete(*(void **)((long)pvVar10 + 0x20));
    operator_delete(*(void **)((long)pvVar10 + 8));
    operator_delete(pvVar10);
  }
  pvVar10 = (void *)param_1[0x13];
  if (pvVar10 != (void *)0x0) {
    FUN_007d64e0(pvVar10);
    operator_delete(pvVar10);
  }
  pvVar10 = (void *)param_1[0x10];
  if (pvVar10 == (void *)0x0) goto LAB_0082fcac;
  if ((0x40 < *(uint *)((long)pvVar10 + 0x358)) &&
     (*(void **)((long)pvVar10 + 0x350) != (void *)0x0)) {
    operator_delete__(*(void **)((long)pvVar10 + 0x350));
  }
  if ((0x40 < *(uint *)((long)pvVar10 + 0x348)) &&
     (*(void **)((long)pvVar10 + 0x340) != (void *)0x0)) {
    operator_delete__(*(void **)((long)pvVar10 + 0x340));
  }
  pvVar9 = *(void **)((long)pvVar10 + 0x328);
  pvVar5 = (void *)((long)pvVar9 + (ulong)*(uint *)((long)pvVar10 + 0x330) * 0x28);
  if (pvVar9 != pvVar5) {
    do {
      pvVar6 = (void *)((long)pvVar5 + -0x28);
      if ((0x40 < *(uint *)((long)pvVar5 + -8)) && (*(void **)((long)pvVar5 + -0x10) != (void *)0x0)
         ) {
        operator_delete__(*(void **)((long)pvVar5 + -0x10));
      }
      if ((0x40 < *(uint *)((long)pvVar5 + -0x18)) &&
         (*(void **)((long)pvVar5 + -0x20) != (void *)0x0)) {
        operator_delete__(*(void **)((long)pvVar5 + -0x20));
      }
      pvVar5 = pvVar6;
    } while (pvVar9 != pvVar6);
    pvVar9 = *(void **)((long)pvVar10 + 0x328);
  }
  if (pvVar9 != (void *)((long)pvVar10 + 0x338)) {
    free(pvVar9);
  }
  if (*(void **)((long)pvVar10 + 0x300) != (void *)0x0) {
    operator_delete(*(void **)((long)pvVar10 + 0x300));
  }
  if (*(void **)((long)pvVar10 + 0x2c0) != *(void **)((long)pvVar10 + 0x2c8)) {
    free(*(void **)((long)pvVar10 + 0x2c8));
  }
  operator_delete(*(void **)((long)pvVar10 + 0x2a8));
  if (*(void **)((long)pvVar10 + 0x1c0) != (void *)((long)pvVar10 + 0x1d0)) {
    free(*(void **)((long)pvVar10 + 0x1c0));
  }
  operator_delete(*(void **)((long)pvVar10 + 0x1a8));
  operator_delete(*(void **)((long)pvVar10 + 400));
  if (*(void **)((long)pvVar10 + 0x140) != (void *)((long)pvVar10 + 0x150)) {
    free(*(void **)((long)pvVar10 + 0x140));
  }
  operator_delete(*(void **)((long)pvVar10 + 0x128));
  operator_delete(*(void **)((long)pvVar10 + 0x110));
  if (*(uint *)((long)pvVar10 + 0x108) == 0) {
LAB_0082fc4c:
    plVar7 = *(long **)((long)pvVar10 + 0xf8);
  }
  else {
    plVar3 = *(long **)((long)pvVar10 + 0xf8);
    plVar7 = plVar3 + (ulong)*(uint *)((long)pvVar10 + 0x108) * 7;
    if (plVar3 != plVar7) {
      do {
        if ((*plVar3 != -8) && (*plVar3 != -0x10)) {
          operator_delete((void *)plVar3[4]);
          if (*(uint *)(plVar3 + 3) == 0) {
            pvVar5 = (void *)plVar3[1];
          }
          else {
            pvVar6 = (void *)plVar3[1];
            pvVar5 = (void *)((long)pvVar6 + (ulong)*(uint *)(plVar3 + 3) * 0x10);
            pvVar9 = pvVar6;
            if (pvVar6 != pvVar5) {
              do {
                pvVar9 = (void *)((long)pvVar9 + 0x10);
              } while (pvVar5 != pvVar9);
              pvVar5 = pvVar6;
            }
          }
          operator_delete(pvVar5);
        }
        plVar3 = plVar3 + 7;
      } while (plVar7 != plVar3);
      goto LAB_0082fc4c;
    }
  }
  operator_delete(plVar7);
  operator_delete(*(void **)((long)pvVar10 + 0xe0));
  operator_delete(*(void **)((long)pvVar10 + 200));
  operator_delete(*(void **)((long)pvVar10 + 0xb0));
  if (*(void **)((long)pvVar10 + 0x98) != (void *)((long)pvVar10 + 0xa8)) {
    free(*(void **)((long)pvVar10 + 0x98));
  }
  operator_delete(*(void **)((long)pvVar10 + 0x78));
  operator_delete(*(void **)((long)pvVar10 + 0x60));
  operator_delete(*(void **)((long)pvVar10 + 0x48));
  operator_delete(*(void **)((long)pvVar10 + 0x30));
  operator_delete(pvVar10);
LAB_0082fcac:
  if ((void *)param_1[0x26] != (void *)0x0) {
    operator_delete((void *)param_1[0x26]);
  }
  pvVar10 = (void *)param_1[0x23];
  if (pvVar10 != (void *)0x0) {
    pvVar5 = *(void **)((long)pvVar10 + 0x10);
    if (pvVar5 != (void *)0x0) {
      FUN_00d4bfe0(pvVar5);
      operator_delete(pvVar5);
    }
    operator_delete(pvVar10);
  }
  if ((void *)param_1[0x1b] != (void *)param_1[0x1c]) {
    free((void *)param_1[0x1c]);
  }
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  return;
}

