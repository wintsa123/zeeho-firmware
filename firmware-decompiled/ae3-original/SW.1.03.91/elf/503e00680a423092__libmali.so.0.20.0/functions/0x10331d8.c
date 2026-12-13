// 功能：功能未能确认。
// rea decompile_all
// name: std::wstringbuf::seekpos
// address: 0x10331d8
// body: available
// range: 0x10331d8-0x10332eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::wstringbuf::seekpos(std::fpos<__mbstate_t>, std::_Ios_Openmode) */

undefined1  [16] std::wstringbuf::seekpos(long param_1,long param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  
  uVar1 = *(uint *)(param_1 + 0x40) & 8;
  bVar2 = (param_4 & uVar1) == 0;
  bVar3 = (*(uint *)(param_1 + 0x40) & 0x10 & param_4) == 0;
  if (bVar2) {
    lVar4 = *(long *)(param_1 + 0x20);
    if (((lVar4 == 0) && (param_2 != 0)) || (bVar3)) goto LAB_01033208;
  }
  else {
    lVar4 = *(long *)(param_1 + 8);
    if ((lVar4 == 0) && (param_2 != 0)) goto LAB_01033208;
  }
  uVar6 = *(ulong *)(param_1 + 0x28);
  if ((uVar6 != 0) && (*(ulong *)(param_1 + 0x18) < uVar6)) {
    if (uVar1 == 0) {
      *(ulong *)(param_1 + 8) = uVar6;
      *(ulong *)(param_1 + 0x10) = uVar6;
      *(ulong *)(param_1 + 0x18) = uVar6;
    }
    else {
      *(ulong *)(param_1 + 0x18) = uVar6;
    }
  }
  if ((-1 < param_2) && (param_2 <= *(long *)(param_1 + 0x18) - lVar4 >> 2)) {
    if (!bVar2) {
      *(long *)(param_1 + 0x10) = *(long *)(param_1 + 8) + param_2 * 4;
    }
    if (!bVar3) {
      lVar5 = *(long *)(param_1 + 0x20);
      *(long *)(param_1 + 0x28) = lVar5;
      lVar4 = param_2;
      if (0x7fffffff < param_2) {
        do {
          lVar5 = lVar5 + 0x1fffffffc;
          lVar4 = lVar4 + -0x7fffffff;
        } while (0x7fffffff < lVar4);
      }
      *(long *)(param_1 + 0x28) = lVar5 + lVar4 * 4;
    }
    auVar7._8_8_ = param_3;
    auVar7._0_8_ = param_2;
    return auVar7;
  }
LAB_01033208:
  return ZEXT816(0xffffffffffffffff);
}

