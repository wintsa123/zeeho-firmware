// 功能：检查局部静态对象是否需要初始化。
// rea decompile_all
// name: __cxa_guard_acquire
// address: 0x102f978
// body: available
// range: 0x102f978-0x102fabb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x102fab8 to 0x102fc18 __cxa_throw (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0102fa58) */
/* WARNING: Removing unreachable block (ram,0x0102fa78) */
/* WARNING: Removing unreachable block (ram,0x0102fa90) */
/* WARNING: Removing unreachable block (ram,0x0102fa80) */

undefined8 __cxa_guard_acquire(uint *param_1)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  
  if ((char)*param_1 != '\0') {
    return 0;
  }
LAB_0102f9c8:
  uVar1 = *param_1;
  if (uVar1 == 0) goto code_r0x0102f9d4;
  goto LAB_0102f9dc;
code_r0x0102f9d4:
  cVar2 = '\x01';
  bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
  if (bVar3) {
    *param_1 = 0x100;
    cVar2 = ExclusiveMonitorsStatus();
  }
  if (cVar2 == '\0') {
LAB_0102f9dc:
    if (uVar1 == 0) {
      return 1;
    }
    if (uVar1 == 1) {
      return 0;
    }
    if (uVar1 == 0x100) {
      do {
        uVar1 = *param_1;
        if (uVar1 != 0x100) break;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = 0x10100;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (uVar1 != 0x100) {
        if (uVar1 == 1) {
          return 0;
        }
        if (uVar1 == 0) goto LAB_0102f9c8;
      }
      uVar1 = 0x10100;
    }
    syscall(0x62,param_1,0,(ulong)uVar1,0);
  }
  goto LAB_0102f9c8;
}

