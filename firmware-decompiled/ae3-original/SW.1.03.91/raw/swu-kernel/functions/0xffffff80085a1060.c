// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x6a8 处的操作。
// rea decompile_all
// name: FUN_ffffff80085a1060
// address: 0xffffff80085a1060
// body: available
// range: 0xffffff80085a1060-0xffffff80085a117b inclusive
// range: 0xffffff80085a1180-0xffffff80085a11df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80085a1060(long param_1)

{
  int iVar1;
  long lVar2;
  
  FUN_ffffff8008014090();
  *(undefined4 *)(param_1 + 0x6a8) = 0;
  *(undefined4 *)(param_1 + 0x6ec) = 0;
  *(undefined4 *)(param_1 + 0x6cc) = 1;
  *(undefined4 *)(param_1 + 0x6d0) = 1;
  *(undefined4 *)(param_1 + 0x6d4) = 0xfa;
  *(undefined4 *)(param_1 + 0x6e8) = 0xfa;
  *(undefined4 *)(param_1 + 0xb44) = 1;
  *(undefined4 *)(param_1 + 0x6e4) = 3;
  lVar2 = FUN_ffffff8008125258(0x48,8);
  *(long *)(param_1 + 0x1c0) = lVar2;
  if (lVar2 != 0) {
    lVar2 = FUN_ffffff8008125258(0x48,8);
    *(long *)(param_1 + 0x1c8) = lVar2;
    if (lVar2 != 0) {
      lVar2 = FUN_ffffff8008125258(0x128,8);
      *(long *)(param_1 + 0x1d0) = lVar2;
      if (lVar2 != 0) {
        iVar1 = -1;
        do {
          iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1));
        } while (iVar1 < DAT_ffffff80089bda00);
        lVar2 = FUN_ffffff8008125258(0x30,8);
        *(long *)(param_1 + 0x1d8) = lVar2;
        if (lVar2 != 0) {
          lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x1000);
          *(long *)(param_1 + 0x1e0) = lVar2;
          if (lVar2 != 0) {
            iVar1 = FUN_ffffff80085c3340(param_1);
            if (iVar1 == 0) {
              iVar1 = FUN_ffffff80085d17b0(param_1);
              if (iVar1 == 0) {
                iVar1 = FUN_ffffff80085a1ee0(param_1);
                if (iVar1 == 0) {
                  return 0;
                }
                FUN_ffffff80085d17e8(param_1);
              }
              FUN_ffffff80085c3378(param_1);
            }
            FUN_ffffff80085a0c10(param_1);
            return iVar1;
          }
          FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x1d8));
        }
        FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x1d0));
      }
      FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x1c8));
    }
    FUN_ffffff8008125298(*(undefined8 *)(param_1 + 0x1c0));
  }
  return -0xc;
}

