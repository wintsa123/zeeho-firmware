// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_002d4020
// address: 0x2d4020
// body: available
// range: 0x2d4020-0x2d4177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_002d4020(undefined8 *param_1,long param_2)

{
  int *piVar1;
  bool bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  void *__s;
  undefined8 *puVar6;
  
  iVar5 = *(int *)(param_2 + 0x98);
  __s = (void *)FUN_003a4300(param_1 + 0xe4f);
  if (__s == (void *)0x0) {
    iVar5 = 2;
  }
  else {
    memset(__s,0,0x650);
    *(int *)((long)__s + 0x38) = iVar5;
    *(undefined2 *)((long)__s + 0x5a2) = 1;
    *(undefined4 *)((long)__s + 0x60c) = 0x881a;
    *(uint *)((long)__s + 0x3c) = *(uint *)((long)__s + 0x3c) & 0xfffffffc;
    if ((iVar5 == 7) || (iVar5 == 1)) {
      uVar3 = 6;
    }
    else {
      uVar3 = 1;
    }
    *(undefined1 *)((long)__s + 0x5a1) = uVar3;
    iVar5 = FUN_00346540((long)__s + 0x60,*param_1);
    if (iVar5 == 0) {
      FUN_00285620(__s,param_1,param_2,FUN_002d3fe0);
      *(undefined8 *)((long)__s + 0x5c8) = 0;
      *(undefined4 *)((long)__s + 0x5d0) = 0;
      cVar4 = FUN_002d31a0(__s);
      if (cVar4 == '\0') {
        puVar6 = *(undefined8 **)((long)__s + 0x20);
        FUN_0053b0e0(puVar6 + 0xb,(long)__s + 0x28);
        if (puVar6 != (undefined8 *)0x0) {
          piVar1 = (int *)(puVar6 + 1);
          do {
            iVar5 = *piVar1;
            cVar4 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          if (iVar5 + -1 == 0) {
            DataMemoryBarrier(3,3);
            (*(code *)*puVar6)(puVar6);
          }
        }
        FUN_002d3da0(__s);
        __s = (void *)0x0;
      }
      return __s;
    }
    FUN_003a4360(__s);
  }
  FUN_002b8dc0(param_1,iVar5);
  return (void *)0x0;
}

