// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008244798
// address: 0xffffff8008244798
// body: available
// range: 0xffffff8008244798-0xffffff8008244833 inclusive
// range: 0xffffff8008244838-0xffffff80082448d3 inclusive
// range: 0xffffff80082448d8-0xffffff8008244b33 inclusive
// range: 0xffffff8008244b38-0xffffff8008244ba3 inclusive
// range: 0xffffff8008244ba8-0xffffff8008244bbb inclusive
// range: 0xffffff8008244bc0-0xffffff8008244c0b inclusive
// range: 0xffffff8008244c10-0xffffff8008244c23 inclusive
// range: 0xffffff8008244c28-0xffffff8008244c87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008244798(long param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 local_28;
  long local_20;
  ulong local_18;
  long *local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*param_2 & 0xc) == 0) {
    local_8 = *(undefined8 *)(param_2 + 8);
    local_18 = *(ulong *)(param_2 + 4);
    local_10 = *(long **)(param_2 + 6);
    local_28 = *(undefined8 *)param_2;
    local_20 = *(long *)(param_2 + 2);
    if (local_18 != 0) {
      uVar17 = *local_10 + local_20;
      uVar9 = local_10[1] - local_20;
      if (local_18 < (ulong)(local_10[1] - local_20)) {
        uVar9 = local_18;
      }
      uVar11 = uVar17 >> 0xc;
      uVar9 = uVar17 + uVar9 + 0xfff >> 0xc;
      if (uVar11 <= uVar9) {
        iVar13 = 0;
        while( true ) {
          iVar13 = (iVar13 + (int)uVar9) - (int)uVar11;
          if (param_1 == 0) {
            uVar17 = uVar17 & 0x1ff;
          }
          else {
            uVar17 = (long)*(int *)(param_1 + 0x514) & uVar17;
          }
          if (uVar17 != 0) {
            return -0x16;
          }
          FUN_ffffff8008281928(&local_28);
          if (local_18 == 0) break;
          uVar17 = *local_10 + local_20;
          uVar9 = local_10[1] - local_20;
          if (local_18 < (ulong)(local_10[1] - local_20)) {
            uVar9 = local_18;
          }
          uVar11 = uVar17 >> 0xc;
          uVar9 = uVar17 + uVar9 + 0xfff >> 0xc;
          if (uVar9 < uVar11) {
            return -0x16;
          }
        }
        if (iVar13 == 0) {
          return -0x16;
        }
        lVar10 = FUN_ffffff8008243ae8(param_3,iVar13,0);
        if (lVar10 == 0) {
          return -0xc;
        }
        if (((ulong)(long)iVar13 < 0x2000000000000000) &&
           (lVar15 = FUN_ffffff8008150d68((long)iVar13 << 3,param_3 | 0x8000), lVar15 != 0)) {
          uVar8 = *param_2;
          if ((uVar8 & 0xc) == 0) {
            local_28 = *(undefined8 *)param_2;
            local_20 = *(long *)(param_2 + 2);
            local_18 = *(ulong *)(param_2 + 4);
            local_10 = *(long **)(param_2 + 6);
            local_8 = *(undefined8 *)(param_2 + 8);
            if (local_18 != 0) {
              iVar13 = 0;
              do {
                lVar12 = (long)iVar13;
                plVar14 = (long *)(lVar15 + lVar12 * 8);
                uVar17 = *local_10 + local_20;
                uVar9 = local_10[1] - local_20;
                if (local_18 < (ulong)(local_10[1] - local_20)) {
                  uVar9 = local_18;
                }
                iVar6 = (int)(uVar17 + 0xfff + uVar9 >> 0xc) - (int)(uVar17 >> 0xc);
                iVar7 = FUN_ffffff800812f090(uVar17,iVar6,uVar8 & 1 ^ 1,plVar14);
                iVar2 = iVar6 + iVar13;
                if (iVar7 < iVar6) {
                  if (iVar2 <= iVar13) goto LAB_ffffff8008244c10;
                  lVar12 = *plVar14;
                  goto joined_r0xffffff8008244bb4;
                }
                uVar8 = (uint)uVar17 & 0xfff;
                iVar6 = iVar13;
                if (iVar13 < iVar2) {
                  sVar3 = *(short *)(lVar10 + 0x58);
                  uVar16 = 0x1000 - uVar8;
                  if (uVar9 != 0) {
                    uVar17 = uVar9;
                    do {
                      if (uVar17 < uVar16) {
                        uVar16 = (uint)uVar17;
                      }
                      uVar8 = FUN_ffffff8008242f60
                                        (param_1,lVar10,*(undefined8 *)(lVar15 + lVar12 * 8),
                                         (ulong)uVar16,uVar8);
                      if (uVar8 < uVar16) {
                        iVar6 = iVar13;
                        if (iVar2 <= iVar13) goto LAB_ffffff8008244abc;
                        break;
                      }
                      if (*(short *)(lVar10 + 0x58) == sVar3) {
                        lVar12 = *(long *)(lVar15 + lVar12 * 8);
                        uVar11 = *(ulong *)(lVar12 + 0x20);
                        if ((uVar11 & 1) != 0) {
                          lVar12 = uVar11 - 1;
                        }
                        piVar1 = (int *)(lVar12 + 0x1c);
                        Hint_Prefetch(piVar1,2,0,1);
                        do {
                          iVar6 = *piVar1;
                          cVar4 = '\x01';
                          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                          if (bVar5) {
                            *piVar1 = iVar6 + -1;
                            cVar4 = ExclusiveMonitorsStatus();
                          }
                        } while (cVar4 != '\0');
                        DataMemoryBarrier(2,3);
                        if (iVar6 + -1 == 0) {
                          FUN_ffffff8008110880();
                        }
                      }
                      iVar6 = iVar13 + 1;
                      if (iVar2 == iVar13 + 1) goto LAB_ffffff8008244abc;
                      iVar13 = iVar13 + 1;
                      uVar17 = uVar17 - uVar16;
                      uVar16 = 0x1000;
                      lVar12 = (long)iVar13;
                      uVar8 = 0;
                      sVar3 = *(short *)(lVar10 + 0x58);
                    } while (uVar17 != 0);
                  }
                  iVar7 = iVar13;
                  do {
                    lVar12 = *(long *)(lVar15 + (long)iVar7 * 8);
                    iVar7 = iVar7 + 1;
                    uVar17 = *(ulong *)(lVar12 + 0x20);
                    if ((uVar17 & 1) != 0) {
                      lVar12 = uVar17 - 1;
                    }
                    piVar1 = (int *)(lVar12 + 0x1c);
                    Hint_Prefetch(piVar1,2,0,1);
                    do {
                      iVar6 = *piVar1;
                      cVar4 = '\x01';
                      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                      if (bVar5) {
                        *piVar1 = iVar6 + -1;
                        cVar4 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar4 != '\0');
                    DataMemoryBarrier(2,3);
                    if (iVar6 + -1 == 0) {
                      FUN_ffffff8008110880();
                    }
                    iVar6 = iVar13;
                  } while (iVar7 < iVar2);
                }
LAB_ffffff8008244abc:
                iVar13 = iVar6;
                FUN_ffffff8008281928(&local_28,uVar9);
                if (local_18 == 0) break;
                uVar8 = *param_2;
              } while( true );
            }
          }
          FUN_ffffff8008151e68(lVar15);
          if ((*param_2 & 1) != 0) {
            *(uint *)(lVar10 + 0x18) = *(uint *)(lVar10 + 0x18) & 0x1fffffff | 0x20000000;
          }
          *(ushort *)(lVar10 + 0x1c) = *(ushort *)(lVar10 + 0x1c) | 0x110;
          DataMemoryBarrier(2,3);
          piVar1 = (int *)(lVar10 + 0x5c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = *piVar1 + 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          return lVar10;
        }
        lVar12 = -0xc;
        lVar15 = 0;
        goto LAB_ffffff800824490c;
      }
    }
  }
  return -0x16;
joined_r0xffffff8008244bb4:
  if (lVar12 == 0) goto LAB_ffffff8008244c10;
  if ((*(ulong *)(lVar12 + 0x20) & 1) != 0) {
    lVar12 = *(ulong *)(lVar12 + 0x20) - 1;
  }
  piVar1 = (int *)(lVar12 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar6 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar6 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  iVar13 = iVar13 + 1;
  if (iVar6 + -1 == 0) {
    FUN_ffffff8008110880();
  }
  if (iVar2 == iVar13) goto LAB_ffffff8008244c10;
  lVar12 = *(long *)(lVar15 + (long)iVar13 * 8);
  goto joined_r0xffffff8008244bb4;
LAB_ffffff8008244c10:
  iVar13 = 0;
  plVar14 = *(long **)(lVar10 + 0x60);
  if (*(short *)(lVar10 + 0x58) != 0) {
    do {
      uVar17 = *(ulong *)(*plVar14 + 0x20);
      lVar12 = *plVar14;
      if ((uVar17 & 1) != 0) {
        lVar12 = uVar17 - 1;
      }
      piVar1 = (int *)(lVar12 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar2 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar13 = iVar13 + 1;
      if (iVar2 + -1 == 0) {
        FUN_ffffff8008110880();
      }
      plVar14 = plVar14 + 2;
    } while (iVar13 < (int)(uint)*(ushort *)(lVar10 + 0x58));
  }
  lVar12 = -0xe;
LAB_ffffff800824490c:
  FUN_ffffff8008151e68(lVar15);
  FUN_ffffff8008243718(lVar10);
  return lVar12;
}

