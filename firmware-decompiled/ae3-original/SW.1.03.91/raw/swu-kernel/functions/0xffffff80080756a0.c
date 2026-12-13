// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80080756a0
// address: 0xffffff80080756a0
// body: available
// range: 0xffffff80080756a0-0xffffff800807596b inclusive
// range: 0xffffff8008075970-0xffffff8008075a67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080756a0(char param_1)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  undefined *puVar10;
  int iVar11;
  uint local_10c;
  undefined1 auStack_100 [256];
  
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff8008099c60(1);
  lVar6 = FUN_ffffff800808f218(DAT_ffffff80089bd964);
  lVar6 = DAT_ffffff80089b6a80 + lVar6;
  if (param_1 == '\0') {
    FUN_ffffff800803f128();
  }
  local_10c = 0;
  plVar1 = (long *)sp_el0;
  iVar11 = 1000;
LAB_ffffff8008075710:
  iVar9 = 0;
  puVar10 = &DAT_ffffff80089c4f80;
  FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
  do {
    plVar8 = *(long **)(puVar10 + 0x308);
    while( true ) {
      puVar10 = (undefined *)(plVar8 + -0x61);
      if (puVar10 == &DAT_ffffff80089c4f80) {
        FUN_ffffff8008684100(&DAT_ffffff80089b5100);
        if (param_1 == '\0') {
          local_10c = FUN_ffffff800803f210();
          local_10c = local_10c & 0xff;
          iVar9 = iVar9 + local_10c;
        }
        if (iVar9 == 0) {
          lVar6 = FUN_ffffff8008099c60(1);
          uVar2 = (lVar6 - lVar5) / 1000000;
          uVar3 = (uVar2 & 0xffffffff) / 1000;
          FUN_ffffff80080fcfec(&DAT_ffffff800878a390,uVar3,(int)uVar2 + (int)uVar3 * -1000);
          return 0;
        }
        if (lVar6 - DAT_ffffff80089b6a80 < 0) {
          lVar6 = FUN_ffffff8008099c60(1);
          uVar2 = (lVar6 - lVar5) / 1000000;
          FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
          uVar3 = (uVar2 & 0xffffffff) / 1000;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff800878a330,uVar3,(int)uVar2 + (int)uVar3 * -1000,iVar9 - local_10c,
                     local_10c);
          if (local_10c != 0) {
            FUN_ffffff800803e838();
          }
          plVar1 = (long *)sp_el0;
          FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
          puVar10 = &DAT_ffffff80089c4f80;
          while( true ) {
            lVar6 = *(long *)(puVar10 + 0x308);
            puVar10 = (undefined *)(lVar6 + -0x308);
            if (puVar10 == &DAT_ffffff80089c4f80) break;
            plVar7 = (long *)(*(long *)(lVar6 + 0x308) + 0x10);
            plVar8 = (long *)*plVar7;
            if (plVar8 != plVar7) {
              do {
                plVar7 = plVar8 + -0x98;
                if ((((plVar7 != plVar1) &&
                     (DataMemoryBarrier(2,3), (*(uint *)((long)plVar8 + -0x494) >> 0x1e & 1) == 0))
                    && (_DAT_ffffff8008aaaf38 != 0)) &&
                   ((cVar4 = FUN_ffffff800808dca0(plVar7), cVar4 != '\0' &&
                    ((*(uint *)((long)plVar8 + -0x494) >> 0x10 & 1) == 0)))) {
                  FUN_ffffff8008052a78(plVar7);
                }
                plVar8 = (long *)*plVar8;
              } while (plVar8 != (long *)(*(long *)(lVar6 + 0x308) + 0x10));
            }
          }
          FUN_ffffff8008684100(&DAT_ffffff80089b5100);
          return 0xfffffff0;
        }
        cVar4 = FUN_ffffff80083896e0();
        if (cVar4 != '\0') {
          FUN_ffffff8008388960(auStack_100,0x100);
          FUN_ffffff8008077568(auStack_100);
          lVar6 = FUN_ffffff8008099c60(1);
          uVar2 = (lVar6 - lVar5) / 1000000;
          FUN_ffffff80080fcfec(&DAT_ffffff8008782490);
          uVar3 = (uVar2 & 0xffffffff) / 1000;
          FUN_ffffff80080fcfec(&DAT_ffffff800878a2f8,uVar3,(int)uVar2 + (int)uVar3 * -1000);
          return 0xfffffff0;
        }
        FUN_ffffff8008682b58((long)(iVar11 >> 1),(long)iVar11);
        iVar9 = iVar11 << 1;
        if (7999 < iVar11) {
          iVar9 = iVar11;
        }
        iVar11 = iVar9;
        goto LAB_ffffff8008075710;
      }
      plVar7 = *(long **)(plVar8[0x61] + 0x10);
      if ((long *)(plVar8[0x61] + 0x10) == plVar7) break;
      do {
        if (((plVar7 + -0x98 != plVar1) &&
            (cVar4 = FUN_ffffff800808deb8(plVar7 + -0x98), cVar4 != '\0')) &&
           (DataMemoryBarrier(2,3), (*(uint *)((long)plVar7 + -0x494) & 0x40000000) == 0)) {
          iVar9 = iVar9 + 1;
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)(plVar8[0x61] + 0x10));
      plVar8 = (long *)*plVar8;
    }
  } while( true );
}

