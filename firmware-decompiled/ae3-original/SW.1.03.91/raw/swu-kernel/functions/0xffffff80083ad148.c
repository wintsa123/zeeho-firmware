// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150d68、FUN_ffffff80083ac0d8。
// rea decompile_all
// name: FUN_ffffff80083ad148
// address: 0xffffff80083ad148
// body: available
// range: 0xffffff80083ad148-0xffffff80083ad203 inclusive
// range: 0xffffff80083ad208-0xffffff80083ad27b inclusive
// range: 0xffffff80083ad280-0xffffff80083ad38f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083ad148(long param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if ((-1 < (char)*(byte *)(param_1 + 0x132)) &&
     ((*(byte *)(param_1 + 0xa1) < 5 || ((*(byte *)(param_1 + 0x132) >> 6 & 1) != 0)))) {
    return;
  }
  iVar6 = 0xff;
  while( true ) {
    lVar4 = FUN_ffffff8008150d68((long)iVar6,0x24000c0);
    if (lVar4 == 0) {
      return;
    }
    iVar3 = FUN_ffffff80083ac0d8(param_1,lVar4,0,iVar6);
    if (iVar3 < 0) goto LAB_ffffff80083ad1ec;
    if (iVar3 <= iVar6) break;
    FUN_ffffff8008151e68(lVar4);
    iVar6 = iVar3;
  }
  if (4 < iVar3) {
    bVar2 = false;
    pcVar5 = (char *)(lVar4 + 4);
    bVar1 = false;
    do {
      if (*pcVar5 == -0x80) {
        bVar1 = true;
      }
      else if (*pcVar5 == -0x7d) {
        bVar2 = true;
      }
      pcVar5 = pcVar5 + 1;
    } while ((char *)(lVar4 + (ulong)(iVar3 - 5) + 5) != pcVar5);
    FUN_ffffff8008151e68(lVar4);
    if (bVar1) {
      iVar6 = 0xff;
      while( true ) {
        lVar4 = FUN_ffffff8008150d68((long)iVar6,0x24000c0);
        if (lVar4 == 0) {
          return;
        }
        iVar3 = FUN_ffffff80083ac0d8(param_1,lVar4,0xffffff80,iVar6);
        if (iVar3 < 0) goto LAB_ffffff80083ad1ec;
        if (iVar3 <= iVar6) break;
        FUN_ffffff8008151e68(lVar4);
        iVar6 = iVar3;
      }
      FUN_ffffff8008681820(param_1 + 0xa8);
      lVar7 = *(long *)(param_1 + 0x110);
      *(int *)(param_1 + 0x108) = iVar3;
      *(long *)(param_1 + 0x110) = lVar4;
      FUN_ffffff8008681908(param_1 + 0xa8);
      FUN_ffffff800808a600();
      if (lVar7 != 0) {
        FUN_ffffff8008151e68(lVar7);
      }
    }
    if (!bVar2) {
      return;
    }
    iVar6 = 0xff;
    while( true ) {
      lVar4 = FUN_ffffff8008150d68((long)iVar6,0x24000c0);
      if (lVar4 == 0) {
        return;
      }
      iVar3 = FUN_ffffff80083ac0d8(param_1,lVar4,0xffffff83,iVar6);
      if (iVar3 < 0) break;
      if (iVar3 <= iVar6) {
        FUN_ffffff8008681820(param_1 + 0xa8);
        lVar7 = *(long *)(param_1 + 0x100);
        *(int *)(param_1 + 0xf8) = iVar3;
        *(long *)(param_1 + 0x100) = lVar4;
        FUN_ffffff8008681908(param_1 + 0xa8);
        FUN_ffffff800808a600();
        if (lVar7 == 0) {
          return;
        }
        FUN_ffffff8008151e68(lVar7);
        return;
      }
      FUN_ffffff8008151e68(lVar4);
      iVar6 = iVar3;
    }
  }
LAB_ffffff80083ad1ec:
  FUN_ffffff8008151e68(lVar4);
  return;
}

