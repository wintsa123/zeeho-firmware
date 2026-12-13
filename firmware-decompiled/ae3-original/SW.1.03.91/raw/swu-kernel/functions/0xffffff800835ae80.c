// 功能：功能未能确认；可见检测 64 位加法进位、使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800835ae80
// address: 0xffffff800835ae80
// body: available
// range: 0xffffff800835ae80-0xffffff800835af7b inclusive
// range: 0xffffff800835af80-0xffffff800835b05b inclusive
// range: 0xffffff800835b060-0xffffff800835b0c3 inclusive
// range: 0xffffff800835b0c8-0xffffff800835b13b inclusive
// range: 0xffffff800835b140-0xffffff800835b17b inclusive
// range: 0xffffff800835b180-0xffffff800835b1f3 inclusive
// range: 0xffffff800835b1f8-0xffffff800835b233 inclusive
// range: 0xffffff800835b238-0xffffff800835b34b inclusive
// range: 0xffffff800835b350-0xffffff800835b4b3 inclusive
// range: 0xffffff800835b4b8-0xffffff800835b8c3 inclusive
// range: 0xffffff800835b8c8-0xffffff800835bacb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800835ae80(long param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  uint *puVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  byte bVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  uint uVar17;
  undefined1 uStack0000000000000000;
  ulong local_30;
  uint local_28;
  ulong local_20;
  uint *local_18;
  undefined1 *local_10;
  undefined1 *local_8;
  
  FUN_ffffff8008014090();
  plVar16 = *(long **)(param_1 + 200);
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087b58c0,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x3ec,
             s_Enter_____ffffff80087b58b0);
  if (param_2 == 0x40286305) {
    lVar10 = sp_el0;
    bVar8 = (uint *)0xffffffffffffffd7 < param_3;
    puVar5 = param_3 + 10;
    uVar11 = 0;
    if (!bVar8 || puVar5 == (uint *)0x0) {
      uVar11 = *(ulong *)(lVar10 + 8);
    }
    if (bVar8) {
      puVar5 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar5,~uVar11) || CARRY8((ulong)((long)puVar5 + ~uVar11),(ulong)bVar8)) &&
        puVar5 != (uint *)(uVar11 + !bVar8)) {
      return 0xfffffff2;
    }
    lVar10 = FUN_ffffff800826fd00(param_3,plVar16 + 0x13,0x28);
  }
  else if (param_2 < 0x40286306) {
    if (param_2 != 0x40066306) {
      if (param_2 == 0x40086304) {
        lVar10 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffff7 < param_3;
        puVar5 = param_3 + 2;
        uVar11 = 0;
        if (!bVar8 || puVar5 == (uint *)0x0) {
          uVar11 = *(ulong *)(lVar10 + 8);
        }
        if (bVar8) {
          puVar5 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar5,~uVar11) || CARRY8((ulong)((long)puVar5 + ~uVar11),(ulong)bVar8))
            && puVar5 != (uint *)(uVar11 + !bVar8)) {
          lVar9 = 0;
          lVar10 = 8;
        }
        else {
          lVar10 = FUN_ffffff800826f680((long)plVar16 + 0x6e,param_3,8);
          if (lVar10 == 0) {
            uVar1 = 0;
            if (*(ushort *)((long)plVar16 + 0x72) != 0) {
              uVar1 = *(uint *)(plVar16 + 6) / (uint)*(ushort *)((long)plVar16 + 0x72);
            }
            uVar17 = 0;
            if (*(ushort *)(plVar16 + 0xe) != 0) {
              uVar17 = (uint)*(ushort *)((long)plVar16 + 0x6e) / (uint)*(ushort *)(plVar16 + 0xe);
            }
            uVar7 = uVar1 / 2000 - 1;
            *(uint *)(plVar16 + 0xb) = uVar7;
            *(uint *)((long)plVar16 + 0x5c) = uVar17 * (uVar1 / 2000) + -1;
            DataSynchronizationBarrier(3,1,0);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(*plVar16 + 0x18) = uVar7 & 0xffff | *(uint *)(*plVar16 + 0x18) & 0xffff0000;
            DataSynchronizationBarrier(3,1,0);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)(*plVar16 + 0x18) =
                 *(uint *)(*plVar16 + 0x18) & 0xffff | *(int *)((long)plVar16 + 0x5c) << 0x10;
            DataSynchronizationBarrier(3,1,0);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)*plVar16 =
                 (*(byte *)((long)plVar16 + 0x74) & 1) << 0x12 | *(uint *)*plVar16 & 0xfffbffff;
            DataSynchronizationBarrier(3,1,0);
            DataSynchronizationBarrier(3,2,0);
            *(uint *)*plVar16 =
                 (*(byte *)((long)plVar16 + 0x75) & 3) << 0x16 | *(uint *)*plVar16 & 0xff3fffff;
            return 0;
          }
          lVar9 = 8 - lVar10;
        }
        FUN_ffffff8008270600((long)plVar16 + 0x6e + lVar9,0,lVar10);
        FUN_ffffff80080fcfec(&DAT_ffffff80087b58d0,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x413);
        return 0xfffffff2;
      }
      if (param_2 == 0x6301) {
        DataSynchronizationBarrier(3,1,0);
        DataSynchronizationBarrier(3,2,0);
        *(uint *)*plVar16 = *(uint *)*plVar16 | 0x400;
        lVar10 = 10;
        do {
          FUN_ffffff800826ffd8(0x418958);
          lVar10 = lVar10 + -1;
        } while (lVar10 != 0);
        return 0;
      }
      goto LAB_ffffff800835afac;
    }
    lVar10 = sp_el0;
    bVar8 = (uint *)0xfffffffffffffff9 < param_3;
    puVar2 = (undefined1 *)((long)param_3 + 6);
    uVar11 = 0;
    if (!bVar8 || puVar2 == (undefined1 *)0x0) {
      uVar11 = *(ulong *)(lVar10 + 8);
    }
    if (bVar8) {
      puVar2 = (undefined1 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar11) || CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8)) &&
        puVar2 != (undefined1 *)(uVar11 + !bVar8)) {
      return 0xfffffff2;
    }
    lVar10 = FUN_ffffff800826fd00(param_3,plVar16 + 0x18,6);
  }
  else {
    if (param_2 != 0x80086303) {
      if (param_2 < 0x80086303) {
        if (param_2 == 0x80046300) {
          DataSynchronizationBarrier(3,1,0);
          lVar10 = sp_el0;
          bVar8 = (uint *)0xfffffffffffffffb < param_3;
          puVar5 = param_3 + 1;
          uVar11 = 0;
          if (!bVar8 || puVar5 == (uint *)0x0) {
            uVar11 = *(ulong *)(lVar10 + 8);
          }
          if (bVar8) {
            puVar5 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar11) || CARRY8((ulong)((long)puVar5 + ~uVar11),(ulong)bVar8)
              ) && puVar5 != (uint *)(uVar11 + !bVar8)) {
            return 0xfffffff2;
          }
          if (((ulong)param_3 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_3 = (uint *)0x0;
          }
          *param_3 = *(uint *)*plVar16 >> 0x1f;
          return 0;
        }
      }
      else {
        if (param_2 == 0x80226302) {
          iVar14 = 300;
          if (*(char *)((long)plVar16 + 0x6c) != '\x02') {
            while (FUN_ffffff80080928a0(10), *(char *)((long)plVar16 + 0x6c) != '\x02') {
              iVar14 = iVar14 + -1;
              if (iVar14 == 0) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087b59e8,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x401)
                ;
                return 0xfffffff5;
              }
            }
          }
          lVar10 = sp_el0;
          bVar8 = (uint *)0xffffffffffffffdd < param_3;
          puVar2 = (undefined1 *)((long)param_3 + 0x22);
          uVar11 = 0;
          if (!bVar8 || puVar2 == (undefined1 *)0x0) {
            uVar11 = *(ulong *)(lVar10 + 8);
          }
          if (bVar8) {
            puVar2 = (undefined1 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar11) || CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8)) &&
              puVar2 != (undefined1 *)(uVar11 + !bVar8)) {
            return 0xfffffff2;
          }
          lVar10 = FUN_ffffff800826fd00(param_3,(long)plVar16 + 0x76,0x22);
          goto joined_r0xffffff800835b174;
        }
        if (param_2 == 0xc0306307) {
          lVar10 = sp_el0;
          bVar8 = &DAT_ffffffffffffffcf < param_3;
          puVar5 = param_3 + 0xc;
          uVar11 = 0;
          if (!bVar8 || puVar5 == (uint *)0x0) {
            uVar11 = *(ulong *)(lVar10 + 8);
          }
          if (bVar8) {
            puVar5 = (uint *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar5,~uVar11) || CARRY8((ulong)((long)puVar5 + ~uVar11),(ulong)bVar8)
              ) && puVar5 != (uint *)(uVar11 + !bVar8)) {
            puVar12 = &local_30;
            lVar9 = 0x30;
          }
          else {
            lVar9 = FUN_ffffff800826f680(&local_30,param_3,0x30);
            if (lVar9 == 0) {
              uVar15 = (ulong)local_28;
              bVar8 = CARRY8(local_30,uVar15);
              uVar11 = local_30 + uVar15;
              uVar3 = 0;
              if (!bVar8 || uVar11 == 0) {
                uVar3 = *(ulong *)(lVar10 + 8);
              }
              if (bVar8) {
                uVar11 = 0xffffffffffffffff;
              }
              if ((CARRY8(uVar11,~uVar3) || CARRY8(uVar11 + ~uVar3,(ulong)bVar8)) &&
                  uVar11 != uVar3 + !bVar8) {
                uVar11 = uVar15;
              }
              else {
                uVar11 = FUN_ffffff800826f680(0xffffff8008acf8e8,local_30,uVar15);
              }
              if (uVar11 != 0) {
                FUN_ffffff8008270600((uVar15 - uVar11) + -0x7ff7530718,0,uVar11);
                FUN_ffffff80080fcfec(&DAT_ffffff80087b5930,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x43d)
                ;
                return 0xfffffff2;
              }
              _DAT_ffffff8008acf9e8 = (ushort)local_28;
              DataSynchronizationBarrier(3,1,0);
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(*plVar16 + 0xc) = *(uint *)(*plVar16 + 0xc) | 4;
              DataSynchronizationBarrier(3,1,0);
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(*plVar16 + 0xc) = *(uint *)(*plVar16 + 0xc) | 0x400;
              FUN_ffffff8008270600(&DAT_ffffff8008acf9f0,0,0x102);
              if (_DAT_ffffff8008acf9e8 == 5) {
                FUN_ffffff800835ab90(plVar16,0xffffff8008acf8e8);
                bVar6 = DAT_ffffff8008acf8ec;
                uVar17 = (uint)DAT_ffffff8008acf8ec;
                uVar1 = uVar17 + 3;
                if (_DAT_ffffff8008acfaf0 < uVar1) {
                  iVar14 = 300;
                  while (FUN_ffffff80080928a0(10), _DAT_ffffff8008acfaf0 < uVar1) {
                    iVar14 = iVar14 + -1;
                    if (iVar14 == 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087b5890,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x454);
                      return 0xfffffff2;
                    }
                  }
                }
                lVar10 = sp_el0;
                uVar15 = (ulong)DAT_ffffff8008acf8ec;
                bVar8 = CARRY8(local_20,uVar15);
                uVar11 = local_20 + uVar15;
                uVar3 = 0;
                if (!bVar8 || uVar11 == 0) {
                  uVar3 = *(ulong *)(lVar10 + 8);
                }
                if (bVar8) {
                  uVar11 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar11,~uVar3) && !CARRY8(uVar11 + ~uVar3,(ulong)bVar8) ||
                    uVar11 == uVar3 + !bVar8) {
                  uVar15 = FUN_ffffff800826fd00(local_20,&DAT_ffffff8008acf9f1);
                }
                lVar10 = sp_el0;
                uVar4 = 0;
                if (uVar15 != 0) {
                  uVar4 = 0xfffffff2;
                }
                bVar8 = (uint *)0xfffffffffffffffb < local_18;
                puVar5 = local_18 + 1;
                uVar11 = 0;
                if (!bVar8 || puVar5 == (uint *)0x0) {
                  uVar11 = *(ulong *)(lVar10 + 8);
                }
                if (bVar8) {
                  puVar5 = (uint *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar5,~uVar11) && !CARRY8((long)puVar5 + ~uVar11,(ulong)bVar8)
                    || puVar5 == (uint *)(uVar11 + !bVar8)) {
                  if (((ulong)local_18 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                    local_18 = (uint *)0x0;
                  }
                  *local_18 = (uint)DAT_ffffff8008acf8ec;
                }
                lVar10 = sp_el0;
                bVar8 = (undefined1 *)0xfffffffffffffffe < local_10;
                puVar2 = local_10 + 1;
                uVar11 = 0;
                if (!bVar8 || puVar2 == (undefined1 *)0x0) {
                  uVar11 = *(ulong *)(lVar10 + 8);
                }
                if (bVar8) {
                  puVar2 = (undefined1 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar2,~uVar11) &&
                    !CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8) ||
                    puVar2 == (undefined1 *)(uVar11 + !bVar8)) {
                  if (((ulong)local_10 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                    local_10 = (undefined1 *)0x0;
                  }
                  *local_10 = (&DAT_ffffff8008acf9f0)[(int)(uVar17 + 1)];
                }
                lVar10 = sp_el0;
                bVar8 = (undefined1 *)0xfffffffffffffffe < local_8;
                puVar2 = local_8 + 1;
                uVar11 = 0;
                if (!bVar8 || puVar2 == (undefined1 *)0x0) {
                  uVar11 = *(ulong *)(lVar10 + 8);
                }
                if (bVar8) {
                  puVar2 = (undefined1 *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)puVar2,~uVar11) || CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8)
                    ) && puVar2 != (undefined1 *)(uVar11 + !bVar8)) {
                  return uVar4;
                }
                if (((ulong)local_8 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  local_8 = (undefined1 *)0x0;
                }
                *local_8 = (&DAT_ffffff8008acf9f0)[(int)(bVar6 + 2)];
                return uVar4;
              }
              if ((ushort)(DAT_ffffff8008acf8ec + 5) == _DAT_ffffff8008acf9e8) {
                FUN_ffffff800835ab90(plVar16,0xffffff8008acf8e8,5);
                if (_DAT_ffffff8008acfaf0 == 0) {
                  iVar14 = 300;
                  while( true ) {
                    FUN_ffffff80080928a0(10);
                    iVar14 = iVar14 + -1;
                    if (_DAT_ffffff8008acfaf0 != 0) break;
                    if (iVar14 == 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087b5a10,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x46a);
                      return 0xfffffff2;
                    }
                  }
                }
                if (DAT_ffffff8008acf9f0 != DAT_ffffff8008acf8e9) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087b5968,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x46f);
                  return 0xfffffff2;
                }
                FUN_ffffff800835ab90(plVar16,0xffffff8008acf8ed,DAT_ffffff8008acf8ec);
                if (_DAT_ffffff8008acfaf0 < 3) {
                  iVar14 = 300;
                  while (FUN_ffffff80080928a0(10), _DAT_ffffff8008acfaf0 < 3) {
                    iVar14 = iVar14 + -1;
                    if (iVar14 == 0) {
                      FUN_ffffff80080fcfec
                                (&DAT_ffffff80087b5a40,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x479);
                      return 0xfffffff2;
                    }
                  }
                }
                lVar10 = sp_el0;
                bVar8 = (undefined1 *)0xfffffffffffffffe < local_10;
                puVar2 = local_10 + 1;
                uVar11 = 0;
                if (!bVar8 || puVar2 == (undefined1 *)0x0) {
                  uVar11 = *(ulong *)(lVar10 + 8);
                }
                if (bVar8) {
                  puVar2 = (undefined1 *)0xffffffffffffffff;
                }
                if (!CARRY8((ulong)puVar2,~uVar11) &&
                    !CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8) ||
                    puVar2 == (undefined1 *)(uVar11 + !bVar8)) {
                  if (((ulong)local_10 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                    local_10 = (undefined1 *)0x0;
                  }
                  *local_10 = DAT_ffffff8008acf9f1;
                }
                lVar10 = sp_el0;
                bVar8 = (undefined1 *)0xfffffffffffffffe < local_8;
                puVar2 = local_8 + 1;
                uVar11 = 0;
                if (!bVar8 || puVar2 == (undefined1 *)0x0) {
                  uVar11 = *(ulong *)(lVar10 + 8);
                }
                if (bVar8) {
                  puVar2 = (undefined1 *)0xffffffffffffffff;
                }
                if ((CARRY8((ulong)puVar2,~uVar11) || CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8)
                    ) && puVar2 != (undefined1 *)(uVar11 + !bVar8)) {
                  return 0;
                }
                if (((ulong)local_8 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  local_8 = (undefined1 *)0x0;
                }
                *local_8 = DAT_ffffff8008acf9f2;
                return 0;
              }
              if (_DAT_ffffff8008acf9e8 != (ushort)(DAT_ffffff8008acf8ec + 6)) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087b5998,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x4aa)
                ;
                return 0xfffffff2;
              }
              FUN_ffffff800835ab90(plVar16,0xffffff8008acf8e8,5);
              if (_DAT_ffffff8008acfaf0 == 0) {
                iVar14 = 300;
                while( true ) {
                  FUN_ffffff80080928a0(10);
                  iVar14 = iVar14 + -1;
                  if (_DAT_ffffff8008acfaf0 != 0) break;
                  if (iVar14 == 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087b5a10,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x487);
                    return 0xfffffff2;
                  }
                }
              }
              if (DAT_ffffff8008acf9f0 != DAT_ffffff8008acf8e9) {
                FUN_ffffff80080fcfec(&DAT_ffffff80087b5968,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x48c)
                ;
                return 0xfffffff2;
              }
              FUN_ffffff800835ab90(plVar16,0xffffff8008acf8ed,DAT_ffffff8008acf8ec + 1);
              bVar6 = *(byte *)((long)(int)(_DAT_ffffff8008acf9e8 - 1) + -0x7ff7530718);
              bVar13 = bVar6;
              if (_DAT_ffffff8008acfaf0 < (ushort)(bVar6 + 3)) {
                iVar14 = 300;
                while (FUN_ffffff80080928a0(10), _DAT_ffffff8008acfaf0 < (ushort)(bVar6 + 3)) {
                  iVar14 = iVar14 + -1;
                  if (iVar14 == 0) {
                    FUN_ffffff80080fcfec
                              (&DAT_ffffff80087b5890,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x49a);
                    return 0xfffffff2;
                  }
                }
                bVar13 = *(byte *)((long)(int)(_DAT_ffffff8008acf9e8 - 1) + -0x7ff7530718);
              }
              uVar15 = (ulong)bVar13;
              lVar10 = sp_el0;
              bVar8 = CARRY8(local_20,uVar15);
              uVar11 = local_20 + uVar15;
              uVar3 = 0;
              if (!bVar8 || uVar11 == 0) {
                uVar3 = *(ulong *)(lVar10 + 8);
              }
              if (bVar8) {
                uVar11 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar11,~uVar3) && !CARRY8(uVar11 + ~uVar3,(ulong)bVar8) ||
                  uVar11 == uVar3 + !bVar8) {
                uVar15 = FUN_ffffff800826fd00(local_20,&DAT_ffffff8008acf9f1);
              }
              lVar10 = sp_el0;
              uVar4 = 0;
              if (uVar15 != 0) {
                uVar4 = 0xfffffff2;
              }
              bVar8 = (uint *)0xfffffffffffffffb < local_18;
              puVar5 = local_18 + 1;
              uVar11 = 0;
              if (!bVar8 || puVar5 == (uint *)0x0) {
                uVar11 = *(ulong *)(lVar10 + 8);
              }
              if (bVar8) {
                puVar5 = (uint *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar5,~uVar11) && !CARRY8((long)puVar5 + ~uVar11,(ulong)bVar8) ||
                  puVar5 == (uint *)(uVar11 + !bVar8)) {
                if (((ulong)local_18 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  local_18 = (uint *)0x0;
                }
                *local_18 = (uint)*(byte *)((long)(int)(_DAT_ffffff8008acf9e8 - 1) + -0x7ff7530718);
              }
              lVar10 = sp_el0;
              bVar8 = (undefined1 *)0xfffffffffffffffe < local_10;
              puVar2 = local_10 + 1;
              uVar11 = 0;
              if (!bVar8 || puVar2 == (undefined1 *)0x0) {
                uVar11 = *(ulong *)(lVar10 + 8);
              }
              if (bVar8) {
                puVar2 = (undefined1 *)0xffffffffffffffff;
              }
              if (!CARRY8((ulong)puVar2,~uVar11) && !CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8)
                  || puVar2 == (undefined1 *)(uVar11 + !bVar8)) {
                if (((ulong)local_10 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                  local_10 = (undefined1 *)0x0;
                }
                *local_10 = (&DAT_ffffff8008acf9f0)[(int)(bVar6 + 1)];
              }
              lVar10 = sp_el0;
              bVar8 = (undefined1 *)0xfffffffffffffffe < local_8;
              puVar2 = local_8 + 1;
              uVar11 = 0;
              if (!bVar8 || puVar2 == (undefined1 *)0x0) {
                uVar11 = *(ulong *)(lVar10 + 8);
              }
              if (bVar8) {
                puVar2 = (undefined1 *)0xffffffffffffffff;
              }
              if ((CARRY8((ulong)puVar2,~uVar11) || CARRY8((ulong)(puVar2 + ~uVar11),(ulong)bVar8))
                  && puVar2 != (undefined1 *)(uVar11 + !bVar8)) {
                return uVar4;
              }
              if (((ulong)local_8 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
                local_8 = (undefined1 *)0x0;
              }
              *local_8 = (&DAT_ffffff8008acf9f0)[(int)(bVar6 + 2)];
              return uVar4;
            }
            puVar12 = (ulong *)(&uStack0000000000000000 + -lVar9);
          }
          FUN_ffffff8008270600(puVar12,0,lVar9);
          FUN_ffffff80080fcfec(&DAT_ffffff80087b5900,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x436);
          return 0xfffffff2;
        }
      }
LAB_ffffff800835afac:
      FUN_ffffff80080fcfec(&DAT_ffffff80087b59c0,s_sunxi_scr_ioctl_ffffff80086e9ea8,0x4b2);
      return 0;
    }
    lVar10 = sp_el0;
    bVar8 = (uint *)0xfffffffffffffff7 < param_3;
    puVar5 = param_3 + 2;
    uVar11 = 0;
    if (!bVar8 || puVar5 == (uint *)0x0) {
      uVar11 = *(ulong *)(lVar10 + 8);
    }
    if (bVar8) {
      puVar5 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar5,~uVar11) || CARRY8((ulong)((long)puVar5 + ~uVar11),(ulong)bVar8)) &&
        puVar5 != (uint *)(uVar11 + !bVar8)) {
      return 0xfffffff2;
    }
    lVar10 = FUN_ffffff800826fd00(param_3,(long)plVar16 + 0x6e,8);
  }
joined_r0xffffff800835b174:
  if (lVar10 == 0) {
    return 0;
  }
  return 0xfffffff2;
}

