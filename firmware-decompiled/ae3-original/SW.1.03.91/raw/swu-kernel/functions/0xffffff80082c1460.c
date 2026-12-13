// 功能：功能未能确认；函数体调用了 FUN_ffffff80082cb8a8、FUN_ffffff80080928a0。
// rea decompile_all
// name: FUN_ffffff80082c1460
// address: 0xffffff80082c1460
// body: available
// range: 0xffffff80082c1460-0xffffff80082c1513 inclusive
// range: 0xffffff80082c1518-0xffffff80082c1653 inclusive
// range: 0xffffff80082c1658-0xffffff80082c168b inclusive
// range: 0xffffff80082c1690-0xffffff80082c169b inclusive
// range: 0xffffff80082c16a0-0xffffff80082c16d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80082c1460(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  ulong uVar9;
  
  iVar6 = 0;
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80082cb8a8();
  if (DAT_ffffff8008abe1e6 == '\0') {
    do {
      iVar6 = iVar6 + 1;
      FUN_ffffff80080928a0(0x14);
      if (DAT_ffffff8008abe1e6 != '\0') {
        if (iVar6 != 5) goto LAB_ffffff80082c14d8;
        break;
      }
    } while (iVar6 != 5);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ab820,s_start_work_ffffff80086cacd0);
  }
LAB_ffffff80082c14d8:
  if (_DAT_ffffff8008abe340 == 0) {
    piVar8 = (int *)&DAT_ffffff8008abe000;
    uVar7 = 0;
    if (0 < iVar2) {
      do {
        while( true ) {
          iVar1 = _DAT_ffffff8008abdffc;
          iVar6 = *piVar8;
          uVar9 = uVar7 & 0xffffffff;
          iVar3 = FUN_ffffff80082cb238(uVar7 & 0xffffffff);
          iVar4 = FUN_ffffff80082cb270();
          iVar5 = FUN_ffffff80082ca668();
          if (iVar5 != 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_start_work_ffffff80086cacd0,0x76a);
            FUN_ffffff80080fcfec(&DAT_ffffff80087ab830,uVar7 & 0xffffffff,iVar6,iVar3,iVar4);
          }
          if ((iVar1 != 0 || (int)uVar7 != 0) && (iVar1 != 1 || (int)uVar7 != 1)) break;
          if (iVar6 == 1) {
            if ((iVar3 == 0) || (iVar6 = FUN_ffffff80082ca5d8(uVar9), iVar6 == 1)) break;
            FUN_ffffff80082c1388(&DAT_ffffff8008abdff8,uVar9);
            *(undefined4 *)(uVar7 * 4 + -0x7ff7541ae0) = 1;
          }
          else {
            if (iVar6 == 4) {
              if ((iVar4 != 0) && (iVar6 = FUN_ffffff80082ca5d8(uVar9), iVar6 != 4)) {
                FUN_ffffff80080928a0(600);
                FUN_ffffff80082c1388(&DAT_ffffff8008abdff8,uVar9);
                *(undefined4 *)(uVar7 * 4 + -0x7ff7541ae0) = 4;
              }
              break;
            }
            FUN_ffffff80082c1388(&DAT_ffffff8008abdff8,uVar9);
            *(int *)(uVar7 * 4 + -0x7ff7541ae0) = iVar6;
          }
          uVar7 = uVar7 + 1;
          piVar8 = piVar8 + 1;
          if (iVar2 <= (int)uVar7) {
            return;
          }
        }
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 1;
      } while ((int)uVar7 < iVar2);
    }
  }
  else if (((_DAT_ffffff8008abe348 != 4) || (iVar6 = FUN_ffffff80082cb270(), iVar6 != 0)) &&
          (iVar6 = FUN_ffffff80082ca5d8(_DAT_ffffff8008abe344), iVar6 != _DAT_ffffff8008abe348)) {
    FUN_ffffff80082ca040(&DAT_ffffff8008abe1e8);
    *(int *)((long)_DAT_ffffff8008abe344 * 4 + -0x7ff7541ae0) = _DAT_ffffff8008abe348;
    return;
  }
  return;
}

