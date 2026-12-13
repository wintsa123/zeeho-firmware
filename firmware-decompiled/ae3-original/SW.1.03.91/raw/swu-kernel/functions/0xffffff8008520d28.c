// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008086d88。
// rea decompile_all
// name: FUN_ffffff8008520d28
// address: 0xffffff8008520d28
// body: available
// range: 0xffffff8008520d28-0xffffff8008520e13 inclusive
// range: 0xffffff8008520e18-0xffffff8008520e33 inclusive
// range: 0xffffff8008520e38-0xffffff8008520eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008520d28(long param_1,ulong param_2,long param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  uVar7 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0xb0);
  if (lVar8 == 0) {
    FUN_ffffff8008086b80();
    lVar8 = *(long *)(uVar7 * 8 + -0x7ff7527cb8);
    if (lVar8 != 0) {
      bVar3 = *(byte *)(lVar8 + 0x10);
      uVar2 = *(byte *)(lVar8 + 0x11) + 0x1f & -(uint)*(byte *)(lVar8 + 0x11);
      bVar4 = *(byte *)(lVar8 + 0x12);
      sVar5 = (short)uVar2;
      FUN_ffffff8008086d88();
      lVar8 = FUN_ffffff8008150d68((ulong)bVar4 + param_3,param_4 | 0x8000);
      *(long *)(param_1 + 0xb0) = lVar8;
      if (lVar8 == 0) {
        return 0;
      }
      *(short *)(lVar8 + (uVar7 + 8) * 2) = sVar5;
      *(ushort *)(lVar8 + 0x18) = (ushort)bVar3 + sVar5 + (short)param_3;
      return lVar8 + (ulong)uVar2;
    }
  }
  else {
    if (*(short *)(lVar8 + (param_2 & 0xff) * 2 + 0x10) != 0) {
      return 0;
    }
    FUN_ffffff8008086b80();
    lVar6 = *(long *)(uVar7 * 8 + -0x7ff7527cb8);
    if (lVar6 != 0) {
      uVar2 = (uint)*(ushort *)(lVar8 + 0x18) + (*(byte *)(lVar6 + 0x11) - 1) &
              -(uint)*(byte *)(lVar6 + 0x11);
      iVar1 = *(byte *)(lVar6 + 0x10) + uVar2 + (int)param_3;
      FUN_ffffff8008086d88();
      lVar6 = FUN_ffffff8008127738(lVar8,(long)iVar1,param_4);
      if (lVar6 == 0) {
        return 0;
      }
      if (lVar8 != lVar6) {
        FUN_ffffff800808c418(lVar8,0);
        *(long *)(param_1 + 0xb0) = lVar6;
      }
      *(short *)(lVar6 + (uVar7 + 8) * 2) = (short)uVar2;
      *(short *)(lVar6 + 0x18) = (short)iVar1;
      FUN_ffffff8008270600(lVar6 + (int)uVar2,0,(long)(int)(iVar1 - uVar2));
      return lVar6 + (int)uVar2;
    }
  }
  FUN_ffffff8008086d88();
  return 0;
}

