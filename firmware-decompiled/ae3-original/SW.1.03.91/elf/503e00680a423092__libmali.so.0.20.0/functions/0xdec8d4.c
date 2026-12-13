// 功能：功能未能确认；函数体调用了 FUN_00de4dc0。
// rea decompile_all
// name: FUN_00dec8d4
// address: 0xdec8d4
// body: available
// range: 0xdec8d4-0xdec9cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00dec974) */

undefined8 FUN_00dec8d4(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  uVar1 = *(uint *)(param_1 + 0x78);
  lVar6 = *(long *)(param_1 + 0x68);
  if (uVar1 != 0) {
    uVar3 = uVar1 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9);
    lVar5 = lVar6 + (ulong)uVar3 * 0x30;
    if (*(ulong *)(lVar5 + 0x18) == param_2) {
LAB_00dec944:
      if (lVar5 != lVar6 + (ulong)uVar1 * 0x30) {
        uVar2 = *(undefined8 *)(lVar5 + 0x28);
        FUN_00de4dc0();
        return uVar2;
      }
    }
    else if (*(ulong *)(lVar5 + 0x18) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar3 = uVar3 + iVar4;
        iVar4 = iVar4 + 1;
        uVar3 = uVar3 & uVar1 - 1;
        lVar5 = lVar6 + (ulong)uVar3 * 0x30;
        if (*(ulong *)(lVar5 + 0x18) == param_2) goto LAB_00dec944;
      } while (*(ulong *)(lVar5 + 0x18) != 0xfffffffffffffff8);
    }
  }
  return 0;
}

