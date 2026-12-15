// 功能：功能未能确认；检查 *pbVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d8b468
// address: 0xd8b468
// body: available
// range: 0xd8b468-0xd8b543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d8b468(long *param_1,ulong *param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  
  uVar8 = 0;
  lVar9 = *param_1;
  if ((int)param_1[2] != 0) {
    uVar6 = *param_2;
    uVar3 = (int)param_1[2] - 1;
    uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar3);
    lVar4 = uVar5 * 0x10;
    if (uVar6 == *(ulong *)(lVar9 + lVar4)) {
LAB_00d8b4a8:
      pbVar2 = (byte *)(((undefined8 *)(lVar9 + lVar4))[1] & 0xfffffffffffffff8);
      if (pbVar2 != (byte *)0x0) {
        if ((*pbVar2 & 1) == 0) {
          operator_delete(*(void **)(pbVar2 + 8));
        }
        operator_delete(pbVar2);
      }
      *(undefined8 *)(lVar9 + lVar4) = 0xfffffffffffffff0;
      uVar8 = 1;
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
    }
    else if (*(ulong *)(lVar9 + lVar4) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar1 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar1 & uVar3);
        lVar4 = uVar5 * 0x10;
        if (uVar6 == *(ulong *)(lVar9 + lVar4)) goto LAB_00d8b4a8;
      } while (*(ulong *)(lVar9 + lVar4) != 0xfffffffffffffff8);
      uVar8 = 0;
    }
  }
  return uVar8;
}

