// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00263020
// address: 0x263020
// body: available
// range: 0x263020-0x263133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00263020(long param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined8 *__s;
  
  iVar5 = 2;
  __s = (undefined8 *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),0x3140);
  if (__s != (undefined8 *)0x0) {
    memset(__s,0,0x3140);
    *(undefined4 *)(__s + 1) = 1;
    *__s = FUN_00262f80;
    iVar5 = FUN_002ce7c0(param_1,__s);
    if (iVar5 == 0) {
      *(undefined1 *)(__s + 0x626) = 1;
      iVar5 = FUN_0025cb40(param_1,__s);
      if (iVar5 == 0) {
        *(undefined1 *)((long)__s + 0x3131) = 1;
        iVar5 = FUN_0029de60(param_1,__s);
        if (iVar5 == 0) {
          *(undefined1 *)((long)__s + 0x3132) = 1;
          iVar5 = FUN_002c1780(param_1,__s);
          if (iVar5 == 0) {
            *(undefined1 *)((long)__s + 0x3133) = 1;
            iVar5 = FUN_0028e8c0(param_1,__s);
            if (iVar5 == 0) {
              *(undefined1 *)((long)__s + 0x3134) = 1;
              iVar5 = FUN_002a01e0(param_1,__s);
              if (iVar5 == 0) {
                *(undefined1 *)((long)__s + 0x3135) = 1;
                *(undefined8 **)(param_1 + 0x28) = __s;
                return 0;
              }
            }
          }
        }
      }
    }
    piVar1 = (int *)(__s + 1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (iVar2 + -1 == 0) {
      DataMemoryBarrier(3,3);
      (*(code *)*__s)(__s);
    }
  }
  return iVar5;
}

