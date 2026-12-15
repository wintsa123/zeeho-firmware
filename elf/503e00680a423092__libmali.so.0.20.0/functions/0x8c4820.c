// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008c4820
// address: 0x8c4820
// body: available
// range: 0x8c4820-0x8c49cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_008c4820(long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong *puVar8;
  ulong local_18 [2];
  ulong *local_8;
  
  local_18[0] = param_2;
  if ((*(byte *)(param_2 + 0x10) < 0x11) && (*(code **)(*param_1 + 0x68) != (code *)&LAB_008c0758))
  {
    iVar2 = (**(code **)(*param_1 + 0x68))();
    param_3 = param_3 & 0xffffffff;
    if (iVar2 == 0) goto LAB_008c4840;
  }
  else {
LAB_008c4840:
    iVar2 = FUN_008c444c(param_1,local_18[0],param_3);
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar1 = *(uint *)(param_1 + 3);
  lVar5 = param_1[1];
  if (uVar1 == 0) {
LAB_008c494c:
    uVar1 = uVar1 * 2;
LAB_008c4950:
    FUN_007839f4(param_1 + 1,uVar1);
    FUN_007fe558(param_1 + 1,local_18,&local_8);
    iVar7 = (int)param_1[2] + 1;
    puVar4 = local_8;
  }
  else {
    uVar3 = (ulong)(uVar1 - 1 & ((uint)(local_18[0] >> 4) & 0xfffffff ^ (uint)local_18[0] >> 9));
    puVar4 = (ulong *)(lVar5 + uVar3 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar3 * 0x10);
    if (local_18[0] == uVar6) goto LAB_008c48c8;
    if (uVar6 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar8 = (ulong *)0x0;
      do {
        uVar3 = (ulong)((int)uVar3 + iVar7 & uVar1 - 1);
        if ((puVar8 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar8 = puVar4;
        }
        iVar7 = iVar7 + 1;
        puVar4 = (ulong *)(lVar5 + uVar3 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar3 * 0x10);
        if (local_18[0] == uVar6) goto LAB_008c48c8;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        puVar4 = puVar8;
      }
    }
    iVar7 = (int)param_1[2] + 1;
    if (uVar1 * 3 <= (uint)(iVar7 * 4)) goto LAB_008c494c;
    if ((uVar1 - *(int *)((long)param_1 + 0x14)) - iVar7 <= uVar1 >> 3) goto LAB_008c4950;
  }
  *(int *)(param_1 + 2) = iVar7;
  if (*puVar4 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + -1;
  }
  *puVar4 = local_18[0];
  *(undefined4 *)(puVar4 + 1) = 0;
LAB_008c48c8:
  *(int *)(puVar4 + 1) = iVar2;
  lVar5 = FUN_00a80f10(param_1[6],iVar2);
  param_1[0x11] = lVar5;
  return iVar2;
}

