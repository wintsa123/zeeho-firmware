// 功能：功能未能确认；可见将 0 写入 puVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008035d4
// address: 0x8035d4
// body: available
// range: 0x8035d4-0x80372b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008035d4(long param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong *puVar8;
  ulong *puVar9;
  long *local_18 [2];
  ulong *local_8;
  
  lVar5 = *param_2;
  if (*(char *)(lVar5 + 8) == '\n') {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0xc0);
  lVar6 = *(long *)(param_1 + 0xb0);
  local_18[0] = param_2;
  if (uVar1 == 0) {
LAB_00803648:
    uVar1 = uVar1 * 2;
LAB_0080364c:
    FUN_007839f4(param_1 + 0xb0,uVar1);
    FUN_007fe558(param_1 + 0xb0,local_18,&local_8);
    iVar4 = *(int *)(param_1 + 0xb8) + 1;
    puVar9 = local_8;
  }
  else {
    uVar2 = (ulong)(uVar1 - 1 & ((uint)((ulong)param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar8 = (ulong *)(lVar6 + uVar2 * 0x10);
    plVar7 = *(long **)(lVar6 + uVar2 * 0x10);
    puVar9 = puVar8;
    if (param_2 == plVar7) goto LAB_00803630;
    if (plVar7 != (long *)&DAT_fffffffffffffff8) {
      iVar4 = 1;
      puVar8 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar4 & uVar1 - 1);
        if ((puVar8 == (ulong *)0x0) && (plVar7 == (long *)&DAT_fffffffffffffff0)) {
          puVar8 = puVar9;
        }
        iVar4 = iVar4 + 1;
        puVar9 = (ulong *)(lVar6 + uVar2 * 0x10);
        plVar7 = *(long **)(lVar6 + uVar2 * 0x10);
        if (param_2 == plVar7) goto LAB_00803630;
      } while (plVar7 != (long *)&DAT_fffffffffffffff8);
      if (puVar8 == (ulong *)0x0) {
        puVar8 = puVar9;
      }
    }
    iVar4 = *(int *)(param_1 + 0xb8) + 1;
    if (uVar1 * 3 <= (uint)(iVar4 * 4)) goto LAB_00803648;
    puVar9 = puVar8;
    if ((uVar1 - *(int *)(param_1 + 0xbc)) - iVar4 <= uVar1 >> 3) goto LAB_0080364c;
  }
  *(int *)(param_1 + 0xb8) = iVar4;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
  }
  *puVar9 = (ulong)local_18[0];
  *(undefined4 *)(puVar9 + 1) = 0;
  lVar5 = *local_18[0];
LAB_00803630:
  uVar3 = FUN_008c9f3c(param_1,lVar5);
  *(int *)(puVar9 + 1) = (int)uVar3;
  return uVar3;
}

