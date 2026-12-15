// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_0037f1c0
// address: 0x37f1c0
// body: available
// range: 0x37f1c0-0x37f307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37f27c to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037f1c0(long param_1)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x2a8) != '\0') {
    FUN_003a4640(*(undefined8 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x50) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0x90));
    *(undefined8 *)(param_1 + 0x90) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0xd0));
    *(undefined8 *)(param_1 + 0xd0) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0x110));
    *(undefined8 *)(param_1 + 0x110) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0x150));
    *(undefined8 *)(param_1 + 0x150) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0x1a8));
    *(undefined8 *)(param_1 + 0x1a8) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0x1e8));
    *(undefined8 *)(param_1 + 0x1e8) = 0;
    FUN_003a4640(*(undefined8 *)(param_1 + 0x228));
    *(undefined8 *)(param_1 + 0x228) = 0;
  }
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003a4640();
  }
  puVar3 = (uint *)(param_1 + 600);
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  lVar4 = *(long *)(param_1 + 0x260);
  if ((lVar4 != 0) && (*(int *)(param_1 + 600) != 0)) {
    uVar5 = 0;
    do {
      lVar1 = uVar5 * 8;
      uVar2 = (int)uVar5 + 1;
      uVar5 = (ulong)uVar2;
      FUN_003a4640(*(undefined8 *)(lVar4 + lVar1));
      lVar4 = *(long *)(param_1 + 0x260);
    } while (uVar2 < *puVar3);
  }
  FUN_003a4640();
  FUN_003a4640(*(undefined8 *)(param_1 + 0x268));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x270));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x278));
  puVar3[0] = 0;
  puVar3[1] = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  FUN_003a4640(*(undefined8 *)(param_1 + 0x298));
  *(undefined8 *)(param_1 + 0x298) = 0;
  FUN_003a4640(param_1);
  return;
}

