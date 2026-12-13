// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800886f190
// address: 0xffffff800886f190
// body: available
// range: 0xffffff800886f190-0xffffff800886f20b inclusive
// range: 0xffffff800886f210-0xffffff800886f27f inclusive
// range: 0xffffff800886f284-0xffffff800886f2bf inclusive
// range: 0xffffff800886f2c4-0xffffff800886f40f inclusive
// range: 0xffffff800886f414-0xffffff800886f423 inclusive
// range: 0xffffff800886f428-0xffffff800886f443 inclusive
// range: 0xffffff800886f448-0xffffff800886f463 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800886f190(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  int iVar18;
  ulong local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  ulong local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = FUN_ffffff800846c0c0(param_1,s_ppi_partitions_ffffff80087a6e48);
  if (lVar7 != 0) {
    uVar16 = 0;
    lVar8 = FUN_ffffff800846b508(lVar7,0);
    while (lVar8 != 0) {
      lVar8 = FUN_ffffff800846b508(lVar7,lVar8);
      uVar16 = (ulong)((int)uVar16 + 1);
    }
    if ((int)uVar16 != 0) {
      lVar8 = FUN_ffffff8008150d68(-(uVar16 >> 0x1f) & 0xfffffff000000000 | uVar16 << 4,0x24080c0);
      if (lVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f20c);
        (*pcVar2)();
      }
      iVar6 = 0;
      for (puVar9 = (undefined8 *)FUN_ffffff800846b508(lVar7,0); puVar9 != (undefined8 *)0x0;
          puVar9 = (undefined8 *)FUN_ffffff800846b508(lVar7,puVar9)) {
        lVar1 = lVar8 + (long)iVar6 * 0x10;
        iVar18 = 0;
        *(undefined8 **)(lVar1 + 8) = puVar9 + 4;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a6e58,*puVar9,iVar6);
        iVar3 = FUN_ffffff800846cf10(puVar9,s_irq_default_smp_affinity_ffffff800878b6a0 + 0x10,4);
        if (iVar3 < 1) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f280);
          (*pcVar2)();
        }
        do {
          iVar4 = FUN_ffffff800846bc80
                            (puVar9,s_irq_default_smp_affinity_ffffff800878b6a0 + 0x10,iVar18,
                             &local_50);
          if (iVar4 != 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f2c0);
            (*pcVar2)();
          }
          lVar10 = FUN_ffffff800846d530(local_50 & 0xffffffff);
          if (lVar10 == 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f298);
            (*pcVar2)();
          }
          lVar11 = FUN_ffffff800846b7b0(lVar10,&DAT_ffffff80087845c0,0);
          if (lVar11 == 0) {
LAB_ffffff800886f440:
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f444);
            (*pcVar2)();
          }
          uVar12 = FUN_ffffff800846b808(lVar10);
          uVar15 = 0;
          for (uVar14 = 0; uVar14 != (uVar12 & 0xffffffff); uVar14 = uVar14 + 1) {
            uVar5 = *(uint *)(lVar11 + uVar14 * 4);
            uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
            uVar15 = (ulong)(uVar5 >> 0x10 | uVar5 << 0x10) | uVar15 << 0x20;
          }
          if ((uVar15 & 0xffffff00ff000000) != 0) goto LAB_ffffff800886f440;
          uVar14 = 0;
          do {
            uVar12 = uVar14 & 0xffffffff;
            uVar5 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
            uVar13 = (uint)uVar14;
            uVar14 = uVar14 + 1;
            if (uVar5 <= uVar13) goto LAB_ffffff800886f440;
          } while (uVar15 != *(ulong *)(&DAT_ffffff80089c69f0 + uVar14 * 8));
          FUN_ffffff80080fcfec(&DAT_ffffff80087a6e88,*(undefined8 *)(lVar10 + 0x18),uVar12);
          FUN_ffffff800826f480(uVar12,lVar1);
          iVar18 = iVar18 + 1;
        } while (iVar3 != iVar18);
        iVar6 = iVar6 + 1;
        FUN_ffffff80080fcfec(&LAB_ffffff80087a6e80);
      }
      plVar17 = &DAT_ffffff80089bf348;
      uVar5 = 0;
      do {
        uStack_38 = 0;
        local_50 = DAT_ffffff80089bf2f8;
        local_48 = 3;
        uStack_44 = 1;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        local_40 = (ulong)uVar5;
        iVar6 = FUN_ffffff8008084fb0(&local_50);
        if (iVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f410);
          (*pcVar2)();
        }
        lVar7 = FUN_ffffff800829e098(DAT_ffffff80089bf2f8,lVar8,uVar16,iVar6,&DAT_ffffff80086c5da0);
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800886f424);
          (*pcVar2)();
        }
        *plVar17 = lVar7;
        uVar5 = uVar5 + 1;
        plVar17 = plVar17 + 1;
      } while (uVar5 != 0x10);
    }
  }
  return;
}

