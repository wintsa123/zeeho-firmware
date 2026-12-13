// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1380 处的操作。
// rea decompile_all
// name: FUN_ffffff8008104da0
// address: 0xffffff8008104da0
// body: available
// range: 0xffffff8008104da0-0xffffff8008104f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008104da0(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_1 + 0x13e0);
  uVar5 = 3;
  uVar7 = 0;
  do {
    uVar4 = (int)uVar5 - 1;
    uVar5 = (ulong)uVar4;
    lVar1 = param_1 + (long)(int)uVar7 * 0x10;
    lVar2 = param_1 + uVar5 * 0x680;
    if (*(long *)(lVar2 + 0x50) != 0) {
      *(long *)(lVar1 + 0x1380) = lVar2;
      uVar7 = uVar7 + 1;
      *(int *)(lVar1 + 5000) = (int)(lVar2 - *(long *)(lVar2 + 0x38) >> 7) * -0x3b13b13b;
    }
  } while (uVar4 != 0);
  if (iVar3 + 1 < 1) {
    uVar5 = 3;
    do {
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulong)uVar4;
      lVar1 = param_1 + (long)(int)uVar7 * 0x10;
      if ((&DAT_ffffff8008a856d0)[uVar5 * 0xd0] != 0) {
        *(undefined **)(lVar1 + 0x1380) = &DAT_ffffff8008a85680 + uVar5 * 0x680;
        uVar7 = uVar7 + 1;
        *(int *)(lVar1 + 5000) =
             (int)((long)(&DAT_ffffff8008a85680 + uVar5 * 0x680) -
                   (&DAT_ffffff8008a856b8)[uVar5 * 0xd0] >> 7) * -0x3b13b13b;
      }
    } while (uVar4 != 0);
  }
  uVar5 = (ulong)uVar7;
  if (0 < iVar3) {
    iVar8 = 0;
    do {
      if (iVar8 == 0) {
        uVar6 = 3;
        do {
          uVar7 = (int)uVar6 - 1;
          uVar6 = (ulong)uVar7;
          lVar1 = param_1 + (long)(int)uVar5 * 0x10;
          if ((&DAT_ffffff8008a856d0)[uVar6 * 0xd0] != 0) {
            *(undefined **)(lVar1 + 0x1380) = &DAT_ffffff8008a85680 + uVar6 * 0x680;
            uVar5 = (ulong)((int)uVar5 + 1);
            *(int *)(lVar1 + 5000) =
                 (int)((long)(&DAT_ffffff8008a85680 + uVar6 * 0x680) -
                       (&DAT_ffffff8008a856b8)[uVar6 * 0xd0] >> 7) * -0x3b13b13b;
          }
        } while (uVar7 != 0);
      }
      iVar8 = iVar8 + 1;
    } while (iVar3 != iVar8);
  }
  param_1 = param_1 + uVar5 * 0x10;
  *(undefined8 *)(param_1 + 0x1380) = 0;
  *(undefined4 *)(param_1 + 5000) = 0;
  return;
}

