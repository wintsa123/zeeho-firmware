// 功能：功能未能确认；可见对 mmap、__errno_location 的调用。
// rea decompile_all
// name: FUN_00ff7af8
// address: 0xff7af8
// body: available
// range: 0xff7af8-0xff7bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff7af8(size_t *param_1,int param_2,int param_3,size_t param_4,__off_t param_5,
                 int *param_6)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  int *piVar4;
  
  *param_1 = param_4;
  param_1[1] = 0;
  *(int *)(param_1 + 2) = param_3;
  if (param_3 == 1) {
    pvVar2 = mmap((void *)0x0,param_4,3,1,param_2,param_5);
    param_1[1] = (size_t)pvVar2;
  }
  else {
    iVar1 = 3;
    if (param_3 == 0) {
      iVar1 = 1;
    }
    pvVar2 = mmap((void *)0x0,param_4,iVar1,2,param_2,param_5);
    param_1[1] = (size_t)pvVar2;
  }
  if (pvVar2 == (void *)0xffffffffffffffff) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    uVar3 = std::generic_category();
    *param_6 = iVar1;
    *(undefined8 *)(param_6 + 2) = uVar3;
    if (iVar1 != 0) {
      param_1[1] = 0;
      return;
    }
  }
  else {
    uVar3 = std::system_category();
    *param_6 = 0;
    *(undefined8 *)(param_6 + 2) = uVar3;
  }
  return;
}

