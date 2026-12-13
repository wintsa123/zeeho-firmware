// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008044178
// address: 0xffffff8008044178
// body: available
// range: 0xffffff8008044178-0xffffff800804423b inclusive
// range: 0xffffff8008044240-0xffffff80080442fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008044178(void)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined *puVar8;
  
  lVar3 = sp_el0;
  FUN_ffffff8008014090();
  FUN_ffffff8008163aa8(lVar3,s_kthreadd_ffffff8008788d00,0);
  FUN_ffffff800802f2c8(lVar3);
  FUN_ffffff800804fb98(lVar3,&DAT_ffffff80086989e0);
  *(byte *)(lVar3 + 0x3c8) = *(byte *)(lVar3 + 0x3c8) | 4;
  *(uint *)(lVar3 + 0x2c) = *(uint *)(lVar3 + 0x2c) | 0x8000;
  *(undefined8 *)(lVar3 + 0x18) = 1;
  DataMemoryBarrier(2,3);
  do {
    if ((undefined **)PTR_PTR_ffffff80089cec88 == &PTR_PTR_ffffff80089cec88) {
      FUN_ffffff800867fc20();
    }
    lVar6 = sp_el0;
    *(undefined8 *)(lVar6 + 0x18) = 0;
    FUN_ffffff8008683b40(0xffffff8008aa0878);
    if ((undefined **)PTR_PTR_ffffff80089cec88 != &PTR_PTR_ffffff80089cec88) {
      do {
        while( true ) {
          puVar4 = PTR_PTR_ffffff80089cec88;
          puVar8 = PTR_PTR_ffffff80089cec88 + -0x28;
          lVar6 = *(long *)PTR_PTR_ffffff80089cec88;
          plVar7 = *(long **)(PTR_PTR_ffffff80089cec88 + 8);
          *(long **)(lVar6 + 8) = plVar7;
          *plVar7 = lVar6;
          *(undefined **)puVar4 = puVar4;
          *(undefined **)(puVar4 + 8) = puVar4;
          FUN_ffffff8008683fb8(0xffffff8008aa0878);
          iVar5 = FUN_ffffff800801f008(FUN_ffffff80080430b0,puVar8,0x611);
          if (iVar5 < 0) break;
LAB_ffffff8008044240:
          FUN_ffffff8008683b40(0xffffff8008aa0878);
          if ((undefined **)PTR_PTR_ffffff80089cec88 == &PTR_PTR_ffffff80089cec88)
          goto LAB_ffffff80080442cc;
        }
        plVar7 = (long *)(puVar4 + -8);
        Hint_Prefetch(plVar7,2,0,1);
        do {
          lVar6 = *plVar7;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(plVar7,0x10);
          if (bVar2) {
            *plVar7 = 0;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        DataMemoryBarrier(2,3);
        if (lVar6 == 0) {
          FUN_ffffff8008151e68(puVar8);
          goto LAB_ffffff8008044240;
        }
        *(long *)(puVar4 + -0x10) = (long)iVar5;
        FUN_ffffff800806e7e0(lVar6);
        FUN_ffffff8008683b40(0xffffff8008aa0878);
      } while ((undefined **)PTR_PTR_ffffff80089cec88 != &PTR_PTR_ffffff80089cec88);
    }
LAB_ffffff80080442cc:
    FUN_ffffff8008683fb8(0xffffff8008aa0878);
    *(undefined8 *)(lVar3 + 0x18) = 1;
    DataMemoryBarrier(2,3);
  } while( true );
}

