// 功能：功能未能确认；函数体调用了 FUN_ffffff8008680010、FUN_ffffff8008042b98。
// rea decompile_all
// name: FUN_ffffff800812bde8
// address: 0xffffff800812bde8
// body: available
// range: 0xffffff800812bde8-0xffffff800812be3b inclusive
// range: 0xffffff800812be40-0xffffff800812be8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800812bde8(int param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  code *pcVar5;
  undefined8 *puVar6;
  undefined4 unaff_w20;
  long unaff_x21;
  int *unaff_x22;
  long unaff_x29;
  
  *(int *)(param_2 + 0x10) = param_1 + 1;
  if (DAT_ffffff8008a8da30 != (undefined8 *)0x0) {
    pcVar5 = (code *)*DAT_ffffff8008a8da30;
    puVar6 = DAT_ffffff8008a8da30;
    do {
      (*pcVar5)(puVar6[1],unaff_w20);
      puVar6 = puVar6 + 3;
      pcVar5 = (code *)*puVar6;
    } while (pcVar5 != (code *)0x0);
  }
  puVar6 = (undefined8 *)sp_el0;
  iVar1 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
  }
  do {
    if ((*(int *)(unaff_x21 + 0x142c) < 1) && (cVar3 = FUN_ffffff8008042b98(), cVar3 == '\0')) {
      uVar2 = sp_el0;
      FUN_ffffff800806dd28(unaff_x29 + 0x48,0);
      while( true ) {
        lVar4 = FUN_ffffff800806df28(unaff_x21 + 0x1438,unaff_x29 + 0x48,1);
        if ((0 < *(int *)(unaff_x21 + 0x142c)) || (cVar3 = FUN_ffffff8008042b98(), cVar3 != '\0'))
        break;
        if (lVar4 != 0) goto LAB_ffffff800812bd30;
        FUN_ffffff800867fc20();
        if ((*unaff_x22 != 0) && (cVar3 = FUN_ffffff800808dca0(uVar2), cVar3 != '\0')) {
          FUN_ffffff800808dd00(0);
        }
      }
      FUN_ffffff800806dd70(unaff_x21 + 0x1438,unaff_x29 + 0x48);
    }
LAB_ffffff800812bd30:
    FUN_ffffff800812ba58();
    cVar3 = FUN_ffffff8008042b98();
    if (cVar3 != '\0') {
      return 0;
    }
  } while( true );
}

