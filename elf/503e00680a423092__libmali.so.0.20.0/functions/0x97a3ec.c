// 功能：功能未能确认；通过 *plVar5 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0097a3ec
// address: 0x97a3ec
// body: available
// range: 0x97a3ec-0x97a717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097a3ec(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  size_t __size;
  undefined8 *__ptr;
  long *plVar5;
  undefined1 *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  undefined4 local_14;
  
  uVar8 = *(uint *)(param_1 + 0xb0);
  if (uVar8 < *(uint *)(param_1 + 0xb4)) {
    puVar11 = *(undefined8 **)(param_1 + 0xa8);
  }
  else {
    uVar1 = (ulong)*(uint *)(param_1 + 0xb4) + 2;
    uVar4 = uVar1 | uVar1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar1 = (uVar4 | uVar4 >> 0x10 | uVar1 >> 0x20) + 1;
    if (uVar1 < 0x100000000) {
      __size = uVar1 * 8;
      local_14 = (undefined4)uVar1;
    }
    else {
      local_14 = 0xffffffff;
      __size = 0x7fffffff8;
    }
    puVar11 = malloc(__size);
    if (puVar11 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar8 = *(uint *)(param_1 + 0xb0);
    }
    __ptr = *(undefined8 **)(param_1 + 0xa8);
    puVar12 = __ptr + uVar8;
    if (__ptr != puVar12) {
      puVar9 = puVar11;
      do {
        if (puVar9 != (undefined8 *)0x0) {
          uVar3 = *__ptr;
          *__ptr = 0;
          *puVar9 = uVar3;
        }
        __ptr = __ptr + 1;
        puVar9 = puVar9 + 1;
      } while (puVar12 != __ptr);
      __ptr = *(undefined8 **)(param_1 + 0xa8);
      puVar12 = __ptr + *(uint *)(param_1 + 0xb0);
      if (__ptr != puVar12) {
        do {
          puVar12 = puVar12 + -1;
          puVar9 = (undefined8 *)*puVar12;
          if (puVar9 != (undefined8 *)0x0) {
            *puVar9 = &PTR_FUN_013a5900;
            if (*(uint *)(puVar9 + 0x45) == 0) {
LAB_0097a560:
              plVar14 = (long *)puVar9[0x43];
            }
            else {
              plVar10 = (long *)puVar9[0x43];
              plVar14 = plVar10 + (ulong)*(uint *)(puVar9 + 0x45) * 2;
              if (plVar10 != plVar14) {
                do {
                  if (((*plVar10 != -8) && (*plVar10 != -0x10)) &&
                     (plVar5 = (long *)plVar10[1], plVar5 != (long *)0x0)) {
                    (**(code **)(*plVar5 + 8))(plVar5);
                  }
                  plVar10 = plVar10 + 2;
                } while (plVar14 != plVar10);
                goto LAB_0097a560;
              }
            }
            operator_delete(plVar14);
            operator_delete((void *)puVar9[0x40]);
            if ((undefined8 *)puVar9[0x39] != puVar9 + 0x3b) {
              free((undefined8 *)puVar9[0x39]);
            }
            if (*(int *)((long)puVar9 + 0x1b4) == 0) {
LAB_0097a6e0:
              pvVar7 = (void *)puVar9[0x35];
            }
            else {
              iVar2 = *(int *)(puVar9 + 0x36);
              if (iVar2 == 0) goto LAB_0097a6e0;
              pvVar7 = (void *)puVar9[0x35];
              lVar13 = 0;
              do {
                puVar6 = *(undefined1 **)((long)pvVar7 + lVar13);
                if ((puVar6 != (undefined1 *)0x0) && (puVar6 != &DAT_fffffffffffffff8)) {
                  free(puVar6);
                  pvVar7 = (void *)puVar9[0x35];
                }
                lVar13 = lVar13 + 8;
              } while (lVar13 != ((ulong)(iVar2 - 1) + 1) * 8);
            }
            free(pvVar7);
            if (*(int *)((long)puVar9 + 0x194) == 0) {
LAB_0097a6d8:
              pvVar7 = (void *)puVar9[0x31];
            }
            else {
              iVar2 = *(int *)(puVar9 + 0x32);
              if (iVar2 == 0) goto LAB_0097a6d8;
              pvVar7 = (void *)puVar9[0x31];
              lVar13 = 0;
              do {
                puVar6 = *(undefined1 **)((long)pvVar7 + lVar13);
                if ((puVar6 != (undefined1 *)0x0) && (puVar6 != &DAT_fffffffffffffff8)) {
                  free(puVar6);
                  pvVar7 = (void *)puVar9[0x31];
                }
                lVar13 = lVar13 + 8;
              } while (lVar13 != ((ulong)(iVar2 - 1) + 1) * 8);
            }
            free(pvVar7);
            if (*(uint *)(puVar9 + 0x30) == 0) {
LAB_0097a68c:
              plVar14 = (long *)puVar9[0x2e];
            }
            else {
              plVar10 = (long *)puVar9[0x2e];
              plVar14 = plVar10 + (ulong)*(uint *)(puVar9 + 0x30) * 0xb;
              if (plVar10 != plVar14) {
                do {
                  if (((*plVar10 != -8) && (*plVar10 != -0x10)) &&
                     ((long *)plVar10[1] != plVar10 + 3)) {
                    free((long *)plVar10[1]);
                  }
                  plVar10 = plVar10 + 0xb;
                } while (plVar14 != plVar10);
                goto LAB_0097a68c;
              }
            }
            operator_delete(plVar14);
            FUN_0097d3fc(puVar9);
            operator_delete(puVar9);
          }
        } while (puVar12 != __ptr);
        __ptr = *(undefined8 **)(param_1 + 0xa8);
      }
    }
    if (__ptr != (undefined8 *)(param_1 + 0xb8)) {
      free(__ptr);
    }
    uVar8 = *(uint *)(param_1 + 0xb0);
    *(undefined8 **)(param_1 + 0xa8) = puVar11;
    *(undefined4 *)(param_1 + 0xb4) = local_14;
  }
  if (puVar11 + uVar8 != (undefined8 *)0x0) {
    uVar3 = *param_2;
    *param_2 = 0;
    puVar11[uVar8] = uVar3;
    uVar8 = *(uint *)(param_1 + 0xb0);
  }
  *(uint *)(param_1 + 0xb0) = uVar8 + 1;
  return;
}

