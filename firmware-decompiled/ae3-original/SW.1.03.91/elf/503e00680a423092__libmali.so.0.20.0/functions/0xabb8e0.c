// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00abb8e0
// address: 0xabb8e0
// body: available
// range: 0xabb8e0-0xabb9df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xabb944 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xabb9a8 to 0x101f034 FUN_0101f034 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xabb9dc to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00abb8e0(long param_1,long param_2)

{
  size_t __n;
  undefined8 uVar1;
  char *__s;
  
  if (*(uint *)(param_1 + 8) < 7) {
    __s = *(char **)(&DAT_01385b00 + (ulong)*(uint *)(param_1 + 8) * 8);
    if (__s != (char *)0x0) {
      __n = strlen(__s);
      if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(void **)(param_2 + 0x18)) < __n) {
        FUN_0101f278(param_2,__s,__n);
        return;
      }
      if (__n != 0) {
        memcpy(*(void **)(param_2 + 0x18),__s,__n);
        *(size_t *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + __n;
      }
    }
    return;
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0xc) {
    uVar1 = FUN_0101f278(param_2,"TargetCustom",0xc);
    FUN_0101f034(uVar1,*(undefined4 *)(param_1 + 8));
    return;
  }
  builtin_strncpy(*(char **)(param_2 + 0x18),"TargetCustom",0xc);
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0xc;
  FUN_0101f034(param_2,*(undefined4 *)(param_1 + 8));
  return;
}

