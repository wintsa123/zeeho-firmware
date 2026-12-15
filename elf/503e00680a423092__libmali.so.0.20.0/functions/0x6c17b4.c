// 功能：功能未能确认；可见将 0 写入 plVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006c17b4
// address: 0x6c17b4
// body: available
// range: 0x6c17b4-0x6c1ab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c17b4(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar10;
  long *plVar9;
  long *__ptr;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined4 local_1c;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar8 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar5 = uVar8 | uVar8 >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar8 = (uVar5 | uVar5 >> 0x10 | uVar8 >> 0x20) + 1;
  if (param_2 < uVar8) {
    param_2 = uVar8;
  }
  if (param_2 < 0x100000000) {
    local_1c = (undefined4)param_2;
    plVar6 = malloc(param_2 * 0x88);
    if (plVar6 == (long *)0x0) goto LAB_006c1a4c;
LAB_006c1838:
    __ptr = (long *)*param_1;
    plVar13 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x11;
    if (__ptr == plVar13) goto LAB_006c1944;
  }
  else {
    local_1c = 0xffffffff;
    plVar6 = malloc(0x87ffffff78);
    if (plVar6 != (long *)0x0) goto LAB_006c1838;
LAB_006c1a4c:
    FUN_00fec3b8("Allocation failed",1);
    __ptr = (long *)*param_1;
    plVar13 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x11;
    if (__ptr == plVar13) goto LAB_006c1944;
  }
  plVar9 = plVar6;
  do {
    if (plVar9 != (long *)0x0) {
      plVar11 = plVar9 + 2;
      *(undefined4 *)(plVar9 + 1) = 0;
      *plVar9 = (long)plVar11;
      *(undefined4 *)((long)plVar9 + 0xc) = 2;
      uVar3 = *(uint *)(__ptr + 1);
      if ((uVar3 != 0) && (plVar9 != __ptr)) {
        plVar7 = __ptr + 2;
        if (plVar7 == (long *)*__ptr) {
          uVar8 = (ulong)uVar3;
          if (2 < uVar8) {
            FUN_006c1588(plVar9);
            plVar11 = (long *)*plVar9;
            plVar7 = (long *)*__ptr;
            uVar8 = (ulong)*(uint *)(__ptr + 1);
          }
          plVar10 = plVar7 + uVar8 * 7;
          for (; plVar10 != plVar7; plVar7 = plVar7 + 7) {
            if (plVar11 != (long *)0x0) {
              *(char *)plVar11 = (char)*plVar7;
              *(undefined4 *)(plVar11 + 2) = 0;
              *(undefined4 *)((long)plVar11 + 0x14) = 2;
              plVar11[1] = (long)(plVar11 + 3);
              if ((int)plVar7[2] != 0) {
                FUN_006be2e4(plVar11 + 1,plVar7 + 1);
              }
            }
            plVar11 = plVar11 + 7;
          }
          *(uint *)(plVar9 + 1) = uVar3;
          lVar14 = *__ptr;
          lVar4 = lVar14 + (ulong)*(uint *)(__ptr + 1) * 0x38;
          while (lVar14 != lVar4) {
            lVar12 = lVar4 + -0x38;
            puVar1 = (undefined8 *)(lVar4 + -0x30);
            pvVar2 = (void *)(lVar4 + -0x20);
            lVar4 = lVar12;
            if ((void *)*puVar1 != pvVar2) {
              free((void *)*puVar1);
            }
          }
          *(undefined4 *)(__ptr + 1) = 0;
        }
        else {
          *plVar9 = *__ptr;
          *(int *)(plVar9 + 1) = (int)__ptr[1];
          *(undefined4 *)((long)plVar9 + 0xc) = *(undefined4 *)((long)__ptr + 0xc);
          *__ptr = (long)plVar7;
          *(undefined4 *)((long)__ptr + 0xc) = 0;
          *(undefined4 *)(__ptr + 1) = 0;
        }
      }
      *(char *)(plVar9 + 0x10) = (char)__ptr[0x10];
    }
    __ptr = __ptr + 0x11;
    plVar9 = plVar9 + 0x11;
  } while (plVar13 != __ptr);
  __ptr = (long *)*param_1;
  plVar13 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x11;
  if (__ptr != plVar13) {
    do {
      plVar7 = plVar13 + -0x11;
      plVar11 = (long *)*plVar7;
      plVar9 = plVar11 + (ulong)*(uint *)(plVar13 + -0x10) * 7;
      if (plVar11 != plVar11 + (ulong)*(uint *)(plVar13 + -0x10) * 7) {
        do {
          plVar10 = plVar9 + -7;
          if ((long *)plVar9[-6] != plVar9 + -4) {
            free((long *)plVar9[-6]);
          }
          plVar9 = plVar10;
        } while (plVar11 != plVar10);
        plVar11 = (long *)*plVar7;
      }
      if (plVar11 != plVar13 + -0xf) {
        free(plVar11);
      }
      plVar13 = plVar7;
    } while (__ptr != plVar7);
    __ptr = (long *)*param_1;
  }
LAB_006c1944:
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = plVar6;
  *(undefined4 *)((long)param_1 + 0xc) = local_1c;
  return;
}

