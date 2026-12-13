// 功能：功能未能确认；可见对 memset、ExclusiveMonitorPass 的调用。
// rea decompile_all
// name: FUN_0033d820
// address: 0x33d820
// body: available
// range: 0x33d820-0x33d8d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033d820(undefined8 *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined8 *__s;
  long lVar5;
  
  __s = (undefined8 *)FUN_003a4720(param_1 + 0x29,0x100);
  if (__s != (undefined8 *)0x0) {
    memset(__s,0,0x100);
    lVar5 = FUN_003530c0(*param_1);
    if (lVar5 != 0) {
      __s[0x12] = lVar5;
      __s[0x1e] = param_1 + 0xac;
      piVar1 = (int *)(param_1 + 0xad);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      *__s = *param_1;
      *(undefined4 *)(__s + 0x1c) = 1;
      __s[0x1b] = FUN_0033da00;
      param_1[0xa0] = __s;
      uVar2 = *(int *)(param_1 + 0xb6) + 1U & 7;
      *(uint *)(param_1 + 0xb6) = uVar2;
      param_1[(ulong)uVar2 + 0xae] = 0;
      return 0;
    }
  }
  return 2;
}

