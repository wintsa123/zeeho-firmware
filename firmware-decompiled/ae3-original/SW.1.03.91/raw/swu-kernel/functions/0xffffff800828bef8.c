// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff800828bef8
// address: 0xffffff800828bef8
// body: available
// range: 0xffffff800828bef8-0xffffff800828bf8b inclusive
// range: 0xffffff800828bf90-0xffffff800828c043 inclusive
// range: 0xffffff800828c048-0xffffff800828c0a3 inclusive
// range: 0xffffff800828c0a8-0xffffff800828c0eb inclusive
// range: 0xffffff800828c0f0-0xffffff800828c193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800828bef8(long param_1,ulong param_2,code *param_3,undefined8 param_4)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 extraout_x11;
  int iVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  
  lVar21 = sp_el0;
  if ((*(uint *)(lVar21 + 0x10) >> 0x14 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800828c194);
    (*pcVar8)();
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x18);
  uVar20 = (ulong)uVar4;
  uVar11 = (1L << (uVar20 & 0x3f)) + -1 + param_2 >> (uVar20 & 0x3f);
  FUN_ffffff8008086b80();
  plVar19 = *(long **)(param_1 + 8);
  iVar18 = (int)uVar11;
  do {
    if (plVar19 == (long *)(param_1 + 8)) {
      lVar21 = 0;
LAB_ffffff800828c164:
      FUN_ffffff8008086d88();
      return lVar21;
    }
    if (param_2 <= (ulong)plVar19[2]) {
      lVar21 = (long)(plVar19 + 6);
      uVar17 = 0;
      iVar7 = (int)((ulong)((plVar19[5] + 1) - plVar19[4]) >> (uVar20 & 0x3f));
      while( true ) {
        uVar9 = (*param_3)(lVar21,(long)iVar7,(long)(int)uVar17,uVar11 & 0xffffffff,param_4,param_1)
        ;
        if (iVar7 <= (int)uVar9) break;
        uVar2 = uVar9 + 0x3f;
        if (-1 < (int)uVar9) {
          uVar2 = uVar9;
        }
        uVar3 = uVar9 & 0x3f;
        if (-1 < (int)-uVar9) {
          uVar3 = -(-uVar9 & 0x3f);
        }
        iVar10 = iVar18 - (0x40 - uVar3);
        uVar15 = -1L << (uVar9 & 0x3f);
        puVar13 = (ulong *)(lVar21 + (long)((int)uVar2 >> 6) * 8);
        iVar16 = iVar18;
        if (-1 < iVar10) {
LAB_ffffff800828c03c:
          uVar12 = *puVar13;
          do {
            if ((uVar12 & uVar15) != 0) {
              if (iVar16 == 0) goto LAB_ffffff800828c134;
              goto LAB_ffffff800828c088;
            }
            Yield();
            Hint_Prefetch(puVar13,2,0,1);
            do {
              uVar14 = *puVar13;
              if (*puVar13 != uVar12) goto LAB_ffffff800828c070;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(puVar13,0x10);
              if (bVar6) {
                *puVar13 = uVar12 | uVar15;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            uVar14 = uVar12;
LAB_ffffff800828c070:
            if (uVar12 == uVar14) goto LAB_ffffff800828c0a8;
            uVar12 = uVar14;
          } while( true );
        }
LAB_ffffff800828c0c8:
        if (iVar16 == 0) {
LAB_ffffff800828c134:
          plVar1 = plVar19 + 2;
          lVar21 = ((long)(int)uVar9 << (uVar20 & 0x3f)) + plVar19[4];
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *plVar1 = *plVar1 - (long)(iVar18 << (ulong)(uVar4 & 0x1f));
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          goto LAB_ffffff800828c164;
        }
        uVar15 = 0xffffffffffffffffU >> ((ulong)-(iVar18 + uVar9) & 0x3f) & uVar15;
        uVar12 = *puVar13;
        while ((uVar15 & uVar12) == 0) {
          Yield();
          Hint_Prefetch(puVar13,2,0,1);
          do {
            uVar14 = *puVar13;
            if (*puVar13 != uVar12) goto LAB_ffffff800828c118;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(puVar13,0x10);
            if (bVar6) {
              *puVar13 = uVar15 | uVar12;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          uVar14 = uVar12;
LAB_ffffff800828c118:
          if (uVar12 == uVar14) goto LAB_ffffff800828c134;
          uVar12 = uVar14;
        }
LAB_ffffff800828c088:
        iVar10 = FUN_ffffff800828bab8(lVar21,uVar9,iVar18 - iVar16);
        uVar17 = extraout_x11;
        if (iVar10 != 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800828c0a4);
          (*pcVar8)();
        }
      }
    }
    plVar19 = (long *)*plVar19;
  } while( true );
LAB_ffffff800828c0a8:
  puVar13 = puVar13 + 1;
  uVar15 = 0xffffffffffffffff;
  iVar16 = iVar10;
  if (iVar10 + -0x40 < 0) goto LAB_ffffff800828c0c8;
  iVar10 = iVar10 + -0x40;
  goto LAB_ffffff800828c03c;
}

