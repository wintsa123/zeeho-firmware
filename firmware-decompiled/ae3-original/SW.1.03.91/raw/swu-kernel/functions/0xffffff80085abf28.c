// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085abf28
// address: 0xffffff80085abf28
// body: available
// range: 0xffffff80085abf28-0xffffff80085ac263 inclusive
// range: 0xffffff80085ac268-0xffffff80085ac27b inclusive
// range: 0xffffff80085ac280-0xffffff80085ac34b inclusive
// range: 0xffffff80085ac350-0xffffff80085ac35b inclusive
// range: 0xffffff80085ac360-0xffffff80085ac3e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085abf28(undefined8 *param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  undefined8 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined4 uVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar12 = DAT_ffffff80089b6a80;
  lVar20 = param_1[0x14];
  lVar1 = lVar20 + 0xe8;
  FUN_ffffff8008683f60(lVar1);
  if (param_2 == 0) {
    puVar16 = (undefined8 *)0x0;
  }
  else {
    puVar16 = &local_10;
    FUN_ffffff8008683ea0(param_2 + 0x20);
    local_8 = *(undefined8 *)(param_2 + 8);
    FUN_ffffff80086842b0(param_2 + 0x20);
  }
  piVar2 = (int *)(lVar20 + 0xec);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar8) {
      *piVar2 = *piVar2 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  iVar13 = *(int *)(lVar20 + 0x168);
  puVar3 = param_1 + 4;
  do {
    if (iVar13 < 1) {
      FUN_ffffff8008684338(lVar1);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ea6a8,s_ipv6_create_tempaddr_ffffff8008709770);
LAB_ffffff80085ac380:
      piVar2 = (int *)(lVar20 + 0xec);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar13 = *piVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar13 + -1 == 0) {
        FUN_ffffff80085ddb90(lVar20);
      }
      return 0xffffffff;
    }
    FUN_ffffff8008683ea0(puVar3);
    iVar13 = *(int *)(param_1 + 0x1d);
    *(int *)(param_1 + 0x1d) = iVar13 + 1;
    if (*(int *)(lVar20 + 0x174) <= iVar13) {
      uVar15 = 0xffffffff;
      *(undefined4 *)(lVar20 + 0x168) = 0xffffffff;
      FUN_ffffff80086842b0(puVar3);
      FUN_ffffff8008684338(lVar1);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ea6d0,s_ipv6_create_tempaddr_ffffff8008709770);
      piVar2 = (int *)(lVar20 + 0xec);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar13 = *piVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar13 + -1 != 0) {
        return 0xffffffff;
      }
LAB_ffffff80085ac23c:
      FUN_ffffff80085ddb90(lVar20);
      return uVar15;
    }
    piVar4 = (int *)((long)param_1 + 0x1c);
    Hint_Prefetch(piVar4,2,0,1);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar8) {
        *piVar4 = *piVar4 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    local_10 = *param_1;
    if ((puVar16 != (undefined8 *)0x0) &&
       (iVar13 = FUN_ffffff8008270110(lVar20 + 0xfc,puVar16 + 1,8), iVar13 == 0)) {
      FUN_ffffff80085a8528(lVar20);
    }
    local_8 = *(undefined8 *)(lVar20 + 0xfc);
    lVar18 = param_1[7];
    uVar14 = lVar12 - lVar18;
    iVar13 = *(int *)(lVar20 + 0x170);
    uVar19 = *(uint *)(lVar20 + 0xf8);
    iVar10 = (*(int *)(lVar20 + 0x174) * *(int *)(lVar20 + 0x148) *
             *(int *)(*(long *)(lVar20 + 0x128) + 0x6c)) / 0xfa;
    uVar9 = iVar13 - iVar10;
    uVar5 = *(uint *)(lVar20 + 0x178);
    if (uVar9 < *(uint *)(lVar20 + 0x178)) {
      uVar5 = uVar9;
    }
    if (uVar5 < uVar19) {
      if (uVar5 == 0) {
        *(undefined4 *)(lVar20 + 0xf8) = 0;
        uVar19 = 0;
        lVar18 = param_1[7];
      }
      else {
        FUN_ffffff80083592f0(lVar20 + 0xf8,4);
        uVar19 = 0;
        if (uVar5 != 0) {
          uVar19 = *(uint *)(lVar20 + 0xf8) / uVar5;
        }
        uVar19 = *(uint *)(lVar20 + 0xf8) - uVar19 * uVar5;
        *(uint *)(lVar20 + 0xf8) = uVar19;
        lVar18 = param_1[7];
      }
    }
    iVar11 = (int)(uVar14 / 0xfa);
    uVar19 = (iVar11 + iVar13) - uVar19;
    uVar5 = *(int *)(lVar20 + 0x16c) + iVar11;
    if (*(uint *)((long)param_1 + 0x14) < uVar5) {
      uVar5 = *(uint *)((long)param_1 + 0x14);
    }
    uVar9 = *(uint *)(param_1 + 3);
    if (uVar19 <= *(uint *)(param_1 + 3)) {
      uVar9 = uVar19;
    }
    uVar6 = *(undefined4 *)(param_1 + 2);
    FUN_ffffff80086842b0(puVar3);
    FUN_ffffff8008684338(lVar1);
    if ((ulong)uVar9 <= (long)iVar10 + (ulong)((lVar12 + 5) - lVar18) / 0xfa) {
      piVar2 = (int *)((long)param_1 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar13 = *piVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar13 + -1 == 0) {
        FUN_ffffff80085ab910(param_1);
      }
      goto LAB_ffffff80085ac380;
    }
    uVar17 = 5;
    if ((*(uint *)(param_1 + 5) & 4) == 0) {
      uVar17 = 1;
    }
    uVar19 = FUN_ffffff80085ddc70(&local_10);
    uVar14 = FUN_ffffff80085a9980(lVar20,&local_10,0,uVar6,uVar19 & 0xf0,uVar17,uVar5,uVar9);
    if (uVar14 < 0xfffffffffffff001) {
      FUN_ffffff8008683ea0(uVar14 + 0x20);
      *(long *)(uVar14 + 0x30) = lVar12;
      *(long *)(uVar14 + 0x38) = lVar18;
      *(undefined8 **)(uVar14 + 0xe0) = param_1;
      FUN_ffffff80086842b0(uVar14 + 0x20);
      FUN_ffffff80085aba60(uVar14);
      piVar2 = (int *)(uVar14 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar13 = *piVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar13 + -1 == 0) {
        FUN_ffffff80085ab910(uVar14);
      }
      piVar2 = (int *)(lVar20 + 0xec);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar13 = *piVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = iVar13 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      uVar15 = 0;
      if (iVar13 + -1 != 0) {
        return 0;
      }
      goto LAB_ffffff80085ac23c;
    }
    piVar4 = (int *)((long)param_1 + 0x1c);
    Hint_Prefetch(piVar4,2,0,1);
    do {
      iVar13 = *piVar4;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar8) {
        *piVar4 = iVar13 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar13 + -1 == 0) {
      FUN_ffffff80085ab910(param_1);
    }
    Hint_Prefetch(piVar2,2,0,1);
    do {
      iVar13 = *piVar2;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar8) {
        *piVar2 = iVar13 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar13 + -1 == 0) {
      FUN_ffffff80085ddb90(lVar20);
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087ea720,s_ipv6_create_tempaddr_ffffff8008709770);
    FUN_ffffff8008683f60(lVar1);
    Hint_Prefetch(piVar2,2,0,1);
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar8) {
        *piVar2 = *piVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar13 = *(int *)(lVar20 + 0x168);
    puVar16 = &local_10;
  } while( true );
}

