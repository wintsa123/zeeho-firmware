// 功能：功能未能确认；函数体调用了 FUN_ffffff800806dd28、FUN_ffffff800806df28。
// rea decompile_all
// name: FUN_ffffff80083a2430
// address: 0xffffff80083a2430
// body: available
// range: 0xffffff80083a2430-0xffffff80083a2533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083a2430(long param_1)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  lVar1 = *(long *)(param_1 + 0x2ad0) + 0x10;
  do {
    do {
    } while (*(char *)(param_1 + 0x26f9) != '\0');
    uVar6 = 3;
    FUN_ffffff800806dd28(auStack_28,0);
    uVar3 = FUN_ffffff800806df28(lVar1,auStack_28,1);
    bVar4 = *(byte *)(param_1 + 0x26f9);
    bVar2 = false;
    do {
      if (bVar4 != 0 || bVar2) goto LAB_ffffff80083a24ec;
      if (uVar3 != 0) {
        uVar6 = uVar3 & 0xffffffff;
        iVar5 = (int)uVar3;
        goto joined_r0xffffff80083a2518;
      }
      uVar6 = FUN_ffffff8008682bc0(uVar6);
      uVar3 = FUN_ffffff800806df28(lVar1,auStack_28,1);
      bVar2 = uVar6 == 0;
      bVar4 = *(byte *)(param_1 + 0x26f9);
    } while ((bVar4 & bVar2) == 0);
    uVar6 = 1;
LAB_ffffff80083a24ec:
    FUN_ffffff800806dd70(lVar1,auStack_28);
    iVar5 = (int)uVar6;
joined_r0xffffff80083a2518:
    if (iVar5 < 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087bca10,s_cfcp_write_kthread_ffffff80086ecc98,0xc5,uVar6 & 0xffffffff
                );
    }
    else if (iVar5 == 0) {
      FUN_ffffff80083a23a0(param_1);
    }
  } while( true );
}

