// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_0032967c
// address: 0x32967c
// body: available
// range: 0x32967c-0x32967f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032967c(long *param_1,int param_2,uint param_3,uint param_4)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  
  if (*(long *)(*param_1 + 0x558) != 0) {
    return 0;
  }
  if (param_4 < *(uint *)(param_1 + 0x51fa)) {
    lVar2 = param_1[0x51fb] + (ulong)param_4 * 0xe0;
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + (ulong)(param_2 + param_3) * 0x20 + 1) != '\0') {
        return 0;
      }
      uVar7 = FUN_00341180(param_1 + 0x90,param_4);
      pthread_mutex_lock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
      thunk_FUN_00342300(uVar7,param_2,(ulong)param_3,(int)param_1[0x9c]);
      if (*(uint *)(param_1 + 0x51fa) <= param_4) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1000,0x3297bc);
        (*pcVar6)();
      }
      lVar2 = param_1[0x51fb] + (ulong)param_4 * 0xe0 + (ulong)(param_2 + param_3) * 0x20;
      puVar10 = *(undefined8 **)(lVar2 + 8);
      if (puVar10 != (undefined8 *)0x0) {
        switch(param_2) {
        case 0:
          plVar8 = param_1 + 0x59;
          break;
        case 1:
        case 3:
          plVar8 = param_1 + 0x4d;
          break;
        case 2:
          plVar8 = param_1 + (ulong)param_3 * 0xc + 0x1d;
          break;
        default:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1000,0x32986c);
          (*pcVar6)();
        }
        lVar9 = 0;
        if (param_4 < *(uint *)(plVar8 + 10)) {
          lVar9 = plVar8[0xb] + (ulong)param_4 * 0x30;
        }
        if ((code *)puVar10[5] == (code *)0x0) {
          FUN_00391e80(puVar10,0,lVar9 + 0x20);
        }
        else {
          (*(code *)puVar10[5])();
        }
        piVar1 = (int *)(puVar10 + 1);
        do {
          iVar3 = *piVar1;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar3 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar3 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar10)(puVar10);
        }
        *(undefined8 *)(lVar2 + 8) = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1[0x9d] + 0x18));
      return 0;
    }
  }
  return 3;
}

