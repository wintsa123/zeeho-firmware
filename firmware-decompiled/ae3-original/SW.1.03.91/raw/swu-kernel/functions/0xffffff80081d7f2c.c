// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081d7f2c
// address: 0xffffff80081d7f2c
// body: available
// range: 0xffffff80081d7f2c-0xffffff80081d80ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081d7f2c(void)

{
  int *piVar1;
  undefined **ppuVar2;
  char cVar3;
  bool bVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683ba8(0xffffff8008abc3f0);
  ppuVar5 = (undefined **)PTR_DAT_ffffff80089ec308;
  while (ppuVar5 != &PTR_DAT_ffffff80089ec308) {
    PTR_DAT_ffffff80089ec308 = ppuVar5[0xb];
    ppuVar5[0xb] = (undefined *)0x0;
    FUN_ffffff8008684060(0xffffff8008abc3f0);
    FUN_ffffff8008683ba8(0xffffff8008abc3f8);
    puVar6 = ppuVar5[9];
    if (puVar6 != (undefined *)0x0) {
      piVar1 = (int *)(puVar6 + 4);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_ffffff800806db08(puVar6 + 8,1,1,0);
    }
    FUN_ffffff8008684060(0xffffff8008abc3f8);
    FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
    ppuVar7 = (undefined **)ppuVar5[1];
    ppuVar2 = ppuVar7;
    if (ppuVar7 == (undefined **)0x0) {
      ppuVar2 = ppuVar5;
    }
    puVar11 = *(undefined8 **)(ppuVar2[10] + 0x48);
    while( true ) {
      if (ppuVar7 == (undefined **)0x0) {
        ppuVar7 = ppuVar5;
      }
      if (puVar11 == (undefined8 *)(ppuVar7[10] + 0x48)) break;
      lVar8 = FUN_ffffff800817a498(puVar11[-3],*(undefined4 *)((long)ppuVar5 + 0x6c));
      if (lVar8 != 0) {
        lVar9 = FUN_ffffff80081d6fe0(ppuVar5);
        if (lVar9 != 0) {
          lVar10 = FUN_ffffff800817a498(puVar11[-3],*(undefined4 *)(lVar9 + 0x6c));
          if (lVar10 != 0) {
            FUN_ffffff80081a3920(lVar10,0x8000002,lVar8,2,ppuVar5[2],0);
            FUN_ffffff8008179be0(lVar10);
          }
          FUN_ffffff80081d62d8(lVar9);
        }
        FUN_ffffff80081a3920(lVar8,2,lVar8,2,ppuVar5[2],0);
        FUN_ffffff8008179be0(lVar8);
      }
      puVar11 = (undefined8 *)*puVar11;
      ppuVar7 = (undefined **)ppuVar5[1];
    }
    FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
    FUN_ffffff80081d62d8(ppuVar5);
    FUN_ffffff8008683ba8(0xffffff8008abc3f0);
    ppuVar5 = (undefined **)PTR_DAT_ffffff80089ec308;
  }
  PTR_DAT_ffffff80089ec308 = (undefined *)ppuVar5;
  FUN_ffffff8008684060(0xffffff8008abc3f0);
  return;
}

