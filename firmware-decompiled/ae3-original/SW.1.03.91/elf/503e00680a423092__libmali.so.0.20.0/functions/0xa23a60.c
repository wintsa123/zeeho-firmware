// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a23a60
// address: 0xa23a60
// body: available
// range: 0xa23a60-0xa23b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a23a60(long param_1,long param_2,ulong param_3,undefined8 param_4)

{
  ushort uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  ushort *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar9 = (long)(param_3 - 1) / 2;
  if (param_2 < lVar9) {
    lVar4 = param_2;
    do {
      lVar2 = (lVar4 + 1) * 2;
      lVar8 = lVar2 + -1;
      lVar5 = (lVar4 + 1) * 0x10;
      lVar7 = lVar8 * 8;
      bVar3 = *(ushort *)(param_1 + lVar7) <= *(ushort *)(param_1 + lVar5);
      if (bVar3) {
        lVar7 = lVar5;
      }
      puVar6 = (ushort *)(param_1 + lVar7);
      if (bVar3) {
        lVar8 = lVar2;
      }
      *(undefined8 *)(param_1 + lVar4 * 8) = *(undefined8 *)puVar6;
      lVar4 = lVar8;
    } while (lVar8 < lVar9);
    if ((param_3 & 1) == 0) goto LAB_00a23ac0;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar6 = (ushort *)(param_1 + param_2 * 8);
      goto LAB_00a23b30;
    }
    puVar6 = (ushort *)(param_1 + param_2 * 8);
    lVar8 = param_2;
LAB_00a23ac0:
    if (lVar8 == (long)(param_3 - 2) / 2) {
      lVar8 = lVar8 * 2 + 1;
      *(undefined8 *)puVar6 = *(undefined8 *)(param_1 + lVar8 * 8);
      puVar6 = (ushort *)(param_1 + lVar8 * 8);
    }
  }
  if (param_2 < lVar8) {
    lVar4 = (lVar8 + -1) / 2;
    lVar9 = lVar4 * 8;
    uVar1 = *(ushort *)(param_1 + lVar9);
    while (lVar2 = lVar4, uVar1 < (ushort)param_4) {
      *(undefined8 *)(param_1 + lVar8 * 8) = *(undefined8 *)(param_1 + lVar9);
      puVar6 = (ushort *)(param_1 + lVar9);
      lVar4 = (lVar2 + -1) / 2;
      if (lVar2 <= param_2) break;
      lVar9 = lVar4 * 8;
      lVar8 = lVar2;
      uVar1 = *(ushort *)(param_1 + lVar9);
    }
  }
LAB_00a23b30:
  *puVar6 = (ushort)param_4;
  *(int *)(puVar6 + 2) = (int)((ulong)param_4 >> 0x20);
  return;
}

