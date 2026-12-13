// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00dc81dc
// address: 0xdc81dc
// body: available
// range: 0xdc81dc-0xdc8327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc81dc(long param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  uVar2 = *(uint *)(param_1 + 0x14) & 0xfffffff;
  if (*(uint *)(param_1 + 0x4c) == uVar2) {
    uVar2 = uVar2 + (uVar2 >> 1);
    if (uVar2 < 2) {
      uVar2 = 2;
    }
    *(uint *)(param_1 + 0x4c) = uVar2;
    FUN_00f0ba3c(param_1,uVar2,1);
    uVar2 = *(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  uVar2 = uVar2 + 1 & 0xfffffff;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | uVar2;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar3 = param_1 + (ulong)uVar2 * -0x18;
  }
  else {
    lVar3 = *(long *)(param_1 + -8);
  }
  lVar5 = (ulong)(uVar2 - 1) * 0x18;
  plVar1 = (long *)(lVar3 + lVar5);
  if (*(long *)(lVar3 + lVar5) != 0) {
    uVar4 = plVar1[2];
    *(long *)(uVar4 & 0xfffffffffffffffc) = plVar1[1];
    lVar3 = plVar1[1];
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | uVar4 & 0xfffffffffffffffc;
    }
  }
  *plVar1 = param_2;
  if (param_2 != 0) {
    lVar3 = *(long *)(param_2 + 8);
    plVar1[1] = lVar3;
    if (lVar3 != 0) {
      *(ulong *)(lVar3 + 0x10) = *(ulong *)(lVar3 + 0x10) & 3 | (ulong)(plVar1 + 1);
    }
    plVar1[2] = param_2 + 8U | plVar1[2] & 3U;
    *(long **)(param_2 + 8) = plVar1;
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    lVar3 = param_1 + uVar4 * -0x18;
  }
  else {
    lVar3 = *(long *)(param_1 + -8);
  }
  *(undefined8 *)(lVar3 + (ulong)*(uint *)(param_1 + 0x4c) * 0x18 + 8 + (ulong)((int)uVar4 - 1) * 8)
       = param_3;
  return;
}

