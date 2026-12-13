// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_003136a0
// address: 0x3136a0
// body: available
// range: 0x3136a0-0x3137af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_003136a0(long *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  plVar6 = (long *)*param_1;
  plVar5 = param_1;
  if ((plVar6 != (long *)0x0) && (plVar7 = plVar6 + -0x27, plVar7 != (long *)0x0)) {
    lVar8 = *plVar6;
    if (lVar8 == 0) goto LAB_00313714;
LAB_003136d8:
    plVar6 = (long *)(lVar8 + -0x138);
    pthread_mutex_lock((pthread_mutex_t *)(plVar7[7] + 0x128));
    if (*(char *)((long)plVar7 + 0x1a6) == '\0') goto LAB_0031372c;
LAB_003136f0:
    uVar4 = pthread_mutex_unlock((pthread_mutex_t *)(plVar7[7] + 0x128));
    if (*(char *)((long)plVar7 + 0x1a5) == '\0') goto LAB_0031378c;
    while (plVar5 = (long *)(ulong)uVar4, plVar7 = plVar6, plVar6 != (long *)0x0) {
      while( true ) {
        lVar8 = plVar7[0x27];
        if (lVar8 != 0) goto LAB_003136d8;
LAB_00313714:
        plVar6 = (long *)0x0;
        pthread_mutex_lock((pthread_mutex_t *)(plVar7[7] + 0x128));
        if (*(char *)((long)plVar7 + 0x1a6) != '\0') goto LAB_003136f0;
LAB_0031372c:
        pthread_mutex_lock((pthread_mutex_t *)(plVar7 + 1));
        *(undefined1 *)((long)plVar7 + 0x1a6) = 1;
        pthread_mutex_unlock((pthread_mutex_t *)(plVar7 + 1));
        if (plVar7 == (long *)0x1234) goto LAB_003136f0;
        plVar5 = plVar7 + 0x25;
        do {
          iVar3 = (int)*plVar5 + -1;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar5,0x10);
          if (bVar2) {
            *(int *)plVar5 = iVar3;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar3 != 0) goto LAB_003136f0;
        DataMemoryBarrier(3,3);
        (*(code *)plVar7[0x24])(plVar7 + 0x24);
        uVar4 = pthread_mutex_unlock((pthread_mutex_t *)(plVar7[7] + 0x128));
        if (*(char *)((long)plVar7 + 0x1a5) != '\0') break;
LAB_0031378c:
        plVar5 = (long *)FUN_003133e0(plVar7,param_1);
        plVar7 = plVar6;
        if (plVar6 == (long *)0x0) {
          return plVar5;
        }
      }
    }
  }
  return plVar5;
}

