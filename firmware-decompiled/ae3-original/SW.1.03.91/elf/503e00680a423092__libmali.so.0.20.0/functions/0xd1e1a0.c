// 功能：功能未能确认；函数体调用了 FUN_00d1d274。
// rea decompile_all
// name: FUN_00d1e1a0
// address: 0xd1e1a0
// body: available
// range: 0xd1e1a0-0xd1e26f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00d1e1a0(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined8 local_40;
  long *plStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined1 local_10;
  
  local_40 = 0;
  lVar7 = *param_4;
  uVar5 = *(ulong *)(param_1 + 0x28);
  if ((int)param_4[2] != 0) {
    uVar2 = (int)param_4[2] - 1;
    uVar4 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar2);
    lVar3 = uVar4 * 0x10;
    if (uVar5 == *(ulong *)(lVar7 + lVar3)) {
LAB_00d1e1e0:
      local_40 = *(undefined8 *)(lVar7 + lVar3 + 8);
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar4 * 0x10;
        if (uVar5 == *(ulong *)(lVar7 + lVar3)) goto LAB_00d1e1e0;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
      local_40 = 0;
    }
  }
  local_10 = 0;
  plStack_38 = param_4;
  local_30 = param_2;
  uStack_28 = param_3;
  local_20 = param_6;
  uStack_18 = param_5;
  FUN_00d1d274(&local_40,param_1,param_7);
  return local_10;
}

