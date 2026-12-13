// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184d80、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80081fb708
// address: 0xffffff80081fb708
// body: available
// range: 0xffffff80081fb708-0xffffff80081fb87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081fb708(undefined8 param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(*(long *)(param_2 + 0x68) + 0x458);
  bVar1 = *(byte *)(lVar3 + 0xe20);
  if ((bVar1 & 3) == 2) {
    FUN_ffffff8008184d80(param_1,s__fast_unmount_ffffff800879d910);
    bVar1 = *(byte *)(lVar3 + 0xe20);
  }
  else if ((bVar1 & 3) == 1) {
    FUN_ffffff8008184d80(param_1,s__norm_unmount_ffffff800879d920);
    bVar1 = *(byte *)(lVar3 + 0xe20);
  }
  uVar2 = (uint)bVar1;
  if ((uVar2 & 0xc) == 8) {
    FUN_ffffff8008184d80(param_1,s__bulk_read_ffffff800879d930);
    uVar2 = (uint)*(byte *)(lVar3 + 0xe20);
  }
  else if ((uVar2 & 0xc) == 4) {
    FUN_ffffff8008184d80(param_1,s__no_bulk_read_ffffff800879d940);
    uVar2 = (uint)*(byte *)(lVar3 + 0xe20);
  }
  if ((uVar2 & 0x30) == 0x20) {
    FUN_ffffff8008184d80(param_1,s__chk_data_crc_ffffff800879d950);
    uVar2 = (uint)*(byte *)(lVar3 + 0xe20);
  }
  else if ((uVar2 & 0x30) == 0x10) {
    FUN_ffffff8008184d80(param_1,s__no_chk_data_crc_ffffff800879d960);
    uVar2 = (uint)*(byte *)(lVar3 + 0xe20);
  }
  if ((uVar2 >> 6 & 1) != 0) {
    uVar2 = *(ushort *)(lVar3 + 0xe20) >> 7 & 3;
    if (uVar2 == 3) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_compr_name_ffffff80086b9320,0x7e,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008184a18
              (param_1,s__compr__s_ffffff800879d978,
               *(undefined8 *)(*(long *)(&DAT_ffffff8008abc518 + (long)(int)uVar2 * 8) + 0x20));
  }
  return 0;
}

