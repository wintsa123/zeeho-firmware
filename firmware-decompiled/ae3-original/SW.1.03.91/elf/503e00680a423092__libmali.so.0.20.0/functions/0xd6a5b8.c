// 功能：功能未能确认；可见返回表达式 lVar5 + 8。
// rea decompile_all
// name: FUN_00d6a5b8
// address: 0xd6a5b8
// body: available
// range: 0xd6a5b8-0xd6a69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d6a5b8(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong local_10;
  long local_8;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  lVar7 = *(long *)(param_1 + 0x10);
  if (uVar2 != 0) {
    uVar6 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    lVar8 = uVar6 * 0x1a0;
    if (param_2 == *(ulong *)(lVar7 + lVar8)) {
LAB_00d6a5fc:
      lVar5 = lVar7 + lVar8;
      if (lVar7 + lVar8 != lVar7 + (ulong)uVar2 * 0x1a0) goto LAB_00d6a610;
    }
    else if (*(ulong *)(lVar7 + lVar8) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar6 + iVar4;
        iVar4 = iVar4 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar8 = uVar6 * 0x1a0;
        if (param_2 == *(ulong *)(lVar7 + lVar8)) goto LAB_00d6a5fc;
      } while (*(ulong *)(lVar7 + lVar8) != 0xfffffffffffffff8);
    }
  }
  FUN_00d6a29c(param_1,param_2);
  local_10 = param_2;
  cVar3 = FUN_00d6452c(param_1 + 0x10,&local_10,&local_8);
  lVar5 = local_8;
  if (cVar3 == '\0') {
    lVar5 = *(long *)(param_1 + 0x10) + (ulong)*(uint *)(param_1 + 0x20) * 0x1a0;
  }
LAB_00d6a610:
  return lVar5 + 8;
}

