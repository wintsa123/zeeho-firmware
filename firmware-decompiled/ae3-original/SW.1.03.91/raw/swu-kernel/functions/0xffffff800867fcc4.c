// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800867fcc4
// address: 0xffffff800867fcc4
// body: available
// range: 0xffffff800867fcc4-0xffffff800867fe13 inclusive
// range: 0xffffff800867fe18-0xffffff800867fe2b inclusive
// range: 0xffffff800867fe30-0xffffff800867fe33 inclusive
// range: 0xffffff800867fe38-0xffffff800867fef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800867fcc4(long param_1,byte param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  byte bVar7;
  long lVar8;
  code *pcVar9;
  undefined *puVar10;
  uint uVar11;
  
  lVar2 = sp_el0;
  FUN_ffffff8008014090();
  uVar3 = daif;
  uVar4 = daif;
  daif = uVar4 | 0x80;
  lVar6 = tpidr_el1;
  puVar1 = &DAT_ffffff8008983700 + lVar6;
  while( true ) {
    while( true ) {
      puVar10 = &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)];
      if ((*(int *)(&DAT_ffffff8008983704 + lVar6) == 1) &&
         (*(int *)(&DAT_ffffff8008983704 + (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)]) == 1)
         ) {
        uVar11 = 0xfffffffd;
        goto LAB_ffffff800867fda8;
      }
      uVar5 = daif;
      if (((uint)uVar5 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800867fe34);
        (*pcVar9)();
      }
      if (puVar1 != puVar10) break;
      FUN_ffffff8008683b40(puVar1);
      if (puVar1 == &DAT_ffffff8008983700 + (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)]) {
        pcVar9 = *(code **)(*(long *)(lVar2 + 0x78) + 0x20);
        if ((pcVar9 != (code *)0x0) &&
           (puVar10 = puVar1, *(long *)(lVar2 + 0x78) == *(long *)(param_1 + 0x78)))
        goto LAB_ffffff800867fe60;
        uVar11 = 0;
        FUN_ffffff8008683fb8(puVar1);
        goto LAB_ffffff800867fda8;
      }
      FUN_ffffff8008683fb8(puVar1);
    }
    if (puVar1 < puVar10) {
      FUN_ffffff8008683b40(puVar1);
      FUN_ffffff8008683b40(puVar10);
      lVar8 = (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)];
    }
    else {
      FUN_ffffff8008683b40(puVar10);
      FUN_ffffff8008683b40(puVar1);
      lVar8 = (&DAT_ffffff80089be8c8)[*(uint *)(param_1 + 0x44)];
    }
    if (puVar10 == &DAT_ffffff8008983700 + lVar8) break;
    FUN_ffffff8008683fb8(puVar1);
    FUN_ffffff8008683fb8(puVar10);
  }
  pcVar9 = *(code **)(*(long *)(lVar2 + 0x78) + 0x20);
  if (pcVar9 == (code *)0x0) {
    uVar11 = 0;
    FUN_ffffff8008683fb8(puVar1);
  }
  else {
    uVar11 = 0;
    if (*(long *)(lVar2 + 0x78) == *(long *)(param_1 + 0x78)) {
LAB_ffffff800867fe60:
      if (*(int *)(param_1 + 0x40) == 0) {
        uVar11 = 0;
        if (*(long *)(param_1 + 0x18) == 0) {
          bVar7 = (*pcVar9)(puVar1,param_1,param_2);
          uVar11 = (uint)bVar7;
          if ((bVar7 != 0) && ((param_2 & puVar1 != puVar10) != 0)) {
            FUN_ffffff800804da30(puVar10);
            FUN_ffffff8008683fb8(puVar1);
            goto LAB_ffffff800867fda0;
          }
        }
      }
      else {
        uVar11 = 0;
      }
    }
    FUN_ffffff8008683fb8(puVar1);
    if (puVar1 == puVar10) goto LAB_ffffff800867fda8;
  }
LAB_ffffff800867fda0:
  FUN_ffffff8008683fb8(puVar10);
LAB_ffffff800867fda8:
  daif = uVar3;
  if (uVar11 == 1) {
    FUN_ffffff800867fc20();
  }
  return uVar11;
}

