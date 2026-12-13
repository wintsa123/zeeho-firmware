// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00dee6dc
// address: 0xdee6dc
// body: available
// range: 0xdee6dc-0xdee8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dee6dc(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long local_28 [5];
  
  uVar1 = *(uint *)(param_1 + 2);
  if (uVar1 == 0) {
LAB_00dee6fc:
    uVar1 = uVar1 * 2;
LAB_00dee700:
    FUN_00dee4a8(param_1,uVar1);
    FUN_00de73d0(param_1,param_2,local_28);
    iVar5 = (int)param_1[1] + 1;
    lVar8 = local_28[0];
  }
  else {
    uVar6 = *(ulong *)(param_2 + 0x18);
    local_28[1] = 2;
    uVar2 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar1 - 1;
    local_28[2] = 0;
    local_28[4] = 0;
    local_28[3] = 0xfffffffffffffff8;
    lVar8 = *param_1 + (ulong)uVar2 * 0x30;
    uVar7 = *(ulong *)(lVar8 + 0x18);
    if (uVar6 == uVar7) {
      return lVar8;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar5 = 1;
      lVar4 = 0;
      lVar3 = lVar8;
      do {
        uVar2 = uVar2 + iVar5 & uVar1 - 1;
        if ((lVar4 == 0) && (uVar7 == 0xfffffffffffffff0)) {
          lVar4 = lVar3;
        }
        iVar5 = iVar5 + 1;
        lVar3 = *param_1 + (ulong)uVar2 * 0x30;
        uVar7 = *(ulong *)(lVar3 + 0x18);
        if (uVar6 == uVar7) {
          return lVar3;
        }
      } while (uVar7 != 0xfffffffffffffff8);
      lVar8 = lVar4;
      if (lVar4 == 0) {
        lVar8 = lVar3;
      }
    }
    iVar5 = (int)param_1[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar5 * 4)) goto LAB_00dee6fc;
    if ((uVar1 - *(int *)((long)param_1 + 0xc)) - iVar5 <= uVar1 >> 3) goto LAB_00dee700;
  }
  *(int *)(param_1 + 1) = iVar5;
  if (*(long *)(lVar8 + 0x18) == -8) {
    lVar3 = *(long *)(param_2 + 0x18);
    if (lVar3 == -8) goto LAB_00dee7b4;
  }
  else {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    lVar4 = *(long *)(lVar8 + 0x18);
    lVar3 = *(long *)(param_2 + 0x18);
    if (lVar4 == lVar3) goto LAB_00dee7b4;
    if ((lVar4 != 0 && lVar4 != -8) && (lVar4 != -0x10)) {
      FUN_00f0f6e0(lVar8 + 8);
      lVar3 = *(long *)(param_2 + 0x18);
    }
  }
  *(long *)(lVar8 + 0x18) = lVar3;
  if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
    FUN_00f0e9ec(lVar8 + 8,*(ulong *)(param_2 + 8) & 0xfffffffffffffff8);
  }
LAB_00dee7b4:
  *(undefined8 *)(lVar8 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(lVar8 + 0x28) = 0;
  return lVar8;
}

