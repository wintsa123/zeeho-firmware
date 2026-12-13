// 功能：功能未能确认；检查 *pbVar9 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d957ac
// address: 0xd957ac
// body: available
// range: 0xd957ac-0xd9591f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d957ac(undefined8 *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  byte *pbVar9;
  
  cVar4 = (**(code **)*param_1)();
  if (cVar4 == '\0') {
    uVar6 = *(ulong *)(param_2 + 0x28);
  }
  else {
    uVar6 = *(ulong *)(param_2 + 0x28);
    lVar7 = param_1[1];
    if (*(int *)(param_1 + 3) != 0) {
      uVar2 = *(int *)(param_1 + 3) - 1;
      uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2);
      lVar3 = uVar5 * 0x10;
      if (uVar6 == *(ulong *)(lVar7 + lVar3)) {
LAB_00d9587c:
        *(undefined8 *)(lVar7 + lVar3) = 0xfffffffffffffff0;
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + -1;
        *(int *)((long)param_1 + 0x14) = *(int *)((long)param_1 + 0x14) + 1;
        uVar6 = *(ulong *)(param_2 + 0x28);
      }
      else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar1 = (int)uVar5 + iVar8;
          iVar8 = iVar8 + 1;
          uVar5 = (ulong)(uVar1 & uVar2);
          lVar3 = uVar5 * 0x10;
          if (uVar6 == *(ulong *)(lVar7 + lVar3)) goto LAB_00d9587c;
        } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
      }
    }
  }
  lVar7 = param_1[4];
  if (*(int *)(param_1 + 6) != 0) {
    uVar2 = *(int *)(param_1 + 6) - 1;
    uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2);
    lVar3 = uVar5 * 0x10;
    if (*(ulong *)(lVar7 + lVar3) == uVar6) {
LAB_00d95804:
      pbVar9 = (byte *)((undefined8 *)(lVar7 + lVar3))[1];
      if (pbVar9 != (byte *)0x0) {
        if ((*pbVar9 & 1) == 0) {
          operator_delete(*(void **)(pbVar9 + 8));
        }
        operator_delete(pbVar9);
      }
      *(undefined8 *)(lVar7 + lVar3) = 0xfffffffffffffff0;
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) + -1;
      *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + 1;
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar5 + iVar8;
        iVar8 = iVar8 + 1;
        uVar5 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar5 * 0x10;
        if (*(ulong *)(lVar7 + lVar3) == uVar6) goto LAB_00d95804;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  return;
}

