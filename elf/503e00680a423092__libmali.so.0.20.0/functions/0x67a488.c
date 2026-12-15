// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0067a488
// address: 0x67a488
// body: available
// range: 0x67a488-0x67a59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x67a570 to 0x208ef0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067a488(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  void *pvVar3;
  size_t sVar4;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    uVar2 = (ulong)(*(int *)(param_2 + 4) + 0x3fU >> 6);
    sVar4 = uVar2 << 3;
    pvVar3 = malloc(sVar4);
    if (pvVar3 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    param_1[2] = pvVar3;
    param_1[3] = uVar2;
    memcpy(pvVar3,(void *)param_2[2],sVar4);
  }
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = 0;
  param_1[8] = 0;
  iVar1 = *(int *)(param_2 + 9);
  *(int *)(param_1 + 9) = iVar1;
  if (iVar1 == 0) {
    return;
  }
  uVar2 = (ulong)(*(int *)(param_2 + 9) + 0x3fU >> 6);
  sVar4 = uVar2 << 3;
  pvVar3 = malloc(sVar4);
  if (pvVar3 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  param_1[7] = pvVar3;
  param_1[8] = uVar2;
  memcpy(pvVar3,(void *)param_2[7],sVar4);
  return;
}

