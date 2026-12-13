// 功能：功能未能确认；函数体调用了 FUN_ffffff8008127a98、FUN_ffffff8008152c68。
// rea decompile_all
// name: FUN_ffffff8008127b28
// address: 0xffffff8008127b28
// body: available
// range: 0xffffff8008127b28-0xffffff8008127b83 inclusive
// range: 0xffffff8008127b88-0xffffff8008127c63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined **
FUN_ffffff8008127b28
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined **ppuVar1;
  long lVar2;
  undefined **ppuVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008ab1270 == 0 && param_5 == 0) {
    uVar5 = param_1 + 7U & 0xfffffffffffffff8;
    lVar2 = FUN_ffffff8008127a98(param_3,param_2,uVar5);
    uVar6 = (uVar5 - 1) + lVar2 & -lVar2;
    uVar5 = FUN_ffffff8008152c68(uVar6,param_3,param_4,0);
    if (((uVar5 & 0xa90c00) == 0) &&
       (ppuVar3 = (undefined **)
                  PTR_s___7___BLOCK_PROC_CALL_______8____ffffff8008a604f8_0x100_ffffff80089e0600,
       (undefined **)PTR_s___7___BLOCK_PROC_CALL_______8____ffffff8008a604f8_0x100_ffffff80089e0600
       != &PTR_s___7___BLOCK_PROC_CALL_______8____ffffff8008a604f8_0x100_ffffff80089e05f8)) {
      do {
        if ((((_DAT_ffffff8008ab1270 == 0) &&
             (((((ulong)ppuVar3[-0xc] & 0xa90c00) == 0 && (ppuVar3[-4] == (undefined *)0x0)) &&
              (-1 < *(int *)((long)ppuVar3 + -0x24))))) &&
            (((uVar4 = (ulong)*(int *)(ppuVar3 + -10), uVar6 <= uVar4 &&
              (((uVar5 ^ (ulong)ppuVar3[-0xc]) & 0x24000) == 0)) &&
             ((uVar4 & (-lVar2 ^ 0xffffffffffffffffU)) == 0)))) && (uVar4 - uVar6 < 8)) {
          return ppuVar3 + -0xd;
        }
        ppuVar1 = ppuVar3 + 1;
        ppuVar3 = (undefined **)*ppuVar1;
      } while ((undefined **)*ppuVar1 !=
               &PTR_s___7___BLOCK_PROC_CALL_______8____ffffff8008a604f8_0x100_ffffff80089e05f8);
    }
  }
  return (undefined **)0x0;
}

