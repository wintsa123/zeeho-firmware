// 功能：功能未能确认；可见将 0xffffffff 写入 lVar9 偏移 0x84 处的操作。
// rea decompile_all
// name: FUN_ffffff80083ffb70
// address: 0xffffff80083ffb70
// body: available
// range: 0xffffff80083ffb70-0xffffff80083ffd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083ffb70(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  undefined **ppuVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  lVar2 = param_1 + 0x880;
  FUN_ffffff8008014090();
  FUN_ffffff800826f480(0,*(long *)(param_1 + 0x400) + 0x90);
  FUN_ffffff80084ddcc8(param_1 + 0x8d8);
  FUN_ffffff800850c550(param_1);
  FUN_ffffff80083fd138(param_1);
  FUN_ffffff8008401468(*(undefined8 *)(param_1 + 0xaf0));
  FUN_ffffff80083fd1f8(lVar2);
  FUN_ffffff80083ffaf0(lVar2);
  lVar9 = sp_el0;
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 0x200;
  uVar8 = 0;
  FUN_ffffff8008683b40(param_1 + 0x420);
  lVar9 = tpidr_el1;
  uVar4 = *(undefined4 *)(&DAT_ffffff8008978018 + lVar9);
  if (*(int *)(param_1 + 0x408) != 0) {
    do {
      lVar9 = uVar8 * 0x200;
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
      lVar9 = *(long *)(param_1 + 0x400) + lVar9;
      FUN_ffffff8008683b40(lVar9 + 0x80);
      *(undefined4 *)(lVar9 + 0x84) = uVar4;
      FUN_ffffff800826f480(2,lVar9 + 0x90);
      *(undefined4 *)(lVar9 + 0x84) = 0xffffffff;
      FUN_ffffff8008683fb8(lVar9 + 0x80);
    } while (uVar1 < *(uint *)(param_1 + 0x408));
  }
  iVar7 = 0;
  if (0 < DAT_ffffff8008a5b6bc) {
    do {
      lVar9 = (long)iVar7;
      if (*(long *)(*(long *)(param_1 + 0x8b0) + lVar9 * 8) != 0) {
        lVar10 = *(long *)(param_1 + 0x8d0);
        lVar3 = *(long *)(param_1 + 0x8a8) + lVar9 * 0x10;
        uVar4 = FUN_ffffff8008401778(lVar3);
        iVar5 = FUN_ffffff8008401748(lVar3);
        if (lVar10 == 0) {
          ppuVar6 = &PTR_FUN_ffffff80089c80f8;
        }
        else {
          ppuVar6 = *(undefined ***)(lVar10 + 0x218);
          if (ppuVar6 == (undefined **)0x0) {
            ppuVar6 = &PTR_FUN_ffffff80089c80f8;
          }
        }
        if ((code *)ppuVar6[5] != (code *)0x0) {
          (*(code *)ppuVar6[5])(lVar10,uVar4,(long)iVar5,2,0);
        }
        FUN_ffffff80084dc868(*(undefined8 *)(*(long *)(param_1 + 0x8b0) + lVar9 * 8),1);
        *(undefined8 *)(*(long *)(param_1 + 0x8b0) + lVar9 * 8) = 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_ffffff8008a5b6bc);
  }
  uVar8 = 0;
  FUN_ffffff80083fd260(lVar2);
  if (*(int *)(param_1 + 0x408) != 0) {
    do {
      lVar9 = uVar8 * 0x200;
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar1;
      lVar9 = *(long *)(param_1 + 0x400) + lVar9;
      FUN_ffffff800826f450(2,lVar9 + 0x90);
      FUN_ffffff80084dc6b0(lVar9);
    } while (uVar1 < *(uint *)(param_1 + 0x408));
  }
  FUN_ffffff8008683fb8(param_1 + 0x420);
  FUN_ffffff8008026538(0xffffff80083ffd54,0x200);
  FUN_ffffff80083fd360(lVar2);
  return 0;
}

