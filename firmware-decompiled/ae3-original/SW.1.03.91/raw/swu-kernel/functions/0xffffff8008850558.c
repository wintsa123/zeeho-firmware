// 功能：功能未能确认；可见将 param_1 写入 _DAT_ffffff8008a9f020 的操作。
// rea decompile_all
// name: FUN_ffffff8008850558
// address: 0xffffff8008850558
// body: available
// range: 0xffffff8008850558-0xffffff8008850733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008850558(undefined *param_1,ulong param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined **ppuVar9;
  long lVar10;
  undefined *puVar11;
  
  bVar2 = false;
  ppuVar9 = &PTR_DAT_ffffff80088c8cd0;
  FUN_ffffff800885045c();
  do {
    puVar11 = *ppuVar9;
    iVar5 = FUN_ffffff8008270990(puVar11);
    lVar10 = (long)iVar5;
    cVar4 = FUN_ffffff8008042408(param_1,puVar11,lVar10);
    if (cVar4 != '\0') {
      if (*(int *)(ppuVar9 + 2) == 0) {
        if ((code *)ppuVar9[1] == (code *)0x0) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087817c8,*ppuVar9);
          return 0;
        }
        iVar5 = (*(code *)ppuVar9[1])(param_1 + lVar10);
        if (iVar5 != 0) {
          return 0;
        }
      }
      else if (param_1[lVar10] == '\0' || param_1[lVar10] == '=') {
        bVar2 = true;
      }
    }
    ppuVar9 = ppuVar9 + 3;
  } while (ppuVar9 < &PTR_DAT_ffffff80088c9780);
  if ((!bVar2) &&
     (((uVar6 = FUN_ffffff8008270800(param_1,0x2e), uVar6 == 0 || (param_2 != 0 && param_2 <= uVar6)
       ) && (_DAT_ffffff8008a9f018 == (char *)0x0)))) {
    uVar6 = 0;
    if (param_2 == 0) {
      bVar1 = false;
      bVar2 = false;
      uVar6 = 0;
      pcVar7 = _DAT_ffffff8008a9f018;
      puVar11 = _DAT_ffffff8008a9f020;
      while( true ) {
        ppuVar9 = &PTR_DAT_ffffff80089c4b00 + uVar6;
        bVar3 = uVar6 == 0x20;
        uVar8 = uVar6 & 0xffffffff;
        uVar6 = uVar6 + 1;
        if (*ppuVar9 == (undefined *)0x0) break;
        if (bVar3) {
          bVar1 = true;
          bVar2 = true;
          pcVar7 = s__data__ro_after_init_ffffff800878d848 + 0x10;
          puVar11 = param_1;
        }
      }
      if (bVar2) {
        _DAT_ffffff8008a9f018 = pcVar7;
      }
      if (bVar1) {
        _DAT_ffffff8008a9f020 = puVar11;
      }
      (&PTR_DAT_ffffff80089c4b00)[uVar8] = param_1;
    }
    else {
      do {
        ppuVar9 = &PTR_PTR_ffffff80089c4c10 + uVar6;
        bVar2 = uVar6 == 0x20;
        uVar8 = uVar6 & 0xffffffff;
        uVar6 = uVar6 + 1;
        if (*ppuVar9 == (undefined *)0x0) break;
        if (bVar2) {
          _DAT_ffffff8008a9f018 = &DAT_ffffff80087817f0;
          _DAT_ffffff8008a9f020 = param_1;
        }
        iVar5 = FUN_ffffff8008270a20(param_1,*ppuVar9,param_2 - (long)param_1);
      } while (iVar5 != 0);
      (&PTR_PTR_ffffff80089c4c10)[uVar8] = param_1;
    }
  }
  return 0;
}

