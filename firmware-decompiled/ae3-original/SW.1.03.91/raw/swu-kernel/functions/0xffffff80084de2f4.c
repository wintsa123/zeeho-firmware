// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x79e 处的操作。
// rea decompile_all
// name: FUN_ffffff80084de2f4
// address: 0xffffff80084de2f4
// body: available
// range: 0xffffff80084de2f4-0xffffff80084de35b inclusive
// range: 0xffffff80084de360-0xffffff80084de47b inclusive
// range: 0xffffff80084de480-0xffffff80084de4b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084de2f4(long param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  byte *pbVar8;
  
  FUN_ffffff8008014090();
  if ((param_2 == 0) || (*(uint *)(param_1 + 0x408) < param_2)) {
    uVar4 = 0xffffffea;
  }
  else if ((byte)(*(char *)(param_1 + 0x488) - 1U) < 2) {
    uVar1 = *(uint *)(param_1 + 0x40c);
    iVar3 = FUN_ffffff80084f3220();
    if (iVar3 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x8ba);
      FUN_ffffff8008271810();
    }
    uVar4 = FUN_ffffff8008503418(param_1,*(undefined4 *)(param_1 + 0x40c),param_2);
    if ((int)uVar4 == 0) {
      if (*(char *)(param_1 + 0x79e) != '\0') {
        pbVar8 = (byte *)(param_1 + 0x7e1);
        iVar3 = 1;
        if (param_2 < (uint)*(ushort *)(param_1 + 0x7a2) + (uint)*(ushort *)(param_1 + 0x7a0)) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087e3ad0);
          *(undefined1 *)(param_1 + 0x79e) = 0;
        }
        else {
          do {
            bVar2 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            lVar7 = param_1 + (ulong)bVar2 * 4;
            if (param_2 < (uint)*(ushort *)(lVar7 + 0x7a2) + (uint)*(ushort *)(lVar7 + 0x7a0)) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087e3b40,iVar3);
              if (*(char *)(param_1 + 0x79e) != '\0') {
                *(undefined1 *)(param_1 + iVar3 + 0x7e0) = 0;
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 0x10);
        }
      }
      *(uint *)(param_1 + 0x40c) = param_2;
      uVar4 = 0;
      if (param_2 < uVar1) {
        FUN_ffffff80084de1f0(0);
        uVar5 = *(uint *)(param_1 + 0x408);
        uVar1 = param_2;
        if (param_2 < uVar5) {
          do {
            uVar6 = (ulong)uVar1;
            uVar1 = uVar1 + 1;
            lVar7 = *(long *)(*(long *)(param_1 + 0x400) + uVar6 * 0x200 + 8);
            if (lVar7 != 0) {
              FUN_ffffff8008683ea0(lVar7 + 0x9c);
              FUN_ffffff800850bdf8(lVar7);
              FUN_ffffff80086842b0(lVar7 + 0x9c);
              uVar5 = *(uint *)(param_1 + 0x408);
            }
          } while (uVar1 < uVar5);
        }
        FUN_ffffff80084dc3f0(param_1,param_2);
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = 0;
    *(uint *)(param_1 + 0x40c) = param_2;
  }
  return uVar4;
}

