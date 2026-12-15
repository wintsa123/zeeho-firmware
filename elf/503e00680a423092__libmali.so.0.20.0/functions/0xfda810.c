// 功能：功能未能确认；函数体调用了 FUN_00fd9f6c、FUN_00fd878c。
// rea decompile_all
// name: FUN_00fda810
// address: 0xfda810
// body: available
// range: 0xfda810-0xfda8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfda8d8 to 0xfd878c FUN_00fd878c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fda810(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  uVar2 = param_2[1];
  uVar1 = (uint)param_1[1];
  uVar5 = (ulong)uVar1;
  if ((uint)uVar2 < 0x41) {
    if (*param_2 < uVar5) {
      uVar5 = *param_2;
    }
  }
  else {
    iVar3 = FUN_00fd9f6c(param_2);
    if ((uint)uVar2 - iVar3 < 0x41) {
      if (*(ulong *)*param_2 < uVar5) {
        uVar5 = *(ulong *)*param_2;
      }
      iVar3 = (int)uVar5;
      goto joined_r0x00fda8bc;
    }
  }
  iVar3 = (int)uVar5;
joined_r0x00fda8bc:
  if (uVar1 < 0x41) {
    lVar4 = (long)(*param_1 << ((ulong)(0x40 - uVar1) & 0x3f)) >> ((ulong)(0x40 - uVar1) & 0x3f);
    if (uVar1 == (uint)uVar5) {
      uVar5 = lVar4 >> 0x3f;
    }
    else {
      uVar5 = lVar4 >> (uVar5 & 0x3f);
    }
    *param_1 = uVar5 & 0xffffffffffffffffU >> (-uVar1 & 0x3f);
  }
  else if (iVar3 != 0) {
    FUN_00fd878c(param_1,iVar3);
    return;
  }
  return;
}

