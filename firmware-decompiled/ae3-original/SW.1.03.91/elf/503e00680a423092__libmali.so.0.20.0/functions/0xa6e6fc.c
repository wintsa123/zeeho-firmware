// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a6e6fc
// address: 0xa6e6fc
// body: available
// range: 0xa6e6fc-0xa6e9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa6e838 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a6e6fc(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  uint uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  
  *param_1 = &PTR_FUN_013a7200;
  iVar1 = *(int *)(param_1 + 0xf);
  if (iVar1 == 0) {
    if (*(int *)((long)param_1 + 0x7c) == 0) goto LAB_00a6e728;
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar4 = (ulong)uVar2;
    if ((uVar2 != 0) && (0x40 < uVar2)) {
      operator_delete((void *)param_1[0xe]);
      *(undefined4 *)(param_1 + 0x10) = 0;
      param_1[0xe] = 0;
      *(undefined4 *)(param_1 + 0xf) = 0;
      *(undefined4 *)((long)param_1 + 0x7c) = 0;
      goto LAB_00a6e728;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x10);
    uVar4 = (ulong)uVar2;
    if (((uint)(iVar1 * 4) < uVar2) && (0x40 < uVar2)) {
      if ((iVar1 + -1 == 0) ||
         (uVar6 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f), (int)uVar6 < 0x41)) {
        uVar6 = 0x40;
      }
      else if (uVar2 == uVar6) {
        puVar5 = (undefined8 *)param_1[0xe];
        *(undefined4 *)(param_1 + 0xf) = 0;
        puVar10 = puVar5 + uVar4 * 2;
        *(undefined4 *)((long)param_1 + 0x7c) = 0;
        for (; puVar5 != puVar10; puVar5 = puVar5 + 2) {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00a6e728;
      }
      operator_delete((void *)param_1[0xe]);
      uVar2 = (uVar6 << 2) / 3 + 1;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      lVar3 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
      *(int *)(param_1 + 0x10) = (int)lVar3;
      puVar5 = operator_new(lVar3 * 0x10);
      *(undefined4 *)(param_1 + 0xf) = 0;
      param_1[0xe] = puVar5;
      *(undefined4 *)((long)param_1 + 0x7c) = 0;
      puVar10 = puVar5 + (ulong)*(uint *)(param_1 + 0x10) * 2;
      for (; puVar5 != puVar10; puVar5 = puVar5 + 2) {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00a6e728;
    }
  }
  puVar10 = (undefined8 *)param_1[0xe];
  puVar5 = puVar10 + uVar4 * 2;
  for (; puVar10 != puVar5; puVar10 = puVar10 + 2) {
    *puVar10 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0;
LAB_00a6e728:
  puVar10 = (undefined8 *)param_1[0x12];
  puVar5 = (undefined8 *)param_1[0x11];
  if ((undefined8 *)param_1[0x11] != puVar10) {
    do {
      puVar8 = puVar5 + 1;
      FUN_00a6dd20(*puVar5);
      puVar5 = puVar8;
    } while (puVar10 != puVar8);
    puVar10 = (undefined8 *)param_1[0x11];
  }
  puVar8 = (undefined8 *)param_1[0x1c];
  param_1[0x12] = puVar10;
  puVar5 = puVar8 + (ulong)*(uint *)(param_1 + 0x1d) * 2;
  for (; puVar8 != puVar5; puVar8 = puVar8 + 2) {
    free((void *)*puVar8);
  }
  *(undefined4 *)(param_1 + 0x1d) = 0;
  if (*(uint *)(param_1 + 0x17) != 0) {
    plVar7 = (long *)param_1[0x16];
    param_1[0x1e] = 0;
    plVar9 = plVar7 + *(uint *)(param_1 + 0x17);
    lVar3 = *plVar7;
    param_1[0x14] = lVar3;
    param_1[0x15] = lVar3 + 0x1000;
    plVar11 = plVar7 + 1;
    if (plVar7 + 1 != plVar9) {
      do {
        plVar7 = plVar11 + 1;
        free((void *)*plVar11);
        plVar11 = plVar7;
      } while (plVar9 != plVar7);
      plVar7 = (long *)param_1[0x16];
      plVar9 = plVar7 + 1;
    }
    *(undefined4 *)(param_1 + 0x17) = 1;
    for (; plVar7 != plVar9; plVar7 = plVar7 + 1) {
      free((void *)*plVar7);
    }
  }
  uVar2 = *(uint *)(param_1 + 0x1d);
  puVar10 = (undefined8 *)param_1[0x1c];
  puVar5 = puVar10;
  if (puVar10 != puVar10 + (ulong)uVar2 * 2) {
    do {
      puVar8 = puVar5 + 2;
      free((void *)*puVar5);
      puVar5 = puVar8;
    } while (puVar10 + (ulong)uVar2 * 2 != puVar8);
    puVar10 = (undefined8 *)param_1[0x1c];
  }
  if (puVar10 != param_1 + 0x1e) {
    free(puVar10);
  }
  if ((undefined8 *)param_1[0x16] != param_1 + 0x18) {
    free((undefined8 *)param_1[0x16]);
  }
  if ((void *)param_1[0x11] != (void *)0x0) {
    operator_delete((void *)param_1[0x11]);
  }
  operator_delete((void *)param_1[0xe]);
  *param_1 = &DAT_013a6e40;
  free((void *)param_1[0xb]);
  free((void *)param_1[8]);
  free((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

