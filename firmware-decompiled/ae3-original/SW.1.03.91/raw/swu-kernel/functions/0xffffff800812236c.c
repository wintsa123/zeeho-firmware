// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800812236c
// address: 0xffffff800812236c
// body: available
// range: 0xffffff800812236c-0xffffff800812236f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800812236c(int param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long *plVar6;
  char *pcVar7;
  int aiStack_b0 [16];
  int aiStack_70 [28];
  
  FUN_ffffff8008014090();
  aiStack_b0[0] = 0;
  aiStack_b0[1] = 0;
  aiStack_b0[2] = 0;
  aiStack_b0[3] = 0;
  aiStack_b0[4] = 0;
  aiStack_b0[5] = 0;
  aiStack_b0[6] = 0;
  aiStack_b0[7] = 0;
  aiStack_b0[8] = 0;
  aiStack_b0[9] = 0;
  aiStack_b0[10] = 0;
  aiStack_b0[0xb] = 0;
  aiStack_70[0] = 0;
  aiStack_70[1] = 0;
  aiStack_70[2] = 0;
  aiStack_70[3] = 0;
  aiStack_70[4] = 0;
  aiStack_70[5] = 0;
  aiStack_70[6] = 0;
  aiStack_70[7] = 0;
  aiStack_70[8] = 0;
  aiStack_70[9] = 0;
  aiStack_70[10] = 0;
  aiStack_70[0xb] = 0;
  aiStack_70[0xc] = 0;
  aiStack_70[0xd] = 0;
  aiStack_70[0xe] = 0;
  aiStack_70[0xf] = 0;
  aiStack_70[0x10] = 0;
  aiStack_70[0x11] = 0;
  aiStack_70[0x12] = 0;
  aiStack_70[0x13] = 0;
  aiStack_70[0x14] = 0;
  aiStack_70[0x15] = 0;
  aiStack_70[0x16] = 0;
  aiStack_70[0x17] = 0;
  aiStack_b0[0xc] = 0;
  aiStack_b0[0xd] = 0;
  aiStack_b0[0xe] = 0;
  aiStack_70[0x18] = 0;
  aiStack_70[0x19] = 0;
  aiStack_70[0x1a] = 0;
  lVar4 = FUN_ffffff800811f5f0();
  if (lVar4 != 0) {
    do {
      if (*(long *)(lVar4 + 0x60) != 0) {
        plVar6 = (long *)(lVar4 + 0x600);
        piVar5 = aiStack_b0;
        pcVar7 = (char *)(*(long *)(lVar4 + 0x40) + (&DAT_ffffff80089be8c8)[param_1] + 0x41);
        do {
          cVar1 = *pcVar7;
          if (cVar1 != '\0') {
            *pcVar7 = '\0';
            Hint_Prefetch(plVar6,2,0,1);
            do {
              cVar2 = '\x01';
              bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
              if (bVar3) {
                *plVar6 = *plVar6 + (long)cVar1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            *piVar5 = *piVar5 + (int)cVar1;
          }
          piVar5 = piVar5 + 1;
          pcVar7 = pcVar7 + 1;
          plVar6 = plVar6 + 1;
        } while (piVar5 != aiStack_b0 + 0xf);
      }
      lVar4 = FUN_ffffff800811f630();
    } while (lVar4 != 0);
  }
  lVar4 = FUN_ffffff800811f5f0();
  if (lVar4 != 0) {
    do {
      plVar6 = (long *)(lVar4 + 0x1588);
      pcVar7 = (char *)(*(long *)(lVar4 + 0x1580) + (&DAT_ffffff80089be8c8)[param_1]);
      piVar5 = aiStack_70;
      do {
        pcVar7 = pcVar7 + 1;
        cVar1 = *pcVar7;
        if (cVar1 != '\0') {
          *pcVar7 = '\0';
          Hint_Prefetch(plVar6,2,0,1);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
            if (bVar3) {
              *plVar6 = *plVar6 + (long)cVar1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          *piVar5 = *piVar5 + (int)cVar1;
        }
        piVar5 = piVar5 + 1;
        plVar6 = plVar6 + 1;
      } while (piVar5 != aiStack_70 + 0x1b);
      lVar4 = FUN_ffffff800811f610();
    } while (lVar4 != 0);
  }
  FUN_ffffff800811f7c8(aiStack_b0,aiStack_70);
  return;
}

