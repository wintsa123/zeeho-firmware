// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008448de8
// address: 0xffffff8008448de8
// body: available
// range: 0xffffff8008448de8-0xffffff8008448f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008448de8
          (long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0x148);
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x48) = param_2;
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x4c) = param_3;
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xcc) = param_4;
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0xd0) = param_5;
  iVar1 = *(int *)(lVar4 + 0xac) * 8;
  iVar2 = *(int *)(lVar4 + 0xb0) * 8;
  iVar3 = 0;
  if (iVar2 != 0) {
    iVar3 = ((*(int *)(lVar4 + 0x40) >> (*(uint *)(lVar4 + 0x7a8) & 0x1f)) + iVar2 + -1) / iVar2;
  }
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = ((*(int *)(lVar4 + 0x3c) >> (*(uint *)(lVar4 + 0x7ac) & 0x1f)) + iVar1 + -1) / iVar1;
  }
  *(uint *)(_DAT_ffffff8008ad2450 + 0xb8) = iVar2 - 1U | (iVar3 + -1) * 0x10000;
  iVar1 = *(int *)(lVar4 + 0x7b0);
  if (3 < iVar1) {
    iVar1 = 0;
  }
  *(int *)(_DAT_ffffff8008ad2450 + 0xd4) = iVar1;
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x14) = 0x158;
  *(undefined4 *)(_DAT_ffffff8008ad2450 + 0x1c) = 8;
  *(byte *)(_DAT_ffffff8008ad2450 + 0x1b) = (byte)(*(int *)(lVar4 + 0xb8) << 3) | 5;
  *(undefined1 *)(_DAT_ffffff8008ad2450 + 0x18) = 0xc;
  (**(code **)(*(long *)(param_1 + 0xf8) + 8))(*(long *)(param_1 + 0xf8));
  lVar4 = (**(code **)(*(long *)(param_1 + 0xf8) + 0x20))(*(long *)(param_1 + 0xf8),1);
  *(uint *)(lVar4 + 0x1c) = *(uint *)(lVar4 + 0x1c) | 0xf;
  return 0;
}

