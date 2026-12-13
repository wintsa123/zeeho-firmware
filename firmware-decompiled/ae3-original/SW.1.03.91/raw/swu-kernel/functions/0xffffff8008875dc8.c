// 功能：功能未能确认；函数体调用了 FUN_ffffff8008376928、FUN_ffffff8008359778。
// rea decompile_all
// name: FUN_ffffff8008875dc8
// address: 0xffffff8008875dc8
// body: available
// range: 0xffffff8008875dc8-0xffffff8008875feb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008875dc8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  char *local_8;
  
  if (DAT_ffffff80088935e8 < 0x21) {
    iVar1 = FUN_ffffff8008376928(&PTR_DAT_ffffff8008a598b8,&DAT_ffffff8008ad1ef8);
    if (-1 < iVar1) {
      iVar1 = FUN_ffffff8008359778(&DAT_ffffff8008a59948);
      if (iVar1 == 0) {
        _DAT_ffffff8008ad1ef8 =
             FUN_ffffff8008127c68(s_ubi_wl_entry_slab_ffffff80087c6438,0x20,0,0,0);
        if (_DAT_ffffff8008ad1ef8 == 0) {
          iVar1 = -0xc;
        }
        else {
          iVar1 = FUN_ffffff80083e8938();
          if (iVar1 == 0) {
            iVar1 = 0;
            do {
              if (DAT_ffffff80088935e8 <= iVar1) {
                iVar1 = FUN_ffffff800887614c();
                if (iVar1 == 0) {
                  return 0;
                }
                FUN_ffffff80080fcfec(&DAT_ffffff80087c64a8,iVar1);
                return 0;
              }
              lVar6 = (long)iVar1;
              pcVar5 = &DAT_ffffff80088935f0 + lVar6 * 0x4c;
              uVar2 = FUN_ffffff8008279898(pcVar5,&local_8,0);
              if (*local_8 == '\0' && pcVar5 != local_8) {
                uVar4 = FUN_ffffff80083c5868(0,uVar2);
LAB_ffffff8008875f04:
                if (uVar4 < 0xfffffffffffff001) goto LAB_ffffff8008875f24;
                FUN_ffffff80080fcfec(&DAT_ffffff80087c6450,pcVar5,uVar4 & 0xffffffff);
              }
              else {
                uVar4 = FUN_ffffff80083c5998(pcVar5);
                if (0xfffffffffffff000 < uVar4) {
                  if (uVar4 == 0xffffffffffffffed) {
                    uVar4 = FUN_ffffff8008875ac8(pcVar5);
                  }
                  goto LAB_ffffff8008875f04;
                }
LAB_ffffff8008875f24:
                FUN_ffffff8008681820(&DAT_ffffff8008a59998);
                iVar3 = FUN_ffffff80083da620
                                  (uVar4,(&DAT_ffffff8008893630)[lVar6 * 0x13],
                                   (&DAT_ffffff8008893634)[lVar6 * 0x13],
                                   (&DAT_ffffff8008893638)[lVar6 * 0x13]);
                FUN_ffffff8008681908(&DAT_ffffff8008a59998);
                if (iVar3 < 0) {
                  FUN_ffffff80080fcfec(&DAT_ffffff80087c6480,*(undefined4 *)(uVar4 + 0x40));
                  FUN_ffffff80083c6120(uVar4);
                }
              }
              iVar1 = iVar1 + 1;
            } while( true );
          }
          FUN_ffffff8008127258(_DAT_ffffff8008ad1ef8);
        }
        FUN_ffffff8008359948(&DAT_ffffff8008a59948);
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087c6410);
      }
      FUN_ffffff8008376bc0(&PTR_DAT_ffffff8008a598b8);
      FUN_ffffff80080fcfec(&DAT_ffffff80087c64d8,iVar1);
    }
  }
  else {
    iVar1 = -0x16;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c63d8,0x20);
  }
  return iVar1;
}

