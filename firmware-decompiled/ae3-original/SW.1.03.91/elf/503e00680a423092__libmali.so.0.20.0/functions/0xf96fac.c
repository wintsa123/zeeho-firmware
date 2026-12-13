// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00f96fac
// address: 0xf96fac
// body: available
// range: 0xf96fac-0xf9728f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f96fac(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  
  lVar11 = *(long *)(param_1 + 0x20);
  lVar14 = *(long *)(param_1 + 0x18);
  for (lVar6 = lVar14; lVar6 != lVar11; lVar6 = lVar6 + 0x58) {
    pvVar8 = *(void **)(lVar6 + 0x20);
    pvVar9 = *(void **)(lVar6 + 0x28);
    if (pvVar8 != pvVar9) {
      do {
        puVar4 = (undefined8 *)((long)pvVar8 + 0x18);
        pvVar8 = (void *)((long)pvVar8 + 0x30);
        if ((void *)*puVar4 != (void *)0x0) {
          operator_delete((void *)*puVar4);
        }
      } while (pvVar9 != pvVar8);
      pvVar9 = *(void **)(lVar6 + 0x20);
    }
    if (pvVar9 != (void *)0x0) {
      operator_delete(pvVar9);
    }
  }
  puVar13 = *(undefined8 **)(param_1 + 0x30);
  puVar12 = *(undefined8 **)(param_1 + 0x38);
  *(long *)(param_1 + 0x20) = lVar14;
  *(undefined8 *)(param_1 + 0x48) = 0;
  for (puVar4 = puVar13; puVar4 != puVar12; puVar4 = puVar4 + 1) {
    pvVar8 = (void *)*puVar4;
    if (pvVar8 != (void *)0x0) {
      pvVar9 = *(void **)((long)pvVar8 + 0x80);
      pvVar10 = *(void **)((long)pvVar8 + 0x88);
      if (pvVar9 != pvVar10) {
        do {
          puVar1 = (undefined8 *)((long)pvVar9 + 8);
          pvVar9 = (void *)((long)pvVar9 + 0x20);
          if ((void *)*puVar1 != (void *)0x0) {
            operator_delete((void *)*puVar1);
          }
        } while (pvVar10 != pvVar9);
        pvVar10 = *(void **)((long)pvVar8 + 0x80);
      }
      if (pvVar10 != (void *)0x0) {
        operator_delete(pvVar10);
      }
      operator_delete(*(void **)((long)pvVar8 + 0x68));
      if (*(void **)((long)pvVar8 + 0x50) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar8 + 0x50));
      }
      operator_delete(pvVar8);
    }
  }
  iVar2 = *(int *)(param_1 + 0x58);
  *(undefined8 **)(param_1 + 0x38) = puVar13;
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x5c) != 0) {
      uVar3 = *(uint *)(param_1 + 0x60);
      uVar5 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_00f971bc;
      operator_delete(*(void **)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x60);
    uVar5 = (ulong)uVar3;
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
LAB_00f971bc:
      puVar12 = *(undefined8 **)(param_1 + 0x50);
      puVar4 = puVar12 + uVar5 * 2;
      for (; puVar12 != puVar4; puVar12 = puVar12 + 2) {
        *puVar12 = 0xfffffffffffffff8;
      }
      iVar2 = *(int *)(param_1 + 0x74);
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      goto joined_r0x00f971f8;
    }
    if (iVar2 + -1 == 0) {
LAB_00f97210:
      uVar7 = 0x40;
    }
    else {
      uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
      if ((int)uVar7 < 0x41) goto LAB_00f97210;
      if (uVar7 == uVar3) {
        puVar4 = *(undefined8 **)(param_1 + 0x50);
        *(undefined4 *)(param_1 + 0x58) = 0;
        puVar12 = puVar4 + (ulong)uVar7 * 2;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        for (; puVar4 != puVar12; puVar4 = puVar4 + 2) {
          if (puVar4 != (undefined8 *)0x0) {
            *puVar4 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00f970bc;
      }
    }
    operator_delete(*(void **)(param_1 + 0x50));
    uVar3 = (uVar7 << 2) / 3 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    lVar6 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
    *(int *)(param_1 + 0x60) = (int)lVar6;
    puVar4 = operator_new(lVar6 * 0x10);
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    puVar12 = puVar4 + (ulong)*(uint *)(param_1 + 0x60) * 2;
    for (; puVar4 != puVar12; puVar4 = puVar4 + 2) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0xfffffffffffffff8;
      }
    }
  }
LAB_00f970bc:
  iVar2 = *(int *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x70) = 0;
joined_r0x00f971f8:
  uVar3 = 0;
  lVar6 = 0;
  if (iVar2 == 0) {
    FUN_00f96e94(param_1 + 0x68);
    uVar3 = *(uint *)(param_1 + 0x70);
    lVar6 = (ulong)uVar3 << 5;
  }
  lVar11 = *(long *)(param_1 + 0x68) + lVar6;
  if (lVar11 != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x68) + lVar6) = 0;
    *(undefined8 *)(lVar11 + 8) = 0;
    *(undefined8 *)(lVar11 + 0x10) = 0;
    *(undefined8 *)(lVar11 + 0x18) = 0;
    uVar3 = *(uint *)(param_1 + 0x70);
  }
  *(uint *)(param_1 + 0x70) = uVar3 + 1;
  return;
}

