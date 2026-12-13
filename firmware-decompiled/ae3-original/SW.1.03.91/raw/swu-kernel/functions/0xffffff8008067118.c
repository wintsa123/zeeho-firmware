// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff8008051bc8。
// rea decompile_all
// name: FUN_ffffff8008067118
// address: 0xffffff8008067118
// body: available
// range: 0xffffff8008067118-0xffffff8008067273 inclusive
// range: 0xffffff8008067278-0xffffff8008067303 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008067118(void)

{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar5 = tpidr_el1;
  cVar3 = (&DAT_ffffff8008983fd8)[lVar5];
  iVar2 = *(int *)(&DAT_ffffff8008984018 + lVar5);
  if (cVar3 == '\0') {
    lVar9 = (&DAT_ffffff80089be8c8)[iVar2];
  }
  else {
    lVar9 = (&DAT_ffffff80089be8c8)[iVar2];
    if (((uint)*(undefined8 *)(&DAT_ffffff8008983740 + lVar9) >> 1 & 1) != 0) {
      lVar11 = DAT_ffffff80089b6a80 + 15000;
      iVar7 = -1;
      bVar6 = false;
      while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff8008aa3380,4,(long)(iVar7 + 1)),
            iVar7 < DAT_ffffff80089bda00) {
        if (iVar2 != iVar7) {
          iVar8 = FUN_ffffff8008051bc8();
          puVar4 = (undefined8 *)sp_el0;
          if (iVar8 != 0) {
            if (((uint)*puVar4 >> 1 & 1) != 0) break;
            lVar10 = (&DAT_ffffff80089be8c8)[iVar7];
            puVar1 = &DAT_ffffff8008983700 + lVar10;
            lVar9 = *(long *)(&DAT_ffffff8008983f80 + lVar10);
            if (-1 < DAT_ffffff80089b6a80 - lVar9) {
              FUN_ffffff8008683ba8(puVar1);
              FUN_ffffff800804d680(puVar1);
              if (*(long *)(&DAT_ffffff80089837f0 +
                           (&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008984018 + lVar10)]) == 0)
              {
                FUN_ffffff800805d500(puVar1);
              }
              FUN_ffffff8008684060(puVar1);
              FUN_ffffff8008066e80(puVar1,0);
              lVar9 = *(long *)(&DAT_ffffff8008983f80 + lVar10);
            }
            if (lVar9 - lVar11 < 0) {
              bVar6 = true;
              lVar11 = lVar9;
            }
          }
        }
      }
      if (bVar6) {
        lVar9 = (&DAT_ffffff80089be8c8)[iVar2];
        _DAT_ffffff8008aa3390 = lVar11;
      }
      else {
        lVar9 = (&DAT_ffffff80089be8c8)[iVar2];
      }
    }
  }
  FUN_ffffff800826f450(1,&DAT_ffffff8008983740 + lVar9);
  FUN_ffffff8008066e80(&DAT_ffffff8008983700 + lVar5,cVar3 == '\0');
  return;
}

