// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_007f6cd4
// address: 0x7f6cd4
// body: available
// range: 0x7f6cd4-0x7f6f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f6cd4(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  void *pvVar10;
  long *plVar11;
  void *pvVar12;
  
  iVar5 = *(int *)(param_1 + 0x40);
  if ((iVar5 == 0) && (*(int *)(param_1 + 0x44) == 0)) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 0x48);
  uVar8 = (ulong)uVar6;
  if ((uVar6 <= (uint)(iVar5 * 4)) || (uVar6 < 0x41)) {
    plVar11 = *(long **)(param_1 + 0x38);
    plVar3 = plVar11 + uVar8 * 4;
    for (; plVar11 != plVar3; plVar11 = plVar11 + 4) {
      if (*plVar11 != -8) {
        if (*plVar11 != -0x10) {
          pvVar10 = (void *)plVar11[1];
          pvVar12 = (void *)plVar11[2];
          if (pvVar10 != pvVar12) {
            do {
              plVar1 = (long *)((long)pvVar10 + 8);
              lVar2 = (long)pvVar10 + 8;
              pvVar10 = (void *)((long)pvVar10 + 0x18);
              if (*plVar1 != 0) {
                FUN_00ef1b74(lVar2,*plVar1);
              }
            } while (pvVar12 != pvVar10);
            pvVar12 = (void *)plVar11[1];
          }
          if (pvVar12 != (void *)0x0) {
            operator_delete(pvVar12);
          }
        }
        *plVar11 = -8;
      }
    }
LAB_007f6e38:
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  plVar11 = *(long **)(param_1 + 0x38);
  plVar3 = plVar11 + uVar8 * 4;
  if (plVar11 == plVar3) {
    if (iVar5 == 0) goto LAB_007f6d90;
    if (iVar5 == 1) {
      iVar9 = 0x40;
      goto LAB_007f6e68;
    }
LAB_007f6ee4:
    iVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar5 + -1) & 0x1f);
    if (iVar9 < 0x41) {
      iVar9 = 0x40;
    }
  }
  else {
    do {
      if ((*plVar11 != -8) && (*plVar11 != -0x10)) {
        pvVar10 = (void *)plVar11[1];
        pvVar12 = (void *)plVar11[2];
        if (pvVar10 != pvVar12) {
          do {
            plVar1 = (long *)((long)pvVar10 + 8);
            lVar2 = (long)pvVar10 + 8;
            pvVar10 = (void *)((long)pvVar10 + 0x18);
            if (*plVar1 != 0) {
              FUN_00ef1b74(lVar2,*plVar1);
            }
          } while (pvVar12 != pvVar10);
          pvVar12 = (void *)plVar11[1];
        }
        if (pvVar12 != (void *)0x0) {
          operator_delete(pvVar12);
        }
      }
      plVar11 = plVar11 + 4;
    } while (plVar3 != plVar11);
    uVar8 = (ulong)*(uint *)(param_1 + 0x48);
    if (iVar5 == 0) {
      if (*(uint *)(param_1 + 0x48) == 0) goto LAB_007f6e38;
LAB_007f6d90:
      operator_delete(*(void **)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined8 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
      return;
    }
    iVar9 = 0x40;
    if (iVar5 != 1) goto LAB_007f6ee4;
  }
  if ((int)uVar8 == iVar9) {
    puVar7 = *(undefined8 **)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x40) = 0;
    puVar4 = puVar7 + uVar8 * 4;
    *(undefined4 *)(param_1 + 0x44) = 0;
    for (; puVar7 != puVar4; puVar7 = puVar7 + 4) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
    }
    return;
  }
LAB_007f6e68:
  operator_delete(*(void **)(param_1 + 0x38));
  uVar6 = (uint)(iVar9 << 2) / 3 + 1;
  uVar6 = uVar6 | uVar6 >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar6 = uVar6 | uVar6 >> 8;
  lVar2 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
  *(int *)(param_1 + 0x48) = (int)lVar2;
  puVar7 = operator_new(lVar2 * 0x20);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 **)(param_1 + 0x38) = puVar7;
  *(undefined4 *)(param_1 + 0x44) = 0;
  puVar4 = puVar7 + (ulong)*(uint *)(param_1 + 0x48) * 4;
  for (; puVar7 != puVar4; puVar7 = puVar7 + 4) {
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0xfffffffffffffff8;
    }
  }
  return;
}

