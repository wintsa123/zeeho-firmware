// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00efa6fc
// address: 0xefa6fc
// body: available
// range: 0xefa6fc-0xefa7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xefa78c to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xefa7b4 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efa6fc(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  void *pvVar10;
  
  lVar5 = **(long **)*param_1;
  uVar2 = *(uint *)(lVar5 + 0x188);
  lVar9 = *(long *)(lVar5 + 0x178);
  if (uVar2 != 0) {
    uVar6 = (ulong)(((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9) & uVar2 - 1);
    lVar4 = uVar6 * 0x10;
    if (param_1 == *(undefined8 **)(lVar9 + lVar4)) {
LAB_00efa73c:
      puVar8 = (undefined8 *)(lVar9 + lVar4);
      if (puVar8 != (undefined8 *)(lVar9 + (ulong)uVar2 * 0x10)) {
        *puVar8 = 0xfffffffffffffff0;
        pvVar10 = (void *)puVar8[1];
        *(int *)(lVar5 + 0x180) = *(int *)(lVar5 + 0x180) + -1;
        *(int *)(lVar5 + 0x184) = *(int *)(lVar5 + 0x184) + 1;
        if (*(uint *)((long)pvVar10 + 0x18) >> 1 == 0) {
          bVar3 = *(byte *)((long)pvVar10 + 0x18);
        }
        else {
          FUN_00efa434((long)pvVar10 + 8,0);
          bVar3 = *(byte *)((long)pvVar10 + 0x18);
        }
        if ((bVar3 & 1) == 0) {
          operator_delete(*(void **)((long)pvVar10 + 0x20));
          operator_delete(pvVar10);
          return;
        }
        operator_delete(pvVar10);
        return;
      }
    }
    else if (*(undefined8 **)(lVar9 + lVar4) != (undefined8 *)&DAT_fffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar1 = (int)uVar6 + iVar7;
        iVar7 = iVar7 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar4 = uVar6 * 0x10;
        if (param_1 == *(undefined8 **)(lVar9 + lVar4)) goto LAB_00efa73c;
      } while (*(undefined8 **)(lVar9 + lVar4) != (undefined8 *)&DAT_fffffffffffffff8);
    }
  }
  return;
}

