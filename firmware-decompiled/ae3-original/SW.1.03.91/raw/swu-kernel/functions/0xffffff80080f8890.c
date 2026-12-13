// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080f8890
// address: 0xffffff80080f8890
// body: available
// range: 0xffffff80080f8890-0xffffff80080f8b4f inclusive
// range: 0xffffff80080f8b54-0xffffff80080f8c13 inclusive
// range: 0xffffff80080f8c18-0xffffff80080f8c3b inclusive
// range: 0xffffff80080f8c40-0xffffff80080f8c5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f8890(long param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  undefined8 *local_8;
  
  FUN_ffffff8008681820(param_1 + 0x738);
  plVar7 = *(long **)(param_1 + 0x760);
  plVar1 = (long *)**(long **)(param_1 + 0x760);
  while ((long *)(param_1 + 0x760) != plVar7) {
    plVar11 = (long *)plVar7[1];
    plVar1[1] = (long)plVar11;
    *plVar11 = (long)plVar1;
    *plVar7 = (long)plVar7;
    plVar7[1] = (long)plVar7;
    plVar7[2] = 0;
    plVar7 = plVar1;
    plVar1 = (long *)*plVar1;
  }
  local_8 = (undefined8 *)(param_1 + 0x728);
  iVar15 = 0;
  FUN_ffffff8008681908(param_1 + 0x738);
  do {
    lVar9 = sp_el0;
    if ((param_1 != lVar9) && (DAT_ffffff8008a8b5db == '\0')) {
      DAT_ffffff8008a8b5db = 1;
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f8c5c);
      (*pcVar6)();
    }
    plVar7 = (long *)FUN_ffffff80080ec7b0(param_1,iVar15);
    if (plVar7 != (long *)0x0) {
      plVar1 = plVar7 + 1;
      FUN_ffffff8008681820();
      FUN_ffffff8008683ba8(plVar1);
      lVar9 = tpidr_el1;
      FUN_ffffff80080f23d0(*(long *)(*plVar7 + 0x40) + lVar9,plVar7);
      *local_8 = 0;
      FUN_ffffff80080ef790(plVar7);
      lVar9 = sp_el0;
      plVar7[0x13] = -1;
      piVar2 = (int *)(lVar9 + 0x28);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar3 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar3 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar3 + -1 == 0) {
        FUN_ffffff800801d080();
        lVar12 = plVar7[0x16];
        lVar9 = plVar7[0x18];
        if (lVar12 != 0) goto LAB_ffffff80080f89d0;
LAB_ffffff80080f8c2c:
        plVar7[0x18] = lVar9 + 1;
        FUN_ffffff8008684060(plVar1);
      }
      else {
        lVar12 = plVar7[0x16];
        lVar9 = plVar7[0x18];
        if (lVar12 == 0) goto LAB_ffffff80080f8c2c;
LAB_ffffff80080f89d0:
        plVar7[0x16] = 0;
        plVar7[0x18] = lVar9 + 1;
        FUN_ffffff8008684060(plVar1);
        FUN_ffffff80080ef790(lVar12);
      }
      FUN_ffffff80080f1438(param_1,plVar7,0);
      plVar14 = plVar7 + 0xd;
      plVar11 = (long *)*plVar14;
      plVar13 = (long *)*plVar11;
      if (plVar11 != plVar14) {
        lVar9 = plVar11[0x4c];
        FUN_ffffff8008683ba8(plVar1);
        iVar3 = (int)plVar7[0x10];
        while( true ) {
          if ((iVar3 != 0) && (DAT_ffffff8008a8b5dc == '\0')) {
            DAT_ffffff8008a8b5dc = 1;
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f8b50);
            (*pcVar6)();
          }
          if (lVar9 == 0) {
            FUN_ffffff80080ec3d8(plVar11,plVar7);
            *(undefined4 *)(plVar11 + 0x11) = 0xfffffffd;
            FUN_ffffff8008684060(plVar1);
            FUN_ffffff80080f5eb0(plVar11);
            plVar10 = (long *)*plVar13;
          }
          else {
            FUN_ffffff80080ee980(plVar11);
            FUN_ffffff80080ec3d8(plVar11,plVar7);
            *(undefined4 *)(plVar11 + 0x11) = 0xfffffffd;
            FUN_ffffff8008684060(plVar1);
            lVar12 = plVar11[0x4c];
            if ((*(byte *)((long)plVar11 + 0xf9) >> 3 & 1) != 0) {
              FUN_ffffff80080ed848(plVar11,param_1);
            }
            if (*(code **)(plVar11[0xf] + 0xd8) == (code *)0x0) {
              lVar8 = plVar11[0x12] + plVar11[0x13];
            }
            else {
              lVar8 = (**(code **)(plVar11[0xf] + 0xd8))(plVar11);
            }
            plVar10 = (long *)(lVar12 + 0x98);
            Hint_Prefetch(plVar10,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
              if (bVar5) {
                *plVar10 = *plVar10 + lVar8;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            plVar10 = (long *)(lVar12 + 0x218);
            lVar8 = plVar11[0x14];
            Hint_Prefetch(plVar10,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
              if (bVar5) {
                *plVar10 = *plVar10 + lVar8;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            plVar10 = (long *)(lVar12 + 0x220);
            lVar12 = plVar11[0x15];
            Hint_Prefetch(plVar10,2,0,1);
            do {
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
              if (bVar5) {
                *plVar10 = *plVar10 + lVar12;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            if ((*(long *)(*(long *)(lVar9 + 0x208) + 0xb0) != 0) && (DAT_ffffff8008a8b5dd == '\0'))
            {
              DAT_ffffff8008a8b5dd = 1;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f8c14);
              (*pcVar6)();
            }
            FUN_ffffff8008681820(lVar9 + 0x228);
            lVar12 = plVar11[0x4a];
            plVar10 = (long *)plVar11[0x4b];
            *(long **)(lVar12 + 8) = plVar10;
            *plVar10 = lVar12;
            plVar11[0x4a] = (long)(plVar11 + 0x4a);
            plVar11[0x4b] = (long)(plVar11 + 0x4a);
            FUN_ffffff8008681908(lVar9 + 0x228);
            FUN_ffffff80080f5eb0(lVar9);
            FUN_ffffff80080f4508(plVar11);
            FUN_ffffff80080f4968(lVar9);
            plVar10 = (long *)*plVar13;
          }
          if (plVar13 == plVar14) break;
          lVar9 = plVar13[0x4c];
          FUN_ffffff8008683ba8(plVar1);
          iVar3 = (int)plVar7[0x10];
          plVar11 = plVar13;
          plVar13 = plVar10;
        }
      }
      FUN_ffffff8008681908(plVar7 + 2);
      FUN_ffffff80080ef790(plVar7);
    }
    iVar15 = iVar15 + 1;
    local_8 = local_8 + 1;
    if (iVar15 == 2) {
      FUN_ffffff80080f1438(param_1,0,0);
      return;
    }
  } while( true );
}

