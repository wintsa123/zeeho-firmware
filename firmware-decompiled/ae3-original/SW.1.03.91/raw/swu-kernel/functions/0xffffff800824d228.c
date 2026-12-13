// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800824d228
// address: 0xffffff800824d228
// body: available
// range: 0xffffff800824d228-0xffffff800824d283 inclusive
// range: 0xffffff800824d288-0xffffff800824d35b inclusive
// range: 0xffffff800824d360-0xffffff800824d51b inclusive
// range: 0xffffff800824d520-0xffffff800824d55b inclusive
// range: 0xffffff800824d560-0xffffff800824d59b inclusive
// range: 0xffffff800824d5a0-0xffffff800824d5b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800824d228(long param_1,char param_2)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined8 *puVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  
  FUN_ffffff8008014090();
  if (((*(long *)(param_1 + 0xc0) == 0) ||
      (((uint)*(undefined8 *)(param_1 + 0x48) >> 0x19 & 1) == 0)) || (*(int *)(param_1 + 0x44) != 1)
     ) {
    return;
  }
  bVar8 = (uint)((ulong)*(undefined8 *)(param_1 + 0x48) >> 0x3d) != 0;
  puVar7 = (undefined8 *)sp_el0;
  FUN_ffffff8008086b80();
  uVar14 = (ulong)bVar8;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar9 = tpidr_el1;
  iVar4 = *(int *)(&DAT_ffffff8008978018 + lVar9);
  if (param_2 == '\0') {
    lVar12 = *(long *)(param_1 + 200);
    lVar13 = (&DAT_ffffff80089be8c8)[iVar4];
    lVar11 = (ulong)bVar8 * 8;
    lVar9 = *(long *)(lVar12 + 0x300) + lVar13 + lVar11;
    *(long *)(lVar9 + 0x20) = *(long *)(lVar9 + 0x20) + 1;
    if (*(int *)(lVar12 + 0x2e4) != 0) {
      if (lVar12 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(long *)(lVar12 + 0x28) + -0x70;
      }
      lVar11 = lVar13 + *(long *)(lVar9 + 0x348) + lVar11;
      *(long *)(lVar11 + 0x20) = *(long *)(lVar11 + 0x20) + 1;
    }
    puVar7 = (undefined8 *)sp_el0;
    iVar4 = *(int *)(puVar7 + 2) + -1;
    *(int *)(puVar7 + 2) = iVar4;
  }
  else {
    lVar9 = FUN_ffffff800825d2a0(*(undefined8 *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 0x60));
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    uVar10 = *(ulong *)(lVar9 + 0x310);
    bVar8 = true;
    if ((uVar10 & 3) == 0) {
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      lVar11 = tpidr_el1;
      plVar2 = (long *)(uVar10 + lVar11);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar6) {
          *plVar2 = *plVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      iVar3 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      plVar2 = (long *)(lVar9 + 0x308);
      if ((((uint)*(undefined8 *)(lVar9 + 0x310) >> 1 & 1) == 0) &&
         (lVar11 = *(long *)(lVar9 + 0x308), lVar11 != 0)) {
        Hint_Prefetch(plVar2,2,0,1);
        do {
          lVar12 = *plVar2;
          if (*plVar2 != lVar11) goto LAB_ffffff800824d510;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar6) {
            *plVar2 = lVar11 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        lVar12 = lVar11;
LAB_ffffff800824d510:
        if (lVar11 != lVar12) {
          do {
            if (lVar12 == 0) goto LAB_ffffff800824d554;
            Hint_Prefetch(plVar2,2,0,1);
            do {
              lVar11 = *plVar2;
              if (*plVar2 != lVar12) goto LAB_ffffff800824d540;
              cVar5 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar8) {
                *plVar2 = lVar12 + 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            DataMemoryBarrier(2,3);
            lVar11 = lVar12;
LAB_ffffff800824d540:
            bVar8 = lVar12 != lVar11;
            lVar12 = lVar11;
          } while (bVar8);
          bVar8 = true;
        }
      }
      else {
LAB_ffffff800824d554:
        bVar8 = false;
      }
    }
    puVar7 = (undefined8 *)sp_el0;
    iVar3 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    if (!bVar8) {
      puVar7 = (undefined8 *)sp_el0;
      lVar11 = *(long *)(param_1 + 0xc0);
      lVar9 = lVar11 + 0x48;
      *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
      uVar10 = *(ulong *)(lVar11 + 0x358);
      if ((uVar10 & 3) == 0) {
        *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
        lVar11 = tpidr_el1;
        plVar2 = (long *)(uVar10 + lVar11);
        do {
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *plVar2 = *plVar2 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        iVar3 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        plVar2 = (long *)(lVar11 + 0x350);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar5 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *plVar2 = *plVar2 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      puVar7 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar7 + 2);
      *(int *)(puVar7 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    FUN_ffffff8008249628(iVar4,lVar9);
    piVar1 = (int *)(lVar9 + (uVar14 + 0xbc) * 4 + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = *piVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (*(int *)(lVar9 + 0x2e4) != 0) {
      if (lVar9 == 0) {
        lVar11 = 0;
      }
      else {
        lVar11 = *(long *)(lVar9 + 0x28) + -0x70;
      }
      piVar1 = (int *)(lVar11 + (uVar14 + 0xcc) * 4 + 0x10);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    *(long *)(param_1 + 200) = lVar9;
    puVar7 = (undefined8 *)sp_el0;
    iVar4 = *(int *)(puVar7 + 2) + -1;
    *(int *)(puVar7 + 2) = iVar4;
  }
  if ((iVar4 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff8008086d88();
  return;
}

