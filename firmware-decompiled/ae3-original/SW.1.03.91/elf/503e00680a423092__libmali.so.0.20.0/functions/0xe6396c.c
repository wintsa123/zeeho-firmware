// 功能：功能未能确认；函数体调用了 FUN_00e5dc44。
// rea decompile_all
// name: FUN_00e6396c
// address: 0xe6396c
// body: available
// range: 0xe6396c-0xe63a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00e6396c(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  
  uVar1 = param_1 & 0x7fffffff;
  uVar2 = param_2 & 0x7fffffff;
  if ((uVar1 < 0x7f800001) && (uVar2 < 0x7f800001)) {
    bVar3 = uVar1 == 0x7f800000;
    bVar4 = uVar2 == 0x7f800000;
    if ((bVar4 <= bVar3) && ((param_1 & 0x7fffffff) != 0)) {
      uVar7 = 0x10;
      if (((bVar3 <= bVar4) && ((param_2 & 0x7fffffff) != 0)) && ((!bVar3 || (uVar7 = 10, !bVar4))))
      {
        bVar5 = FUN_00e5dc44();
        uVar7 = (uint)bVar5;
      }
      goto LAB_00e63994;
    }
  }
  uVar7 = 0x11;
LAB_00e63994:
  if (uVar1 < uVar2) {
    uVar1 = uVar2;
  }
  iVar6 = 0;
  if ((((uVar1 < 0x7f800001) && (iVar6 = 0x8000, uVar1 != 0x7f800000)) &&
      (iVar6 = 0xffe0, uVar1 < 0x70000000)) &&
     ((iVar6 = 0x4000, uVar1 != 0 && (iVar6 = 0x20, 0xfffffff < uVar1)))) {
    iVar6 = 0;
  }
  return iVar6 + (uint)*(ushort *)(&DAT_012b4e70 + (long)(int)uVar7 * 2) * 0x10000;
}

