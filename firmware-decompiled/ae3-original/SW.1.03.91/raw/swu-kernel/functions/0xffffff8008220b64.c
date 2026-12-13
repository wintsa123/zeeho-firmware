// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff8008220b64
// address: 0xffffff8008220b64
// body: available
// range: 0xffffff8008220b64-0xffffff8008220b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008220b64(long param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x9c0);
  FUN_ffffff8008683b40(0xffffff8008abc7b8);
  lVar2 = sp_el0;
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a1688,*(undefined4 *)(lVar2 + 0x408),param_2[1] + param_2[2],
             param_2[1] + param_2[2] + *param_2);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a16d0,param_2[1],param_2[2],*param_2);
  FUN_ffffff80080fcfec(&DAT_ffffff80087a1718,(int)param_2[5],param_2[4],param_2[3]);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a1758,(int)param_2[6],*(undefined4 *)((long)param_2 + 0x34),
             (int)param_2[7]);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a1790,*(byte *)((long)param_2 + 0x2c) & 1,
             *(byte *)((long)param_2 + 0x2c) >> 1 & 1);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087a17b0,*(undefined4 *)(param_1 + 0xa6c),*(undefined4 *)(param_1 + 0xa68)
             ,*(undefined4 *)(param_1 + 0xa54));
  if (param_2 == (long *)(param_1 + 0xa00)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087a17e0,*(undefined4 *)(param_1 + 0xd70),
               *(undefined8 *)(param_1 + 0xa40),*(undefined4 *)(param_1 + 0xbf8));
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087a1818,*(undefined8 *)(param_1 + 0x9a8),
               *(undefined8 *)(param_1 + 0x9b0),*(undefined8 *)(param_1 + 0x9b8));
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087a1858,*(undefined4 *)(param_1 + 0xbd8),
               *(undefined4 *)(param_1 + 0x45c));
    if (*(long *)(param_1 + 0x368) != 0) {
      iVar8 = 0;
      while (iVar8 < *(int *)(param_1 + 0x364)) {
        pcVar5 = s_unknown_journal_head_ffffff80087a0658;
        lVar2 = *(long *)(param_1 + 0x368) + (long)iVar8 * 0xd8;
        iVar8 = iVar8 + 1;
        uVar1 = *(uint *)(lVar2 + 0x24);
        if (uVar1 < 3) {
          pcVar5 = (&PTR_s_w_ffffff80088228ea_0xe_ffffff80086ba330)[uVar1];
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087a1878,pcVar5,*(undefined4 *)(lVar2 + 0x10));
      }
    }
    for (lVar2 = FUN_ffffff8008277c00(param_1 + 0x350); lVar2 != 0;
        lVar2 = FUN_ffffff8008277dd0(lVar2)) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a1890,*(undefined4 *)(lVar2 + -0x20));
    }
    for (plVar6 = *(long **)(param_1 + 0x380); plVar6 != (long *)(param_1 + 0x380);
        plVar6 = (long *)*plVar6) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a18a0,*(undefined4 *)(plVar6 + -2));
    }
    for (plVar6 = *(long **)(param_1 + 0xbe8); plVar6 != (long *)(param_1 + 0xbe8);
        plVar6 = (long *)*plVar6) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087a18b8,*(undefined4 *)(plVar6 + 2),
                 *(undefined4 *)((long)plVar6 + 0x14));
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087a18d8,*(undefined4 *)(param_1 + 0x3c0));
    uVar3 = FUN_ffffff800820d5b8(param_1,*(undefined4 *)(param_1 + 0xa28));
    lVar2 = *(long *)(param_1 + 0xa08);
    lVar7 = *(long *)(param_1 + 0xa10);
    uVar4 = FUN_ffffff800820e228(param_1);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a18f0);
    FUN_ffffff80080fcfec(&DAT_ffffff80087a1910,uVar3,lVar2 + lVar7,uVar4);
  }
  FUN_ffffff8008683fb8(0xffffff8008abc7b8);
  FUN_ffffff8008683fb8(param_1 + 0x9c0);
  return;
}

