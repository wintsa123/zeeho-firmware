// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800813f7b8
// address: 0xffffff800813f7b8
// body: available
// range: 0xffffff800813f7b8-0xffffff800813f93b inclusive
// range: 0xffffff800813f940-0xffffff800813f95b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800813f7b8(ulong param_1,ulong param_2)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  
  FUN_ffffff8008014090();
  if (param_2 <= param_1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f95c);
    (*pcVar3)();
  }
  puVar7 = (ulong *)(DAT_ffffff80089e4e50 + (param_1 >> 0x1e & 0x1ff) * 8);
  do {
    uVar8 = param_1 + 0x40000000 & 0xffffffffc0000000;
    if (uVar8 - 1 < param_2 - 1) {
      iVar4 = FUN_ffffff800801bad0(puVar7);
      if (iVar4 == 0) goto LAB_ffffff800813f864;
    }
    else {
      iVar4 = FUN_ffffff800801bad0(puVar7);
      if (iVar4 != 0) {
        return;
      }
      uVar8 = param_2;
LAB_ffffff800813f864:
      uVar5 = *puVar7;
      if (uVar5 != 0) {
        if (((uint)uVar5 >> 1 & 1) != 0) {
          uVar9 = param_1 + 0x200000 & 0xffffffffffe00000;
          puVar10 = (ulong *)(((uVar5 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                              (param_1 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
          if (uVar8 - 1 <= uVar9 - 1) goto LAB_ffffff800813f8d8;
LAB_ffffff800813f8a8:
          iVar4 = FUN_ffffff800801bb20(puVar10);
          if (iVar4 == 0) goto LAB_ffffff800813f8e4;
LAB_ffffff800813f8b0:
          do {
            param_1 = uVar9;
            while( true ) {
              puVar10 = puVar10 + 1;
              if (uVar8 == param_1) goto LAB_ffffff800813f830;
              uVar9 = param_1 + 0x200000 & 0xffffffffffe00000;
              if (uVar9 - 1 < uVar8 - 1) goto LAB_ffffff800813f8a8;
LAB_ffffff800813f8d8:
              iVar4 = FUN_ffffff800801bb20(puVar10);
              if (iVar4 != 0) goto LAB_ffffff800813f82c;
              uVar9 = uVar8;
LAB_ffffff800813f8e4:
              uVar5 = *puVar10;
              if (uVar5 == 0) goto LAB_ffffff800813f8b0;
              if (((uint)uVar5 >> 1 & 1) == 0) break;
              puVar6 = (ulong *)(((uVar5 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                                 (param_1 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
              do {
                Hint_Prefetch(puVar6,2,0,1);
                do {
                  uVar5 = *puVar6;
                  cVar1 = '\x01';
                  bVar2 = (bool)ExclusiveMonitorPass(puVar6,0x10);
                  if (bVar2) {
                    *puVar6 = 0;
                    cVar1 = ExclusiveMonitorsStatus();
                  }
                } while (cVar1 != '\0');
                if ((uVar5 != 0) && ((uVar5 & 0x400000000000001) == 0)) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800813f928);
                  (*pcVar3)();
                }
                param_1 = param_1 + 0x1000;
                puVar6 = puVar6 + 1;
              } while (param_1 != uVar9);
            }
            FUN_ffffff8008142388(puVar10);
          } while( true );
        }
        FUN_ffffff8008142340(puVar7);
      }
    }
LAB_ffffff800813f82c:
    param_1 = uVar8;
LAB_ffffff800813f830:
    puVar7 = puVar7 + 1;
    if (param_2 == param_1) {
      return;
    }
  } while( true );
}

