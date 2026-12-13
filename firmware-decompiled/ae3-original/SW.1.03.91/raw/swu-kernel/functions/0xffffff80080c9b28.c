// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080c9b28
// address: 0xffffff80080c9b28
// body: available
// range: 0xffffff80080c9b28-0xffffff80080c9d2b inclusive
// range: 0xffffff80080c9d30-0xffffff80080c9d43 inclusive
// range: 0xffffff80080c9d48-0xffffff80080c9d5b inclusive
// range: 0xffffff80080c9d60-0xffffff80080c9d7b inclusive
// range: 0xffffff80080c9d90-0xffffff80080c9dd7 inclusive
// range: 0xffffff80080c9de0-0xffffff80080c9dff inclusive
// range: 0xffffff80080c9e08-0xffffff80080c9eb7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080c9b28(long param_1,uint *param_2)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  code *pcVar6;
  int iVar7;
  ulong *puVar8;
  uint *puVar9;
  ulong uVar10;
  byte bVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  int iVar19;
  
  bVar11 = (byte)*param_2 & 0x1f;
  puVar9 = param_2;
  if (bVar11 == 0x1e) {
    puVar9 = param_2 + 2;
    bVar11 = (byte)param_2[2] & 0x1f;
  }
  if (bVar11 == 0) {
    uVar13 = puVar9[1];
  }
  else {
    uVar13 = ((byte)*puVar9 & 0x1f) << 2;
  }
  puVar9[1] = uVar13;
  *(byte *)puVar9 = (byte)*puVar9 & 0xe0 | 0x1d;
  if ((*puVar9 & 0xffffffe0) == 0) {
    *puVar9 = *puVar9 & 0x1f | 0x20;
  }
  lVar16 = tpidr_el1;
  lVar16 = *(long *)(*(long *)(param_1 + 0x48) + (long)*(int *)(&DAT_ffffff8008978018 + lVar16) * 8)
  ;
  if (*(long *)(lVar16 + 0x88) == 0) {
    piVar1 = (int *)(param_1 + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c9d7c);
    (*pcVar6)();
  }
  puVar8 = *(ulong **)(lVar16 + 0x40);
  uVar12 = (ulong)param_2 & 0xfffffffffffff000;
  if (puVar8[6] != uVar12) {
    uVar15 = *puVar8;
    puVar8 = (ulong *)(uVar15 & 0xfffffffffffffffc);
    while (uVar12 != puVar8[6]) {
      puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffffc);
      if ((ulong *)(uVar15 & 0xfffffffffffffffc) == puVar8) {
        piVar1 = (int *)(*(long *)(lVar16 + 8) + 8);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c9dd8);
        (*pcVar6)();
      }
    }
  }
  puVar8 = puVar8 + 4;
  Hint_Prefetch(puVar8,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(puVar8,0x10);
    if (bVar4) {
      *puVar8 = *puVar8 - 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  bVar11 = (byte)*param_2;
  if ((bVar11 & 0x1f) == 0x1e) {
    puVar9 = param_2 + 2;
    iVar19 = 8;
  }
  else {
    iVar19 = 0;
    puVar9 = param_2;
  }
  uVar13 = (byte)*puVar9 & 0x1f;
  switch(uVar13) {
  default:
    uVar13 = uVar13 << 2;
    if (((byte)*puVar9 & 0x1f) == 0) {
      uVar13 = puVar9[1];
    }
    break;
  case 0x1d:
    if (*puVar9 == 0x1d) {
      iVar7 = -1;
      goto LAB_ffffff80080c9c1c;
    }
    uVar13 = puVar9[1];
    break;
  case 0x1e:
    iVar7 = 8;
    goto LAB_ffffff80080c9c1c;
  case 0x1f:
    iVar7 = 0x10;
LAB_ffffff80080c9c1c:
    lVar14 = *(long *)(lVar16 + 0x38);
    uVar15 = *(ulong *)(lVar14 + 0x30);
    goto joined_r0xffffff80080c9c28;
  }
  lVar14 = *(long *)(lVar16 + 0x38);
  iVar7 = uVar13 + 4;
  uVar15 = *(ulong *)(lVar14 + 0x30);
joined_r0xffffff80080c9c28:
  if (uVar15 == uVar12) {
    uVar15 = (ulong)(((uint)param_2 & 0xfff) - 0x10);
    uVar12 = (uint)(iVar19 + iVar7) + uVar15;
    if (uVar12 == (*(ulong *)(lVar14 + 0x10) & 0xfffff)) {
      uVar13 = bVar11 & 0x1f;
      uVar18 = *(ulong *)(lVar14 + 0x10) & 0xfffffffffff00000;
      switch(uVar13) {
      default:
        uVar13 = uVar13 << 2;
        if ((bVar11 & 0x1f) == 0) {
          uVar13 = param_2[1];
        }
        uVar10 = (ulong)(uVar13 + 4);
        break;
      case 0x1d:
        if (*param_2 == 0x1d) {
          uVar10 = 0xffffffff;
        }
        else {
          uVar10 = (ulong)(param_2[1] + 4);
        }
        break;
      case 0x1e:
        uVar10 = 8;
        break;
      case 0x1f:
        uVar10 = 0x10;
      }
      lVar2 = uVar12 + uVar18;
      plVar17 = (long *)(lVar14 + 0x10);
      Hint_Prefetch(plVar17,2,0,1);
      do {
        lVar14 = *plVar17;
        if (*plVar17 != lVar2) goto LAB_ffffff80080c9e58;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar17,0x10);
        if (bVar4) {
          *plVar17 = uVar15 + uVar18;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      lVar14 = lVar2;
LAB_ffffff80080c9e58:
      if (lVar2 == lVar14) {
        plVar17 = (long *)(lVar16 + 0x60);
        Hint_Prefetch(plVar17,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar17,0x10);
          if (bVar4) {
            *plVar17 = *plVar17 - uVar10;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto LAB_ffffff80080c9c3c;
      }
    }
  }
  FUN_ffffff80080c9aa0(*(undefined8 *)(lVar16 + 0x40),lVar16 + 0xa8,param_2);
LAB_ffffff80080c9c3c:
  plVar17 = (long *)(lVar16 + 0x88);
  if (*plVar17 == 0) {
    piVar1 = (int *)(*(long *)(lVar16 + 8) + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c9e00);
    (*pcVar6)();
  }
  while( true ) {
    lVar14 = *(long *)(lVar16 + 0x90);
    if (*(long *)(lVar16 + 0x88) == 1) {
      FUN_ffffff80080c8dd8(lVar16);
    }
    Hint_Prefetch(plVar17,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar4) {
        *plVar17 = *plVar17 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((lVar14 == *(long *)(lVar16 + 0x90)) || (*(long *)(lVar16 + 0x88) != 0)) break;
    Hint_Prefetch(plVar17,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar17,0x10);
      if (bVar4) {
        *plVar17 = *plVar17 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  *(uint *)(lVar16 + 0x20) = *(uint *)(lVar16 + 0x20) - 1 & *(uint *)(lVar16 + 0x20);
  puVar5 = (undefined8 *)sp_el0;
  iVar19 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
  }
  return;
}

