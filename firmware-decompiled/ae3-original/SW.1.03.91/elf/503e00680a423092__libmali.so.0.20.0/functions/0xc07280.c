// 功能：功能未能确认；函数体调用了 FUN_00c070f4、FUN_00c03a80。
// rea decompile_all
// name: FUN_00c07280
// address: 0xc07280
// body: available
// range: 0xc07280-0xc073f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c07280(long *param_1,ulong *param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong *puVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *local_8;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar7 = *param_1;
  if (uVar2 == 0) {
LAB_00c07368:
    uVar2 = uVar2 * 2;
  }
  else {
    uVar6 = *param_2;
    uVar1 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2 - 1);
    puVar3 = (ulong *)(lVar7 + uVar1 * 8);
    uVar8 = *(ulong *)(lVar7 + uVar1 * 8);
    if (uVar6 == uVar8) {
      return 0;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar5 = 1;
      puVar4 = (ulong *)0x0;
      puVar9 = puVar3;
      do {
        uVar1 = (ulong)((int)uVar1 + iVar5 & uVar2 - 1);
        if ((puVar4 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar4 = puVar9;
        }
        uVar8 = *(ulong *)(lVar7 + uVar1 * 8);
        iVar5 = iVar5 + 1;
        puVar9 = (ulong *)(lVar7 + uVar1 * 8);
        if (uVar6 == uVar8) {
          return 0;
        }
      } while (uVar8 != 0xfffffffffffffff8);
      puVar3 = puVar4;
      if (puVar4 == (ulong *)0x0) {
        puVar3 = puVar9;
      }
    }
    iVar5 = (int)param_1[1] + 1;
    if (uVar2 * 3 <= (uint)(iVar5 * 4)) goto LAB_00c07368;
    if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_1 + 0xc)) - iVar5) goto LAB_00c0730c;
  }
  FUN_00c070f4(param_1,uVar2);
  FUN_00c03a80(param_1,param_2,&local_8);
  iVar5 = (int)param_1[1] + 1;
  puVar3 = local_8;
LAB_00c0730c:
  *(int *)(param_1 + 1) = iVar5;
  if (*puVar3 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar3 = *param_2;
  uVar2 = *(uint *)(param_1 + 4);
  if (*(uint *)((long)param_1 + 0x24) <= uVar2) {
    FUN_00ffe354(param_1 + 3,param_1 + 5,0,8);
    uVar2 = *(uint *)(param_1 + 4);
  }
  *(ulong *)(param_1[3] + (ulong)uVar2 * 8) = *param_2;
  *(int *)(param_1 + 4) = (int)param_1[4] + 1;
  return 1;
}

