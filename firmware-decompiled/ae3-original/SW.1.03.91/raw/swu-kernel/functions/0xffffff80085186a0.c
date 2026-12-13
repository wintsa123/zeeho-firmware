// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80085186a0
// address: 0xffffff80085186a0
// body: available
// range: 0xffffff80085186a0-0xffffff800851875b inclusive
// range: 0xffffff8008518760-0xffffff8008518923 inclusive
// range: 0xffffff8008518928-0xffffff8008518abb inclusive
// range: 0xffffff8008518ac0-0xffffff8008518bdb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085186a0(long param_1)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  char cVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined8 uVar15;
  long lVar16;
  int *piVar17;
  
  FUN_ffffff8008014090();
  if (2 < (*(byte *)(param_1 + 0x88) >> 4 & 7)) {
    return 1;
  }
  piVar17 = *(int **)(param_1 + 0x70);
  lVar9 = sp_el0;
  lVar16 = *(long *)(piVar17 + 0x24);
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 0x200;
  do {
    while (uVar6 = DAT_ffffff80089c0be0, (DAT_ffffff80089c0be0 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    uVar12 = (ulong)DAT_ffffff80089c0be4;
    uVar2 = piVar17[0x14];
    uVar8 = FUN_ffffff8008517a28(piVar17 + 0x16,lVar16);
    uVar12 = uVar2 * uVar12 >> 0x20;
    uVar8 = (uVar8 & 0xffffffff) * (ulong)DAT_ffffff80089c0be4 >> 0x20;
    cVar7 = FUN_ffffff8008517f18(uVar12,uVar8,uVar6);
  } while (cVar7 != '\0');
  FUN_ffffff8008518620(piVar17);
  if (((uint)*(undefined8 *)(piVar17 + 0x20) >> 9 & 1) == 0) {
    puVar14 = *(ulong **)(DAT_ffffff80089c0bc0 + uVar12 * 8);
    if (((ulong)puVar14 & 1) == 0) {
      do {
        if ((((((piVar17[8] == (int)puVar14[2]) && (piVar17[9] == *(int *)((long)puVar14 + 0x14)))
              && (piVar17[10] == (int)puVar14[3])) &&
             ((piVar17[0xb] == *(int *)((long)puVar14 + 0x1c) && (piVar17[0xc] == (int)puVar14[4])))
             ) && (piVar17[0xd] == *(int *)((long)puVar14 + 0x24))) &&
           (((piVar17[0xe] == (int)puVar14[5] && (piVar17[0xf] == *(int *)((long)puVar14 + 0x2c)))
            && ((piVar17[0x10] == (int)puVar14[6] &&
                ((piVar17[0x11] & 0xffffffU) == (*(uint *)((long)puVar14 + 0x34) & 0xffffff))))))) {
          lVar9 = (ulong)*(byte *)((long)puVar14 + 0x37) * 0x38 + 0x10;
          if ((((uint)*(undefined8 *)((long)puVar14 + (0x80 - lVar9)) >> 3 & 1) != 0) &&
             (lVar16 == *(long *)((long)puVar14 + (0x90 - lVar9)))) goto LAB_ffffff8008518864;
        }
        puVar14 = (ulong *)*puVar14;
      } while (((ulong)puVar14 & 1) == 0);
    }
    puVar14 = *(ulong **)(DAT_ffffff80089c0bc0 + uVar8 * 8);
    if (((ulong)puVar14 & 1) == 0) {
LAB_ffffff8008518968:
      do {
        if (((((int)puVar14[2] == piVar17[0x16]) &&
             (piVar17[0x17] == *(int *)((long)puVar14 + 0x14))) &&
            (piVar17[0x18] == (int)puVar14[3])) &&
           ((((piVar17[0x19] == *(int *)((long)puVar14 + 0x1c) && (piVar17[0x1a] == (int)puVar14[4])
              ) && ((piVar17[0x1b] == *(int *)((long)puVar14 + 0x24) &&
                    ((piVar17[0x1c] == (int)puVar14[5] &&
                     (piVar17[0x1d] == *(int *)((long)puVar14 + 0x2c))))))) &&
            ((piVar17[0x1e] == (int)puVar14[6] &&
             ((piVar17[0x1f] & 0xffffffU) == (*(uint *)((long)puVar14 + 0x34) & 0xffffff))))))) {
          lVar9 = (ulong)*(byte *)((long)puVar14 + 0x37) * 0x38 + 0x10;
          if (((uint)*(undefined8 *)((long)puVar14 + (0x80 - lVar9)) >> 3 & 1) != 0) {
            if (lVar16 == *(long *)((long)puVar14 + (0x90 - lVar9))) goto LAB_ffffff8008518864;
            puVar14 = (ulong *)*puVar14;
            if (((ulong)puVar14 & 1) != 0) break;
            goto LAB_ffffff8008518968;
          }
        }
        puVar14 = (ulong *)*puVar14;
      } while (((ulong)puVar14 & 1) == 0);
    }
    piVar17[0x22] = piVar17[0x22] + (int)DAT_ffffff80089b6a80;
    Hint_Prefetch(piVar17,2,0,1);
    do {
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar4) {
        *piVar17 = *piVar17 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    *(ulong *)(piVar17 + 0x20) = *(ulong *)(piVar17 + 0x20) | 8;
    FUN_ffffff80085177e8(piVar17,uVar12,uVar8);
    FUN_ffffff8008517708(uVar12,uVar8);
    FUN_ffffff8008026538(0xffffff8008518a3c,0x200);
    return 1;
  }
  uVar15 = 0;
  FUN_ffffff8008517768(piVar17);
LAB_ffffff8008518adc:
  FUN_ffffff8008517708(uVar12,uVar8);
  lVar5 = tpidr_el1;
  lVar9 = *(long *)(lVar16 + 0x1070) + 0x10;
  *(int *)(lVar9 + lVar5) = *(int *)(lVar9 + lVar5) + 1;
  FUN_ffffff8008026538(0xffffff8008518adc,0x200);
  return uVar15;
LAB_ffffff8008518864:
  FUN_ffffff8008517768(piVar17);
  piVar17 = (int *)((long)puVar14 - ((ulong)*(byte *)((long)puVar14 + 0x37) * 0x38 + 0x10));
  lVar9 = FUN_ffffff800851e270
                    (*(undefined2 *)((long)piVar17 + 0x32),*(undefined1 *)((long)piVar17 + 0x46));
  if ((((*(char *)(lVar9 + 3) != '\0') && ((*(ulong *)(piVar17 + 0x20) & 0x180) == 0)) &&
      (((uint)*(undefined8 *)(piVar17 + 0x20) >> 9 & 1) == 0)) && (iVar3 = *piVar17, iVar3 != 0)) {
    Hint_Prefetch(piVar17,2,0,1);
    do {
      iVar11 = *piVar17;
      if (*piVar17 != iVar3) goto LAB_ffffff80085188dc;
      cVar7 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar17,0x10);
      if (bVar4) {
        *piVar17 = iVar3 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    iVar11 = iVar3;
LAB_ffffff80085188dc:
    if (iVar3 == iVar11) {
LAB_ffffff8008518b40:
      piVar10 = *(int **)(param_1 + 0x70);
      lVar9 = *(long *)(piVar10 + 0x2c);
      if (((lVar9 != 0) && (*(ushort *)(lVar9 + 0x16) != 0)) &&
         (lVar9 = lVar9 + (ulong)*(ushort *)(lVar9 + 0x16), lVar9 != 0)) {
        uVar13 = *(ulong *)(lVar9 + 8);
        lVar9 = *(long *)(piVar17 + 0x2c);
        if (((lVar9 != 0) && (*(ushort *)(lVar9 + 0x16) != 0)) &&
           (plVar1 = (long *)(lVar9 + (ulong)*(ushort *)(lVar9 + 0x16)), plVar1 != (long *)0x0)) {
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = *plVar1 + 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          plVar1 = plVar1 + 1;
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar7 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = *plVar1 + (uVar13 & 0xffffffff);
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          piVar10 = *(int **)(param_1 + 0x70);
        }
      }
      if (piVar10 != (int *)0x0) {
        Hint_Prefetch(piVar10,2,0,1);
        do {
          iVar3 = *piVar10;
          cVar7 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
          if (bVar4) {
            *piVar10 = iVar3 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar3 + -1 == 0) {
          FUN_ffffff8008515508();
        }
      }
      *(int **)(param_1 + 0x70) = piVar17;
      uVar15 = 1;
      goto LAB_ffffff8008518adc;
    }
    while (iVar11 != 0) {
      Hint_Prefetch(piVar17,2,0,1);
      do {
        iVar3 = *piVar17;
        if (*piVar17 != iVar11) goto LAB_ffffff8008518914;
        cVar7 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar17,0x10);
        if (bVar4) {
          *piVar17 = iVar11 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      iVar3 = iVar11;
LAB_ffffff8008518914:
      if (iVar3 == iVar11) goto LAB_ffffff8008518b40;
      iVar11 = iVar3;
    }
  }
  uVar15 = 0;
  lVar5 = tpidr_el1;
  lVar9 = *(long *)(lVar16 + 0x1070) + 0x14;
  *(int *)(lVar9 + lVar5) = *(int *)(lVar9 + lVar5) + 1;
  goto LAB_ffffff8008518adc;
}

