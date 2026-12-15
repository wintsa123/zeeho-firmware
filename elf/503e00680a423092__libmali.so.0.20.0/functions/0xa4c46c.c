// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a4c46c
// address: 0xa4c46c
// body: available
// range: 0xa4c46c-0xa4c63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4c46c(undefined8 *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  int iVar4;
  undefined8 *puVar5;
  long *plVar6;
  uint uVar7;
  void *pvVar8;
  ulong uVar9;
  
  iVar4 = *(int *)(param_1 + 1);
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0xc) == 0) {
      return;
    }
    uVar7 = *(uint *)(param_1 + 2);
    uVar9 = (ulong)uVar7;
    if ((uVar7 != 0) && (0x40 < uVar7)) {
      FUN_00a4c3fc();
      if (*(int *)(param_1 + 2) != 0) {
        operator_delete((void *)*param_1);
        *(undefined4 *)(param_1 + 2) = 0;
        *param_1 = 0;
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        return;
      }
      goto LAB_00a4c5d4;
    }
  }
  else {
    uVar7 = *(uint *)(param_1 + 2);
    uVar9 = (ulong)uVar7;
    if (((uint)(iVar4 * 4) < uVar7) && (0x40 < uVar7)) {
      FUN_00a4c3fc();
      uVar9 = 0x40;
      if (iVar4 + -1 != 0) {
        uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
        if ((int)uVar7 < 0x41) {
          uVar7 = 0x40;
        }
        uVar9 = (ulong)uVar7;
      }
      puVar5 = (undefined8 *)*param_1;
      if ((int)uVar9 == *(int *)(param_1 + 2)) {
        *(undefined4 *)(param_1 + 1) = 0;
        puVar2 = puVar5 + uVar9 * 2;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        for (; puVar5 != puVar2; puVar5 = puVar5 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        return;
      }
      operator_delete(puVar5);
      uVar7 = (uint)((int)uVar9 << 2) / 3 + 1;
      uVar7 = uVar7 | uVar7 >> 1;
      uVar7 = uVar7 | uVar7 >> 2;
      uVar7 = uVar7 | uVar7 >> 4;
      uVar7 = uVar7 | uVar7 >> 8;
      lVar1 = (ulong)(uVar7 | uVar7 >> 0x10) + 1;
      *(int *)(param_1 + 2) = (int)lVar1;
      puVar5 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = puVar5;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar2 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; puVar5 != puVar2; puVar5 = puVar5 + 2) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      return;
    }
  }
  plVar6 = (long *)*param_1;
  plVar3 = plVar6 + uVar9 * 2;
  for (; plVar6 != plVar3; plVar6 = plVar6 + 2) {
    if (*plVar6 != -8) {
      if ((*plVar6 != -0x10) && (pvVar8 = (void *)plVar6[1], pvVar8 != (void *)0x0)) {
        if (*(void **)((long)pvVar8 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar8 + 0x18));
        }
        operator_delete(pvVar8);
      }
      *plVar6 = -8;
    }
  }
LAB_00a4c5d4:
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  return;
}

