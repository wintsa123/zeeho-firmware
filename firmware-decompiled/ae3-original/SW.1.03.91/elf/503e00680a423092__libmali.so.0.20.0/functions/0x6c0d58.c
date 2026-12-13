// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006c0d58
// address: 0x6c0d58
// body: available
// range: 0x6c0d58-0x6c11db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006c0d58(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  void *__src;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  void *pvVar18;
  
  if (param_1 == param_2) {
    return param_1;
  }
  plVar10 = (long *)*param_2;
  if (plVar10 != param_2 + 2) {
    plVar14 = (long *)*param_1;
    plVar10 = plVar14 + (ulong)*(uint *)(param_1 + 1) * 6;
    if (plVar14 != plVar14 + (ulong)*(uint *)(param_1 + 1) * 6) {
      do {
        plVar12 = plVar10 + -6;
        if ((long *)plVar10[-5] != plVar10 + -3) {
          free((long *)plVar10[-5]);
        }
        plVar10 = plVar12;
      } while (plVar14 != plVar12);
      plVar14 = (long *)*param_1;
    }
    if (plVar14 != param_1 + 2) {
      free(plVar14);
    }
    *param_1 = *param_2;
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = (long)(param_2 + 2);
    *(undefined4 *)((long)param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    return param_1;
  }
  uVar5 = *(uint *)(param_2 + 1);
  uVar6 = *(uint *)(param_1 + 1);
  uVar17 = (ulong)uVar5;
  uVar8 = (ulong)uVar6;
  if (uVar8 < uVar17) {
    if (*(uint *)((long)param_1 + 0xc) < uVar17) {
      lVar16 = *param_1;
      lVar15 = lVar16 + (ulong)uVar6 * 0x30;
      while (lVar13 = lVar15, lVar16 != lVar15) {
        while( true ) {
          lVar15 = lVar13 + -0x30;
          if (*(void **)(lVar13 + -0x28) == (void *)(lVar13 + -0x18)) break;
          free(*(void **)(lVar13 + -0x28));
          lVar13 = lVar15;
          if (lVar16 == lVar15) goto LAB_006c0fd8;
        }
      }
LAB_006c0fd8:
      *(undefined4 *)(param_1 + 1) = 0;
      lVar15 = 0;
      FUN_006bed44(param_1,uVar17);
      uVar17 = (ulong)*(uint *)(param_2 + 1);
      plVar10 = (long *)*param_2;
    }
    else {
      lVar15 = 0;
      if (uVar8 != 0) {
        lVar16 = *param_1;
        plVar10 = param_2 + 3;
        lVar15 = (ulong)uVar6 * 0x30;
        pvVar18 = (void *)(lVar16 + 0x18);
        do {
          *(char *)((long)pvVar18 + -0x18) = (char)plVar10[-1];
          if ((long *)((long)pvVar18 + -0x10) != plVar10) {
            plVar14 = (long *)*plVar10;
            if (plVar14 == plVar10 + 2) {
              uVar6 = *(uint *)(plVar10 + 1);
              uVar7 = *(uint *)((long)pvVar18 + -8);
              uVar8 = (ulong)uVar6;
              if (uVar7 < uVar8) {
                if (*(uint *)((long)pvVar18 + -4) < uVar8) {
                  *(undefined4 *)((long)pvVar18 + -8) = 0;
                  FUN_00ffe354((long *)((long)pvVar18 + -0x10),pvVar18,uVar8,9);
                  plVar14 = (long *)*plVar10;
                  lVar13 = 0;
                  uVar8 = (ulong)*(uint *)(plVar10 + 1);
                }
                else if ((ulong)uVar7 == 0) {
                  lVar13 = 0;
                }
                else {
                  lVar13 = (ulong)uVar7 * 9;
                  lVar11 = *(long *)((long)pvVar18 + -0x10);
                  lVar9 = 0;
                  do {
                    *(undefined8 *)(lVar11 + lVar9) = *(undefined8 *)((long)plVar14 + lVar9);
                    lVar2 = lVar9 + 9;
                    *(undefined1 *)(lVar11 + lVar9 + 8) = *(undefined1 *)((long)plVar14 + lVar9 + 8)
                    ;
                    lVar9 = lVar2;
                  } while (lVar2 != lVar13);
                  plVar14 = (long *)*plVar10;
                  uVar8 = (ulong)*(uint *)(plVar10 + 1);
                }
                __src = (void *)((long)plVar14 + lVar13);
                pvVar4 = (void *)((long)plVar14 + uVar8 * 9);
                if (__src != pvVar4) {
                  memcpy((void *)(*(long *)((long)pvVar18 + -0x10) + lVar13),__src,
                         (long)pvVar4 - (long)__src);
                }
              }
              else {
                lVar13 = *(long *)((long)pvVar18 + -0x10);
                if (uVar8 != 0) {
                  lVar9 = 0;
                  do {
                    *(undefined8 *)(lVar13 + lVar9) = *(undefined8 *)((long)plVar14 + lVar9);
                    lVar11 = lVar9 + 9;
                    *(undefined1 *)(lVar13 + lVar9 + 8) = *(undefined1 *)((long)plVar14 + lVar9 + 8)
                    ;
                    lVar9 = lVar11;
                  } while (lVar11 != (ulong)uVar6 * 9);
                }
              }
              *(uint *)((long)pvVar18 + -8) = uVar6;
              *(undefined4 *)(plVar10 + 1) = 0;
            }
            else {
              if (*(void **)((long)pvVar18 + -0x10) != pvVar18) {
                free(*(void **)((long)pvVar18 + -0x10));
                plVar14 = (long *)*plVar10;
              }
              *(long **)((long)pvVar18 + -0x10) = plVar14;
              *(int *)((long)pvVar18 + -8) = (int)plVar10[1];
              *(undefined4 *)((long)pvVar18 + -4) = *(undefined4 *)((long)plVar10 + 0xc);
              *plVar10 = (long)(plVar10 + 2);
              *(undefined4 *)((long)plVar10 + 0xc) = 0;
              *(undefined4 *)(plVar10 + 1) = 0;
            }
          }
          pvVar18 = (void *)((long)pvVar18 + 0x30);
          plVar10 = plVar10 + 6;
        } while (pvVar18 != (void *)(lVar16 + lVar15 + 0x18));
        plVar10 = (long *)*param_2;
        uVar17 = (ulong)*(uint *)(param_2 + 1);
      }
    }
    puVar3 = (undefined1 *)(*param_1 + lVar15);
    for (plVar14 = (long *)((long)plVar10 + lVar15); plVar14 != plVar10 + uVar17 * 6;
        plVar14 = plVar14 + 6) {
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = (char)*plVar14;
        *(undefined4 *)(puVar3 + 0x10) = 0;
        *(undefined4 *)(puVar3 + 0x14) = 2;
        *(undefined1 **)(puVar3 + 8) = puVar3 + 0x18;
        if ((int)plVar14[2] != 0) {
          FUN_006bde70(puVar3 + 8,plVar14 + 1);
        }
      }
      puVar3 = puVar3 + 0x30;
    }
    *(uint *)(param_1 + 1) = uVar5;
    lVar16 = *param_2;
    lVar15 = lVar16 + (ulong)*(uint *)(param_2 + 1) * 0x30;
    if (lVar16 != lVar15) {
      do {
        lVar13 = lVar15 + -0x30;
        if (*(void **)(lVar15 + -0x28) != (void *)(lVar15 + -0x18)) {
          free(*(void **)(lVar15 + -0x28));
        }
        lVar15 = lVar13;
      } while (lVar16 != lVar13);
      *(undefined4 *)(param_2 + 1) = 0;
      return param_1;
    }
  }
  else {
    lVar15 = *param_1;
    if (uVar17 == 0) {
      lVar16 = lVar15;
    }
    else {
      lVar16 = lVar15 + 8;
      plVar10 = param_2 + 3;
      do {
        *(char *)(lVar16 + -8) = (char)plVar10[-1];
        lVar13 = lVar16 + 0x30;
        FUN_006bde70(lVar16,plVar10);
        lVar16 = lVar13;
        plVar10 = plVar10 + 6;
      } while (lVar13 != lVar15 + (ulong)uVar5 * 0x30 + 8);
      lVar16 = lVar15 + (ulong)uVar5 * 0x30;
      lVar15 = *param_1;
      uVar8 = (ulong)*(uint *)(param_1 + 1);
    }
    lVar15 = lVar15 + uVar8 * 0x30;
    while (lVar13 = lVar15, lVar16 != lVar15) {
      while( true ) {
        lVar15 = lVar13 + -0x30;
        if (*(void **)(lVar13 + -0x28) == (void *)(lVar13 + -0x18)) break;
        free(*(void **)(lVar13 + -0x28));
        lVar13 = lVar15;
        if (lVar16 == lVar15) goto LAB_006c0e78;
      }
    }
LAB_006c0e78:
    *(uint *)(param_1 + 1) = uVar5;
    lVar16 = *param_2;
    lVar15 = lVar16 + (ulong)*(uint *)(param_2 + 1) * 0x30;
    while (lVar16 != lVar15) {
      lVar13 = lVar15 + -0x30;
      puVar1 = (undefined8 *)(lVar15 + -0x28);
      pvVar18 = (void *)(lVar15 + -0x18);
      lVar15 = lVar13;
      if ((void *)*puVar1 != pvVar18) {
        free((void *)*puVar1);
      }
    }
  }
  *(undefined4 *)(param_2 + 1) = 0;
  return param_1;
}

