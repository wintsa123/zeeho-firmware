// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00e7f77c
// address: 0xe7f77c
// body: available
// range: 0xe7f77c-0xe7f893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e7f77c(ulong param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar1 = *(uint *)(param_2 + 0x20);
  uVar4 = 1L << (uVar1 - 1 & 0x3f);
  if (uVar1 < 0x41) {
    uVar5 = *(ulong *)(param_2 + 0x18);
    if ((uVar4 & uVar5) == 0) {
      iVar3 = (int)LZCOUNT(uVar5);
      if (uVar5 == 0) {
        iVar3 = 0x40;
      }
      iVar3 = iVar3 - (0x40 - uVar1);
    }
    else {
      uVar4 = ~(uVar5 << ((ulong)(0x40 - uVar1) & 0x3f));
      iVar3 = (int)LZCOUNT(uVar4);
      if (uVar4 == 0) {
        iVar3 = 0x40;
      }
    }
  }
  else if ((uVar4 & *(ulong *)(*(long *)(param_2 + 0x18) + (ulong)(uVar1 - 1 >> 6) * 8)) == 0) {
    iVar3 = FUN_00fd9f6c(param_2 + 0x18);
  }
  else {
    iVar3 = FUN_00fda054(param_2 + 0x18);
  }
  bVar2 = false;
  if ((uVar1 + 1) - iVar3 < 0x41) {
    if (uVar1 < 0x41) {
      uVar4 = (*(long *)(param_2 + 0x18) << ((ulong)(0x40 - uVar1) & 0x3f)) >>
              ((ulong)(0x40 - uVar1) & 0x3f);
    }
    else {
      uVar4 = **(ulong **)(param_2 + 0x18);
    }
    if ((long)uVar4 < 0) {
      return false;
    }
    bVar2 = uVar4 < param_1 || param_1 == 0;
  }
  return bVar2;
}

