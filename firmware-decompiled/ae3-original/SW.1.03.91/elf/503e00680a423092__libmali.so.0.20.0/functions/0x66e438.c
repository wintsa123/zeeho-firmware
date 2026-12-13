// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0066e438
// address: 0x66e438
// body: available
// range: 0x66e438-0x66e68f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0066e438(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong local_48 [3];
  long *local_30;
  undefined **local_28;
  ulong local_20 [4];
  
  local_48[1] = 0;
  local_48[2] = *(ulong *)(param_1 + 0x18);
  local_48[0] = *(ulong *)(param_1 + 8) & 6;
  if ((local_48[2] != 0 && local_48[2] != 0xfffffffffffffff8) && (local_48[2] != 0xfffffffffffffff0)
     ) {
    FUN_00f0e9ec(local_48,*(ulong *)(param_1 + 8) & 0xfffffffffffffff8);
  }
  plVar6 = *(long **)(param_1 + 0x20);
  local_30 = plVar6;
  if ((int)plVar6[2] != 0) {
    uVar2 = (int)plVar6[2] - 1;
    uVar4 = (ulong)(((uint)(local_48[2] >> 4) & 0xfffffff ^ (uint)local_48[2] >> 9) & uVar2);
    local_20[0] = 2;
    lVar7 = *plVar6 + uVar4 * 0x40;
    local_20[1] = 0;
    local_20[3] = 0;
    local_20[2] = -8;
    if (*(ulong *)(lVar7 + 0x18) == local_48[2]) {
LAB_0066e534:
      lVar3 = *(long *)(lVar7 + 0x38);
      if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
        FUN_00f0f6e0(lVar7 + 0x28);
      }
      local_20[1] = 0;
      local_20[0] = 2;
      local_28 = &PTR_LAB_0139fd10;
      local_20[2] = -0x10;
      local_20[3] = 0;
      lVar3 = *(long *)(lVar7 + 0x18);
      if (lVar3 == -0x10) {
        *(undefined8 *)(lVar7 + 0x20) = 0;
      }
      else {
        if ((lVar3 == 0) || (lVar3 == -8)) {
          *(undefined8 *)(lVar7 + 0x18) = 0xfffffffffffffff0;
        }
        else {
          FUN_00f0f6e0(lVar7 + 8);
          *(ulong *)(lVar7 + 0x18) = local_20[2];
          if ((local_20[2] != -8 && local_20[2] != 0) && (local_20[2] != -0x10)) {
            FUN_00f0e9ec(lVar7 + 8,local_20[0] & 0xfffffffffffffff8);
          }
        }
        *(ulong *)(lVar7 + 0x20) = local_20[3];
        local_28 = &PTR_LAB_01395280;
        if ((local_20[2] != -8 && local_20[2] != -0x10) && (local_20[2] != 0)) {
          FUN_00f0f6e0(local_20);
        }
      }
      plVar6[1] = CONCAT44((int)((ulong)plVar6[1] >> 0x20) + 1,(int)plVar6[1] + -1);
    }
    else if (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar1 = (int)uVar4 + iVar5;
        iVar5 = iVar5 + 1;
        uVar4 = (ulong)(uVar1 & uVar2);
        lVar7 = *plVar6 + uVar4 * 0x40;
        if (*(ulong *)(lVar7 + 0x18) == local_48[2]) goto LAB_0066e534;
      } while (*(ulong *)(lVar7 + 0x18) != 0xfffffffffffffff8);
    }
  }
  if ((local_48[2] != 0 && local_48[2] != 0xfffffffffffffff8) && (local_48[2] != 0xfffffffffffffff0)
     ) {
    FUN_00f0f6e0(local_48);
  }
  return;
}

