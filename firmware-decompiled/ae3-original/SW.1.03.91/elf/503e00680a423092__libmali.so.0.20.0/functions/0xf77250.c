// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00f77250
// address: 0xf77250
// body: available
// range: 0xf77250-0xf774bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00f773b4) */
/* WARNING: Removing unreachable block (ram,0x00f77458) */
/* WARNING: Removing unreachable block (ram,0x00f77434) */
/* WARNING: Removing unreachable block (ram,0x00f77448) */
/* WARNING: Removing unreachable block (ram,0x00f77450) */

void FUN_00f77250(long *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  allocator *paVar9;
  ulong uVar10;
  long *__ptr;
  long *plVar11;
  int *piVar12;
  undefined4 uVar13;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar10 = uVar1 | uVar1 >> 1;
  uVar10 = uVar10 | uVar10 >> 2;
  uVar10 = uVar10 | uVar10 >> 4;
  uVar10 = uVar10 | uVar10 >> 8;
  uVar1 = (uVar10 | uVar10 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    uVar13 = (undefined4)uVar1;
    plVar7 = malloc(uVar1 * 0x30);
  }
  else {
    uVar13 = 0xffffffff;
    plVar7 = malloc(0x2fffffffd0);
  }
  if (plVar7 == (long *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar4 = *(uint *)(param_1 + 1);
  __ptr = (long *)*param_1;
  if (__ptr != __ptr + (ulong)uVar4 * 6) {
    plVar11 = __ptr + 5;
    plVar8 = plVar7;
    do {
      if (plVar8 != (long *)0x0) {
        *plVar8 = plVar11[-5];
        plVar11[-5] = (long)&DAT_0140e830;
        *(int *)(plVar8 + 1) = (int)plVar11[-4];
        plVar8[2] = plVar11[-3];
        *(char *)(plVar8 + 5) = (char)*plVar11;
        if ((char)*plVar11 != '\0') {
          lVar3 = plVar11[-1];
          plVar8[3] = plVar11[-2];
          plVar8[4] = lVar3;
        }
      }
      plVar8 = plVar8 + 6;
      plVar11 = plVar11 + 6;
    } while (plVar8 != plVar7 + ((((ulong)((long)(__ptr + (ulong)uVar4 * 6) - (long)(__ptr + 6)) >>
                                  4) * 0xaaaaaaaaaaaaaab & 0xfffffffffffffff) + 1) * 6);
    __ptr = (long *)*param_1;
    plVar11 = __ptr + (ulong)*(uint *)(param_1 + 1) * 6;
    if (__ptr != plVar11) {
      do {
        while( true ) {
          plVar11 = plVar11 + -6;
          paVar9 = (allocator *)(*plVar11 + -0x18);
          if (paVar9 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00f773b8:
          if (plVar11 == __ptr) goto LAB_00f77404;
        }
        piVar12 = (int *)(*plVar11 + -8);
        do {
          iVar2 = *piVar12;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar6) {
            *piVar12 = iVar2 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (0 < iVar2) goto LAB_00f773b8;
        std::string::_Rep::_M_destroy(paVar9);
      } while (plVar11 != __ptr);
LAB_00f77404:
      __ptr = (long *)*param_1;
    }
  }
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = (long)plVar7;
  *(undefined4 *)((long)param_1 + 0xc) = uVar13;
  return;
}

