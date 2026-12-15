// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00379400
// address: 0x379400
// body: available
// range: 0x379400-0x37956b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x379540 to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x379568 to 0x3a4640 FUN_003a4640 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379400(long param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar6;
  undefined8 *puVar5;
  undefined8 uVar7;
  
  uVar3 = (uint)(*(byte *)(param_1 + 0x14) | 0x40);
  uVar3 = -uVar3 & uVar3;
  if (uVar3 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0x1f - (int)LZCOUNT(uVar3);
    if (uVar3 == 6) goto LAB_0037949c;
  }
  do {
    do {
      lVar1 = param_1 + (ulong)uVar3 * 8;
      uVar7 = *(undefined8 *)(lVar1 + 0x18);
      FUN_00382520(uVar7);
      FUN_003a4640(uVar7);
      *(undefined8 *)(lVar1 + 0x18) = 0;
      uVar4 = (uint)(*(byte *)(param_1 + 0x14) | 0x40);
      uVar4 = uVar4 & (uVar4 - (1 << (ulong)(uVar3 + 1 & 0x1f)) ^ 0xffffffff);
      uVar2 = 0x1f - (int)LZCOUNT(uVar4);
      uVar3 = 0xffffffff;
    } while (uVar4 == 0);
    uVar3 = uVar2;
  } while (uVar2 != 6);
LAB_0037949c:
  FUN_003a4640(*(undefined8 *)(param_1 + 0x50));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x60));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x70));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x80));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x90));
  FUN_003a4640(*(undefined8 *)(param_1 + 0xa0));
  FUN_003a4640(*(undefined8 *)(param_1 + 0xb0));
  FUN_003a4640(*(undefined8 *)(param_1 + 0xc0));
  puVar5 = (undefined8 *)(param_1 + 0xd0);
  do {
    puVar6 = puVar5 + 3;
    FUN_003a4640(*puVar5);
    puVar5 = puVar6;
  } while (puVar6 != (undefined8 *)(param_1 + 0x130));
  FUN_003a4640(*(undefined8 *)(param_1 + 0x130));
  memset((void *)(param_1 + 0x48),0,0xf0);
  FUN_003792e0(param_1 + 0x138);
  FUN_0037f1c0(*(undefined8 *)(param_1 + 1000));
  *(undefined8 *)(param_1 + 1000) = 0;
  if ((*(byte *)(param_1 + 0x14) >> 4 & 1) == 0) {
    FUN_003a4640(param_1);
    return;
  }
  FUN_003a37a0(param_1 + 0x490);
  FUN_003a4640(param_1);
  return;
}

