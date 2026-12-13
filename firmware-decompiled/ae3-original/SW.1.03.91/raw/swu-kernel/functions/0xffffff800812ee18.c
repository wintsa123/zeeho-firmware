// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800812ee18
// address: 0xffffff800812ee18
// body: available
// range: 0xffffff800812ee18-0xffffff800812eff3 inclusive
// range: 0xffffff800812eff8-0xffffff800812f08b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800812ee18(ulong param_1,ulong param_2,int param_3,long param_4)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong *puVar18;
  
  uVar17 = -((param_2 & 0xffffffff) >> 0x1f) & 0xfffff00000000000 | (param_2 & 0xffffffff) << 0xc;
  FUN_ffffff8008014090();
  uVar12 = param_1 & 0xfffffffffffff000;
  lVar5 = sp_el0;
  bVar4 = CARRY8(uVar12,uVar17);
  uVar15 = uVar12 + uVar17;
  uVar13 = 0;
  if (!bVar4 || uVar15 == 0) {
    uVar13 = *(ulong *)(lVar5 + 8);
  }
  if (bVar4) {
    uVar15 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar15,~uVar13) || CARRY8(uVar15 + ~uVar13,(ulong)bVar4)) && uVar15 != uVar13 + !bVar4
     ) {
    return 0;
  }
  uVar17 = uVar12 + uVar17;
  uVar3 = daif;
  uVar15 = daif;
  daif = uVar15 | 0x80;
  iVar16 = 0;
  puVar18 = (ulong *)(*(long *)(*(long *)(lVar5 + 0x358) + 0x40) + (param_1 >> 0x1e & 0x1ff) * 8);
  while( true ) {
    uVar15 = uVar12 + 0x40000000 & 0xffffffffc0000000;
    if (uVar17 - 1 <= uVar15 - 1) {
      uVar15 = uVar17;
    }
    if (*puVar18 == 0) break;
    puVar14 = (ulong *)(((*puVar18 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                        (uVar12 >> 0x15 & 0x1ff) * 8 | 0xffffffc000000000);
    do {
      uVar13 = uVar12 + 0x200000 & 0xffffffffffe00000;
      if (uVar15 - 1 <= uVar13 - 1) {
        uVar13 = uVar15;
      }
      if (*puVar14 == 0) goto LAB_ffffff800812efd4;
      puVar11 = (ulong *)(((*puVar14 & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                          (uVar12 >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
      do {
        uVar10 = *puVar11;
        if ((((uVar10 & 0x400000000000001) == 0) || ((uVar10 >> 0x38 & 1) != 0)) ||
           ((param_3 != 0 && ((uVar10 >> 0x33 & 1) == 0)))) goto LAB_ffffff800812efd4;
        lVar5 = ((uVar10 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
        lVar1 = lVar5 + -0x4100000000;
        uVar6 = *(ulong *)(lVar5 + -0x40ffffffe0);
        lVar5 = lVar1;
        if ((uVar6 & 1) != 0) {
          lVar5 = uVar6 - 1;
        }
        iVar9 = *(int *)(lVar5 + 0x1c);
        if (iVar9 == 0) goto LAB_ffffff800812efd4;
        piVar8 = (int *)(lVar5 + 0x1c);
        Hint_Prefetch(piVar8,2,0,1);
        do {
          iVar7 = *piVar8;
          if (*piVar8 != iVar9) goto LAB_ffffff800812ef8c;
          cVar2 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
          if (bVar4) {
            *piVar8 = iVar9 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        iVar7 = iVar9;
LAB_ffffff800812ef8c:
        if (iVar7 != iVar9) {
          do {
            if (iVar7 == 0) goto LAB_ffffff800812efd4;
            Hint_Prefetch(piVar8,2,0,1);
            do {
              iVar9 = *piVar8;
              if (*piVar8 != iVar7) goto LAB_ffffff800812efbc;
              cVar2 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
              if (bVar4) {
                *piVar8 = iVar7 + 1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            DataMemoryBarrier(2,3);
            iVar9 = iVar7;
LAB_ffffff800812efbc:
            bVar4 = iVar9 != iVar7;
            iVar7 = iVar9;
          } while (bVar4);
        }
        if (uVar10 != *puVar11) {
          uVar12 = *(ulong *)(lVar5 + 0x20);
          if ((uVar12 & 1) != 0) {
            lVar5 = uVar12 - 1;
            piVar8 = (int *)(uVar12 + 0x1b);
          }
          Hint_Prefetch(piVar8,2,0,1);
          do {
            iVar9 = *piVar8;
            cVar2 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar4) {
              *piVar8 = iVar9 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar9 + -1 == 0) {
            FUN_ffffff8008110880(lVar5);
          }
          goto LAB_ffffff800812efd4;
        }
        uVar12 = uVar12 + 0x1000;
        *(long *)(param_4 + (long)iVar16 * 8) = lVar1;
        iVar16 = iVar16 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar13 != uVar12);
      puVar14 = puVar14 + 1;
    } while (uVar15 != uVar12);
    puVar18 = puVar18 + 1;
    if (uVar12 == uVar17) break;
  }
LAB_ffffff800812efd4:
  daif = uVar3;
  return iVar16;
}

