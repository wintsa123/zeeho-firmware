// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_005f485c
// address: 0x5f485c
// body: available
// range: 0x5f485c-0x5f4aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005f485c(undefined8 *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  ulong uVar10;
  
  lVar7 = param_1[2];
  lVar6 = param_1[3] - lVar7;
  if (lVar6 >> 3 != 0) {
    uVar10 = 0;
    do {
      while( true ) {
        plVar9 = *(long **)(lVar7 + uVar10 * 8);
        if (plVar9 != (long *)0x0) break;
LAB_005f48ec:
        uVar10 = (ulong)((int)uVar10 + 1);
        if ((ulong)(lVar6 >> 3) <= uVar10) goto LAB_005f493c;
      }
      if (*(code **)(*plVar9 + 8) == FUN_005f480c) {
        *plVar9 = (long)&PTR_FUN_01363ca0;
        FUN_005f465c(plVar9 + 0x11,plVar9[0x13]);
        if ((void *)plVar9[0xd] != (void *)0x0) {
          operator_delete((void *)plVar9[0xd]);
        }
        *plVar9 = (long)&DAT_0139df70;
        if ((void *)plVar9[3] != (void *)0x0) {
          operator_delete((void *)plVar9[3]);
        }
        operator_delete(plVar9);
        lVar7 = param_1[2];
        lVar6 = param_1[3] - lVar7;
        goto LAB_005f48ec;
      }
      (**(code **)(*plVar9 + 8))(plVar9);
      lVar7 = param_1[2];
      uVar10 = (ulong)((int)uVar10 + 1);
      lVar6 = param_1[3] - lVar7;
    } while (uVar10 < (ulong)(lVar6 >> 3));
  }
LAB_005f493c:
  iVar3 = *(int *)(param_1 + 6);
  param_1[3] = lVar7;
  if (iVar3 == 0) {
    if (*(int *)((long)param_1 + 0x34) != 0) {
      uVar5 = *(uint *)(param_1 + 7);
      if ((uVar5 == 0) || (uVar5 < 0x41)) goto LAB_005f4a18;
      operator_delete((void *)param_1[5]);
      *(undefined4 *)(param_1 + 7) = 0;
      param_1[5] = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 7);
    if ((uVar5 <= (uint)(iVar3 * 4)) || (uVar5 < 0x41)) {
LAB_005f4a18:
      plVar9 = (long *)param_1[5];
      plVar2 = plVar9 + (ulong)uVar5 * 3;
      for (; plVar9 != plVar2; plVar9 = plVar9 + 3) {
        if (*plVar9 != -8) {
          *plVar9 = -8;
        }
      }
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      *param_1 = 0;
      return;
    }
    if ((iVar3 + -1 == 0) ||
       (uVar8 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar3 + -1) & 0x1f), (int)uVar8 < 0x41)) {
      uVar8 = 0x40;
    }
    else if (uVar8 == uVar5) {
      puVar4 = (undefined8 *)param_1[5];
      *(undefined4 *)(param_1 + 6) = 0;
      *(undefined4 *)((long)param_1 + 0x34) = 0;
      puVar1 = puVar4 + (ulong)uVar8 * 3;
      for (; puVar4 != puVar1; puVar4 = puVar4 + 3) {
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0xfffffffffffffff8;
        }
      }
      goto LAB_005f4950;
    }
    operator_delete((void *)param_1[5]);
    uVar5 = (uVar8 << 2) / 3 + 1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    lVar6 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
    *(int *)(param_1 + 7) = (int)lVar6;
    puVar4 = operator_new(lVar6 * 0x18);
    *(undefined4 *)(param_1 + 6) = 0;
    param_1[5] = puVar4;
    *(undefined4 *)((long)param_1 + 0x34) = 0;
    puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 7) * 3;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 3) {
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0xfffffffffffffff8;
      }
    }
  }
LAB_005f4950:
  *param_1 = 0;
  return;
}

