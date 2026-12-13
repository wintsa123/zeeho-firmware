// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00dddef8
// address: 0xdddef8
// body: available
// range: 0xdddef8-0xdde12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dddef8(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  void *pvVar10;
  
  iVar4 = *(int *)(param_1 + 0x60);
  if ((iVar4 == 0) && (*(int *)(param_1 + 100) == 0)) goto LAB_00dddfa8;
  uVar5 = *(uint *)(param_1 + 0x68);
  uVar9 = (ulong)uVar5;
  if ((uVar5 <= (uint)(iVar4 * 4)) || (uVar5 < 0x41)) {
    plVar8 = *(long **)(param_1 + 0x58);
    plVar2 = plVar8 + uVar9 * 2;
    for (; plVar8 != plVar2; plVar8 = plVar8 + 2) {
      if (*plVar8 != -8) {
        if ((*plVar8 != -0x10) && (pvVar10 = (void *)plVar8[1], pvVar10 != (void *)0x0)) {
          if (*(void **)((long)pvVar10 + 0x18) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar10 + 0x18));
          }
          operator_delete(pvVar10);
        }
        *plVar8 = -8;
      }
    }
LAB_00dde028:
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    goto LAB_00dddfa8;
  }
  plVar8 = *(long **)(param_1 + 0x58);
  plVar2 = plVar8 + uVar9 * 2;
  if (plVar8 == plVar2) {
    if (iVar4 != 0) {
      if (iVar4 != 1) goto LAB_00dde0bc;
      iVar7 = 0x40;
      goto LAB_00dde048;
    }
  }
  else {
    do {
      if (((*plVar8 != -8) && (*plVar8 != -0x10)) &&
         (pvVar10 = (void *)plVar8[1], pvVar10 != (void *)0x0)) {
        if (*(void **)((long)pvVar10 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar10 + 0x18));
        }
        operator_delete(pvVar10);
      }
      plVar8 = plVar8 + 2;
    } while (plVar2 != plVar8);
    uVar9 = (ulong)*(uint *)(param_1 + 0x68);
    if (iVar4 != 0) {
      iVar7 = 0x40;
      if (iVar4 != 1) {
LAB_00dde0bc:
        iVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
        if (iVar7 < 0x41) {
          iVar7 = 0x40;
        }
      }
      if ((int)uVar9 == iVar7) {
        puVar6 = *(undefined8 **)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x60) = 0;
        puVar3 = puVar6 + uVar9 * 2;
        *(undefined4 *)(param_1 + 100) = 0;
        for (; puVar6 != puVar3; puVar6 = puVar6 + 2) {
          if (puVar6 != (undefined8 *)0x0) {
            *puVar6 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00dddfa8;
      }
LAB_00dde048:
      operator_delete(*(void **)(param_1 + 0x58));
      uVar5 = (uint)(iVar7 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar1 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0x68) = (int)lVar1;
      puVar6 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined8 **)(param_1 + 0x58) = puVar6;
      *(undefined4 *)(param_1 + 100) = 0;
      puVar3 = puVar6 + (ulong)*(uint *)(param_1 + 0x68) * 2;
      for (; puVar6 != puVar3; puVar6 = puVar6 + 2) {
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00dddfa8;
    }
    if (*(uint *)(param_1 + 0x68) == 0) goto LAB_00dde028;
  }
  operator_delete(*(void **)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
LAB_00dddfa8:
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}

