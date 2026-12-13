// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff80080c6380
// address: 0xffffff80080c6380
// body: available
// range: 0xffffff80080c6380-0xffffff80080c6403 inclusive
// range: 0xffffff80080c6408-0xffffff80080c643b inclusive
// range: 0xffffff80080c6440-0xffffff80080c64a3 inclusive
// range: 0xffffff80080c64a8-0xffffff80080c6543 inclusive
// range: 0xffffff80080c6548-0xffffff80080c659b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080c6380(long param_1)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 in_w4;
  undefined **ppuVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long local_8;
  
  if ((*(uint *)(param_1 + 0x44) & 1) == 0) {
    lVar7 = *(long *)(param_1 + 200);
  }
  else {
    lVar7 = *(long *)(*(long *)(param_1 + 200) + 0x80);
  }
  if (DAT_ffffff80089bdadc != 0) {
    return -0x13;
  }
  pcVar1 = (char *)(lVar7 + 0x28);
  iVar2 = FUN_ffffff80080d11e0(pcVar1);
  lVar8 = (long)iVar2;
  if (lVar8 < 0) {
    return lVar8;
  }
  iVar2 = *(int *)(lVar7 + 0x38);
  if ((iVar2 != 0) && (*pcVar1 == '\0')) {
    local_8 = *(long *)(lVar7 + 0x30);
    uVar9 = *(undefined8 *)(lVar7 + 0x40);
    uVar3 = FUN_ffffff8008278768(&local_8,s_lowmem_reserve____ffffff8008792d98 + 0x10);
    if (local_8 != 0) {
      uVar4 = FUN_ffffff8008278768(&local_8,s_lowmem_reserve____ffffff8008792d98 + 0x10);
      FUN_ffffff8008681820(&DAT_ffffff80089d8b60);
      ppuVar5 = (undefined **)PTR_DAT_ffffff80089d8b88;
      if ((undefined **)PTR_DAT_ffffff80089d8b88 != &PTR_DAT_ffffff80089d8b88) {
        do {
          iVar2 = FUN_ffffff8008270830(ppuVar5[2],uVar4);
          if (iVar2 == 0) {
            iVar2 = (*(code *)ppuVar5[3])(uVar9,uVar3,uVar4,local_8,in_w4);
            lVar6 = (long)iVar2;
            goto LAB_ffffff80080c64e4;
          }
          ppuVar5 = (undefined **)*ppuVar5;
        } while (ppuVar5 != &PTR_DAT_ffffff80089d8b88);
      }
      lVar6 = -0x16;
LAB_ffffff80080c64e4:
      FUN_ffffff8008681908(&DAT_ffffff80089d8b60);
      *(undefined1 *)(lVar7 + 0x28) = 0;
      *(undefined4 *)(lVar7 + 0x38) = 0;
      if (-1 < lVar6) {
        lVar6 = lVar8;
      }
      return lVar6;
    }
    iVar2 = FUN_ffffff80080c6160(uVar9,uVar3,iVar2,0);
    if (iVar2 == 0) {
      *pcVar1 = '\0';
      lVar8 = -0x16;
      *(undefined4 *)(lVar7 + 0x38) = 0;
    }
    else if (iVar2 < 0) {
      lVar8 = (long)iVar2;
      *pcVar1 = '\0';
      *(undefined4 *)(lVar7 + 0x38) = 0;
    }
    else {
      *pcVar1 = '\0';
      *(undefined4 *)(lVar7 + 0x38) = 0;
    }
  }
  return lVar8;
}

