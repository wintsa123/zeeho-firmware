// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e5da64
// address: 0xe5da64
// body: available
// range: 0xe5da64-0xe5db8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5da64(uint param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  
  uVar4 = param_1 & 0x7fffffff;
  uVar5 = (ulong)param_1;
  uVar3 = param_1 | 0x400000;
  if (uVar4 < 0x7f800001) {
    if (uVar4 == 0) {
      uVar3 = 0xff800000;
      if (-1 < (int)param_1) {
        uVar3 = 0x7f800000;
      }
    }
    else {
      uVar3 = 0x7fd00000;
      if (-1 < (int)param_1) {
        if (uVar4 == 0x7f800000) {
          return 0;
        }
        uVar4 = param_1 >> 0x17;
        iVar6 = 0;
        if (((param_1 & 0x7f800000) == 0) && (uVar3 = param_1 & 0x7fffff, uVar3 != 0)) {
          if (uVar3 < 0x10000) {
            iVar6 = 0xf;
            if (0xff < uVar3) {
              uVar3 = uVar3 >> 8;
              iVar6 = 7;
            }
          }
          else {
            uVar3 = uVar3 >> 0x10;
            iVar6 = -1;
          }
          iVar6 = (uint)(byte)(&DAT_012b3d20)[uVar3] + iVar6;
          uVar4 = uVar4 + iVar6;
          uVar5 = (ulong)((iVar6 * 0x800000 & 0x800000U) +
                         (param_1 << (ulong)(iVar6 + 1U & 0x1f) & 0x7fffff));
        }
        lVar1 = (ulong)(((uint)(uVar5 >> 0x12) & 0x3f) + 0x40) * 0x20;
        lVar2 = (uVar5 & 0x3ffff) * 4;
        return (iVar6 + ((int)(0x17a - uVar4) >> 1)) * 0x800000 +
               ((int)(lVar2 * *(long *)(&DAT_012b1530 + lVar1) * 2 +
                      (*(long *)(&DAT_012b1528 + lVar1) * 0x10 +
                      ((lVar2 >> 10) * *(long *)(&DAT_012b1520 + lVar1) >> 5)) *
                      ((lVar2 >> 5) * (lVar2 >> 5) >> 0xc) +
                      *(long *)(&LAB_012b1538 + lVar1) * 0x40000 >> 0x12) >> 4);
      }
    }
  }
  return uVar3;
}

