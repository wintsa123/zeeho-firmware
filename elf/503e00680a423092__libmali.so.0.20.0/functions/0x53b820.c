// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x1ac 处的操作。
// rea decompile_all
// name: FUN_0053b820
// address: 0x53b820
// body: available
// range: 0x53b820-0x53b8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x53b8bc to 0x53b420 FUN_0053b420 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0053b820(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (undefined8 *)(param_1 + 0x16c);
  iVar4 = *(int *)(param_1 + 0x1ac);
  *(undefined8 **)(param_1 + 0x18) = puVar1;
  uVar2 = *(uint *)(param_1 + 0x1b0);
  while (iVar4 == 0) {
    uVar5 = uVar2 & 0x3f;
    uVar3 = uVar5;
    while (uVar3 = uVar3 + 1, uVar3 != 0x40) {
      *(undefined1 *)(param_1 + (ulong)uVar3 + 0x16c) = 0;
    }
    *(undefined1 *)(param_1 + (ulong)uVar5 + 0x16c) = 0x80;
    if (8 < 0x40 - uVar5) goto LAB_0053b890;
    *(undefined4 *)(param_1 + 0x1ac) = 1;
    FUN_0053b420(param_1);
    *(undefined8 **)(param_1 + 0x18) = puVar1;
    uVar2 = *(uint *)(param_1 + 0x1b0);
    iVar4 = *(int *)(param_1 + 0x1ac);
  }
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x174) = 0;
  *(undefined8 *)(param_1 + 0x17c) = 0;
  *(undefined8 *)(param_1 + 0x184) = 0;
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)(param_1 + 0x194) = 0;
  *(undefined8 *)(param_1 + 0x19c) = 0;
  *(undefined8 *)(param_1 + 0x1a4) = 0;
LAB_0053b890:
  iVar4 = uVar2 << 3;
  *(char *)(param_1 + 0x1ab) = (char)iVar4;
  *(char *)(param_1 + 0x1a8) = (char)((uint)iVar4 >> 0x18);
  *(char *)(param_1 + 0x1a9) = (char)((uint)iVar4 >> 0x10);
  *(char *)(param_1 + 0x1aa) = (char)((uint)iVar4 >> 8);
  FUN_0053b420(param_1);
  return;
}

