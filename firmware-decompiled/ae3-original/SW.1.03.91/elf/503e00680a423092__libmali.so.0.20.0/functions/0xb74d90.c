// 功能：功能未能确认；可见对 std::string::string、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00b74d90
// address: 0xb74d90
// body: available
// range: 0xb74d90-0xb74fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b74ed8) */
/* WARNING: Removing unreachable block (ram,0x00b74f90) */
/* WARNING: Removing unreachable block (ram,0x00b74f68) */
/* WARNING: Removing unreachable block (ram,0x00b74f7c) */
/* WARNING: Removing unreachable block (ram,0x00b74f84) */

void FUN_00b74d90(undefined8 *param_1,string *param_2)

{
  string *this;
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  allocator *paVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  
  plVar10 = (long *)*param_1;
  plVar12 = (long *)param_1[1];
  lVar5 = (long)plVar12 - (long)plVar10;
  lVar8 = lVar5 >> 3;
  if (lVar8 * -0x5555555555555555 == 0) {
    uVar13 = 0x18;
  }
  else {
    uVar11 = lVar8 * 0x5555555555555556;
    uVar13 = 0xfffffffffffffff0;
    if (((ulong)(lVar8 * -0x5555555555555555) <= uVar11) && (uVar11 < 0xaaaaaaaaaaaaaab)) {
      plVar14 = (long *)&DAT_00000018;
      plVar6 = (long *)0x0;
      uVar13 = lVar8 << 4;
      if (uVar11 == 0) goto LAB_00b74df8;
    }
  }
  plVar6 = operator_new(uVar13);
  plVar12 = (long *)param_1[1];
  plVar10 = (long *)*param_1;
  plVar14 = plVar6 + 3;
  lVar5 = (long)plVar12 - (long)plVar10;
LAB_00b74df8:
  this = (string *)((long)plVar6 + lVar5);
  if (this != (string *)0x0) {
    std::string::string(this,param_2);
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(this + 0x10) = uVar2;
    plVar10 = (long *)*param_1;
    plVar12 = (long *)param_1[1];
  }
  if (plVar10 != plVar12) {
    plVar14 = plVar10 + 1;
    uVar11 = ((ulong)((long)plVar12 - (long)(plVar10 + 3)) >> 3) * 0xaaaaaaaaaaaaaab &
             0x1fffffffffffffff;
    plVar12 = plVar6;
    do {
      if (plVar12 != (long *)0x0) {
        *plVar12 = plVar14[-1];
        lVar5 = plVar14[1];
        plVar14[-1] = (long)&DAT_0140e830;
        plVar12[1] = *plVar14;
        plVar12[2] = lVar5;
      }
      plVar14 = plVar14 + 3;
      plVar12 = plVar12 + 3;
    } while (plVar14 != plVar10 + uVar11 * 3 + 4);
    plVar10 = (long *)*param_1;
    plVar12 = (long *)param_1[1];
    plVar14 = plVar6 + (uVar11 + 1) * 3 + 3;
    if (plVar10 != plVar12) {
      do {
        while( true ) {
          paVar7 = (allocator *)(*plVar10 + -0x18);
          if (paVar7 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00b74edc:
          plVar10 = plVar10 + 3;
          if (plVar12 == plVar10) goto LAB_00b74f30;
        }
        piVar9 = (int *)(*plVar10 + -8);
        do {
          iVar1 = *piVar9;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar4) {
            *piVar9 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (0 < iVar1) goto LAB_00b74edc;
        plVar10 = plVar10 + 3;
        std::string::_Rep::_M_destroy(paVar7);
      } while (plVar12 != plVar10);
LAB_00b74f30:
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

