// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f6e468
// address: 0xf6e468
// body: available
// range: 0xf6e468-0xf6e777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f6e594) */
/* WARNING: Removing unreachable block (ram,0x00f6e6c8) */
/* WARNING: Removing unreachable block (ram,0x00f6e6a4) */
/* WARNING: Removing unreachable block (ram,0x00f6e6b8) */
/* WARNING: Removing unreachable block (ram,0x00f6e6c0) */
/* WARNING: Removing unreachable block (ram,0x00f6e614) */
/* WARNING: Removing unreachable block (ram,0x00f6e704) */
/* WARNING: Removing unreachable block (ram,0x00f6e6e0) */
/* WARNING: Removing unreachable block (ram,0x00f6e6f4) */
/* WARNING: Removing unreachable block (ram,0x00f6e6fc) */

void FUN_00f6e468(undefined8 param_1,void *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  allocator *paVar6;
  undefined1 *__ptr;
  int *piVar7;
  void *pvVar8;
  long *plVar9;
  void *pvVar10;
  long *plVar11;
  void *pvVar12;
  undefined1 auStack_8 [8];
  
  if (param_2 != (void *)0x0) {
    do {
      FUN_00f6e468(param_1,*(undefined8 *)((long)param_2 + 0x18));
      pvVar8 = *(void **)((long)param_2 + 0x170);
      pvVar12 = *(void **)((long)param_2 + 0x178);
      pvVar10 = *(void **)((long)param_2 + 0x10);
      if (pvVar8 != pvVar12) {
        do {
          puVar4 = (undefined8 *)((long)pvVar8 + 8);
          pvVar8 = (void *)((long)pvVar8 + 0x20);
          if ((void *)*puVar4 != (void *)0x0) {
            operator_delete((void *)*puVar4);
          }
        } while (pvVar12 != pvVar8);
        pvVar12 = *(void **)((long)param_2 + 0x170);
      }
      if (pvVar12 != (void *)0x0) {
        operator_delete(pvVar12);
      }
      operator_delete(*(void **)((long)param_2 + 0x158));
      puVar4 = (undefined8 *)(*(long *)((long)param_2 + 0x120) + -0x18);
      if (puVar4 == &std::string::_Rep::_S_empty_rep_storage) {
        lVar5 = *(long *)((long)param_2 + 0x118);
      }
      else {
        FUN_00f6b95c(puVar4,auStack_8);
        lVar5 = *(long *)((long)param_2 + 0x118);
      }
      if ((undefined8 *)(lVar5 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
        FUN_00f6b95c((undefined8 *)(lVar5 + -0x18),auStack_8);
      }
      if (*(int *)((long)param_2 + 0x104) == 0) {
LAB_00f6e71c:
        free(*(void **)((long)param_2 + 0xf8));
        plVar11 = *(long **)((long)param_2 + 0x58);
        plVar9 = plVar11 + (ulong)*(uint *)((long)param_2 + 0x60) * 6;
        if (plVar11 != plVar9) {
LAB_00f6e5a0:
          do {
            while( true ) {
              plVar9 = plVar9 + -6;
              paVar6 = (allocator *)(*plVar9 + -0x18);
              if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f6e598:
              if (plVar11 == plVar9) goto LAB_00f6e5e4;
            }
            piVar7 = (int *)(*plVar9 + -8);
            do {
              iVar1 = *piVar7;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
              if (bVar3) {
                *piVar7 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (0 < iVar1) goto LAB_00f6e598;
            std::string::_Rep::_M_destroy(paVar6);
          } while (plVar11 != plVar9);
LAB_00f6e5e4:
          plVar11 = *(long **)((long)param_2 + 0x58);
        }
      }
      else {
        iVar1 = *(int *)((long)param_2 + 0x100);
        if (iVar1 == 0) goto LAB_00f6e71c;
        pvVar8 = *(void **)((long)param_2 + 0xf8);
        lVar5 = 0;
        do {
          __ptr = *(undefined1 **)((long)pvVar8 + lVar5);
          if ((__ptr != (undefined1 *)0x0) && (__ptr != &DAT_fffffffffffffff8)) {
            free(__ptr);
            pvVar8 = *(void **)((long)param_2 + 0xf8);
          }
          lVar5 = lVar5 + 8;
        } while (lVar5 != ((ulong)(iVar1 - 1) + 1) * 8);
        free(pvVar8);
        plVar11 = *(long **)((long)param_2 + 0x58);
        plVar9 = plVar11 + (ulong)*(uint *)((long)param_2 + 0x60) * 6;
        if (plVar11 != plVar9) goto LAB_00f6e5a0;
      }
      if (plVar11 != (long *)((long)param_2 + 0x68)) {
        free(plVar11);
      }
      plVar11 = *(long **)((long)param_2 + 0x30);
      plVar9 = plVar11 + *(uint *)((long)param_2 + 0x38);
      if (plVar11 != plVar9) {
        do {
          while( true ) {
            plVar9 = plVar9 + -1;
            paVar6 = (allocator *)(*plVar9 + -0x18);
            if (paVar6 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f6e618:
            if (plVar11 == plVar9) goto LAB_00f6e664;
          }
          piVar7 = (int *)(*plVar9 + -8);
          do {
            iVar1 = *piVar7;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (0 < iVar1) goto LAB_00f6e618;
          std::string::_Rep::_M_destroy(paVar6);
        } while (plVar11 != plVar9);
LAB_00f6e664:
        plVar11 = *(long **)((long)param_2 + 0x30);
      }
      if (plVar11 != (long *)((long)param_2 + 0x40)) {
        free(plVar11);
      }
      operator_delete(param_2);
      param_2 = pvVar10;
    } while (pvVar10 != (void *)0x0);
  }
  return;
}

