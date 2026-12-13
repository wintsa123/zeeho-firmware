// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80080eeed8
// address: 0xffffff80080eeed8
// body: available
// range: 0xffffff80080eeed8-0xffffff80080eefc3 inclusive
// range: 0xffffff80080eefc8-0xffffff80080eefd3 inclusive
// range: 0xffffff80080eefd8-0xffffff80080eefe3 inclusive
// range: 0xffffff80080eefe8-0xffffff80080eefeb inclusive
// range: 0xffffff80080eeff0-0xffffff80080ef037 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080eeed8(ulong param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  
  iVar4 = 0;
  if (param_3 != 0) {
    iVar4 = 0x40 - (int)LZCOUNT(param_3);
  }
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = 0x40 - (int)LZCOUNT(param_2);
  }
  iVar2 = 0;
  if (param_1 != 0) {
    iVar2 = 0x40 - (int)LZCOUNT(param_1);
  }
  iVar5 = 0x1e;
  uVar6 = 1000000000;
  for (; iVar7 = iVar3 + iVar2, 0x40 < iVar4 + iVar5; iVar4 = iVar4 + -1) {
    while( true ) {
      if (iVar7 < 0x41) {
        uVar1 = param_2 * param_1;
        do {
          param_2 = uVar1;
          if (iVar5 < iVar4) {
            iVar4 = iVar4 + -1;
            param_3 = param_3 >> 1;
            iVar3 = iVar4 + iVar5;
          }
          else {
            iVar5 = iVar5 + -1;
            uVar6 = uVar6 >> 1;
            iVar3 = iVar4 + iVar5;
          }
          uVar1 = param_2 >> 1;
        } while (0x40 < iVar3);
        param_2 = param_2 >> 1;
        uVar6 = param_3 * uVar6;
        goto LAB_ffffff80080eef88;
      }
      if (iVar2 < iVar3) {
        iVar3 = iVar3 + -1;
        param_2 = param_2 >> 1;
      }
      else {
        iVar2 = iVar2 + -1;
        param_1 = param_1 >> 1;
      }
      if (iVar5 <= iVar4) break;
      iVar5 = iVar5 + -1;
      uVar6 = uVar6 >> 1;
      iVar7 = iVar3 + iVar2;
      if (iVar4 + iVar5 < 0x41) goto LAB_ffffff80080eef74;
    }
    param_3 = param_3 >> 1;
  }
LAB_ffffff80080eef74:
  uVar6 = uVar6 * param_3;
  iVar4 = iVar3 + iVar2;
  while (0x40 < iVar4) {
    if (iVar2 < iVar3) {
      iVar3 = iVar3 + -1;
      param_2 = param_2 >> 1;
    }
    else {
      iVar2 = iVar2 + -1;
      param_1 = param_1 >> 1;
    }
    uVar6 = uVar6 >> 1;
    iVar4 = iVar3 + iVar2;
  }
  param_2 = param_2 * param_1;
LAB_ffffff80080eef88:
  if (param_2 == 0) {
    return uVar6;
  }
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = uVar6 / param_2;
  }
  return uVar1;
}

