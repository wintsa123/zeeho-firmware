// 功能：功能未能确认；可见将 param_4 写入 uVar3 偏移 0x230 处的操作。
// rea decompile_all
// name: FUN_ffffff80083fce58
// address: 0xffffff80083fce58
// body: available
// range: 0xffffff80083fce58-0xffffff80083fcebb inclusive
// range: 0xffffff80083fcec0-0xffffff80083fcf83 inclusive
// range: 0xffffff80083fcf88-0xffffff80083fcfa3 inclusive
// range: 0xffffff80083fcfa8-0xffffff80083fcfcb inclusive
// range: 0xffffff80083fcfd0-0xffffff80083fcfdb inclusive
// range: 0xffffff80083fcfe0-0xffffff80083fcfeb inclusive
// range: 0xffffff80083fcff0-0xffffff80083fd013 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083fce58(undefined4 param_1,int *param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  FUN_ffffff8008014090();
  if (DAT_ffffff8008a5b5f0 == 0) {
    return 0xfffffffffffffdfb;
  }
  uVar3 = 0xfffffffffffffdfb;
  if (*(int *)(DAT_ffffff8008a5b5f0 + 0xa0) == 2) {
    iVar1 = FUN_ffffff8008273580(0xffffff8008ad1f78,0,0x20,0x24000c0);
    uVar3 = (ulong)iVar1;
    if (-1 < iVar1) {
      iVar2 = FUN_ffffff80083fcd28(param_1,iVar1,param_2,param_3);
      if (iVar2 < 0) {
        FUN_ffffff80082736a0(0xffffff8008ad1f78,iVar1);
        uVar3 = (ulong)iVar2;
      }
      else {
        uVar3 = FUN_ffffff80083fafc8(DAT_ffffff8008a5b5f0,iVar1,0);
        if (uVar3 < 0xfffffffffffff001) {
          *(int *)(uVar3 + 0x334) = *param_2;
          if (*param_2 != 0) {
            *(int *)(uVar3 + 0x324) = param_2[1];
            *(int *)(uVar3 + 0x328) = param_2[2];
            *(int *)(uVar3 + 0x32c) = param_2[3];
            *(int *)(uVar3 + 0x330) = param_2[4];
          }
          *(undefined8 *)(uVar3 + 0x230) = param_4;
          *(undefined1 *)(uVar3 + 0x312) = 1;
          if (param_2[1] == 100) {
            *(undefined4 *)(uVar3 + 0x33c) = 0xc;
          }
          else if (param_2[1] == 1000) {
            *(undefined4 *)(uVar3 + 0x33c) = 0x30;
          }
          else {
            *(undefined4 *)(uVar3 + 0x33c) = 3;
          }
          iVar2 = FUN_ffffff80083f9ac0(uVar3);
          if (iVar2 != 0) {
            FUN_ffffff80083fb248(uVar3);
            FUN_ffffff80083fc980(iVar1);
            uVar3 = (ulong)iVar2;
          }
        }
        else {
          FUN_ffffff80083fc980(iVar1);
          uVar3 = 0xffffffffffffffea;
        }
      }
    }
  }
  return uVar3;
}

