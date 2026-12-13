// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681d60、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff80083e5348
// address: 0xffffff80083e5348
// body: available
// range: 0xffffff80083e5348-0xffffff80083e539b inclusive
// range: 0xffffff80083e53a0-0xffffff80083e54b3 inclusive
// range: 0xffffff80083e54b8-0xffffff80083e559b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083e5348(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = param_1 + 0x1008;
  lVar2 = param_1 + 0x115c;
  FUN_ffffff8008014090();
  FUN_ffffff8008681d60(lVar1);
  FUN_ffffff8008683b40(lVar2);
  lVar4 = *(long *)(param_1 + 0x10a0);
  do {
    if (lVar4 != 0) {
      lVar1 = param_1 + 0x10a0;
      lVar4 = FUN_ffffff8008277c00(lVar1);
      lVar5 = FUN_ffffff8008277c28(lVar1);
      if (*(int *)(lVar5 + 0x18) - *(int *)(lVar4 + 0x18) < 0x2000) {
        lVar4 = *(long *)(param_1 + 0x10a0);
      }
      else {
        lVar4 = FUN_ffffff80083e3270(param_1 + 0x7e0,param_1 + 0x7e8,lVar1,0x1000);
      }
      if (lVar4 == 0) {
        lVar4 = 0;
        FUN_ffffff80083e7c88(param_1,s_no_free_eraseblocks_ffffff80087c7778);
      }
      else {
        FUN_ffffff80083e2ff0(param_1,lVar4,lVar1);
        FUN_ffffff8008277638(lVar4,lVar1);
        *(int *)(param_1 + 0x10a8) = *(int *)(param_1 + 0x10a8) + -1;
      }
      FUN_ffffff80083e2948(param_1,lVar4);
      FUN_ffffff8008683fb8(lVar2);
      iVar3 = FUN_ffffff80083e18b0
                        (param_1,*(undefined4 *)(lVar4 + 0x1c),*(int *)(param_1 + 0x1254),
                         *(int *)(param_1 + 0x121c) - *(int *)(param_1 + 0x1254));
      if (iVar3 == 0) {
        return *(int *)(lVar4 + 0x1c);
      }
      FUN_ffffff80083e7c88
                (param_1,s_new_PEB__d_does_not_contain_all_0_ffffff80087c7790,
                 *(undefined4 *)(lVar4 + 0x1c));
      return iVar3;
    }
    if (*(int *)(param_1 + 0x11e8) == 0) {
      FUN_ffffff80083e7c88(param_1,s_no_free_eraseblocks_ffffff80087c7778);
      if (param_1 + 0x11d8 != *(long *)(param_1 + 0x11d8)) {
        lVar1 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087c5620,s_ubi_wl_get_peb_ffffff80086f46e0,0x787,
                   *(undefined4 *)(lVar1 + 0x408));
        FUN_ffffff8008271810();
      }
      FUN_ffffff8008683fb8(lVar2);
      return -0x1c;
    }
    while( true ) {
      FUN_ffffff8008683fb8(lVar2);
      iVar3 = FUN_ffffff80083e2b88(param_1);
      FUN_ffffff8008683b40(lVar2);
      if (iVar3 != 0) break;
      if ((*(long *)(param_1 + 0x10a0) != 0) || (*(int *)(param_1 + 0x11e8) == 0))
      goto LAB_ffffff80083e53d4;
    }
    if (iVar3 < 0) {
      FUN_ffffff8008683fb8(lVar2);
      return iVar3;
    }
LAB_ffffff80083e53d4:
    FUN_ffffff8008683fb8(lVar2);
    FUN_ffffff8008071a08(lVar1);
    FUN_ffffff8008681d60(lVar1);
    FUN_ffffff8008683b40(lVar2);
    lVar4 = *(long *)(param_1 + 0x10a0);
  } while( true );
}

