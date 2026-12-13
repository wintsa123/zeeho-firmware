// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff8008639578
// address: 0xffffff8008639578
// body: available
// range: 0xffffff8008639578-0xffffff8008639603 inclusive
// range: 0xffffff8008639608-0xffffff800863969b inclusive
// range: 0xffffff80086396a0-0xffffff8008639773 inclusive
// range: 0xffffff8008639778-0xffffff800863979b inclusive
// range: 0xffffff80086397a0-0xffffff8008639827 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008639578(long param_1,long param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  lVar7 = *(long *)(param_1 + 0x10);
  if (lVar7 != 0) {
    lVar9 = *(long *)(param_2 + 0x10);
    if (lVar9 == 0) {
      return 1;
    }
    lVar8 = 0;
    if ((*(ushort *)(param_1 + 0x36) & 3) == 0) {
      lVar8 = FUN_ffffff8008638df8(0x72,lVar7 + 0x1d,*(undefined4 *)(lVar7 + 0x18),0,0,0);
    }
    if ((*(ushort *)(param_2 + 0x36) & 3) == 0) {
      lVar4 = FUN_ffffff8008638df8(0x72,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0);
      if (lVar8 != 0 && lVar4 != 0) {
        bVar2 = *(byte *)(lVar8 + 1);
        uVar3 = (uint)*(byte *)(lVar4 + 1) - (uint)bVar2;
        if ((uint)bVar2 == (uint)*(byte *)(lVar4 + 1)) {
          uVar3 = FUN_ffffff8008270110(lVar8 + 2,lVar4 + 2,bVar2);
        }
        lVar8 = FUN_ffffff8008638df8(0x71,lVar7 + 0x1d,*(undefined4 *)(lVar7 + 0x18),0,0,0);
        lVar4 = FUN_ffffff8008638df8(0x71,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0);
        if (lVar8 != 0 && lVar4 != 0) {
          if (uVar3 != 0) {
            return uVar3;
          }
          bVar2 = *(byte *)(lVar8 + 1);
          uVar3 = (uint)bVar2;
          uVar6 = (uint)*(byte *)(lVar4 + 1);
          if (bVar2 == *(byte *)(lVar4 + 1)) {
            uVar3 = FUN_ffffff8008270110(lVar8 + 2,lVar4 + 2,bVar2);
            return uVar3;
          }
          goto LAB_ffffff8008639754;
        }
      }
    }
    uVar3 = FUN_ffffff8008270110(param_1 + 0x38,param_2 + 0x38,6);
    if (uVar3 != 0) {
      return uVar3;
    }
    lVar7 = FUN_ffffff8008638df8(0,lVar7 + 0x1d,*(undefined4 *)(lVar7 + 0x18),0,0,0);
    lVar9 = FUN_ffffff8008638df8(0,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0);
    if (lVar7 == 0 && lVar9 == 0) {
      return 0;
    }
    if (lVar7 != 0) {
      if (lVar9 == 0) {
        return 1;
      }
      if (param_3 == 1) {
        return (uint)*(byte *)(lVar9 + 1);
      }
      if (param_3 != 2) {
        uVar3 = (uint)*(byte *)(lVar7 + 1);
        uVar6 = (uint)*(byte *)(lVar9 + 1);
        if (uVar3 == uVar6) {
          uVar3 = FUN_ffffff8008270110(lVar7 + 2,lVar9 + 2,*(byte *)(lVar7 + 1));
          return uVar3;
        }
LAB_ffffff8008639754:
        return uVar6 - uVar3;
      }
      bVar2 = *(byte *)(lVar7 + 1);
      if ((uint)bVar2 != (uint)*(byte *)(lVar9 + 1)) {
        return (uint)*(byte *)(lVar9 + 1) - (uint)bVar2;
      }
      if (bVar2 == 0) {
        return 0;
      }
      if (*(char *)(lVar9 + 2) == '\0') {
        pcVar5 = (char *)(lVar9 + 3);
        do {
          if (pcVar5 == (char *)(lVar9 + (ulong)(bVar2 - 1) + 3)) {
            return 0;
          }
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 == '\0');
      }
    }
  }
  return 0xffffffff;
}

