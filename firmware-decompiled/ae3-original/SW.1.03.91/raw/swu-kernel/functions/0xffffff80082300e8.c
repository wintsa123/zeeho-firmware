// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80082300e8
// address: 0xffffff80082300e8
// body: available
// range: 0xffffff80082300e8-0xffffff80082301c3 inclusive
// range: 0xffffff80082301c8-0xffffff800823027b inclusive
// range: 0xffffff8008230280-0xffffff80082302db inclusive
// range: 0xffffff80082302e0-0xffffff80082303af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082300e8(long param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  undefined8 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  uint *puVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  int *piVar16;
  int iVar17;
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  FUN_ffffff8008014090();
  piVar16 = *(int **)(param_1 + 0x5e0);
  if (piVar16 != (int *)0x0) {
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    Hint_Prefetch(piVar16,2,0,1);
    do {
      iVar17 = *piVar16;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar16,0x10);
      if (bVar6) {
        *piVar16 = iVar17 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar17 + -1 == 0) {
      plVar1 = (long *)(piVar16 + 2);
      uVar7 = sp_el0;
LAB_ffffff8008230148:
      FUN_ffffff8008086b80();
      plVar15 = *(long **)(piVar16 + 2);
      if (plVar15 != plVar1) {
        do {
          FUN_ffffff8008683b40(piVar16 + 1);
          iVar17 = (int)plVar15[7];
          FUN_ffffff8008683fb8(piVar16 + 1);
          if ((iVar17 != -1) &&
             (puVar10 = (uint *)FUN_ffffff800822ba08
                                          (*(long *)(*(long *)(param_1 + 0x608) + 0x10) + 8,iVar17),
             puVar10 < (uint *)0xfffffffffffff001)) {
            FUN_ffffff8008683b40();
            if ((char)puVar10[0x20] == '\0') {
              FUN_ffffff800822d7f0(puVar10);
            }
            if (((char)puVar10[1] == '\0') && (plVar15 = *(long **)(piVar16 + 2), plVar15 != plVar1)
               ) {
              iVar12 = (int)plVar15[7];
              while (iVar12 != iVar17) {
                plVar15 = (long *)*plVar15;
                if (plVar15 == plVar1) goto LAB_ffffff80082301e0;
                iVar12 = (int)plVar15[7];
              }
              if (plVar15 != (long *)0x0) goto code_r0xffffff8008230284;
            }
LAB_ffffff80082301e0:
            FUN_ffffff800822d4c8(puVar10);
            if (puVar10[0x1f] == 0) {
              *(undefined1 *)(puVar10 + 0x20) = 0;
            }
            FUN_ffffff8008683fb8(puVar10);
          }
          FUN_ffffff8008086d88();
          FUN_ffffff8008086b80();
          plVar15 = *(long **)(piVar16 + 2);
          if (plVar15 == plVar1) break;
        } while( true );
      }
      DataMemoryBarrier(2,3);
      uVar4 = *(ushort *)(piVar16 + 1);
      puVar10 = (uint *)(piVar16 + 1);
      SendEventLocally();
      do {
        WaitForEvent();
        while (uVar13 = *puVar10, uVar13 == (uVar13 >> 0x10 | uVar13 << 0x10)) {
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(puVar10,0x10);
          if (bVar6) {
            *puVar10 = uVar13;
            cVar5 = ExclusiveMonitorsStatus();
          }
          if (cVar5 == '\0') goto LAB_ffffff8008230254;
        }
      } while (((uVar4 ^ uVar13) & 0xffff) == 0);
LAB_ffffff8008230254:
      FUN_ffffff8008086d88();
      FUN_ffffff8008151e68(piVar16);
    }
  }
  return;
code_r0xffffff8008230284:
  DataMemoryBarrier(2,3);
  if ((*puVar10 & 0xffff) == *puVar10 >> 0x10) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80082303b0);
    (*pcVar8)();
  }
  lVar11 = plVar15[5];
  plVar3 = (long *)plVar15[6];
  *(long **)(lVar11 + 8) = plVar3;
  *plVar3 = lVar11;
  iVar17 = 0;
  plVar15[5] = (long)&DAT_dead000000000100;
  plVar15[6] = (long)&DAT_dead000000000200;
  lVar11 = *plVar15;
  plVar3 = (long *)plVar15[1];
  *(long **)(lVar11 + 8) = plVar3;
  *plVar3 = lVar11;
  plVar15[1] = (long)&DAT_dead000000000200;
  uVar13 = puVar10[0x1e];
  if (0 < (int)uVar13) {
    do {
      iVar12 = (int)*(short *)(plVar15[8] + (long)iVar17 * 2);
      if (iVar12 != 0) {
        lVar14 = *(long *)(puVar10 + 0x10);
        lVar11 = (long)iVar17 * 0x80;
        iVar12 = iVar12 + *(int *)(lVar14 + lVar11);
        if (iVar12 < 0) {
          *(undefined4 *)(lVar14 + lVar11) = 0;
        }
        else {
          iVar2 = 0x7fff;
          if (iVar12 < 0x8000) {
            iVar2 = iVar12;
          }
          *(int *)(lVar14 + lVar11) = iVar2;
        }
        uVar9 = FUN_ffffff80080400d8(uVar7,4,0);
        *(undefined4 *)(lVar14 + lVar11 + 4) = uVar9;
        uVar13 = puVar10[0x1e];
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)uVar13);
  }
  local_10 = &local_10;
  local_8 = local_10;
  FUN_ffffff800822e998(puVar10,0,0,1);
  FUN_ffffff800822d4c8(puVar10);
  if (puVar10[0x1f] == 0) {
    *(undefined1 *)(puVar10 + 0x20) = 0;
  }
  FUN_ffffff8008683fb8(puVar10);
  FUN_ffffff8008086d88();
  FUN_ffffff800822d760(&local_10);
  FUN_ffffff800808c418(plVar15 + 2,0x10);
  goto LAB_ffffff8008230148;
}

