// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00abdee0
// address: 0xabdee0
// body: available
// range: 0xabdee0-0xabe26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abdee0(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  size_t __size;
  long lVar7;
  long *plVar8;
  long *__src;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  void *pvVar13;
  undefined4 uVar14;
  long *plVar15;
  
  uVar9 = (ulong)*(uint *)(param_1 + 1);
  if (param_2 < uVar9) {
    lVar7 = *param_1 + (ulong)*(uint *)(param_1 + 1) * 0x60;
    lVar2 = *param_1 + param_2 * 0x60;
    bVar4 = lVar2 == lVar7;
    while (!bVar4) {
      lVar10 = lVar7 + -0x60;
      if (*(void **)(lVar7 + -0x30) != (void *)(lVar7 + -0x20)) {
        free(*(void **)(lVar7 + -0x30));
      }
      free(*(void **)(lVar7 + -0x48));
      *(undefined8 *)(lVar7 + -0x50) = 0;
      lVar6 = *(long *)(lVar7 + -0x58);
      bVar4 = lVar2 == lVar10;
      lVar7 = lVar10;
      if (lVar6 != 0) {
        *(int *)(lVar6 + 8) = *(int *)(lVar6 + 8) + -1;
      }
    }
  }
  else {
    if (param_2 <= uVar9) {
      return;
    }
    uVar5 = (ulong)*(uint *)((long)param_1 + 0xc);
    if (uVar5 < param_2) {
      if (0xffffffff < param_2) {
        FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
        uVar5 = (ulong)*(uint *)((long)param_1 + 0xc);
      }
      uVar5 = uVar5 + 2;
      uVar9 = uVar5 | uVar5 >> 1;
      uVar9 = uVar9 | uVar9 >> 2;
      uVar9 = uVar9 | uVar9 >> 4;
      uVar9 = uVar9 | uVar9 >> 8;
      uVar9 = (uVar9 | uVar9 >> 0x10 | uVar5 >> 0x20) + 1;
      uVar5 = param_2;
      if (param_2 < uVar9) {
        uVar5 = uVar9;
      }
      if (uVar5 < 0x100000000) {
        uVar14 = (undefined4)uVar5;
        __size = uVar5 * 0x60;
      }
      else {
        uVar14 = 0xffffffff;
        __size = 0x5fffffffa0;
      }
      pvVar13 = malloc(__size);
      if (pvVar13 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      plVar11 = (long *)*param_1;
      plVar15 = plVar11 + (ulong)*(uint *)(param_1 + 1) * 0xc;
      if (plVar11 != plVar15) {
        plVar12 = plVar11 + 6;
        plVar11 = (long *)((long)pvVar13 + 0x30);
LAB_00abe0a0:
        do {
          if (plVar11 != (long *)&DAT_00000030) {
            *(int *)(plVar11 + -6) = (int)plVar12[-6];
            *(undefined4 *)((long)plVar11 + -0x2c) = *(undefined4 *)((long)plVar12 + -0x2c);
            plVar11[-5] = 0;
            plVar11[-4] = 0;
            lVar7 = plVar12[-5];
            plVar11[-5] = lVar7;
            if (lVar7 != 0) {
              *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + 1;
            }
            plVar8 = plVar11 + 2;
            lVar7 = plVar12[-2];
            plVar11[-3] = plVar12[-3];
            plVar11[-2] = lVar7;
            *(int *)(plVar11 + -1) = (int)plVar12[-1];
            plVar12[-3] = 0;
            plVar12[-2] = 0;
            *(undefined4 *)(plVar12 + -1) = 0;
            *plVar11 = (long)plVar8;
            *(undefined4 *)(plVar11 + 1) = 0;
            *(undefined4 *)((long)plVar11 + 0xc) = 8;
            uVar3 = *(uint *)(plVar12 + 1);
            if ((uVar3 != 0) && (plVar11 != plVar12)) {
              __src = plVar12 + 2;
              if (__src != (long *)*plVar12) {
                *plVar11 = *plVar12;
                *(int *)(plVar11 + 1) = (int)plVar12[1];
                *(undefined4 *)((long)plVar11 + 0xc) = *(undefined4 *)((long)plVar12 + 0xc);
                plVar8 = plVar12 + 6;
                *plVar12 = (long)__src;
                *(undefined4 *)((long)plVar12 + 0xc) = 0;
                *(undefined4 *)(plVar12 + 1) = 0;
                plVar12 = plVar12 + 0xc;
                plVar11 = plVar11 + 0xc;
                if (plVar15 == plVar8) break;
                goto LAB_00abe0a0;
              }
              uVar9 = (ulong)uVar3;
              if (8 < uVar9) {
                FUN_00ffe354(plVar11,plVar8,uVar9,4);
                __src = (long *)*plVar12;
                plVar8 = (long *)*plVar11;
                uVar9 = (ulong)*(uint *)(plVar12 + 1);
              }
              if (uVar9 != 0) {
                memcpy(plVar8,__src,uVar9 << 2);
              }
              *(uint *)(plVar11 + 1) = uVar3;
              *(undefined4 *)(plVar12 + 1) = 0;
            }
          }
          plVar8 = plVar12 + 6;
          plVar11 = plVar11 + 0xc;
          plVar12 = plVar12 + 0xc;
        } while (plVar15 != plVar8);
        plVar15 = (long *)*param_1;
        plVar11 = plVar15 + (ulong)*(uint *)(param_1 + 1) * 0xc;
        if (plVar11 != plVar15) {
          do {
            plVar12 = plVar11 + -0xc;
            if ((long *)plVar11[-6] != plVar11 + -4) {
              free((long *)plVar11[-6]);
            }
            free((void *)plVar11[-9]);
            plVar11[-10] = 0;
            lVar7 = plVar11[-0xb];
            if (lVar7 != 0) {
              *(int *)(lVar7 + 8) = *(int *)(lVar7 + 8) + -1;
            }
            plVar11 = plVar12;
          } while (plVar12 != plVar15);
          plVar11 = (long *)*param_1;
        }
      }
      if (plVar11 != param_1 + 2) {
        free(plVar11);
      }
      uVar9 = (ulong)*(uint *)(param_1 + 1);
      *param_1 = (long)pvVar13;
      *(undefined4 *)((long)param_1 + 0xc) = uVar14;
    }
    else {
      pvVar13 = (void *)*param_1;
    }
    for (puVar1 = (undefined8 *)((long)pvVar13 + uVar9 * 0x60);
        puVar1 != (undefined8 *)((long)pvVar13 + param_2 * 0x60); puVar1 = puVar1 + 0xc) {
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[10] = 0;
        puVar1[0xb] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[6] = puVar1 + 8;
        *(undefined4 *)(puVar1 + 7) = 0;
        *(undefined4 *)((long)puVar1 + 0x3c) = 8;
      }
    }
  }
  *(int *)(param_1 + 1) = (int)param_2;
  return;
}

