// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00baa908
// address: 0xbaa908
// body: available
// range: 0xbaa908-0xbaaeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00baae5c) */
/* WARNING: Removing unreachable block (ram,0x00baae9c) */
/* WARNING: Removing unreachable block (ram,0x00baae6c) */
/* WARNING: Removing unreachable block (ram,0x00baa9fc) */
/* WARNING: Removing unreachable block (ram,0x00baabe4) */
/* WARNING: Removing unreachable block (ram,0x00baabbc) */
/* WARNING: Removing unreachable block (ram,0x00baabd0) */
/* WARNING: Removing unreachable block (ram,0x00baabd8) */
/* WARNING: Removing unreachable block (ram,0x00baae4c) */
/* WARNING: Removing unreachable block (ram,0x00baa94c) */
/* WARNING: Removing unreachable block (ram,0x00baaba4) */
/* WARNING: Removing unreachable block (ram,0x00baab7c) */
/* WARNING: Removing unreachable block (ram,0x00baab90) */
/* WARNING: Removing unreachable block (ram,0x00baab98) */
/* WARNING: Removing unreachable block (ram,0x00baae7c) */
/* WARNING: Removing unreachable block (ram,0x00baae1c) */
/* WARNING: Removing unreachable block (ram,0x00baae8c) */
/* WARNING: Removing unreachable block (ram,0x00baae2c) */
/* WARNING: Removing unreachable block (ram,0x00baae3c) */

void FUN_00baa908(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  void *pvVar8;
  long *plVar9;
  
  plVar7 = (long *)param_1[0x5d];
  plVar9 = (long *)param_1[0x5e];
  *param_1 = &PTR_FUN_013862d0;
  if (plVar7 != plVar9) {
    do {
      while( true ) {
        paVar4 = (allocator *)(*plVar7 + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00baa950:
        plVar7 = plVar7 + 1;
        if (plVar9 == plVar7) goto LAB_00baa9a4;
      }
      piVar6 = (int *)(*plVar7 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_00baa950;
      plVar7 = plVar7 + 1;
      std::string::_Rep::_M_destroy(paVar4);
    } while (plVar9 != plVar7);
LAB_00baa9a4:
    plVar9 = (long *)param_1[0x5d];
  }
  if (plVar9 != (long *)0x0) {
    operator_delete(plVar9);
  }
  paVar4 = (allocator *)(param_1[0x5c] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(param_1[0x5c] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  paVar4 = (allocator *)(param_1[0x5b] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(param_1[0x5b] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  plVar7 = (long *)param_1[0x4f];
  plVar9 = (long *)param_1[0x50];
  if (plVar7 != plVar9) {
    do {
      while( true ) {
        paVar4 = (allocator *)(*plVar7 + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00baaa00:
        plVar7 = plVar7 + 1;
        if (plVar9 == plVar7) goto LAB_00baaa54;
      }
      piVar6 = (int *)(*plVar7 + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (0 < iVar1) goto LAB_00baaa00;
      plVar7 = plVar7 + 1;
      std::string::_Rep::_M_destroy(paVar4);
    } while (plVar9 != plVar7);
LAB_00baaa54:
    plVar9 = (long *)param_1[0x4f];
  }
  if (plVar9 != (long *)0x0) {
    operator_delete(plVar9);
  }
  paVar4 = (allocator *)(param_1[0x4e] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(param_1[0x4e] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  paVar4 = (allocator *)(param_1[0x4d] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(param_1[0x4d] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  plVar7 = (long *)param_1[0x43];
  if (plVar7 != (long *)0x0) {
    if (*(code **)(*plVar7 + 8) == FUN_006d9440) {
      *plVar7 = (long)&PTR_FUN_013649c0;
      paVar4 = (allocator *)(plVar7[5] + -0x18);
      if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar6 = (int *)(plVar7[5] + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      paVar4 = (allocator *)(plVar7[1] + -0x18);
      if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar6 = (int *)(plVar7[1] + -8);
        do {
          iVar1 = *piVar6;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
          if (bVar3) {
            *piVar6 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy(paVar4);
        }
      }
      operator_delete(plVar7);
    }
    else {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  if ((void *)param_1[0x42] != (void *)0x0) {
    operator_delete((void *)param_1[0x42]);
  }
  pvVar8 = (void *)param_1[0x41];
  if (pvVar8 == (void *)0x0) {
    plVar7 = (long *)param_1[0x40];
    if (plVar7 == (long *)0x0) {
      lVar5 = param_1[0x3d];
      goto joined_r0x00baac14;
    }
LAB_00baab1c:
    (**(code **)(*plVar7 + 8))();
  }
  else {
    operator_delete(*(void **)((long)pvVar8 + 0xb8));
    operator_delete(*(void **)((long)pvVar8 + 0xa0));
    operator_delete(pvVar8);
    plVar7 = (long *)param_1[0x40];
    if (plVar7 != (long *)0x0) goto LAB_00baab1c;
  }
  lVar5 = param_1[0x3d];
joined_r0x00baac14:
  if ((allocator *)(lVar5 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(lVar5 + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(lVar5 + -0x18));
    }
  }
  paVar4 = (allocator *)(param_1[0x3c] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(param_1[0x3c] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  paVar4 = (allocator *)(param_1[0x38] + -0x18);
  if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar6 = (int *)(param_1[0x38] + -8);
    do {
      iVar1 = *piVar6;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar3) {
        *piVar6 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy(paVar4);
    }
  }
  FUN_00e9f174(param_1 + 2);
  return;
}

