// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f029e4
// address: 0xf029e4
// body: available
// range: 0xf029e4-0xf02ce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf02ad4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf02c2c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f029e4(long *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *__ptr;
  uint uVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  uint uVar10;
  long *plVar11;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  iVar2 = (int)param_1[5];
  if ((iVar2 != 0) || (*(int *)((long)param_1 + 0x2c) != 0)) {
    uVar10 = *(uint *)(param_1 + 6);
    if (((uint)(iVar2 * 4) < uVar10) && (0x40 < uVar10)) {
      plVar6 = (long *)param_1[4];
      plVar11 = plVar6 + (ulong)uVar10 * 2;
      if (plVar6 == plVar11) {
        if (iVar2 == 0) goto LAB_00f02c44;
        if (iVar2 != 1) goto LAB_00f02b50;
        uVar8 = 0x40;
      }
      else {
        do {
          if (((*plVar6 != -4) && (*plVar6 != -8)) &&
             (pvVar9 = (void *)plVar6[1], pvVar9 != (void *)0x0)) {
            FUN_0100bfc0(pvVar9);
            operator_delete(pvVar9);
          }
          plVar6 = plVar6 + 2;
        } while (plVar11 != plVar6);
        uVar10 = *(uint *)(param_1 + 6);
        if (iVar2 == 0) {
          if (uVar10 == 0) goto LAB_00f02c04;
LAB_00f02c44:
          operator_delete((void *)param_1[4]);
          *(undefined4 *)(param_1 + 6) = 0;
          param_1[4] = 0;
          *(undefined4 *)(param_1 + 5) = 0;
          *(undefined4 *)((long)param_1 + 0x2c) = 0;
          goto LAB_00f02a08;
        }
        uVar8 = 0x40;
        if (iVar2 != 1) {
LAB_00f02b50:
          uVar5 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
          if ((int)uVar5 < 0x41) {
            uVar5 = 0x40;
          }
          uVar8 = (ulong)uVar5;
        }
        if ((uint)uVar8 == uVar10) {
          puVar4 = (undefined8 *)param_1[4];
          *(undefined4 *)(param_1 + 5) = 0;
          puVar1 = puVar4 + uVar8 * 2;
          *(undefined4 *)((long)param_1 + 0x2c) = 0;
          for (; puVar4 != puVar1; puVar4 = puVar4 + 2) {
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = 0xfffffffffffffffc;
            }
          }
          goto LAB_00f02a08;
        }
      }
      operator_delete((void *)param_1[4]);
      uVar10 = (uint)((int)uVar8 << 2) / 3 + 1;
      uVar10 = uVar10 | uVar10 >> 1;
      uVar10 = uVar10 | uVar10 >> 2;
      uVar10 = uVar10 | uVar10 >> 4;
      uVar10 = uVar10 | uVar10 >> 8;
      lVar3 = (ulong)(uVar10 | uVar10 >> 0x10) + 1;
      *(int *)(param_1 + 6) = (int)lVar3;
      puVar4 = operator_new(lVar3 * 0x10);
      *(undefined4 *)(param_1 + 5) = 0;
      param_1[4] = (long)puVar4;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 6) * 2;
      for (; puVar4 != puVar1; puVar4 = puVar4 + 2) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffffc;
        }
      }
    }
    else {
      plVar6 = (long *)param_1[4];
      plVar11 = plVar6 + (ulong)uVar10 * 2;
      for (; plVar6 != plVar11; plVar6 = plVar6 + 2) {
        if (*plVar6 != -4) {
          if ((*plVar6 != -8) && (pvVar9 = (void *)plVar6[1], pvVar9 != (void *)0x0)) {
            FUN_0100bfc0(pvVar9);
            operator_delete(pvVar9);
          }
          *plVar6 = -4;
        }
      }
LAB_00f02c04:
      *(undefined4 *)(param_1 + 5) = 0;
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
    }
  }
LAB_00f02a08:
  FUN_0100bb44(param_1 + 7);
  if (*(uint *)(param_1 + 6) != 0) {
    plVar6 = (long *)param_1[4];
    plVar11 = plVar6 + (ulong)*(uint *)(param_1 + 6) * 2;
    if (plVar6 == plVar11) goto LAB_00f02a68;
    do {
      if (((*plVar6 != -4) && (*plVar6 != -8)) &&
         (pvVar9 = (void *)plVar6[1], pvVar9 != (void *)0x0)) {
        FUN_0100bfc0(pvVar9);
        operator_delete(pvVar9);
      }
      plVar6 = plVar6 + 2;
    } while (plVar11 != plVar6);
  }
  plVar11 = (long *)param_1[4];
LAB_00f02a68:
  operator_delete(plVar11);
  if ((*(int *)((long)param_1 + 0xc) == 0) || (lVar3 = param_1[1], (int)lVar3 == 0)) {
    free((void *)*param_1);
    operator_delete(param_1);
    return;
  }
  pvVar9 = (void *)*param_1;
  lVar7 = 0;
  do {
    __ptr = *(undefined1 **)((long)pvVar9 + lVar7);
    if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
      free(__ptr);
      pvVar9 = (void *)*param_1;
    }
    lVar7 = lVar7 + 8;
  } while (lVar7 != ((ulong)((int)lVar3 - 1) + 1) * 8);
  free(pvVar9);
  operator_delete(param_1);
  return;
}

