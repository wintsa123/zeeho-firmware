// 功能：功能未能确认；可见对 DataMemoryBarrier、sem_wait 的调用。
// rea decompile_all
// name: FUN_0030d640
// address: 0x30d640
// body: available
// range: 0x30d640-0x30d73f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030d640(long *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  
  if ((param_1 != (long *)0x0) && (plVar6 = param_1 + -10, plVar6 != (long *)0x0)) {
    lVar7 = *param_1;
    if (lVar7 == 0) goto LAB_0030d69c;
LAB_0030d664:
    plVar8 = (long *)(lVar7 + -0x50);
    plVar1 = plVar6 + 9;
    do {
      iVar4 = (int)*plVar1 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *(int *)plVar1 = iVar4;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar4 == 0) goto LAB_0030d6bc;
LAB_0030d684:
    if (*(char *)((long)plVar6 + 0x6f) == '\0') goto LAB_0030d6d4;
    while (plVar6 = plVar8, plVar8 != (long *)0x0) {
      while( true ) {
        lVar7 = plVar6[10];
        if (lVar7 != 0) goto LAB_0030d664;
LAB_0030d69c:
        plVar8 = (long *)0x0;
        plVar1 = plVar6 + 9;
        do {
          iVar4 = (int)*plVar1 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *(int *)plVar1 = iVar4;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar4 != 0) goto LAB_0030d684;
LAB_0030d6bc:
        DataMemoryBarrier(3,3);
        (*(code *)plVar6[8])(plVar6 + 8);
        if (*(char *)((long)plVar6 + 0x6f) != '\0') break;
LAB_0030d6d4:
        do {
          iVar4 = sem_wait((sem_t *)(plVar6 + 4));
          if (iVar4 != -1) break;
          piVar5 = __errno_location();
        } while (*piVar5 == 4);
        FUN_00262340(plVar6[3]);
        sem_destroy((sem_t *)(plVar6 + 4));
        thunk_FUN_00355940(plVar6[0xc]);
        if (*(char *)((long)plVar6 + 0x6c) != '\0') {
          FUN_003b0260(plVar6 + 0xd);
        }
        FUN_003a4640(plVar6);
        plVar6 = plVar8;
        if (plVar8 == (long *)0x0) {
          return;
        }
      }
    }
  }
  return;
}

