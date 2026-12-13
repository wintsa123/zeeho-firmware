// 功能：功能未能确认；函数体调用了 FUN_00e40e40。
// rea decompile_all
// name: FUN_00e45e30
// address: 0xe45e30
// body: available
// range: 0xe45e30-0xe45f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e45e30(long *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  
  bVar1 = *(byte *)(param_2 + 0x10);
  if (bVar1 < 0x18) {
    if (bVar1 != 5) {
      return false;
    }
    uVar2 = *(ushort *)(param_2 + 0x12);
    bVar3 = (uVar2 & 0xfff7) == 0x10;
    bVar4 = (uVar2 & 0xfffd) == 0xc;
    if (!bVar3 && !bVar4) {
      return bVar3 || bVar4;
    }
    if (uVar2 != 0xc) {
      return false;
    }
  }
  else {
    bVar3 = (bVar1 - 0x28 & 0xf7) == 0;
    bVar4 = (bVar1 & 0xfd) == 0x24;
    if (!bVar3 && !bVar4) {
      return bVar3 || bVar4;
    }
    if (bVar1 != 0x24) {
      return false;
    }
  }
  bVar3 = false;
  if ((*(byte *)(param_2 + 0x11) >> 2 & 1) != 0) {
    if ((*(byte *)(param_2 + 0x17) >> 6 & 1) == 0) {
      plVar6 = (long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar6 = *(long **)(param_2 + -8);
    }
    bVar3 = false;
    if ((*param_1 == *plVar6) && (lVar5 = FUN_00e40e40(param_2), *(char *)(lVar5 + 0x10) == '\r')) {
      bVar3 = true;
      *(long *)param_1[1] = lVar5;
    }
  }
  return bVar3;
}

