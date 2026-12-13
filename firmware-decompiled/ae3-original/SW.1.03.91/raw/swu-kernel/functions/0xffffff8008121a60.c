// 功能：功能未能确认；函数体调用了 FUN_ffffff800811f5f0、FUN_ffffff800811f610。
// rea decompile_all
// name: FUN_ffffff8008121a60
// address: 0xffffff8008121a60
// body: available
// range: 0xffffff8008121a60-0xffffff8008121bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008121a60(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  for (lVar5 = FUN_ffffff800811f5f0(); lVar5 != 0; lVar5 = FUN_ffffff800811f610(lVar5)) {
    iVar3 = -1;
    while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar3 + 1)),
          iVar3 < DAT_ffffff80089bda00) {
      *(undefined1 *)((&DAT_ffffff80089be8c8)[iVar3] + *(long *)(lVar5 + 0x1580)) = 0;
    }
  }
  plVar6 = (long *)FUN_ffffff800811f5f0();
joined_r0xffffff8008121af0:
  do {
    if (plVar6 == (long *)0x0) {
      return;
    }
    if (plVar6[0xc] != 0) {
      lVar5 = plVar6[7];
      iVar3 = FUN_ffffff80081219e8(plVar6);
      iVar4 = -1;
      while (iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar4 + 1)),
            iVar4 < DAT_ffffff80089bda00) {
        lVar7 = (&DAT_ffffff80089be8c8)[iVar4];
        *(char *)(plVar6[8] + lVar7 + 0x40) = (char)iVar3;
        cVar2 = *(char *)(lVar7 + *(long *)(lVar5 + 0x1580));
        iVar1 = (int)cVar2;
        if (cVar2 < iVar3) {
          iVar1 = iVar3;
        }
        *(char *)(lVar7 + *(long *)(lVar5 + 0x1580)) = (char)iVar1;
      }
      lVar5 = *plVar6;
      lVar7 = plVar6[1];
      iVar4 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8c8 & 0xf);
      if ((ulong)(lVar7 - lVar5) < (ulong)(uint)(iVar3 * iVar4)) {
        plVar6[0xb0] = plVar6[2] + (ulong)(uint)(iVar3 * iVar4);
        plVar6 = (long *)FUN_ffffff800811f630(plVar6);
        goto joined_r0xffffff8008121af0;
      }
    }
    plVar6 = (long *)FUN_ffffff800811f630(plVar6);
  } while( true );
}

