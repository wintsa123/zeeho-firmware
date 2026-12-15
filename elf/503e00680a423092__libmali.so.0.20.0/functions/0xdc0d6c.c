// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00dc0d6c
// address: 0xdc0d6c
// body: available
// range: 0xdc0d6c-0xdc0eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00dc0d6c(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong local_10;
  long local_8;
  
  auVar8._0_8_ = FUN_00ccb3cc();
  uVar2 = *(uint *)(param_1 + 0x28);
  lVar5 = *(long *)(param_1 + 0x18);
  if (uVar2 != 0) {
    uVar4 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2 - 1);
    lVar7 = uVar4 * 0x10;
    if (param_2 == *(ulong *)(lVar5 + lVar7)) {
LAB_00dc0dbc:
      if (lVar5 + lVar7 != lVar5 + (ulong)uVar2 * 0x10) {
        auVar8._8_4_ = *(undefined4 *)(lVar5 + lVar7 + 8);
        auVar8._12_4_ = 0;
        return auVar8;
      }
    }
    else if (*(ulong *)(lVar5 + lVar7) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar2 - 1);
        lVar7 = uVar4 * 0x10;
        if (param_2 == *(ulong *)(lVar5 + lVar7)) goto LAB_00dc0dbc;
      } while (*(ulong *)(lVar5 + lVar7) != 0xfffffffffffffff8);
    }
  }
  local_10 = param_2;
  lVar5 = FUN_00dc0c3c(param_1 + 0x18,&local_10);
  local_8 = *(long *)(local_10 + 8);
  FUN_009bb0e4();
  if (local_8 == 0) {
    uVar4 = 0;
    *(undefined4 *)(lVar5 + 8) = 0;
  }
  else {
    iVar6 = 0;
    lVar7 = local_8;
    while (lVar7 = *(long *)(lVar7 + 8), lVar7 != 0) {
      while (lVar3 = FUN_00f0b6b8(lVar7), (byte)(*(char *)(lVar3 + 0x10) - 0x19U) < 10) {
        lVar7 = *(long *)(lVar7 + 8);
        iVar6 = iVar6 + 1;
        if (lVar7 == 0) goto LAB_00dc0e7c;
      }
    }
LAB_00dc0e7c:
    uVar4 = (ulong)(iVar6 + 1U);
    *(uint *)(lVar5 + 8) = iVar6 + 1U;
  }
  auVar9._8_8_ = uVar4;
  auVar9._0_8_ = auVar8._0_8_;
  return auVar9;
}

