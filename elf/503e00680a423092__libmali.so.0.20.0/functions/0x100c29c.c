// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_0100c29c
// address: 0x100c29c
// body: available
// range: 0x100c29c-0x100c44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100c38c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100c29c(long *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long *__ptr;
  undefined1 *__ptr_00;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined1 *__ptr_01;
  long lVar8;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if (uVar1 != 0) {
    lVar4 = *__ptr;
    if ((lVar4 == 0) || (plVar5 = __ptr, lVar4 == -8)) {
      plVar6 = __ptr + 1;
      do {
        do {
          plVar5 = plVar6;
          lVar4 = *plVar5;
          plVar6 = plVar5 + 1;
        } while (lVar4 == 0);
      } while (lVar4 == -8);
    }
    if (__ptr + uVar1 != plVar5) {
      do {
        pvVar3 = *(void **)(lVar4 + 8);
        if (pvVar3 != (void *)0x0) {
          FUN_0100bb44(pvVar3);
          operator_delete(pvVar3);
        }
        lVar4 = plVar5[1];
        plVar6 = plVar5 + 1;
        if ((lVar4 == 0) || (lVar4 == -8)) {
          plVar5 = plVar5 + 2;
          do {
            do {
              plVar6 = plVar5;
              lVar4 = *plVar6;
              plVar5 = plVar6 + 1;
            } while (lVar4 == 0);
          } while (lVar4 == -8);
        }
        plVar5 = plVar6;
      } while (__ptr + uVar1 != plVar6);
      __ptr = (long *)*param_1;
    }
  }
  if ((*(int *)((long)param_1 + 0xc) != 0) && (lVar4 = param_1[1], (int)lVar4 != 0)) {
    lVar8 = 0;
    do {
      __ptr_01 = *(undefined1 **)((long)__ptr + lVar8);
      if ((__ptr_01 != (undefined1 *)0x0) && (__ptr_01 != &DAT_fffffffffffffff8)) {
        if (*(int *)(__ptr_01 + 0x1c) == 0) {
LAB_0100c390:
          pvVar3 = *(void **)(__ptr_01 + 0x10);
        }
        else {
          iVar2 = *(int *)(__ptr_01 + 0x18);
          if (iVar2 == 0) goto LAB_0100c390;
          pvVar3 = *(void **)(__ptr_01 + 0x10);
          lVar7 = 0;
          do {
            __ptr_00 = *(undefined1 **)((long)pvVar3 + lVar7);
            if ((__ptr_00 != (undefined1 *)0x0) && (__ptr_00 != &DAT_fffffffffffffff8)) {
              FUN_0100bfc0(__ptr_00 + 8);
              free(__ptr_00);
              pvVar3 = *(void **)(__ptr_01 + 0x10);
            }
            lVar7 = lVar7 + 8;
          } while (lVar7 != ((ulong)(iVar2 - 1) + 1) * 8);
        }
        free(pvVar3);
        free(__ptr_01);
        __ptr = (long *)*param_1;
      }
      lVar8 = lVar8 + 8;
    } while (lVar8 != ((ulong)((int)lVar4 - 1) + 1) * 8);
  }
  free(__ptr);
  operator_delete(param_1);
  return;
}

