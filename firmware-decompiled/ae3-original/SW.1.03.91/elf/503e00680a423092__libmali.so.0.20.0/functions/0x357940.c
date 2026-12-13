// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00357940
// address: 0x357940
// body: available
// range: 0x357940-0x357a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00357940(long param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  lVar2 = FUN_003d5880(*(undefined8 *)(param_1 + 8),0x58);
  if ((lVar2 == 0) ||
     (puVar3 = (undefined4 *)FUN_003d5880(*(undefined8 *)(param_1 + 8),0x1c),
     puVar3 == (undefined4 *)0x0)) {
    return 0;
  }
  if (param_2 == 0) {
    *(undefined4 **)(lVar2 + 0x10) = puVar3;
  }
  else {
    piVar4 = (int *)FUN_003d5880(*(undefined8 *)(param_1 + 8),0x60);
    *(int **)(lVar2 + 8) = piVar4;
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    *piVar4 = param_2;
    *(undefined4 **)(*(long *)(lVar2 + 8) + 0x18) = puVar3;
  }
  uVar1 = 2;
  if (param_4 == 1) {
    uVar1 = 1;
  }
  *puVar3 = 1;
  puVar3[2] = uVar1;
  *(char *)(puVar3 + 1) = (char)param_3;
  puVar3[3] = 2;
  uVar1 = FUN_0050b540(param_4,param_3);
  puVar3[4] = uVar1;
  puVar3[5] = 8;
  return lVar2;
}

