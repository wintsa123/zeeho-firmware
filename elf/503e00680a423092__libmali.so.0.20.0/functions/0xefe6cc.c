// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00efe6cc
// address: 0xefe6cc
// body: available
// range: 0xefe6cc-0xefeeeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00efeebc) */
/* WARNING: Removing unreachable block (ram,0x00efeecc) */
/* WARNING: Removing unreachable block (ram,0x00efeedc) */
/* WARNING: Removing unreachable block (ram,0x00efeeac) */

void FUN_00efe6cc(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 *puVar7;
  int *piVar8;
  void *pvVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  
  FUN_00ed9224(*param_1,param_1);
  FUN_00efe51c(param_1);
  plVar14 = (long *)param_1[2];
  while (plVar14 != param_1 + 1) {
    plVar11 = plVar14 + -7;
    plVar12 = (long *)plVar14[1];
    plVar14[-2] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x21) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00ec9450(plVar11);
    FUN_00e967b8(plVar11);
    FUN_00f0ff88(plVar11);
    *(uint *)((long)plVar14 + -0x24) = *(uint *)((long)plVar14 + -0x24) & 0xf0000000 | 1;
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  plVar14 = (long *)param_1[4];
  while (plVar14 != param_1 + 3) {
    plVar11 = plVar14 + -7;
    plVar12 = (long *)plVar14[1];
    plVar14[-2] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x21) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00ec5498(plVar11);
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  plVar14 = (long *)param_1[6];
  while (plVar14 != param_1 + 5) {
    plVar11 = plVar14 + -6;
    plVar12 = (long *)plVar14[1];
    plVar14[-1] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x19) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00e967b8(plVar11);
    FUN_00f0ff88(plVar11);
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  plVar14 = (long *)param_1[8];
  while (plVar14 != param_1 + 7) {
    plVar11 = plVar14 + -6;
    plVar12 = (long *)plVar14[1];
    plVar14[-1] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x19) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00e967b8(plVar11);
    FUN_00f0ff88(plVar11);
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  plVar14 = (long *)param_1[10];
  while (plVar14 != param_1 + 9) {
    plVar13 = (long *)plVar14[1];
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00ef1d74(plVar14);
    operator_delete(plVar14);
    plVar14 = plVar13;
  }
  pvVar9 = (void *)param_1[0xc];
  if (pvVar9 != (void *)0x0) {
    FUN_00f118a8(pvVar9);
    operator_delete(pvVar9);
  }
  plVar14 = (long *)param_1[0x16];
  if (plVar14 != (long *)0x0) {
    if ((*(int *)((long)plVar14 + 0xc) == 0) || (lVar6 = plVar14[1], (int)lVar6 == 0)) {
      free((void *)*plVar14);
      operator_delete(plVar14);
    }
    else {
      pvVar9 = (void *)*plVar14;
      lVar10 = 0;
      do {
        puVar7 = *(undefined1 **)((long)pvVar9 + lVar10);
        if ((puVar7 != (undefined1 *)0x0) && (puVar7 != &DAT_fffffffffffffff8)) {
          free(puVar7);
          pvVar9 = (void *)*plVar14;
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != ((ulong)((int)lVar6 - 1) + 1) * 8);
      free(pvVar9);
      operator_delete(plVar14);
    }
  }
  FUN_00e9f174(param_1 + 0x17);
  paVar4 = (allocator *)(param_1[0x15] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(param_1[0x15] + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  paVar4 = (allocator *)(param_1[0x14] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(param_1[0x14] + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  paVar4 = (allocator *)(param_1[0x13] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(param_1[0x13] + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  if ((long *)param_1[0x12] == (long *)0x0) {
    plVar14 = (long *)param_1[0x11];
    if (plVar14 != (long *)0x0) goto LAB_00efea50;
    iVar1 = *(int *)((long)param_1 + 0x74);
  }
  else {
    (**(code **)(*(long *)param_1[0x12] + 8))();
    plVar14 = (long *)param_1[0x11];
    if (plVar14 != (long *)0x0) {
LAB_00efea50:
      (**(code **)(*plVar14 + 8))();
    }
    iVar1 = *(int *)((long)param_1 + 0x74);
  }
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0xe);
    if (iVar1 != 0) {
      pvVar9 = (void *)param_1[0xd];
      lVar6 = 0;
      do {
        puVar7 = *(undefined1 **)((long)pvVar9 + lVar6);
        if ((puVar7 != (undefined1 *)0x0) && (puVar7 != &DAT_fffffffffffffff8)) {
          free(puVar7);
          pvVar9 = (void *)param_1[0xd];
        }
        lVar6 = lVar6 + 8;
      } while (lVar6 != ((ulong)(iVar1 - 1) + 1) * 8);
      free(pvVar9);
      lVar6 = param_1[0xb];
      goto joined_r0x00efebb8;
    }
  }
  free((void *)param_1[0xd]);
  lVar6 = param_1[0xb];
joined_r0x00efebb8:
  if ((allocator *)(lVar6 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar8 = (int *)(lVar6 + -8);
    do {
      iVar1 = *piVar8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
      if (bVar3) {
        *piVar8 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(lVar6 + -0x18));
    }
  }
  plVar14 = (long *)param_1[10];
  while (plVar14 != param_1 + 9) {
    plVar13 = (long *)plVar14[1];
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00ef1d74(plVar14);
    operator_delete(plVar14);
    plVar14 = plVar13;
  }
  plVar14 = (long *)param_1[8];
  while (param_1 + 7 != plVar14) {
    plVar11 = plVar14 + -6;
    plVar12 = (long *)plVar14[1];
    plVar14[-1] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x19) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00e967b8(plVar11);
    FUN_00f0ff88(plVar11);
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  plVar14 = (long *)param_1[6];
  while (param_1 + 5 != plVar14) {
    plVar11 = plVar14 + -6;
    plVar12 = (long *)plVar14[1];
    plVar14[-1] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x19) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00e967b8(plVar11);
    FUN_00f0ff88(plVar11);
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  plVar14 = (long *)param_1[4];
  while (param_1 + 3 != plVar14) {
    plVar11 = plVar14 + -7;
    plVar12 = (long *)plVar14[1];
    plVar14[-2] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x21) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00ec5498(plVar11);
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  plVar14 = (long *)param_1[2];
  while (param_1 + 1 != plVar14) {
    plVar11 = plVar14 + -7;
    plVar12 = (long *)plVar14[1];
    plVar14[-2] = 0;
    plVar13 = plVar12;
    if (((*(byte *)((long)plVar14 + -0x21) >> 5 & 1) != 0) && (lVar6 = param_1[0xc], lVar6 != 0)) {
      uVar5 = FUN_00f0c32c(plVar11);
      thunk_FUN_01005824(lVar6,uVar5);
      plVar13 = (long *)plVar14[1];
    }
    lVar6 = *plVar14;
    *plVar13 = lVar6;
    *(long **)(lVar6 + 8) = plVar13;
    *plVar14 = 0;
    plVar14[1] = 0;
    FUN_00ec9450(plVar11);
    FUN_00e967b8(plVar11);
    FUN_00f0ff88(plVar11);
    *(uint *)((long)plVar14 + -0x24) = *(uint *)((long)plVar14 + -0x24) & 0xf0000000 | 1;
    FUN_00f0bd44(plVar11);
    plVar14 = plVar12;
  }
  return;
}

