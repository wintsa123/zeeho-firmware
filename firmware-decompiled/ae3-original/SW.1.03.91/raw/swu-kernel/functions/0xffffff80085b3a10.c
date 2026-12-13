// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff8008298418。
// rea decompile_all
// name: FUN_ffffff80085b3a10
// address: 0xffffff80085b3a10
// body: available
// range: 0xffffff80085b3a10-0xffffff80085b3b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085b3a10(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_a8 [16];
  int local_98;
  uint local_94;
  undefined1 auStack_58 [88];
  
  FUN_ffffff8008014090();
  iVar5 = *(int *)(param_1 + 0x74);
  puVar4 = *(ushort **)(param_1 + 0x78);
  if (iVar5 < 8) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    if ((7 < *puVar4) && ((int)(uint)*puVar4 <= iVar5)) {
      do {
        FUN_ffffff8008270300(auStack_a8,param_1,0xa8);
        if (*(int *)(puVar4 + 2) != 0) {
          local_98 = *(int *)(puVar4 + 2);
        }
        if ((0 < (int)(*puVar4 - 8)) &&
           (lVar3 = FUN_ffffff8008298418(puVar4 + 4,*puVar4 - 8,5), lVar3 != 0)) {
          FUN_ffffff8008298888(auStack_58,lVar3,0x10);
          local_94 = local_94 | 2;
        }
        iVar2 = FUN_ffffff80085b3460(auStack_a8);
        if (iVar2 != 0) {
          iVar6 = iVar2;
        }
        uVar1 = *puVar4 + 3 & 0xfffffffc;
        iVar5 = iVar5 - uVar1;
        puVar4 = (ushort *)((long)puVar4 + (long)(int)uVar1);
      } while (((7 < iVar5) && (7 < *puVar4)) && ((int)(uint)*puVar4 <= iVar5));
    }
  }
  return iVar6;
}

