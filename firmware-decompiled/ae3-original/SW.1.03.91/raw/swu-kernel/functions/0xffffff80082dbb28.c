// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac5d68 的操作。
// rea decompile_all
// name: FUN_ffffff80082dbb28
// address: 0xffffff80082dbb28
// body: available
// range: 0xffffff80082dbb28-0xffffff80082dbd8b inclusive
// range: 0xffffff80082dbd90-0xffffff80082dbe53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082dbb28(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  iVar3 = FUN_ffffff80082ca668();
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_enhance_ffffff80086cd8e0,700);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ae4a8);
  }
  _DAT_ffffff8008ac5d68 = 0;
  _DAT_ffffff8008ac5d6a = 0;
  uVar4 = FUN_ffffff80082cb8a8();
  _DAT_ffffff8008ac5d70 = FUN_ffffff8008150d68((ulong)uVar4 * 0x148,0x24080c0);
  if (_DAT_ffffff8008ac5d70 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_enhance_ffffff80086cd8e0,0x2c4);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  else {
    _DAT_ffffff8008ac5d60 = FUN_ffffff8008150d68((ulong)uVar4 * 0x78,0x24080c0);
    if (_DAT_ffffff8008ac5d60 != 0) {
      if (uVar4 != 0) {
        lVar7 = 0;
        lVar6 = 0;
        uVar5 = 0;
        do {
          iVar3 = FUN_ffffff80082cba18(uVar5);
          if (iVar3 != 0) {
            lVar1 = _DAT_ffffff8008ac5d60 + lVar7;
            puVar2 = (undefined8 *)(_DAT_ffffff8008ac5d70 + lVar6);
            if (uVar5 == 1) {
              *(char **)(_DAT_ffffff8008ac5d70 + lVar6) = s_enhance1_ffffff80087ae4d0;
              *(undefined4 *)(puVar2 + 1) = 1;
            }
            else if (uVar5 == 0) {
              *(undefined4 *)(puVar2 + 1) = 0;
              *puVar2 = s_enhance0_ffffff80087ae4c0;
            }
            else if (uVar5 == 2) {
              *(undefined4 *)(puVar2 + 1) = 2;
              *puVar2 = s_enhance2_ffffff80087ae4e0;
            }
            *(undefined8 *)(lVar1 + 0x70) = *(undefined8 *)(param_1 + 0x150);
            puVar2[5] = FUN_ffffff80082dada8;
            puVar2[6] = FUN_ffffff80082dabf8;
            puVar2[9] = FUN_ffffff80082dacb8;
            puVar2[10] = FUN_ffffff80082da320;
            puVar2[0xb] = FUN_ffffff80082db900;
            puVar2[0xc] = FUN_ffffff80082db9c8;
            puVar2[0xd] = FUN_ffffff80082db830;
            puVar2[0xe] = FUN_ffffff80082db798;
            puVar2[7] = FUN_ffffff80082dab60;
            puVar2[8] = FUN_ffffff80082dad30;
            puVar2[0x25] = &LAB_ffffff80082da500;
            puVar2[0x26] = FUN_ffffff80082db510;
            puVar2[0x27] = FUN_ffffff80082db448;
            puVar2[0x28] = FUN_ffffff80082db6b8;
            puVar2[3] = FUN_ffffff80082da6e0;
            puVar2[4] = FUN_ffffff80082db5e0;
            puVar2[0x13] = FUN_ffffff80082db288;
            puVar2[0x1a] = FUN_ffffff80082db368;
            puVar2[0x1c] = FUN_ffffff80082daa70;
            puVar2[0x23] = FUN_ffffff80082daae8;
            puVar2[0x14] = FUN_ffffff80082db1a8;
            puVar2[0x15] = FUN_ffffff80082db0c8;
            puVar2[0x17] = FUN_ffffff80082dafe8;
            puVar2[0x18] = FUN_ffffff80082daf08;
            puVar2[0x19] = FUN_ffffff80082dae28;
            puVar2[0x1d] = FUN_ffffff80082da9f8;
            puVar2[0x1e] = FUN_ffffff80082da980;
            puVar2[0x20] = FUN_ffffff80082da908;
            puVar2[0x21] = FUN_ffffff80082da890;
            puVar2[0x22] = FUN_ffffff80082da818;
            FUN_ffffff80082dad30(puVar2);
          }
          uVar5 = uVar5 + 1;
          lVar6 = lVar6 + 0x148;
          lVar7 = lVar7 + 0x78;
        } while (uVar5 != uVar4);
      }
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_enhance_ffffff80086cd8e0,0x2cc);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5d60);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5d70);
  _DAT_ffffff8008ac5d70 = 0;
  _DAT_ffffff8008ac5d60 = 0;
  return 0xffffffff;
}

