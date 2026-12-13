// 功能：功能未能确认；可见将 0 写入 param_1 偏移 6 处的操作。
// rea decompile_all
// name: FUN_00333f60
// address: 0x333f60
// body: available
// range: 0x333f60-0x33407f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x333fe4 to 0x34d1a0 FUN_0034d1a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00333f60(undefined8 *param_1)

{
  void *__s;
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  
  __s = (void *)((long)param_1 + 0xec);
  uVar2 = (ulong)*(uint *)((long)param_1 + 0x10c) + 0x1f >> 5;
  if (uVar2 != 0) {
    uVar4 = 0;
    iVar1 = *(int *)((long)param_1 + 0xec);
    while (iVar1 == 0) {
      uVar4 = uVar4 + 1;
      if (uVar2 <= uVar4) goto LAB_00333fa0;
      iVar1 = *(int *)((long)__s + (ulong)uVar4 * 4);
    }
    if (param_1[0xe] != 0) {
      *(undefined8 *)(param_1[1] + 0x18) = param_1[0xe];
      *(short *)(param_1[0xe] + 0x14) = (short)*(undefined4 *)(param_1 + 0x16);
    }
    FUN_0034d180(param_1,2,*param_1,param_1[1]);
    param_1[0xe] = *param_1;
    if (param_1[0xf] == 0) {
      param_1[0xf] = param_1[1];
    }
    uVar3 = (ulong)*(uint *)((long)param_1 + 0x10c) + 0x1f >> 5;
    uVar2 = 0;
    if (uVar3 != 0) {
      uVar4 = 0;
      uVar2 = 0;
      do {
        uVar4 = uVar4 + 1;
        *(uint *)((long)param_1 + uVar2 * 4 + 200) =
             *(uint *)((long)param_1 + uVar2 * 4 + 200) | *(uint *)((long)__s + uVar2 * 4);
        uVar2 = (ulong)uVar4;
      } while (uVar2 < uVar3);
      uVar2 = (ulong)*(uint *)((long)param_1 + 0x10c) + 0x1f >> 5;
    }
  }
LAB_00333fa0:
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  memset(__s,0,uVar2 << 2);
  FUN_0034d1a0(param_1,0);
  return;
}

