// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f6d434
// address: 0xf6d434
// body: available
// range: 0xf6d434-0xf6d813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f6d544) */
/* WARNING: Removing unreachable block (ram,0x00f6d550) */
/* WARNING: Removing unreachable block (ram,0x00f6d53c) */
/* WARNING: Removing unreachable block (ram,0x00f6d560) */
/* WARNING: Removing unreachable block (ram,0x00f6d7f4) */
/* WARNING: Removing unreachable block (ram,0x00f6d808) */
/* WARNING: Removing unreachable block (ram,0x00f6d578) */
/* WARNING: Removing unreachable block (ram,0x00f6d58c) */
/* WARNING: Removing unreachable block (ram,0x00f6d5a0) */
/* WARNING: Removing unreachable block (ram,0x00f6d540) */
/* WARNING: Removing unreachable block (ram,0x00f6d700) */
/* WARNING: Removing unreachable block (ram,0x00f6d70c) */
/* WARNING: Removing unreachable block (ram,0x00f6d6f8) */
/* WARNING: Removing unreachable block (ram,0x00f6d71c) */
/* WARNING: Removing unreachable block (ram,0x00f6d7d4) */
/* WARNING: Removing unreachable block (ram,0x00f6d7e8) */
/* WARNING: Removing unreachable block (ram,0x00f6d734) */
/* WARNING: Removing unreachable block (ram,0x00f6d748) */
/* WARNING: Removing unreachable block (ram,0x00f6d6fc) */
/* WARNING: Removing unreachable block (ram,0x00f6d75c) */

void FUN_00f6d434(undefined8 *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  allocator *paVar7;
  long *plVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  
  uVar9 = (ulong)*(uint *)(param_1 + 3);
  plVar14 = (long *)param_1[2];
  plVar8 = plVar14 + uVar9;
  if (plVar14 != plVar8) {
    plVar15 = plVar14;
    while( true ) {
      lVar12 = 0x40000000000;
      uVar4 = (ulong)((long)plVar15 - (long)plVar14 >> 3) >> 7;
      if (((uint)uVar4 & 0x1ffffff) < 0x1e) {
        lVar12 = 0x1000L << (uVar4 & 0x3f);
      }
      lVar11 = *plVar15;
      puVar13 = (undefined8 *)(lVar11 + lVar12);
      puVar6 = (undefined8 *)(lVar11 + 7U & 0xfffffffffffffff8);
      if (lVar11 == plVar14[uVar9 - 1]) {
        puVar13 = (undefined8 *)*param_1;
      }
      while (puVar5 = puVar6 + 0x15, puVar5 <= puVar13) {
        if (*(code **)*puVar6 == FUN_006d9160) {
          *puVar6 = &PTR_FUN_013649c0;
          paVar7 = (allocator *)(puVar6[5] + -0x18);
          if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)(puVar6[5] + -8);
            do {
              iVar1 = *piVar10;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar3) {
                *piVar10 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar7);
            }
          }
          plVar14 = puVar6 + 1;
          paVar7 = (allocator *)(*plVar14 + -0x18);
          puVar6 = puVar5;
          if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar10 = (int *)(*plVar14 + -8);
            do {
              iVar1 = *piVar10;
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
              if (bVar3) {
                *piVar10 = iVar1 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar1 < 1) {
              std::string::_Rep::_M_destroy(paVar7);
            }
          }
        }
        else {
          (**(code **)*puVar6)();
          puVar6 = puVar5;
        }
      }
      plVar15 = plVar15 + 1;
      if (plVar15 == plVar8) break;
      plVar14 = (long *)param_1[2];
      uVar9 = (ulong)*(uint *)(param_1 + 3);
    }
  }
  plVar8 = (long *)param_1[8];
  plVar14 = plVar8 + (ulong)*(uint *)(param_1 + 9) * 2;
  for (; plVar8 != plVar14; plVar8 = plVar8 + 2) {
    lVar12 = *plVar8;
    lVar11 = plVar8[1];
    puVar13 = (undefined8 *)(lVar12 + 7U & 0xfffffffffffffff8);
    while (puVar6 = puVar13 + 0x15, puVar6 <= (undefined8 *)(lVar12 + lVar11)) {
      if (*(code **)*puVar13 == FUN_006d9160) {
        *puVar13 = &PTR_FUN_013649c0;
        paVar7 = (allocator *)(puVar13[5] + -0x18);
        if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)(puVar13[5] + -8);
          do {
            iVar1 = *piVar10;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar7);
          }
        }
        plVar15 = puVar13 + 1;
        paVar7 = (allocator *)(*plVar15 + -0x18);
        puVar13 = puVar6;
        if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
          piVar10 = (int *)(*plVar15 + -8);
          do {
            iVar1 = *piVar10;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar3) {
              *piVar10 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            std::string::_Rep::_M_destroy(paVar7);
          }
        }
      }
      else {
        (**(code **)*puVar13)();
        puVar13 = puVar6;
      }
    }
  }
  FUN_00b57474(param_1);
  return;
}

