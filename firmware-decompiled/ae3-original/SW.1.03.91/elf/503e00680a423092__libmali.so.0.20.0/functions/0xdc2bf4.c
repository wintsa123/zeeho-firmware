// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00dc2bf4
// address: 0xdc2bf4
// body: available
// range: 0xdc2bf4-0xdc2d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dc2bf4(long *param_1,long *param_2,ulong *param_3,ulong *param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *local_8;
  
  uVar1 = *(uint *)(param_2 + 2);
  uVar3 = (ulong)uVar1;
  lVar6 = *param_2;
  if (uVar1 == 0) {
LAB_00dc2cf0:
    uVar3 = (ulong)(uVar1 * 2);
  }
  else {
    uVar7 = *param_3;
    uVar2 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar1 - 1);
    puVar4 = (ulong *)(lVar6 + uVar2 * 0x10);
    uVar8 = *(ulong *)(lVar6 + uVar2 * 0x10);
    if (uVar7 == uVar8) {
LAB_00dc2c3c:
      *param_1 = (long)puVar4;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = lVar6 + uVar3 * 0x10;
      return param_1;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar5 = 1;
      puVar9 = (ulong *)0x0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar5 & uVar1 - 1);
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar4;
        }
        iVar5 = iVar5 + 1;
        puVar4 = (ulong *)(lVar6 + uVar2 * 0x10);
        uVar8 = *(ulong *)(lVar6 + uVar2 * 0x10);
        if (uVar7 == uVar8) goto LAB_00dc2c3c;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar9 != (ulong *)0x0) {
        puVar4 = puVar9;
      }
    }
    iVar5 = (int)param_2[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00dc2cf0;
    if (uVar1 >> 3 < (uVar1 - *(int *)((long)param_2 + 0xc)) - iVar5) goto LAB_00dc2c98;
  }
  FUN_00b53c68(param_2,uVar3);
  FUN_00b50f98(param_2,param_3,&local_8);
  iVar5 = (int)param_2[1] + 1;
  puVar4 = local_8;
LAB_00dc2c98:
  *(int *)(param_2 + 1) = iVar5;
  if (*puVar4 != 0xfffffffffffffff8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *puVar4 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  puVar4[1] = *param_4;
  *param_1 = (long)puVar4;
  param_1[1] = *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x10;
  return param_1;
}

