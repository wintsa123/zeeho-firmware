// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_005fa6c8
// address: 0x5fa6c8
// body: available
// range: 0x5fa6c8-0x5fa83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005fa6c8(long *param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  ulong local_28;
  long local_20;
  undefined1 auStack_18 [24];
  
  uVar3 = *(uint *)((long *)param_1[1] + 2);
  lVar5 = *(long *)param_1[1];
  if (uVar3 != 0) {
    uVar4 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar3 - 1);
    lVar2 = uVar4 * 0x10;
    if (*(ulong *)(lVar5 + lVar2) == param_2) {
LAB_005fa710:
      if (lVar5 + lVar2 != lVar5 + (ulong)uVar3 * 0x10) {
        return *(long *)(lVar5 + lVar2 + 8);
      }
    }
    else if (*(ulong *)(lVar5 + lVar2) != 0xfffffffffffffff8) {
      iVar6 = 1;
      do {
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar3 - 1);
        lVar2 = uVar4 * 0x10;
        if (*(ulong *)(lVar5 + lVar2) == param_2) goto LAB_005fa710;
      } while (*(ulong *)(lVar5 + lVar2) != 0xfffffffffffffff8);
    }
  }
  lVar5 = *param_1;
  uVar3 = *(uint *)(lVar5 + 0x968);
  if (*(uint *)(lVar5 + 0x96c) <= uVar3) {
    FUN_005f854c(lVar5 + 0x960,0);
    uVar3 = *(uint *)(lVar5 + 0x968);
  }
  lVar2 = *(long *)(lVar5 + 0x960) + (ulong)uVar3 * 0x28;
  if (lVar2 != 0) {
    *(long *)(*(long *)(lVar5 + 0x960) + (ulong)uVar3 * 0x28) = lVar2 + 0x10;
    *(undefined4 *)(lVar2 + 8) = 0;
    *(ulong *)(lVar2 + 0x18) = param_2;
    *(undefined4 *)(lVar2 + 0xc) = 1;
    *(undefined4 *)(lVar2 + 0x20) = param_3;
    *(undefined1 *)(lVar2 + 0x24) = 0;
    *(undefined1 *)(lVar2 + 0x25) = 0;
    uVar3 = *(uint *)(lVar5 + 0x968);
  }
  *(uint *)(lVar5 + 0x968) = uVar3 + 1;
  local_20 = *(long *)(*param_1 + 0x960) + (ulong)*(uint *)(*param_1 + 0x968) * 0x28 + -0x28;
  local_28 = param_2;
  FUN_005fa548(auStack_18,param_1[1],&local_28,&local_20);
  return *(long *)(*param_1 + 0x960) + (ulong)*(uint *)(*param_1 + 0x968) * 0x28 + -0x28;
}

