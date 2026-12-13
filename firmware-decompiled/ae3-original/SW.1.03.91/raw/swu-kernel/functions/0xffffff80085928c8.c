// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085928c8
// address: 0xffffff80085928c8
// body: available
// range: 0xffffff80085928c8-0xffffff8008592a33 inclusive
// range: 0xffffff8008592a38-0xffffff8008592a53 inclusive
// range: 0xffffff8008592a58-0xffffff8008592a7b inclusive
// range: 0xffffff8008592a80-0xffffff8008592ac3 inclusive
// range: 0xffffff8008592ac8-0xffffff8008592af3 inclusive
// range: 0xffffff8008592af8-0xffffff8008592d43 inclusive
// range: 0xffffff8008592d48-0xffffff8008592d83 inclusive
// range: 0xffffff8008592d88-0xffffff8008592dc3 inclusive
// range: 0xffffff8008592dc8-0xffffff8008592e3b inclusive
// range: 0xffffff8008592e40-0xffffff8008592e7b inclusive
// range: 0xffffff8008592e80-0xffffff8008592e83 inclusive
// range: 0xffffff8008592e88-0xffffff8008592ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085928c8
                (long param_1,undefined8 param_2,ushort param_3,undefined1 param_4,ulong param_5,
                long *param_6)

{
  int *piVar1;
  undefined8 uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  uint local_18;
  int local_14;
  long local_10 [2];
  
  FUN_ffffff8008014090();
  if (param_5 == 0) {
LAB_ffffff800859295c:
    local_14 = 0;
    param_5 = 0;
LAB_ffffff8008592960:
    local_18 = 1;
    local_10[0] = FUN_ffffff8008592160(param_1,param_2,param_3,param_4);
    iVar9 = FUN_ffffff800858e560(local_10,&local_18,&local_14);
    if (iVar9 < 0) {
LAB_ffffff8008592d30:
      iVar15 = local_18 - 1;
      if (-1 < iVar15) {
        do {
          piVar1 = (int *)(local_10[iVar15] + 0x2c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar5 = *piVar1;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar5 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 + -1 == 0) {
            FUN_ffffff800858e680();
          }
          iVar15 = iVar15 + -1;
        } while (iVar15 != -1);
      }
LAB_ffffff8008592aec:
      return (long)iVar9;
    }
    if (local_18 == 0) {
      return 0;
    }
    if (0 < local_14) {
      lVar16 = 0;
      goto LAB_ffffff80085929c4;
    }
  }
  else {
    local_18 = *(uint *)(param_5 + 0x18);
    local_14 = *(int *)(param_5 + 0x1c);
    if (0 < (int)local_18) {
      local_10[0] = *(long *)(param_5 + 8);
      bVar3 = *(byte *)(local_10[0] + 0x128);
      if (local_18 != 1) {
        local_10[1] = *(long *)(param_5 + 0x10);
        bVar3 = *(byte *)(local_10[1] + 0x128) | bVar3;
      }
      if (bVar3 != 0) {
        if ((*(short *)(param_5 - 0x122) < 1) &&
           ((*(int *)(param_5 - 0x108) != 0 ||
            (lVar16 = FUN_ffffff80084ec8e8(param_5 - 0x188), lVar16 != 0)))) {
          FUN_ffffff80084ec300();
        }
        goto LAB_ffffff800859295c;
      }
    }
    lVar16 = param_5 - 0x188;
    if (lVar16 == 0) goto LAB_ffffff8008592960;
LAB_ffffff80085929c4:
    uVar10 = FUN_ffffff80085904d8(local_10,local_18,param_2,param_3,*param_6);
    if (uVar10 < 0xfffffffffffff001) {
      if (uVar10 != 0) {
        if (((lVar16 != 0) && (*(undefined4 *)(lVar16 + 0x1a0) = 0, *(short *)(lVar16 + 0x66) < 1))
           && ((*(int *)(lVar16 + 0x80) != 0 || (lVar16 = FUN_ffffff80084ec8e8(lVar16), lVar16 != 0)
               ))) {
          FUN_ffffff80084ec300();
        }
        piVar1 = (int *)(uVar10 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        return uVar10 + 0x188;
      }
      local_14 = 0;
      if (param_5 != 0) {
        *(undefined4 *)(lVar16 + 0x1a4) = 0;
LAB_ffffff8008592a8c:
        piVar1 = (int *)(lVar16 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        return param_5;
      }
    }
    else {
      iVar9 = (int)uVar10;
      if (iVar9 == -0x42) {
        iVar9 = local_18 - 1;
        if (-1 < iVar9) {
          do {
            piVar1 = (int *)(local_10[iVar9] + 0x2c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar15 = *piVar1;
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = iVar15 + -1;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar15 + -1 == 0) {
              FUN_ffffff800858e680();
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != -1);
        }
        return 0;
      }
      if (iVar9 != -0xb) {
        if (lVar16 != 0) {
          if ((*(short *)(lVar16 + 0x66) < 1) &&
             ((*(int *)(lVar16 + 0x80) != 0 || (lVar16 = FUN_ffffff80084ec8e8(lVar16), lVar16 != 0))
             )) {
            FUN_ffffff80084ec300();
            return (long)iVar9;
          }
          goto LAB_ffffff8008592aec;
        }
        goto LAB_ffffff8008592d30;
      }
      if (param_5 != 0) goto LAB_ffffff8008592a8c;
    }
  }
  iVar9 = local_14;
  if (param_3 < 0x2b) {
    FUN_ffffff8008086b80();
    uVar17 = (uint)param_3;
    if (*(long *)(&DAT_ffffff80089c35a8 + (long)(int)uVar17 * 8) != 0) {
      if (uVar17 == 2) {
        lVar16 = param_1 + 0x1380;
      }
      else {
        if (uVar17 != 10) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008592e84);
          (*pcVar8)();
        }
        lVar16 = param_1 + 0x1480;
      }
      uVar10 = FUN_ffffff80084ec250(lVar16,0,0,0,0);
      if (uVar10 == 0) {
        FUN_ffffff8008086d88();
        uVar14 = 0xffffffffffffff97;
        goto LAB_ffffff8008592db0;
      }
      FUN_ffffff8008270600(uVar10 + 0xa0,0,0x160);
      *(undefined **)(uVar10 + 0x188) = &DAT_ffffff8008708388;
      FUN_ffffff8008086d88();
      uVar14 = uVar10;
      if (0xfffffffffffff000 < uVar10) goto LAB_ffffff8008592db0;
      if (((*(byte *)(param_6 + 1) >> 1 & 1) == 0) || (*(int *)(param_1 + 0x1338) != 0 || iVar9 < 1)
         ) goto LAB_ffffff8008592cf4;
      lVar16 = *param_6;
      piVar1 = (int *)(lVar16 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      uVar12 = *(ulong *)(uVar10 + 0x28);
      *(long *)(uVar10 + 0x180) = lVar16;
      if (uVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff8008592ebc);
        (*pcVar8)();
      }
      puVar11 = (undefined8 *)(uVar12 & 0xfffffffffffffffc);
      if ((uVar12 & 1) != 0) {
        puVar11 = (undefined8 *)(**(code **)(*(long *)(uVar10 + 0x20) + 0x28))(uVar10);
      }
      if (puVar11 != (undefined8 *)0x0) {
        puVar13 = (undefined8 *)(*(ulong *)(lVar16 + 0x28) & 0xfffffffffffffffc);
        uVar2 = puVar13[1];
        *puVar11 = *puVar13;
        puVar11[1] = uVar2;
        uVar2 = puVar13[3];
        puVar11[2] = puVar13[2];
        puVar11[3] = uVar2;
        uVar2 = puVar13[5];
        puVar11[4] = puVar13[4];
        puVar11[5] = uVar2;
        uVar2 = puVar13[7];
        puVar11[6] = puVar13[6];
        puVar11[7] = uVar2;
      }
      uVar2 = DAT_ffffff80089b6a80;
      *(ushort *)(uVar10 + 0x60) = *(ushort *)(uVar10 + 0x60) | 0x101;
      *(undefined8 *)(uVar10 + 0x88) = uVar2;
      *(undefined2 *)(uVar10 + 0x66) = 0xffff;
      piVar1 = (int *)(lVar16 + 0x80);
      *(code **)(uVar10 + 0x50) = FUN_ffffff800858cf88;
      *(code **)(uVar10 + 0x58) = FUN_ffffff800858f5d8;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      *(long *)(uVar10 + 0x10) = lVar16;
      *(long *)(uVar10 + 0x38) = lVar16;
      uVar4 = **(ushort **)(lVar16 + 0x20);
      if (uVar4 < 0x2b) {
        FUN_ffffff8008086b80();
        if (*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) == 0) {
          FUN_ffffff8008086d88();
        }
        else {
          (**(code **)(*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) + 0x38))(uVar10,lVar16,0)
          ;
          FUN_ffffff8008086d88();
        }
      }
      lVar16 = *(long *)(lVar16 + 0x18);
      if (lVar16 == 0) {
        uVar14 = 0xffffffffffffffed;
      }
      else {
        uVar4 = **(ushort **)(uVar10 + 0x20);
        if (uVar4 < 0x2b) {
          FUN_ffffff8008086b80();
          if (*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) != 0) {
            iVar9 = (**(code **)(*(long *)(&DAT_ffffff80089c35a8 + (ulong)uVar4 * 8) + 0x40))
                              (uVar10,lVar16,param_2);
            FUN_ffffff8008086d88();
            if (iVar9 == 0) goto LAB_ffffff8008592cf4;
            uVar14 = (ulong)iVar9;
            goto LAB_ffffff8008592ce4;
          }
          FUN_ffffff8008086d88();
        }
        uVar14 = 0xffffffffffffffea;
      }
LAB_ffffff8008592ce4:
      FUN_ffffff80084ec600(uVar10);
      if (uVar14 < 0xfffffffffffff001) {
LAB_ffffff8008592cf4:
        *(uint *)(uVar14 + 0x1a0) = local_18;
        *(int *)(uVar14 + 0x1a4) = local_14;
        FUN_ffffff8008270300
                  (uVar14 + 400,local_10,
                   -(ulong)(local_18 >> 0x1f) & 0xfffffff800000000 | (ulong)local_18 << 3);
        piVar1 = (int *)(uVar14 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = *piVar1 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        return uVar14 + 0x188;
      }
      goto LAB_ffffff8008592db0;
    }
    FUN_ffffff8008086d88();
  }
  uVar14 = 0xffffffffffffffea;
LAB_ffffff8008592db0:
  iVar9 = local_18 - 1;
  if (-1 < iVar9) {
    do {
      piVar1 = (int *)(local_10[iVar9] + 0x2c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar15 = *piVar1;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = iVar15 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar15 + -1 == 0) {
        FUN_ffffff800858e680();
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != -1);
  }
  return uVar14;
}

