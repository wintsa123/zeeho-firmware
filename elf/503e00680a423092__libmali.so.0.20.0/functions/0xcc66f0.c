// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00cc66f0
// address: 0xcc66f0
// body: available
// range: 0xcc66f0-0xcc694f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00cc66f0(long *param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined **local_50;
  ulong local_48 [3];
  long *local_30;
  long local_28 [5];
  
  local_48[0] = 2;
  local_48[1] = 0;
  local_48[2] = param_2;
  if ((param_2 != 0 && param_2 != 0xfffffffffffffff8) && (param_2 != 0xfffffffffffffff0)) {
    FUN_00f0ea28(local_48);
  }
  uVar1 = *(uint *)(param_1 + 2);
  local_50 = &PTR_LAB_0139fd10;
  local_30 = param_1;
  if (uVar1 == 0) {
LAB_00cc6750:
    uVar1 = uVar1 * 2;
LAB_00cc6754:
    FUN_00774d14(param_1,uVar1);
    FUN_007733a0(param_1,&local_50,local_28);
    iVar3 = (int)param_1[1] + 1;
    lVar7 = local_28[0];
  }
  else {
    local_28[1] = 2;
    local_28[2] = 0;
    uVar2 = (ulong)(uVar1 - 1 & ((uint)(local_48[2] >> 4) & 0xfffffff ^ (uint)local_48[2] >> 9));
    local_28[3] = 0xfffffffffffffff8;
    local_28[4] = 0;
    lVar7 = *param_1 + uVar2 * 0x40;
    uVar4 = *(ulong *)(lVar7 + 0x18);
    if (local_48[2] == uVar4) {
LAB_00cc686c:
      puVar6 = (undefined8 *)(lVar7 + 0x28);
      uVar2 = local_48[2];
      goto LAB_00cc6874;
    }
    if (uVar4 != 0xfffffffffffffff8) {
      iVar3 = 1;
      lVar5 = 0;
      do {
        uVar2 = (ulong)((int)uVar2 + iVar3 & uVar1 - 1);
        if ((lVar5 == 0) && (uVar4 == 0xfffffffffffffff0)) {
          lVar5 = lVar7;
        }
        iVar3 = iVar3 + 1;
        lVar7 = *param_1 + uVar2 * 0x40;
        uVar4 = *(ulong *)(lVar7 + 0x18);
        if (local_48[2] == uVar4) goto LAB_00cc686c;
      } while (uVar4 != 0xfffffffffffffff8);
      if (lVar5 != 0) {
        lVar7 = lVar5;
      }
    }
    iVar3 = (int)param_1[1] + 1;
    if (uVar1 * 3 <= (uint)(iVar3 * 4)) goto LAB_00cc6750;
    if ((uVar1 - *(int *)((long)param_1 + 0xc)) - iVar3 <= uVar1 >> 3) goto LAB_00cc6754;
  }
  *(int *)(param_1 + 1) = iVar3;
  if (*(long *)(lVar7 + 0x18) == -8) {
    if (local_48[2] != 0xfffffffffffffff8) goto LAB_00cc67d4;
    uVar2 = 0xfffffffffffffff8;
  }
  else {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    uVar2 = *(ulong *)(lVar7 + 0x18);
    if (local_48[2] != uVar2) {
      if ((uVar2 != 0 && uVar2 != 0xfffffffffffffff8) && (uVar2 != 0xfffffffffffffff0)) {
        FUN_00f0f6e0(lVar7 + 8);
      }
LAB_00cc67d4:
      *(ulong *)(lVar7 + 0x18) = local_48[2];
      if ((local_48[2] != 0 && local_48[2] != 0xfffffffffffffff8) &&
         (local_48[2] != 0xfffffffffffffff0)) {
        FUN_00f0e9ec(lVar7 + 8,local_48[0] & 0xfffffffffffffff8);
      }
      uVar2 = local_48[2];
    }
  }
  *(long **)(lVar7 + 0x20) = local_30;
  puVar6 = (undefined8 *)(lVar7 + 0x28);
  *puVar6 = 6;
  *(undefined8 *)(lVar7 + 0x30) = 0;
  *(undefined8 *)(lVar7 + 0x38) = 0;
LAB_00cc6874:
  local_50 = &PTR_LAB_01395280;
  if ((uVar2 != 0 && uVar2 != 0xfffffffffffffff8) && (uVar2 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(local_48);
  }
  return puVar6;
}

