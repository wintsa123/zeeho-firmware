// 功能：功能未能确认；函数体调用了 FUN_00a81580、FUN_00a24118。
// rea decompile_all
// name: FUN_00a5a130
// address: 0xa5a130
// body: available
// range: 0xa5a130-0xa5a237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5a130(ulong *param_1)

{
  char *pcVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong *puVar4;
  char *pcVar5;
  ulong uVar6;
  ulong *puVar7;
  undefined8 uVar8;
  
  uVar6 = param_1[4];
  pcVar5 = (char *)param_1[5];
  pcVar1 = pcVar5 + (ulong)(uint)param_1[6] * 0x20;
  uVar8 = *(undefined8 *)(*(long *)(uVar6 + 0x38) + 0x28);
  if (pcVar5 != pcVar1) {
    do {
      if (((*pcVar5 == '\0') && ((pcVar5[3] & 1U) != 0)) && (*(int *)(pcVar5 + 4) < 0)) {
        FUN_00a81580(uVar8);
      }
      pcVar5 = pcVar5 + 0x20;
    } while (pcVar1 != pcVar5);
    uVar6 = param_1[4];
  }
  puVar2 = param_1;
  if ((((uint)*param_1 >> 2 & 1) == 0) && ((*(ushort *)((long)param_1 + 0x36) >> 3 & 1) != 0)) {
    do {
      puVar2 = (ulong *)puVar2[1];
    } while ((*(ushort *)((long)puVar2 + 0x36) >> 3 & 1) != 0);
  }
  puVar2 = (ulong *)puVar2[1];
  while (param_1 != puVar2) {
    puVar7 = (ulong *)param_1[1];
    FUN_00a24118(uVar6 + 0x10,param_1);
    puVar4 = (ulong *)param_1[1];
    uVar3 = *param_1;
    *puVar4 = *puVar4 & 7 | uVar3 & 0xfffffffffffffff8;
    *(ulong **)((uVar3 & 0xfffffffffffffff8) + 8) = puVar4;
    param_1[1] = 0;
    *param_1 = *param_1 & 7;
    FUN_00a24174(uVar6 + 0x10,param_1);
    param_1 = puVar7;
  }
  return;
}

