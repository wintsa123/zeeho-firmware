// 功能：功能未能确认；可见对 std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b78128
// address: 0xb78128
// body: available
// range: 0xb78128-0xb7837f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b7827c) */
/* WARNING: Removing unreachable block (ram,0x00b78334) */
/* WARNING: Removing unreachable block (ram,0x00b7830c) */
/* WARNING: Removing unreachable block (ram,0x00b78320) */
/* WARNING: Removing unreachable block (ram,0x00b78328) */

void FUN_00b78128(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long *plVar6;
  allocator *paVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  
  plVar12 = (long *)*param_1;
  plVar5 = (long *)param_1[1];
  lVar10 = (long)plVar5 - (long)plVar12;
  lVar9 = lVar10 >> 3;
  if (lVar9 * -0x5555555555555555 == 0) {
    uVar13 = 0x18;
  }
  else {
    uVar11 = lVar9 * 0x5555555555555556;
    uVar13 = 0xfffffffffffffff0;
    if (((ulong)(lVar9 * -0x5555555555555555) <= uVar11) && (uVar11 < 0xaaaaaaaaaaaaaab)) {
      plVar14 = (long *)&DAT_00000018;
      plVar6 = (long *)0x0;
      uVar13 = lVar9 << 4;
      if (uVar11 == 0) goto LAB_00b78190;
    }
  }
  plVar6 = operator_new(uVar13);
  plVar12 = (long *)*param_1;
  plVar5 = (long *)param_1[1];
  plVar14 = plVar6 + 3;
  lVar10 = (long)plVar5 - (long)plVar12;
LAB_00b78190:
  lVar9 = (long)plVar6 + lVar10;
  if (lVar9 != 0) {
    *(undefined8 *)((long)plVar6 + lVar10) = *param_2;
    *param_2 = &DAT_0140e830;
    uVar2 = param_2[2];
    *(undefined8 *)(lVar9 + 8) = param_2[1];
    *(undefined8 *)(lVar9 + 0x10) = uVar2;
    plVar12 = (long *)*param_1;
    plVar5 = (long *)param_1[1];
  }
  if (plVar5 != plVar12) {
    plVar14 = plVar12 + 1;
    uVar11 = ((ulong)((long)plVar5 - (long)(plVar12 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
             0x1fffffffffffffff;
    plVar5 = plVar6;
    do {
      if (plVar5 != (long *)0x0) {
        *plVar5 = plVar14[-1];
        lVar9 = plVar14[1];
        plVar14[-1] = (long)&DAT_0140e830;
        plVar5[1] = *plVar14;
        plVar5[2] = lVar9;
      }
      plVar14 = plVar14 + 3;
      plVar5 = plVar5 + 3;
    } while (plVar14 != plVar12 + uVar11 * 3 + 4);
    plVar5 = (long *)*param_1;
    plVar12 = (long *)param_1[1];
    plVar14 = plVar6 + (uVar11 + 1) * 3 + 3;
    if (plVar5 != plVar12) {
      do {
        while( true ) {
          paVar7 = (allocator *)(*plVar5 + -0x18);
          if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b78280:
          plVar5 = plVar5 + 3;
          if (plVar12 == plVar5) goto LAB_00b782d4;
        }
        piVar8 = (int *)(*plVar5 + -8);
        do {
          iVar1 = *piVar8;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar1) goto LAB_00b78280;
        plVar5 = plVar5 + 3;
        std::string::_Rep::_M_destroy(paVar7);
      } while (plVar12 != plVar5);
LAB_00b782d4:
      plVar12 = (long *)*param_1;
    }
  }
  if (plVar12 != (long *)0x0) {
    operator_delete(plVar12);
  }
  *param_1 = plVar6;
  param_1[1] = plVar14;
  param_1[2] = (long)plVar6 + uVar13;
  return;
}

