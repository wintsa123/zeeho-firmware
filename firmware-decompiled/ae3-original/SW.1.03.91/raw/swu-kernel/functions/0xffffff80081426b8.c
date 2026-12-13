// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081426b8
// address: 0xffffff80081426b8
// body: available
// range: 0xffffff80081426b8-0xffffff800814283b inclusive
// range: 0xffffff8008142878-0xffffff800814296b inclusive
// range: 0xffffff800814298c-0xffffff8008142997 inclusive
// range: 0xffffff80081429b8-0xffffff80081429bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081426b8(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong *puVar11;
  ulong in_x3;
  ulong in_x5;
  ulong unaff_x19;
  ulong unaff_x20;
  int unaff_w21;
  ulong uVar12;
  ulong unaff_x24;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long unaff_x28;
  long unaff_x29;
  
  while (iVar5 = FUN_ffffff800812dd40
                           (*(undefined8 *)(unaff_x29 + 0x98),*(undefined8 *)(unaff_x29 + 0x90),
                            *(undefined8 *)(unaff_x29 + 0xb8),in_x3,
                            *(undefined8 *)(unaff_x29 + 0xb0),in_x5), 0 < iVar5) {
    uVar6 = unaff_x24 & 0xffffffff;
    *(long *)(unaff_x29 + 200) = (long)iVar5;
    lVar10 = (long)iVar5 * 0x1000;
    uVar13 = lVar10 - unaff_x24;
    *(long *)(unaff_x29 + 0xa0) = lVar10;
    if (*(ulong *)(unaff_x29 + 0xc0) < uVar13) {
      uVar13 = *(ulong *)(unaff_x29 + 0xc0);
    }
    *(ulong *)(unaff_x29 + 0xa8) = uVar13;
    if (uVar13 != 0) {
      uVar13 = *(ulong *)(unaff_x29 + 0xa8);
      if (*(long *)(unaff_x28 + 0x10) != 0) {
        puVar15 = *(undefined8 **)(unaff_x29 + 0xb0) + 1;
        uVar14 = **(undefined8 **)(unaff_x29 + 0xb0);
        uVar12 = unaff_x20 - uVar6;
        if (uVar13 < unaff_x20 - uVar6) {
          uVar12 = uVar13;
        }
        uVar7 = uVar6;
        if (unaff_w21 == 0) goto LAB_ffffff80081428c4;
        do {
          uVar7 = FUN_ffffff8008285380(uVar14,uVar7,uVar12);
          FUN_ffffff800810b808(uVar14);
          puVar16 = puVar15;
          while( true ) {
            uVar6 = 0;
            if (uVar7 < uVar12) {
              if (*(long *)(unaff_x28 + 0x10) == 0) goto LAB_ffffff8008142754;
              lVar8 = *(long *)(unaff_x29 + 200);
              lVar10 = -0xe;
              goto LAB_ffffff8008142760;
            }
            uVar13 = uVar13 - uVar7;
            if ((uVar13 == 0) || (*(long *)(unaff_x28 + 0x10) == 0)) goto LAB_ffffff8008142754;
            uVar7 = 0;
            puVar15 = puVar16 + 1;
            uVar14 = *puVar16;
            uVar12 = unaff_x20;
            if (uVar13 < unaff_x20) {
              uVar12 = uVar13;
            }
            if (unaff_w21 != 0) break;
LAB_ffffff80081428c4:
            uVar7 = FUN_ffffff8008285088(uVar14,uVar6,uVar12);
            puVar16 = puVar15;
          }
        } while( true );
      }
    }
LAB_ffffff8008142754:
    lVar8 = *(long *)(unaff_x29 + 200);
    lVar10 = 0;
LAB_ffffff8008142760:
    unaff_x19 = unaff_x19 - lVar8;
    lVar8 = *(long *)(unaff_x29 + 0xb0);
    *(long *)(unaff_x29 + 0xc0) = *(long *)(unaff_x29 + 0xc0) - *(long *)(unaff_x29 + 0xa8);
    *(long *)(unaff_x29 + 0xb8) = *(long *)(unaff_x29 + 0xb8) + *(long *)(unaff_x29 + 0xa0);
    do {
      while( true ) {
        iVar5 = iVar5 + -1;
        lVar9 = *(long *)(lVar8 + (long)iVar5 * 8);
        uVar13 = *(ulong *)(lVar9 + 0x20);
        if ((uVar13 & 1) != 0) {
          lVar9 = uVar13 - 1;
        }
        piVar1 = (int *)(lVar9 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar2 = *piVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = iVar2 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar2 + -1 == 0) break;
        if (iVar5 == 0) goto LAB_ffffff80081427bc;
      }
      FUN_ffffff8008110880();
    } while (iVar5 != 0);
LAB_ffffff80081427bc:
    unaff_x24 = 0;
    lVar8 = *(long *)(unaff_x28 + 0x10);
    if (lVar10 == 0 && unaff_x19 != 0) goto LAB_ffffff80081426a4;
    while( true ) {
      do {
        lVar9 = *(long *)(unaff_x29 + 0x78) + 1;
        *(long *)(unaff_x29 + 0x78) = lVar9;
        if ((*(long *)(unaff_x29 + 0x70) == lVar9) ||
           (*(long *)(unaff_x29 + 0x80) = *(long *)(unaff_x29 + 0x80) + 0x10,
           lVar8 == 0 || lVar10 != 0)) goto LAB_ffffff80081428f8;
        puVar11 = *(ulong **)(unaff_x29 + 0x80);
        uVar13 = puVar11[1];
        *(ulong *)(unaff_x29 + 0xc0) = uVar13;
        while (uVar13 == 0) {
          lVar10 = *(long *)(unaff_x29 + 0x78) + 1;
          *(long *)(unaff_x29 + 0x78) = lVar10;
          if (*(long *)(unaff_x29 + 0x70) == lVar10) {
            lVar10 = 0;
            goto LAB_ffffff80081428f8;
          }
          *(long *)(unaff_x29 + 0x80) = *(long *)(unaff_x29 + 0x80) + 0x10;
          puVar11 = *(ulong **)(unaff_x29 + 0x80);
          uVar13 = puVar11[1];
          *(ulong *)(unaff_x29 + 0xc0) = uVar13;
        }
        uVar6 = *puVar11;
        lVar10 = 0;
        unaff_x20 = 0x1000;
        *(ulong *)(unaff_x29 + 0xb8) = uVar6 & 0xfffffffffffff000;
        unaff_x24 = uVar6 - (uVar6 & 0xfffffffffffff000);
        unaff_x19 = (((uVar13 - 1) + uVar6 >> 0xc) - (uVar6 >> 0xc)) + 1;
      } while (unaff_x19 == 0);
LAB_ffffff80081426a4:
      if (lVar8 != 0) break;
      lVar10 = 0;
    }
    in_x3 = unaff_x19;
    if (0x400 < unaff_x19) {
      in_x3 = 0x400;
    }
    in_x5 = (ulong)*(uint *)(unaff_x29 + 0x8c);
  }
  lVar8 = *(long *)(unaff_x28 + 0x10);
  lVar10 = -0xe;
LAB_ffffff80081428f8:
  lVar8 = *(long *)(unaff_x29 + 0x60) - lVar8;
  if (lVar8 != 0) {
    lVar10 = lVar8;
  }
  FUN_ffffff800801d400(*(undefined8 *)(unaff_x29 + 0x90));
  piVar1 = (int *)(*(long *)(unaff_x29 + 0x98) + 0x28);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar5 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = iVar5 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar5 + -1 == 0) {
    FUN_ffffff800801d080(*(undefined8 *)(unaff_x29 + 0x98));
  }
  if (*(long *)(unaff_x29 + 0xb0) == *(long *)(unaff_x29 + 0x68)) {
    return lVar10;
  }
  FUN_ffffff8008151e68();
  return lVar10;
}

