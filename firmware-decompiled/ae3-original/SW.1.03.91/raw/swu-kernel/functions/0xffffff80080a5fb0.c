// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080a5fb0
// address: 0xffffff80080a5fb0
// body: available
// range: 0xffffff80080a5fb0-0xffffff80080a60db inclusive
// range: 0xffffff80080a60e0-0xffffff80080a611b inclusive
// range: 0xffffff80080a6120-0xffffff80080a622b inclusive
// range: 0xffffff80080a6230-0xffffff80080a62c3 inclusive
// range: 0xffffff80080a62c8-0xffffff80080a63ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80080a5fb0(ulong param_1,int param_2,long *param_3,int param_4)

{
  int *piVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 *local_8;
  
  uVar11 = (uint)param_1 & 0xfff;
  FUN_ffffff8008014090();
  lVar15 = sp_el0;
  lVar14 = *(long *)(lVar15 + 0x358);
  *(uint *)(param_3 + 2) = uVar11;
  if ((param_1 & 3) != 0) {
    return -0x16;
  }
  lVar13 = param_1 - (long)(int)uVar11;
  bVar8 = 0xfffffffffffffffb < param_1;
  param_1 = param_1 + 4;
  uVar2 = 0;
  if (!bVar8 || param_1 == 0) {
    uVar2 = *(ulong *)(lVar15 + 8);
  }
  if (bVar8) {
    param_1 = 0xffffffffffffffff;
  }
  if ((CARRY8(param_1,~uVar2) || CARRY8(param_1 + ~uVar2,(ulong)bVar8)) && param_1 != uVar2 + !bVar8
     ) {
    return -0xe;
  }
  if (param_2 == 0) {
    param_3[1] = lVar14;
    *param_3 = lVar13;
    FUN_ffffff80080a5f28(lVar14,param_3 + 2);
    return 0;
  }
  bVar8 = false;
  do {
    while( true ) {
      iVar10 = FUN_ffffff800812f090(lVar13,1,1,&local_8);
      puVar4 = local_8;
      if (param_4 == 0 && iVar10 == -0xe) {
        bVar8 = true;
        iVar10 = FUN_ffffff800812f090(lVar13,1,0,&local_8);
        puVar4 = local_8;
      }
      if (iVar10 < 0) {
        return iVar10;
      }
      puVar3 = puVar4;
      if ((puVar4[4] & 1) != 0) {
        puVar3 = (undefined8 *)(puVar4[4] - 1);
      }
      plVar16 = (long *)puVar3[1];
      local_8 = puVar3;
      if (plVar16 != (long *)0x0) break;
      puVar4 = puVar3;
      if ((puVar3[4] & 1) != 0) {
        puVar4 = (undefined8 *)(puVar3[4] - 1);
      }
      iVar10 = FUN_ffffff800826f530(0,puVar4);
      if (iVar10 == 0) {
        uVar11 = (uint)*local_8;
      }
      else {
        FUN_ffffff80080fe6a0(puVar3);
        uVar11 = (uint)*local_8;
      }
      bVar9 = true;
      if ((uVar11 >> 0x11 & 1) == 0) {
        bVar9 = local_8[1] != 0;
      }
      FUN_ffffff80080fe170();
      puVar4 = local_8;
      if ((local_8[4] & 1) != 0) {
        puVar4 = (undefined8 *)(local_8[4] - 1);
      }
      piVar1 = (int *)((long)puVar4 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar10 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar10 + -1 == 0) {
        FUN_ffffff8008110880();
        if (!bVar9) {
          return -0xe;
        }
      }
      else if (!bVar9) {
        return -0xe;
      }
    }
    if ((puVar3[4] & 1) != 0) {
      puVar3 = (undefined8 *)(puVar3[4] - 1);
    }
    if ((puVar3[1] & 1) != 0) {
      iVar10 = -0xe;
      if (!bVar8) {
        param_3[1] = lVar14;
        *(uint *)(param_3 + 2) = *(uint *)(param_3 + 2) | 2;
        *param_3 = lVar13;
        FUN_ffffff80080a5f28(lVar14,param_3 + 2);
        iVar10 = 0;
      }
LAB_ffffff80080a61d4:
      puVar4 = local_8;
      if ((local_8[4] & 1) != 0) {
        puVar4 = (undefined8 *)(local_8[4] - 1);
      }
      piVar1 = (int *)((long)puVar4 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar12 = *piVar1;
        cVar5 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = iVar12 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar12 + -1 == 0) {
        FUN_ffffff8008110880(puVar4);
      }
      return iVar10;
    }
    FUN_ffffff8008086b80();
    if (((plVar16 == (long *)local_8[1]) && (lVar15 = *plVar16, lVar15 != 0)) &&
       (iVar10 = *(int *)(lVar15 + 0x140), iVar10 != 0)) {
      piVar1 = (int *)(lVar15 + 0x140);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar12 = *piVar1;
        if (*piVar1 != iVar10) goto LAB_ffffff80080a6160;
        cVar5 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar9) {
          *piVar1 = iVar10 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      iVar12 = iVar10;
LAB_ffffff80080a6160:
      if (iVar12 == iVar10) {
LAB_ffffff80080a61a4:
        if (plVar16 == *(long **)(lVar15 + 0x30)) {
          param_3[1] = lVar15;
          *(uint *)(param_3 + 2) = *(uint *)(param_3 + 2) | 1;
          *param_3 = puVar4[2];
          FUN_ffffff8008086d88();
          iVar10 = 0;
        }
        else {
          if (DAT_ffffff8008a8b569 == '\0') {
            DAT_ffffff8008a8b569 = 1;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080a63ac);
            (*pcVar7)();
          }
          FUN_ffffff8008086d88();
          FUN_ffffff8008179be0(lVar15);
          iVar10 = -0xe;
        }
        goto LAB_ffffff80080a61d4;
      }
      while (iVar12 != 0) {
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          if (*piVar1 != iVar12) goto LAB_ffffff80080a6198;
          cVar5 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar9) {
            *piVar1 = iVar12 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        iVar10 = iVar12;
LAB_ffffff80080a6198:
        bVar9 = iVar12 == iVar10;
        iVar12 = iVar10;
        if (bVar9) goto LAB_ffffff80080a61a4;
      }
    }
    FUN_ffffff8008086d88();
    puVar4 = local_8;
    if ((local_8[4] & 1) != 0) {
      puVar4 = (undefined8 *)(local_8[4] - 1);
    }
    piVar1 = (int *)((long)puVar4 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar10 = *piVar1;
      cVar5 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar9) {
        *piVar1 = iVar10 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar10 + -1 == 0) {
      FUN_ffffff8008110880();
    }
  } while( true );
}

