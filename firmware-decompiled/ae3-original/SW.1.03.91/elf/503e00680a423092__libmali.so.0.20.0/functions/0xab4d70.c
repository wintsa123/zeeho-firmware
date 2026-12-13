// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ab4d70
// address: 0xab4d70
// body: available
// range: 0xab4d70-0xab501f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ab4e84) */
/* WARNING: Removing unreachable block (ram,0x00ab4f90) */
/* WARNING: Removing unreachable block (ram,0x00ab4f58) */
/* WARNING: Removing unreachable block (ram,0x00ab4f6c) */
/* WARNING: Removing unreachable block (ram,0x00ab4f74) */
/* WARNING: Removing unreachable block (ram,0x00ab4fa8) */
/* WARNING: Removing unreachable block (ram,0x00ab4fbc) */
/* WARNING: Removing unreachable block (ram,0x00ab4fd0) */
/* WARNING: Removing unreachable block (ram,0x00ab4f88) */

void FUN_00ab4d70(long *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  long *plVar6;
  long *__ptr;
  allocator *paVar7;
  ulong uVar8;
  long *plVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  undefined4 uVar13;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar8 = uVar1 | uVar1 >> 1;
  uVar8 = uVar8 | uVar8 >> 2;
  uVar8 = uVar8 | uVar8 >> 4;
  uVar8 = uVar8 | uVar8 >> 8;
  uVar1 = (uVar8 | uVar8 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar13 = (undefined4)uVar1;
    plVar6 = malloc(uVar1 << 5);
  }
  else {
    uVar13 = 0xffffffff;
    plVar6 = malloc(0x1fffffffe0);
  }
  if (plVar6 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar3 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if (__ptr != __ptr + (ulong)uVar3 * 4) {
    plVar9 = __ptr + 2;
    plVar12 = plVar6;
    do {
      if (plVar12 != (long *)0x0) {
        *plVar12 = plVar9[-2];
        plVar9[-2] = (long)&DAT_0140e830;
        plVar12[1] = plVar9[-1];
        plVar9[-1] = (long)&DAT_0140e830;
        lVar11 = plVar9[1];
        plVar12[2] = *plVar9;
        plVar12[3] = lVar11;
      }
      plVar9 = plVar9 + 4;
      plVar12 = plVar12 + 4;
    } while (plVar9 != (long *)((long)__ptr +
                               ((long)(__ptr + (ulong)uVar3 * 4) - (long)(__ptr + 4) &
                               0xffffffffffffffe0U) + 0x30));
    __ptr = (long *)*param_1;
    plVar9 = __ptr + (ulong)*(uint *)(param_1 + 1) * 4;
    if (__ptr != plVar9) {
LAB_00ab4ea4:
      do {
        plVar12 = plVar9 + -4;
        paVar7 = (allocator *)(plVar9[-3] + -0x18);
        if (paVar7 == (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
LAB_00ab4e88:
          lVar11 = *plVar12;
        }
        else {
          piVar10 = (int *)(plVar9[-3] + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (0 < iVar2) goto LAB_00ab4e88;
          std::string::_Rep::_M_destroy(paVar7);
          lVar11 = *plVar12;
        }
        plVar9 = plVar12;
        if ((allocator *)(lVar11 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage)
        {
          piVar10 = (int *)(lVar11 + -8);
          do {
            iVar2 = *piVar10;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar10,0x10);
            if (bVar5) {
              *piVar10 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar2 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(lVar11 + -0x18));
            if (plVar12 == __ptr) break;
            goto LAB_00ab4ea4;
          }
        }
      } while (plVar12 != __ptr);
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar6;
  *(undefined4 *)((long)param_1 + 0xc) = uVar13;
  return;
}

