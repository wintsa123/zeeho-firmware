// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_003102e0
// address: 0x3102e0
// body: available
// range: 0x3102e0-0x3103f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3103f4 to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003102e0(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  
  plVar9 = *(long **)(param_1 + 0x80);
  if ((plVar9 == (long *)0x0) || (plVar10 = plVar9 + -1, plVar10 == (long *)0x0)) {
    return;
  }
  if (*plVar9 == 0) goto LAB_003103ac;
LAB_00310310:
  lVar5 = FUN_0053b120(param_1 + 0x80,plVar9);
  plVar9 = (long *)(lVar5 + -8);
  uVar7 = *(uint *)(plVar10 + 9);
  if (uVar7 == 0) {
    lVar5 = *plVar10;
    plVar11 = plVar10;
    goto LAB_00310388;
  }
  do {
    lVar5 = *plVar10;
    uVar8 = 0;
    do {
      while( true ) {
        puVar6 = *(undefined8 **)(lVar5 + (ulong)uVar8 * 8);
        piVar1 = (int *)(puVar6 + 1);
        plVar11 = plVar10;
        if (puVar6 != (undefined8 *)0x0) break;
LAB_00310338:
        uVar8 = uVar8 + 1;
        if (uVar7 <= uVar8) goto LAB_00310388;
      }
      do {
        iVar2 = *piVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar2 + -1 != 0) {
        lVar5 = *plVar10;
        uVar7 = *(uint *)(plVar10 + 9);
        goto LAB_00310338;
      }
      DataMemoryBarrier(3,3);
      uVar8 = uVar8 + 1;
      (*(code *)*puVar6)();
      uVar7 = *(uint *)(plVar10 + 9);
      lVar5 = *plVar10;
    } while (uVar8 < uVar7);
LAB_00310388:
    plVar10 = plVar9;
    FUN_003a4640(lVar5);
    FUN_003a4640(plVar11);
    if (plVar10 == (long *)0x0) {
      return;
    }
    plVar9 = plVar10 + 1;
    if (plVar10[1] != 0) goto LAB_00310310;
LAB_003103ac:
    FUN_0053b0e0(param_1 + 0x80);
    uVar7 = *(uint *)(plVar10 + 9);
    if (uVar7 == 0) {
      FUN_003a4640(*plVar10);
      FUN_003a4640(plVar10);
      return;
    }
    plVar9 = (long *)0x0;
  } while( true );
}

