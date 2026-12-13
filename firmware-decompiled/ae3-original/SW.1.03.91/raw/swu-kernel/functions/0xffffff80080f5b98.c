// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080f5b98
// address: 0xffffff80080f5b98
// body: available
// range: 0xffffff80080f5b98-0xffffff80080f5cc3 inclusive
// range: 0xffffff80080f5cc8-0xffffff80080f5d53 inclusive
// range: 0xffffff80080f5d58-0xffffff80080f5eab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f5b98(long param_1)

{
  int *piVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 local_20;
  code *pcStack_18;
  long local_10;
  int local_8;
  
  lVar12 = *(long *)(*(long *)(param_1 + 0xa0) + 200);
  lVar9 = FUN_ffffff80080f3f58(lVar12);
  iVar5 = *(int *)(lVar9 + 0x18);
  uVar3 = *(undefined8 *)(lVar9 + 0x80);
  lVar4 = *(long *)(lVar9 + 0x88);
  pcVar10 = *(code **)(*(long *)(lVar12 + 0x78) + 0x78);
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(lVar12);
  }
  if (((*(int *)(lVar9 + 0xb0) != 0) && (*(long *)(param_1 + 0x98) == *(long *)(lVar9 + 0xa8))) &&
     (iVar8 = FUN_ffffff80080715e8(lVar9 + 0xb8,lVar12 + 0x288), iVar8 != 0)) {
LAB_ffffff80080f5da0:
    FUN_ffffff8008086b80();
    lVar11 = *(long *)(lVar12 + 0x2b8);
    plVar13 = *(long **)(lVar11 + 0x68);
    if (plVar13 != (long *)(lVar11 + 0x68)) {
      do {
        iVar8 = *(int *)((long)plVar13 + -0x54);
        if ((iVar8 != -1) || (iVar8 = (int)plVar13[-0xb], iVar8 != -1)) {
          local_20 = 0;
          pcStack_18 = FUN_ffffff80080f14b8;
          local_8 = -6;
          local_10 = lVar12;
          FUN_ffffff80080a9550(iVar8,FUN_ffffff80080ebb30,&local_20,1);
          if (local_8 == -0xb) goto LAB_ffffff80080f5e88;
          lVar11 = *(long *)(lVar12 + 0x2b8);
        }
        plVar13 = (long *)*plVar13;
        if (plVar13 == (long *)(lVar11 + 0x68)) break;
      } while( true );
    }
    FUN_ffffff8008086d88();
    plVar13 = (long *)(lVar4 + 0x50);
    iVar8 = *(int *)(lVar9 + 0xb0);
    Hint_Prefetch(plVar13,2,0,1);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
      if (bVar7) {
        *plVar13 = *plVar13 - (long)iVar8;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    *(long *)(*(long *)(param_1 + 0x40) + 0xc0) =
         *(long *)(*(long *)(param_1 + 0x40) + 0xc0) - *(long *)(lVar9 + 0xc0);
    FUN_ffffff80080fa000(lVar9);
    if ((*(int *)(lVar9 + 0xd0) != 0) && (DAT_ffffff8008a8b5d6 == '\0')) {
      DAT_ffffff8008a8b5d6 = 1;
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f5eac);
      (*pcVar10)();
    }
    FUN_ffffff8008681908(lVar12 + 0x288);
  }
  piVar1 = (int *)(lVar9 + 0x78);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = *piVar1 + -1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  iVar8 = FUN_ffffff80080715e8(lVar12 + 0x2b0,lVar12 + 0x288);
  if (iVar8 != 0) {
    FUN_ffffff80080f4088(lVar12,0);
    FUN_ffffff8008681908(lVar12 + 0x288);
    if (*(int *)(lVar9 + 0x78) == 0) {
LAB_ffffff80080f5c74:
      FUN_ffffff8008086b80();
      plVar13 = *(long **)(lVar9 + 0x68);
      if ((long *)(lVar9 + 0x68) != plVar13) {
        do {
          lVar12 = plVar13[-0x16];
          if (lVar12 != 0) {
            plVar2 = plVar13 + -0x16;
            Hint_Prefetch(plVar2,2,0,1);
            do {
              lVar11 = *plVar2;
              if (*plVar2 != lVar12) goto LAB_ffffff80080f5cb8;
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
              if (bVar7) {
                *plVar2 = lVar12 + 1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            DataMemoryBarrier(2,3);
            lVar11 = lVar12;
LAB_ffffff80080f5cb8:
            if (lVar12 == lVar11) goto LAB_ffffff80080f5d58;
            while (lVar11 != 0) {
              Hint_Prefetch(plVar2,2,0,1);
              do {
                lVar12 = *plVar2;
                if (*plVar2 != lVar11) goto LAB_ffffff80080f5ce8;
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(plVar2,0x10);
                if (bVar7) {
                  *plVar2 = lVar11 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              lVar12 = lVar11;
LAB_ffffff80080f5ce8:
              bVar7 = lVar12 == lVar11;
              lVar11 = lVar12;
              if (bVar7) goto LAB_ffffff80080f5d58;
            }
          }
          plVar13 = (long *)*plVar13;
          if ((long *)(lVar9 + 0x68) == plVar13) break;
        } while( true );
      }
      FUN_ffffff8008086d88();
      plVar13 = (long *)(lVar4 + 0x50);
      Hint_Prefetch(plVar13,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar13,0x10);
        if (bVar7) {
          *plVar13 = *plVar13 - (((ulong)(long)(iVar5 << 0xc) >> 0xc) + 1);
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      *(long *)(*(long *)(param_1 + 0x40) + 0xc0) =
           *(long *)(*(long *)(param_1 + 0x40) + 0xc0) - (long)(int)uVar3;
      FUN_ffffff800802dbd0(lVar4);
    }
  }
  FUN_ffffff80080f4010(lVar9);
  return;
LAB_ffffff80080f5e88:
  FUN_ffffff8008086d88();
  goto LAB_ffffff80080f5da0;
LAB_ffffff80080f5d58:
  FUN_ffffff8008086d88();
  FUN_ffffff8008681820(plVar13 + -7);
  if (lVar9 == plVar13[-1]) {
    FUN_ffffff80080f4088(plVar13 + -0x58,0);
  }
  FUN_ffffff8008681908(plVar13 + -7);
  FUN_ffffff80080f4968(plVar13 + -0x58);
  goto LAB_ffffff80080f5c74;
}

