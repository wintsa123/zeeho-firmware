// 功能：功能未能确认；函数体调用了 FUN_ffffff80084399c0、FUN_ffffff8008439778。
// rea decompile_all
// name: FUN_ffffff8008433378
// address: 0xffffff8008433378
// body: available
// range: 0xffffff8008433378-0xffffff800843344f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008433378(long param_1,byte *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  byte local_8;
  byte local_7;
  char local_6;
  
  FUN_ffffff8008014090();
  puVar6 = *(undefined8 **)(param_1 + 0xa0);
  uVar5 = *puVar6;
  uVar1 = FUN_ffffff80084399c0(uVar5,0x18,3,&local_8);
  if (uVar1 == 3) {
    uVar3 = FUN_ffffff8008439778(uVar5,0x1e);
    if (-1 < (int)uVar3) {
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      uVar2 = FUN_ffffff800827d5e0(local_8 & 0x7f);
      *(undefined4 *)(param_2 + 8) = uVar2;
      uVar2 = FUN_ffffff800827d5e0(local_7 & 0x3f);
      *(undefined4 *)(param_2 + 0xc) = uVar2;
      if (-1 < local_6) {
        uVar2 = FUN_ffffff800827d5e0(local_6);
        *(undefined4 *)(param_2 + 0x10) = uVar2;
      }
      bVar4 = *(byte *)(puVar6 + 2) >> 3 & 1;
      *param_2 = bVar4;
      param_2[1] = bVar4 & (byte)((uVar3 & 0xffffffff) >> 3) & 1;
      return 3;
    }
  }
  else {
    if (-1 < (int)uVar1) {
      uVar1 = 0xfffffffb;
    }
    uVar3 = (ulong)uVar1;
  }
  return uVar3;
}

