// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b13edc
// address: 0xb13edc
// body: available
// range: 0xb13edc-0xb13fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b13edc(long param_1,long param_2,ulong param_3,int *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  
  lVar6 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar6) {
    lVar5 = param_2;
    do {
      lVar1 = lVar5 + 1;
      lVar2 = lVar1 * 2;
      puVar3 = (undefined8 *)(param_1 + lVar1 * 0x10);
      piVar4 = *(int **)(param_1 + lVar1 * 0x10);
      if (*piVar4 < *(int *)puVar3[-1]) {
        lVar2 = lVar2 + -1;
        puVar3 = (undefined8 *)(param_1 + lVar2 * 8);
        piVar4 = *(int **)(param_1 + lVar2 * 8);
      }
      *(int **)(param_1 + lVar5 * 8) = piVar4;
      lVar5 = lVar2;
    } while (lVar2 < lVar6);
    if ((param_3 & 1) == 0) goto LAB_00b13f38;
  }
  else {
    puVar3 = (undefined8 *)(param_1 + param_2 * 8);
    if ((param_3 & 1) != 0) goto LAB_00b13fa4;
    lVar2 = param_2;
LAB_00b13f38:
    if (lVar2 == (long)(param_3 - 2) / 2) {
      lVar6 = lVar2 + 1;
      lVar2 = lVar6 * 2 + -1;
      *puVar3 = *(undefined8 *)(param_1 + lVar6 * 0x10 + -8);
      puVar3 = (undefined8 *)(param_1 + lVar2 * 8);
    }
  }
  if (param_2 < lVar2) {
    lVar6 = (lVar2 + -1) / 2;
    piVar4 = *(int **)(param_1 + lVar6 * 8);
    if (*piVar4 < *param_4) {
      do {
        lVar5 = lVar6;
        *(int **)(param_1 + lVar2 * 8) = piVar4;
        puVar3 = (undefined8 *)(param_1 + lVar5 * 8);
        lVar6 = (lVar5 + -1) / 2;
        if (lVar5 <= param_2) break;
        piVar4 = *(int **)(param_1 + lVar6 * 8);
        lVar2 = lVar5;
      } while (*piVar4 < *param_4);
    }
  }
LAB_00b13fa4:
  *puVar3 = param_4;
  return;
}

