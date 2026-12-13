// 功能：功能未能确认；可见执行内存屏障的操作。
// rea decompile_all
// name: FUN_00275f00
// address: 0x275f00
// body: available
// range: 0x275f00-0x2768b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00275f00(long param_1,undefined4 param_2,uint param_3,ulong param_4)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  uint6 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 *puVar14;
  uint *puVar15;
  long lVar16;
  undefined8 uVar17;
  uint uVar18;
  uint *puVar19;
  long lVar20;
  uint uVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined8 uVar26;
  uint *local_28 [5];
  
  lVar20 = *(long *)(param_1 + 0xc6a8);
  uVar21 = (uint)param_4;
  if (param_3 == 0) {
    if (lVar20 != 0) {
      if ((*(char *)(lVar20 + 0x5e5) == '\0') || ((*(uint *)(lVar20 + 0x5ec) >> 6 & 1) != 0)) {
        if (*(long *)(lVar20 + 0x38) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(uint *)(lVar20 + 0x5e8);
        }
        if ((uVar21 <= uVar8) && (0xf < uVar8 - uVar21)) {
          if ((param_4 & 3) == 0) {
            iVar9 = FUN_002855a0(param_1,lVar20 + 0x40);
            if (iVar9 == 0) {
              iVar9 = FUN_003905c0(local_28,*(long *)(lVar20 + 0x38) + 0x50,param_4,0x10);
              if (iVar9 == 0) {
                FUN_003a5360(local_28);
                uVar21 = *local_28[0];
                uVar8 = local_28[0][1];
                uVar11 = local_28[0][2];
                FUN_00390600(local_28);
                FUN_00276a60(param_1,param_2,uVar11,uVar21,uVar8);
                return;
              }
            }
            goto LAB_002762fc;
          }
LAB_00276108:
          FUN_002b8d80(param_1,2,0xd1);
          return;
        }
LAB_00276068:
        FUN_002b8d80(param_1,3,0x69);
        return;
      }
LAB_0027613c:
      FUN_002b8d80(param_1,3,0x8e);
      return;
    }
  }
  else if (lVar20 != 0) {
    if ((*(char *)(lVar20 + 0x5e5) != '\0') && ((*(uint *)(lVar20 + 0x5ec) >> 6 & 1) == 0))
    goto LAB_0027613c;
    if (*(long *)(lVar20 + 0x38) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(lVar20 + 0x5e8);
    }
    if ((uVar8 < uVar21) || (uVar8 - uVar21 < 0x14)) goto LAB_00276068;
    if ((param_4 & 3) != 0) goto LAB_00276108;
    iVar9 = FUN_002855a0(param_1,lVar20 + 0x40);
    if (iVar9 == 0) {
      iVar9 = FUN_003905c0(local_28,*(long *)(lVar20 + 0x38) + 0x50,param_4,0x14);
      if (iVar9 == 0) {
        FUN_003a5360(local_28);
        uVar21 = *local_28[0];
        uVar8 = local_28[0][1];
        uVar11 = local_28[0][2];
        uVar2 = local_28[0][3];
        FUN_00390600(local_28);
        lVar20 = *(long *)(*(long *)(param_1 + 0x79c0) + 0x20);
        if (lVar20 == 0) {
          FUN_002b8d80(param_1,3,0x117);
          return;
        }
        if ((*(char *)(lVar20 + 0x5e5) != '\0') && ((*(uint *)(lVar20 + 0x5ec) >> 6 & 1) == 0)) {
          FUN_002b8d80(param_1,3,0x8e);
          return;
        }
        if (uVar2 == 0) {
          if (param_3 == 2) {
            uVar11 = uVar11 * 2;
            uVar17 = 0x1403;
          }
          else if (param_3 == 3) {
            uVar11 = uVar11 << 2;
            uVar17 = 0x1405;
          }
          else {
            if (param_3 != 1) {
              return;
            }
            uVar17 = 0x1401;
          }
          FUN_002769e0(param_1,param_2,(ulong)uVar21,uVar17,uVar11,uVar8);
          return;
        }
        iVar9 = FUN_002855a0(param_1,lVar20 + 0x40);
        if (iVar9 == 0) {
          uVar12 = param_3;
          if (param_3 != 2) {
            if (param_3 == 3) {
              uVar12 = 4;
            }
            else if (param_3 != 1) {
              return;
            }
          }
          if (*(long *)(lVar20 + 0x38) == 0) {
            uVar10 = 0;
          }
          else {
            uVar10 = 0;
            if (uVar12 != 0) {
              uVar10 = *(uint *)(lVar20 + 0x5e8) / uVar12;
            }
          }
          if (uVar11 + uVar21 <= uVar10) {
            iVar9 = FUN_003905c0(local_28,*(long *)(lVar20 + 0x38) + 0x50,uVar12 * uVar11,
                                 uVar12 * uVar21);
            if (iVar9 != 0) goto LAB_002762fc;
            lVar4 = ((ulong)uVar21 & 0x3fffffff) << 2;
            FUN_003a5360(local_28);
            puVar13 = (uint *)FUN_003a45c0(*(undefined8 *)(param_1 + 8),lVar4);
            if (puVar13 != (uint *)0x0) {
              if (param_3 == 2) {
                if ((*(uint *)(param_1 + 0xc30) >> 0xd & 1) == 0) {
                  uVar11 = uVar21 - 1;
                  if (uVar21 != 0) {
                    if ((local_28[0] < puVar13 + uVar21 &&
                         puVar13 < (uint *)((long)local_28[0] + (ulong)uVar21 * 2)) || (uVar21 < 8))
                    {
                      lVar16 = 0;
                      do {
                        puVar13[lVar16] = *(ushort *)((long)local_28[0] + lVar16 * 2) + uVar2;
                        lVar16 = lVar16 + 1;
                      } while (lVar16 != (ulong)uVar11 + 1);
                    }
                    else {
                      uVar12 = (uVar21 - 8 >> 3) + 1;
                      uVar10 = uVar12 * 8;
                      if (uVar11 < 7) {
                        puVar15 = puVar13;
                      }
                      else {
                        uVar18 = 0;
                        puVar15 = puVar13;
                        puVar19 = local_28[0];
                        do {
                          uVar26 = *(undefined8 *)(puVar19 + 2);
                          uVar17 = *(undefined8 *)puVar19;
                          uVar18 = uVar18 + 1;
                          uVar6 = CONCAT24((short)((ulong)uVar26 >> 0x10),(int)uVar26) &
                                  0xffff0000ffff;
                          iVar9 = (ushort)((ulong)uVar17 >> 0x10) + uVar2;
                          iVar5 = (ushort)((ulong)uVar17 >> 0x30) + uVar2;
                          *(ulong *)(puVar15 + 2) =
                               CONCAT26((short)((uint)iVar5 >> 0x10),
                                        CONCAT24((short)iVar5,
                                                 (ushort)((ulong)uVar17 >> 0x20) + uVar2));
                          *(ulong *)puVar15 =
                               CONCAT26((short)((uint)iVar9 >> 0x10),
                                        CONCAT24((short)iVar9,(ushort)uVar17 + uVar2));
                          *(ulong *)(puVar15 + 6) =
                               CONCAT44((ushort)((ulong)uVar26 >> 0x30) + uVar2,
                                        (ushort)((ulong)uVar26 >> 0x20) + uVar2);
                          *(ulong *)(puVar15 + 4) =
                               CONCAT44((ushort)(uVar6 >> 0x20) + uVar2,(int)uVar6 + uVar2);
                          puVar15 = puVar15 + 8;
                          puVar19 = puVar19 + 4;
                        } while (uVar18 < uVar12);
                        uVar11 = uVar11 + uVar12 * -8;
                        local_28[0] = (uint *)((long)local_28[0] + (ulong)uVar10 * 2);
                        puVar15 = puVar13 + uVar10;
                        if (uVar21 == uVar10) goto LAB_002761f0;
                      }
                      *puVar15 = (ushort)*local_28[0] + uVar2;
                      if (((((uVar11 != 0) &&
                            (puVar15[1] = *(ushort *)((long)local_28[0] + 2) + uVar2, uVar11 != 1))
                           && (puVar15[2] = (ushort)local_28[0][1] + uVar2, uVar11 != 2)) &&
                          ((puVar15[3] = *(ushort *)((long)local_28[0] + 6) + uVar2, uVar11 != 3 &&
                           (puVar15[4] = (ushort)local_28[0][2] + uVar2, uVar11 != 4)))) &&
                         (puVar15[5] = *(ushort *)((long)local_28[0] + 10) + uVar2, uVar11 != 5)) {
                        puVar15[6] = (ushort)local_28[0][3] + uVar2;
                      }
                    }
                  }
                }
                else if (uVar21 != 0) {
                  lVar16 = 0;
                  do {
                    uVar12 = (uint)*(ushort *)((long)local_28[0] + lVar16 * 2);
                    uVar11 = uVar12 + uVar2;
                    if (uVar12 == 0xffff) {
                      uVar11 = 0xffffffff;
                    }
                    puVar13[lVar16] = uVar11;
                    lVar16 = lVar16 + 1;
                  } while (lVar16 != (ulong)(uVar21 - 1) + 1);
                }
              }
              else if (param_3 == 3) {
                if ((*(uint *)(param_1 + 0xc30) >> 0xd & 1) == 0) {
                  uVar11 = uVar21 - 1;
                  if (uVar21 != 0) {
                    if ((local_28[0] < puVar13 + 4 && puVar13 < local_28[0] + 4) || (uVar21 < 7)) {
                      lVar16 = 0;
                      do {
                        *(uint *)((long)puVar13 + lVar16) =
                             *(int *)((long)local_28[0] + lVar16) + uVar2;
                        lVar16 = lVar16 + 4;
                      } while (lVar16 != ((ulong)uVar11 + 1) * 4);
                    }
                    else {
                      uVar12 = (uVar21 - 4 >> 2) + 1;
                      uVar10 = uVar12 * 4;
                      if (uVar11 < 3) {
                        puVar15 = puVar13;
                      }
                      else {
                        lVar16 = 0;
                        uVar18 = 0;
                        do {
                          uVar26 = ((undefined8 *)((long)local_28[0] + lVar16))[1];
                          uVar17 = *(undefined8 *)((long)local_28[0] + lVar16);
                          uVar18 = uVar18 + 1;
                          ((undefined8 *)((long)puVar13 + lVar16))[1] =
                               CONCAT44((int)((ulong)uVar26 >> 0x20) + uVar2,(int)uVar26 + uVar2);
                          *(undefined8 *)((long)puVar13 + lVar16) =
                               CONCAT44((int)((ulong)uVar17 >> 0x20) + uVar2,(int)uVar17 + uVar2);
                          lVar16 = lVar16 + 0x10;
                        } while (uVar18 < uVar12);
                        uVar11 = uVar11 + uVar12 * -4;
                        local_28[0] = local_28[0] + uVar10;
                        puVar15 = puVar13 + uVar10;
                        if (uVar21 == uVar10) goto LAB_002761f0;
                      }
                      *puVar15 = *local_28[0] + uVar2;
                      if ((uVar11 != 0) && (puVar15[1] = local_28[0][1] + uVar2, uVar11 != 1)) {
                        puVar15[2] = local_28[0][2] + uVar2;
                      }
                    }
                  }
                }
                else if (uVar21 != 0) {
                  lVar16 = 0;
                  do {
                    iVar9 = *(int *)((long)local_28[0] + lVar16) + uVar2;
                    if (*(int *)((long)local_28[0] + lVar16) == -1) {
                      iVar9 = -1;
                    }
                    *(int *)((long)puVar13 + lVar16) = iVar9;
                    lVar16 = lVar16 + 4;
                  } while (lVar16 != ((ulong)(uVar21 - 1) + 1) * 4);
                }
              }
              else if (param_3 == 1) {
                if ((*(uint *)(param_1 + 0xc30) >> 0xd & 1) == 0) {
                  uVar11 = uVar21 - 1;
                  if (uVar21 != 0) {
                    if ((local_28[0] < puVar13 + uVar21 &&
                         puVar13 < (uint *)((long)local_28[0] + (ulong)uVar21)) || (uVar21 < 0x10))
                    {
                      lVar16 = 0;
                      do {
                        puVar13[lVar16] = *(byte *)((long)local_28[0] + lVar16) + uVar2;
                        lVar16 = lVar16 + 1;
                      } while (lVar16 != (ulong)uVar11 + 1);
                    }
                    else {
                      uVar12 = (uVar21 - 0x10 >> 4) + 1;
                      uVar10 = uVar12 * 0x10;
                      if (uVar11 < 0xf) {
                        puVar15 = puVar13;
                      }
                      else {
                        uVar18 = 0;
                        puVar15 = puVar13;
                        puVar19 = local_28[0];
                        do {
                          uVar26 = *(undefined8 *)(puVar19 + 2);
                          uVar17 = *(undefined8 *)puVar19;
                          uVar18 = uVar18 + 1;
                          bVar22 = (byte)((ulong)uVar17 >> 8);
                          bVar24 = (byte)((ulong)uVar17 >> 0x28);
                          bVar23 = (byte)((ulong)uVar26 >> 8);
                          bVar25 = (byte)((ulong)uVar26 >> 0x28);
                          iVar9 = bVar24 + uVar2;
                          iVar5 = (byte)((ulong)uVar17 >> 0x38) + uVar2;
                          *(ulong *)(puVar15 + 2) =
                               CONCAT44((byte)((ulong)uVar17 >> 0x18) + uVar2,
                                        (byte)((ulong)uVar17 >> 0x10) + uVar2);
                          *(ulong *)puVar15 =
                               CONCAT44(bVar22 + uVar2,
                                        (CONCAT12(bVar22,(ushort)(byte)uVar17) & 0xffff) + uVar2);
                          *(ulong *)(puVar15 + 10) =
                               CONCAT44((byte)((ulong)uVar26 >> 0x18) + uVar2,
                                        (byte)((ulong)uVar26 >> 0x10) + uVar2);
                          *(ulong *)(puVar15 + 8) =
                               CONCAT44(bVar23 + uVar2,
                                        ((CONCAT12(bVar23,(short)uVar26) & 0xff00ff) & 0xffff) +
                                        uVar2);
                          *(ulong *)(puVar15 + 6) =
                               CONCAT26((short)((uint)iVar5 >> 0x10),
                                        CONCAT24((short)iVar5,(byte)((ulong)uVar17 >> 0x30) + uVar2)
                                       );
                          *(ulong *)(puVar15 + 4) =
                               CONCAT26((short)((uint)iVar9 >> 0x10),
                                        CONCAT24((short)iVar9,
                                                 (CONCAT12(bVar24,(ushort)(byte)((ulong)uVar17 >>
                                                                                0x20)) & 0xffff) +
                                                 uVar2));
                          *(ulong *)(puVar15 + 0xe) =
                               CONCAT44((byte)((ulong)uVar26 >> 0x38) + uVar2,
                                        (byte)((ulong)uVar26 >> 0x30) + uVar2);
                          *(ulong *)(puVar15 + 0xc) =
                               CONCAT44(bVar25 + uVar2,
                                        (CONCAT12(bVar25,(ushort)(byte)((ulong)uVar26 >> 0x20)) &
                                        0xffff) + uVar2);
                          puVar15 = puVar15 + 0x10;
                          puVar19 = puVar19 + 4;
                        } while (uVar18 < uVar12);
                        local_28[0] = (uint *)((long)local_28[0] + (ulong)uVar10);
                        uVar11 = uVar11 + uVar12 * -0x10;
                        puVar15 = puVar13 + uVar10;
                        if (uVar10 == uVar21) goto LAB_002761f0;
                      }
                      *puVar15 = (byte)*local_28[0] + uVar2;
                      if ((((((uVar11 != 0) &&
                             (puVar15[1] = *(byte *)((long)local_28[0] + 1) + uVar2, uVar11 != 1))
                            && (puVar15[2] = *(byte *)((long)local_28[0] + 2) + uVar2, uVar11 != 2))
                           && (((puVar15[3] = *(byte *)((long)local_28[0] + 3) + uVar2, uVar11 != 3
                                && (puVar15[4] = (byte)local_28[0][1] + uVar2, uVar11 != 4)) &&
                               ((puVar15[5] = *(byte *)((long)local_28[0] + 5) + uVar2, uVar11 != 5
                                && ((puVar15[6] = *(byte *)((long)local_28[0] + 6) + uVar2,
                                    uVar11 != 6 &&
                                    (puVar15[7] = *(byte *)((long)local_28[0] + 7) + uVar2,
                                    uVar11 != 7)))))))) &&
                          (puVar15[8] = (byte)local_28[0][2] + uVar2, uVar11 != 8)) &&
                         ((((puVar15[9] = *(byte *)((long)local_28[0] + 9) + uVar2, uVar11 != 9 &&
                            (puVar15[10] = *(byte *)((long)local_28[0] + 10) + uVar2, uVar11 != 10))
                           && (puVar15[0xb] = *(byte *)((long)local_28[0] + 0xb) + uVar2,
                              uVar11 != 0xb)) &&
                          ((puVar15[0xc] = (byte)local_28[0][3] + uVar2, uVar11 != 0xc &&
                           (puVar15[0xd] = *(byte *)((long)local_28[0] + 0xd) + uVar2, uVar11 != 0xd
                           )))))) {
                        puVar15[0xe] = *(byte *)((long)local_28[0] + 0xe) + uVar2;
                      }
                    }
                  }
                }
                else if (uVar21 != 0) {
                  lVar16 = 0;
                  do {
                    uVar11 = *(byte *)((long)local_28[0] + lVar16) + uVar2;
                    if (*(byte *)((long)local_28[0] + lVar16) == 0xff) {
                      uVar11 = 0xffffffff;
                    }
                    puVar13[lVar16] = uVar11;
                    lVar16 = lVar16 + 1;
                  } while (lVar16 != (ulong)(uVar21 - 1) + 1);
                }
              }
LAB_002761f0:
              FUN_00390600(local_28);
              puVar14 = (undefined8 *)FUN_0025d140(param_1,0xffffffff,1,0);
              if (puVar14 != (undefined8 *)0x0) {
                if ((puVar14[0xbb] != 0) || (cVar7 = FUN_0025d6c0(param_1,puVar14), cVar7 != '\0'))
                {
                  pthread_mutex_lock((pthread_mutex_t *)(puVar14[4] + 0x18));
                  FUN_0025dae0(puVar14,lVar4,0x88e0,puVar13,0x8893,0,0);
                  pthread_mutex_unlock((pthread_mutex_t *)(puVar14[4] + 0x18));
                  FUN_003a4640(puVar13);
                  piVar1 = (int *)(lVar20 + 8);
                  do {
                    cVar7 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar3) {
                      *piVar1 = *piVar1 + 1;
                      cVar7 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar7 != '\0');
                  FUN_0025cc00(param_1,1,puVar14);
                  FUN_002769e0(param_1,param_2,uVar21,0x1405,0,uVar8);
                  FUN_0025cc00(param_1,1,lVar20);
                  return;
                }
                piVar1 = (int *)(puVar14 + 1);
                do {
                  iVar9 = *piVar1;
                  cVar7 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar3) {
                    *piVar1 = iVar9 + -1;
                    cVar7 = ExclusiveMonitorsStatus();
                  }
                } while (cVar7 != '\0');
                if (iVar9 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar14)(puVar14);
                }
              }
              FUN_003a4640(puVar13);
              return;
            }
            FUN_00390600(local_28);
          }
          FUN_002b8dc0(param_1,2);
          return;
        }
      }
    }
LAB_002762fc:
    FUN_002b8dc0(param_1,iVar9);
    return;
  }
  FUN_002b8d80(param_1,3,0x113);
  return;
}

