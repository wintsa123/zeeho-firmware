// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008561de4
// address: 0xffffff8008561de4
// body: available
// range: 0xffffff8008561de4-0xffffff8008561ef3 inclusive
// range: 0xffffff8008561ef8-0xffffff800856212b inclusive
// range: 0xffffff8008562130-0xffffff8008562153 inclusive
// range: 0xffffff8008562158-0xffffff80085621ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008561de4(long param_1)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  ushort *puVar14;
  int *piVar15;
  int *piVar16;
  long lVar17;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0xc0);
  puVar14 = (ushort *)(lVar10 + (ulong)*(ushort *)(param_1 + 0xb2));
  uVar4 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  uVar8 = ((int)puVar14 - (int)*(undefined8 *)(param_1 + 200)) + 8;
  iVar13 = *(int *)(*(long *)(param_1 + 0x20) + 0x128);
  lVar17 = *(long *)(*(long *)(param_1 + 0x20) + 0x498);
  if (uVar4 < uVar8) {
    if (*(uint *)(param_1 + 0x78) < uVar8) {
      return;
    }
    lVar10 = FUN_ffffff80084cd3d0(param_1,uVar8 - uVar4);
    if (lVar10 == 0) {
      return;
    }
    lVar10 = *(long *)(param_1 + 0xc0);
    puVar14 = (ushort *)(lVar10 + (ulong)*(ushort *)(param_1 + 0xb2));
  }
  bVar5 = *(byte *)(param_1 + 0x88) & 7;
  lVar10 = lVar10 + (ulong)*(ushort *)(param_1 + 0xb4);
  if ((byte)(bVar5 - 1) < 2) {
    lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 0x2e0);
    if (lVar12 == 0) {
      return;
    }
    if ((bVar5 == 2) &&
       (iVar9 = FUN_ffffff8008571eb8
                          (lVar12,*(undefined4 *)(lVar10 + 0x10),*(undefined4 *)(lVar10 + 0xc),
                           *(undefined1 *)(lVar10 + 9)), iVar9 == 0)) {
      return;
    }
    iVar9 = *(int *)(lVar10 + 0xc);
    iVar1 = *(int *)(lVar10 + 0x10);
    uVar2 = *puVar14;
    uVar8 = (uint)(byte)(puVar14[1] >> 8) | (puVar14[1] & 0xff) << 8;
    lVar10 = (ulong)(uVar8 + *(int *)(lVar17 + 0xc) & DAT_ffffff80089c2ce0) * 0x10;
    if (10 < *(int *)(DAT_ffffff80089c2cd0 + lVar10 + 8)) {
      return;
    }
    lVar10 = *(long *)(DAT_ffffff80089c2cd0 + lVar10);
    if (lVar10 == 0) {
      return;
    }
    piVar15 = (int *)(lVar10 + -0x68);
    if (piVar15 == (int *)0x0) {
      return;
    }
    piVar16 = (int *)0x0;
    do {
      if (((((lVar17 == *(long *)(piVar15 + 0xc)) && (*(ushort *)(piVar15 + 2) == uVar8)) &&
           (*piVar15 == 0 || *piVar15 == iVar9)) &&
          ((*(ushort *)(piVar15 + 3) == uVar2 || *(ushort *)(piVar15 + 3) == 0 &&
           (piVar15[1] == iVar1 || piVar15[1] == 0)))) &&
         (((*(byte *)((long)piVar15 + 0x13) >> 5 & 1) == 0 &&
          ((iVar13 == piVar15[5] || piVar15[5] == 0 &&
           (iVar7 = FUN_ffffff8008571cd8(piVar15,iVar1,iVar9,iVar13), iVar7 != 0)))))) {
        if (piVar16 != (int *)0x0) {
          return;
        }
        lVar10 = *(long *)(piVar15 + 0x1a);
        piVar16 = piVar15;
      }
      else {
        lVar10 = *(long *)(piVar15 + 0x1a);
      }
    } while ((lVar10 != 0) && (piVar15 = (int *)(lVar10 + -0x68), piVar15 != (int *)0x0));
    if (piVar16 == (int *)0x0) {
      return;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x88) & 7) != 0) {
      return;
    }
    bVar5 = (byte)(puVar14[1] >> 8);
    uVar2 = puVar14[1] << 8;
    uVar8 = FUN_ffffff800855cf10(lVar17,*(undefined4 *)(lVar10 + 0x10),bVar5 | uVar2);
    lVar12 = *(long *)(DAT_ffffff80089c2cd8 + (ulong)(uVar8 & DAT_ffffff80089c2ce0) * 0x10);
    if (lVar12 == 0) {
      return;
    }
    piVar16 = (int *)(lVar12 + -0x18);
    if (piVar16 == (int *)0x0) {
      return;
    }
    if (((uint)*puVar14 | ((uint)bVar5 | (uint)uVar2) << 0x10) != *(uint *)(lVar12 + -0xc)) {
      return;
    }
    if (*(long *)(lVar10 + 0xc) != *(long *)(lVar12 + -0x18)) {
      return;
    }
    if (iVar13 != *(int *)(lVar12 + -4) && *(int *)(lVar12 + -4) != 0) {
      return;
    }
    if (lVar17 != *(long *)(lVar12 + 0x18)) {
      return;
    }
  }
  piVar15 = piVar16 + 0x20;
  iVar13 = 2;
  do {
    Hint_Prefetch(piVar15,2,0,1);
    do {
      iVar9 = *piVar15;
      if (*piVar15 != iVar13) goto LAB_ffffff8008561fd0;
      cVar3 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
      if (bVar6) {
        *piVar15 = iVar13 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    iVar9 = iVar13;
LAB_ffffff8008561fd0:
    if (iVar13 == iVar9) {
      *(int **)(param_1 + 0x18) = piVar16;
      *(code **)(param_1 + 0x60) = FUN_ffffff80084c7980;
      uVar11 = *(ulong *)(piVar16 + 0x44);
      if (uVar11 == 0) {
        return;
      }
      if ((*(short *)(uVar11 + 0x66) != 0) &&
         (uVar11 = (**(code **)(*(long *)(uVar11 + 0x20) + 0x10))(uVar11,0), uVar11 == 0)) {
        return;
      }
      if ((*(ushort *)(uVar11 + 0x60) >> 4 & 1) == 0) {
        *(ulong *)(param_1 + 0x58) = uVar11 | 1;
        return;
      }
      iVar13 = *(int *)(uVar11 + 0x80);
      if (iVar13 == 0) {
        return;
      }
      piVar15 = (int *)(uVar11 + 0x80);
      Hint_Prefetch(piVar15,2,0,1);
      break;
    }
    iVar13 = iVar9;
    if (iVar9 == 0) {
      return;
    }
  } while( true );
  do {
    iVar9 = *piVar15;
    if (*piVar15 != iVar13) goto LAB_ffffff800856203c;
    cVar3 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
    if (bVar6) {
      *piVar15 = iVar13 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  iVar9 = iVar13;
LAB_ffffff800856203c:
  if (iVar13 != iVar9) {
    do {
      if (iVar9 == 0) {
        return;
      }
      Hint_Prefetch(piVar15,2,0,1);
      do {
        iVar13 = *piVar15;
        if (*piVar15 != iVar9) goto LAB_ffffff8008562074;
        cVar3 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar15,0x10);
        if (bVar6) {
          *piVar15 = iVar9 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar13 = iVar9;
LAB_ffffff8008562074:
      bVar6 = iVar9 != iVar13;
      iVar9 = iVar13;
    } while (bVar6);
  }
  *(ulong *)(param_1 + 0x58) = uVar11;
  return;
}

