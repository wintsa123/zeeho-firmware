// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082d5f88
// address: 0xffffff80082d5f88
// body: available
// range: 0xffffff80082d5f88-0xffffff80082d600b inclusive
// range: 0xffffff80082d6010-0xffffff80082d612f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80082d5f88(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff80082cb8a8();
  if (param_1 < uVar4) {
    iVar6 = 0;
    uVar7 = 0;
    if (param_1 == 0) {
      iVar6 = 0;
    }
    else {
      do {
        uVar9 = uVar7 + 1;
        iVar5 = FUN_ffffff80082cb918(uVar7);
        iVar6 = iVar6 + iVar5;
        uVar7 = uVar9;
      } while (param_1 != uVar9);
    }
    uVar1 = param_2 + iVar6;
    uVar7 = 0;
    uVar9 = 0;
    if (uVar4 != 0) {
      do {
        iVar6 = FUN_ffffff80082cb918(uVar9);
        if (iVar6 != 0) {
          if (uVar1 == uVar7) {
LAB_ffffff80082d6068:
            iVar6 = FUN_ffffff80082ca668();
            if (iVar6 == 0) {
              lVar8 = (ulong)uVar7 * 0xd8;
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_get_layer_1_ffffff80086cc950,0x89);
              lVar8 = (ulong)uVar7 * 0xd8;
              lVar3 = _DAT_ffffff8008ac1fe0 + lVar8;
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087adeb0,param_1,uVar1,*(undefined4 *)(lVar3 + 0x20),
                         *(undefined4 *)(lVar3 + 0x24),*(undefined4 *)(lVar3 + 0x28));
            }
            return _DAT_ffffff8008ac1fe0 + lVar8;
          }
          uVar2 = iVar6 + uVar7;
          while (uVar7 = uVar7 + 1, uVar2 != uVar7) {
            if (uVar1 == uVar7) goto LAB_ffffff80082d6068;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar4 != uVar9);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_get_layer_1_ffffff80086cc950,0x90);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adea0,s_disp_get_layer_1_ffffff80086cc950);
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_get_layer_1_ffffff80086cc950,0x78);
    FUN_ffffff80080fcfec(&DAT_ffffff80087add30,param_1,uVar4);
  }
  return 0;
}

