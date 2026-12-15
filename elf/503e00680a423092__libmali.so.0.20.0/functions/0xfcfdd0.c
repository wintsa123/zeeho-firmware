// 功能：功能未能确认；函数体调用了 FUN_00fcf1cc、FUN_00fcf404。
// rea decompile_all
// name: FUN_00fcfdd0
// address: 0xfcfdd0
// body: available
// range: 0xfcfdd0-0xfcfed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfcfed4 to 0xfcf404 FUN_00fcf404 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fcfdd0(long param_1,long param_2,long param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = *(byte *)(param_1 + 0x12);
  bVar2 = bVar1 & 7;
  *(byte *)(param_1 + 0x12) =
       bVar1 & 0xf0 | bVar2 | (*(byte *)(param_2 + 0x12) >> 3 & 1 ^ bVar1 >> 3 & 1) << 3;
  if ((((bVar2 < 2) || (bVar2 == 3)) || (bVar1 = *(byte *)(param_2 + 0x12) & 7, bVar1 < 2)) ||
     ((bVar1 == 3 || ((*(byte *)(param_3 + 0x12) & 7) < 2)))) {
    iVar5 = FUN_00fcf1cc(param_1,param_2);
    if (iVar5 == 0) {
      FUN_00fcf404(param_1,param_3,param_4,0);
      return;
    }
  }
  else {
    uVar3 = FUN_00fcf9e0();
    uVar4 = FUN_00fce984(param_1,param_4,uVar3);
    bVar1 = *(byte *)(param_1 + 0x12);
    if ((((bVar1 & 7) == 3) && ((uVar4 >> 3 & 1) == 0)) &&
       (((bVar1 ^ *(byte *)(param_3 + 0x12)) >> 3 & 1) != 0)) {
      *(byte *)(param_1 + 0x12) = bVar1 & 0xf0 | bVar1 & 7 | (param_4 == 2) << 3;
    }
  }
  return;
}

