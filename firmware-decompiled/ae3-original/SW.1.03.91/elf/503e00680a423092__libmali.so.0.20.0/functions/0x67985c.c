// 功能：功能未能确认；可见对 SoftwareBreakpoint、malloc 的调用。
// rea decompile_all
// name: FUN_0067985c
// address: 0x67985c
// body: available
// range: 0x67985c-0x679937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x679920 to 0x209280 <EXTERNAL>::memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067985c(long *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  void *__s;
  code *pcVar5;
  size_t __size;
  
  pcVar5 = *(code **)(**(long **)(*param_2 + 0x10) + 0x70);
  if (pcVar5 == (code *)&LAB_005bb30c) {
    *param_1 = 0;
    param_1[1] = (long)param_2;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0x67989c);
    (*pcVar5)();
  }
  lVar4 = (*pcVar5)(*(long **)(*param_2 + 0x10));
  param_1[1] = (long)param_2;
  *param_1 = lVar4;
  lVar3 = param_2[4];
  iVar1 = *(int *)(lVar4 + 0x2c);
  param_1[2] = 0;
  iVar1 = iVar1 + (int)lVar3 * 8;
  *(int *)(param_1 + 4) = iVar1;
  param_1[3] = 0;
  uVar2 = iVar1 + 0x3fU >> 6;
  __size = (ulong)uVar2 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[2] = (long)__s;
  param_1[3] = (ulong)uVar2;
  if (uVar2 == 0) {
    return;
  }
  memset(__s,0,__size);
  return;
}

