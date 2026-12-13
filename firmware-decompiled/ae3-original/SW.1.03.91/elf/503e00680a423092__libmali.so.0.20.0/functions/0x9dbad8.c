// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_009dbad8
// address: 0x9dbad8
// body: available
// range: 0x9dbad8-0x9dbd53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x009dbc1c) */
/* WARNING: Removing unreachable block (ram,0x009dbcd4) */
/* WARNING: Removing unreachable block (ram,0x009dbcdc) */
/* WARNING: Removing unreachable block (ram,0x009dbcac) */
/* WARNING: Removing unreachable block (ram,0x009dbd34) */
/* WARNING: Removing unreachable block (ram,0x009dbd48) */
/* WARNING: Removing unreachable block (ram,0x009dbcc4) */
/* WARNING: Removing unreachable block (ram,0x009dbcec) */
/* WARNING: Removing unreachable block (ram,0x009dbccc) */

void FUN_009dbad8(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  undefined1 *__ptr;
  int *piVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  long *plVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  *param_1 = &PTR_FUN_013a5ff0;
  operator_delete((void *)param_1[0xf]);
  puVar11 = (undefined8 *)param_1[0xc];
  puVar12 = (undefined8 *)param_1[0xd];
  if (puVar11 != puVar12) {
    do {
      pvVar10 = (void *)*puVar11;
      if (pvVar10 != (void *)0x0) {
        pvVar6 = *(void **)((long)pvVar10 + 0x30);
        pvVar8 = *(void **)((long)pvVar10 + 0x38);
        if (pvVar6 != pvVar8) {
          do {
            plVar9 = (long *)((long)pvVar6 + 8);
            lVar7 = (long)pvVar6 + 8;
            pvVar6 = (void *)((long)pvVar6 + 0x10);
            if (*plVar9 != 0) {
              FUN_00ef1b74(lVar7,*plVar9);
            }
          } while (pvVar8 != pvVar6);
          pvVar8 = *(void **)((long)pvVar10 + 0x30);
        }
        if (pvVar8 != (void *)0x0) {
          operator_delete(pvVar8);
        }
        if (*(void **)((long)pvVar10 + 0x18) != (void *)0x0) {
          operator_delete(*(void **)((long)pvVar10 + 0x18));
        }
        operator_delete(pvVar10);
      }
      puVar11 = puVar11 + 1;
    } while (puVar12 != puVar11);
    puVar12 = (undefined8 *)param_1[0xc];
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
  }
  if (*(int *)((long)param_1 + 0x4c) != 0) {
    iVar1 = *(int *)(param_1 + 9);
    if (iVar1 != 0) {
      pvVar10 = (void *)param_1[8];
      lVar7 = 0;
      do {
        __ptr = *(undefined1 **)((long)pvVar10 + lVar7);
        if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
          free(__ptr);
          pvVar10 = (void *)param_1[8];
        }
        lVar7 = lVar7 + 8;
      } while (lVar7 != ((ulong)(iVar1 - 1) + 1) * 8);
      goto LAB_009dbbdc;
    }
  }
  pvVar10 = (void *)param_1[8];
LAB_009dbbdc:
  free(pvVar10);
  puVar12 = (undefined8 *)param_1[5];
  puVar11 = puVar12 + *(uint *)(param_1 + 6);
  if (puVar12 != puVar11) {
    do {
      while( true ) {
        puVar11 = puVar11 + -1;
        plVar9 = (long *)*puVar11;
        if (plVar9 != (long *)0x0) break;
LAB_009dbc40:
        if (puVar12 == puVar11) goto LAB_009dbc70;
      }
      if (*(code **)(*plVar9 + 8) == FUN_009dba54) {
        *plVar9 = (long)&PTR_FUN_013851c0;
        paVar4 = (allocator *)(plVar9[1] + -0x18);
        if (paVar4 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar5 = (int *)(plVar9[1] + -8);
          do {
            iVar1 = *piVar5;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
            if (bVar3) {
              *piVar5 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar4);
          }
        }
        operator_delete(plVar9);
        goto LAB_009dbc40;
      }
      (**(code **)(*plVar9 + 8))(plVar9);
    } while (puVar12 != puVar11);
LAB_009dbc70:
    puVar12 = (undefined8 *)param_1[5];
  }
  if (puVar12 != param_1 + 7) {
    free(puVar12);
  }
  FUN_00f00df4(param_1);
  operator_delete(param_1);
  return;
}

