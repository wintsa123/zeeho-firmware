// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80082a21d8
// address: 0xffffff80082a21d8
// body: available
// range: 0xffffff80082a21d8-0xffffff80082a225b inclusive
// range: 0xffffff80082a2260-0xffffff80082a235f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082a21d8(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x18);
  local_c = 0;
  local_8 = 0;
  lVar7 = *(long *)(*(long *)(lVar6 + 0x10) + 0x18);
  if (*(code **)(lVar7 + 0x10) != (code *)0x0) {
    iVar1 = (**(code **)(lVar7 + 0x10))(lVar6,*(undefined4 *)(param_1 + 0x28),&local_8,&local_c);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(lVar7 + 8))(lVar6,*(undefined4 *)(param_1 + 0x28));
      FUN_ffffff8008371700
                (*(undefined8 *)(lVar6 + 0x38),s_could_not_get_pins_for_group__s_ffffff80087a7bc8,
                 uVar2);
      return;
    }
    if (local_c != 0) {
      uVar4 = 0;
      do {
        while( true ) {
          lVar5 = (long)(int)uVar4;
          lVar3 = FUN_ffffff8008276cf8(lVar6 + 0x18,*(undefined4 *)(local_8 + lVar5 * 4));
          if (lVar3 == 0) break;
          if (*(long *)(lVar3 + 0x30) != param_1 + 0x28) {
            uVar2 = (**(code **)(lVar7 + 8))(lVar6,*(undefined4 *)(param_1 + 0x28));
            FUN_ffffff8008371700
                      (*(undefined8 *)(lVar6 + 0x38),
                       s_not_freeing_pin__d___s__as_part_o_ffffff80087a7c58,
                       *(undefined4 *)(local_8 + lVar5 * 4),*(undefined8 *)(lVar3 + 8),uVar2);
            goto LAB_ffffff80082a2288;
          }
          *(undefined8 *)(lVar3 + 0x30) = 0;
          uVar4 = uVar4 + 1;
          FUN_ffffff80082a1588(lVar6,*(undefined4 *)(local_8 + lVar5 * 4),0);
          if (local_c <= uVar4) {
            return;
          }
        }
        FUN_ffffff8008371700
                  (*(undefined8 *)(lVar6 + 0x38),s_could_not_get_pin_desc_for_pin___ffffff80087a7c30
                   ,*(undefined4 *)(local_8 + lVar5 * 4));
LAB_ffffff80082a2288:
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_c);
    }
  }
  return;
}

