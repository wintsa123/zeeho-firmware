// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008129c40
// address: 0xffffff8008129c40
// body: available
// range: 0xffffff8008129c40-0xffffff8008129f1b inclusive
// range: 0xffffff8008129f20-0xffffff8008129f4b inclusive
// range: 0xffffff8008129f50-0xffffff8008129ffb inclusive
// range: 0xffffff800812a000-0xffffff800812a16b inclusive
// range: 0xffffff800812a170-0xffffff800812a1bb inclusive
// range: 0xffffff800812a1c0-0xffffff800812a1ef inclusive
// range: 0xffffff800812a290-0xffffff800812a30b inclusive
// range: 0xffffff800812a310-0xffffff800812a3eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008129c40(long param_1,ulong param_2,ulong param_3,undefined4 param_4)

{
  ulong *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  bool bVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong *puVar20;
  byte local_9;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x60);
  local_9 = 0;
  local_8 = 0;
  puVar20 = (ulong *)sp_el0;
  while( true ) {
    lVar18 = DAT_ffffff80089b84b0;
    if (DAT_ffffff80089b84b0 < 0) {
      lVar18 = 0;
    }
    lVar19 = DAT_ffffff80089b84a8;
    if (DAT_ffffff80089b84a8 < 0) {
      lVar19 = 0;
    }
    lVar12 = DAT_ffffff80089b8498;
    if (DAT_ffffff80089b8498 < 0) {
      lVar12 = 0;
    }
    lVar16 = DAT_ffffff80089b8488;
    if (DAT_ffffff80089b8488 < 0) {
      lVar16 = 0;
    }
    lVar3 = DAT_ffffff80089b8490;
    if (DAT_ffffff80089b8490 < 0) {
      lVar3 = 0;
    }
    lVar4 = DAT_ffffff80089b8480;
    if (DAT_ffffff80089b8480 < 0) {
      lVar4 = 0;
    }
    if ((ulong)(lVar18 + lVar19) <= (ulong)(lVar12 + lVar16 + lVar3 + lVar4) >> 1) break;
    if ((*(int *)(param_1 + 0x48) == 0) ||
       ((FUN_ffffff8008122f40(0,0x19), (*puVar20 & 1) != 0 && (((uint)puVar20[0xc9] >> 8 & 1) != 0))
       )) {
      return 0;
    }
  }
  puVar7 = (undefined8 *)sp_el0;
  if (((uint)*puVar7 >> 1 & 1) == 0) {
    if ((*(char *)(param_1 + 0x4e) == '\0') || (*(int *)(param_1 + 0x48) != 0))
    goto LAB_ffffff8008129d04;
    bVar6 = true;
    lVar18 = 1L << ((ulong)*(uint *)(param_1 + 0x50) & 0x3f);
    uVar17 = param_2 + lVar18 & -lVar18;
  }
  else {
    if (*(int *)(param_1 + 0x48) == 0) {
      *(undefined1 *)(param_1 + 0x68) = 1;
      return 0;
    }
LAB_ffffff8008129d04:
    uVar17 = 0;
    bVar6 = false;
  }
  if (param_2 < param_3) {
    puVar20 = (ulong *)0x0;
    lVar19 = 0;
    lVar18 = 0;
    do {
      if ((bool)(bVar6 & uVar17 <= param_2)) {
        if (lVar19 != 0) break;
        lVar12 = 1L << ((ulong)*(uint *)(param_1 + 0x50) & 0x3f);
        uVar17 = lVar12 + param_2 & -lVar12;
      }
      if (((param_2 & 0x1f) == 0) &&
         (cVar8 = FUN_ffffff8008129788
                            (*(long *)(lVar11 + 0x38) + 0x1480,local_8,&local_9,param_1 + 0x48,
                             param_1 + 0x68), cVar8 != '\0')) break;
      lVar18 = lVar18 + 1;
      lVar12 = (param_2 - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40;
      puVar1 = (ulong *)(lVar12 + -0x4100000000);
      if (puVar20 == (ulong *)0x0) {
        puVar20 = puVar1;
      }
      if (*(int *)(lVar12 + -0x40ffffffe8) == -0x80) {
        if (*(ulong *)(lVar12 + -0x40ffffffd0) - 1 < 10) {
          param_2 = (1L << (*(ulong *)(lVar12 + -0x40ffffffd0) & 0x3f)) + (param_2 - 1);
        }
      }
      else {
        if ((((uint)*(undefined8 *)(lVar12 + -0x4100000000) >> 0x10 & 1) == 0) &&
           ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) == 0)) {
          if ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) == 0) {
            puVar14 = puVar1;
          }
          else {
            puVar14 = (ulong *)(*(ulong *)(lVar12 + -0x40ffffffe0) - 1);
          }
          if (((uint)*puVar14 >> 5 & 1) == 0) {
            if (((*(ulong *)(lVar12 + -0x40fffffff8) & 3) == 2) &&
               (((uint)*(undefined8 *)(lVar12 + -0x4100000000) >> 0x13 & 1) == 0)) {
              if (local_9 != 0) {
                FUN_ffffff8008684008(*(long *)(lVar11 + 0x38) + 0x1480,local_8);
                local_9 = 0;
              }
              cVar8 = FUN_ffffff8008154c50(puVar1,param_4);
              if (cVar8 != '\0') goto LAB_ffffff800812a128;
            }
          }
          else {
            lVar16 = FUN_ffffff800811eab0(puVar1);
            if (lVar16 == 0) {
              puVar14 = puVar1;
              if ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) != 0) {
                puVar14 = (ulong *)(*(ulong *)(lVar12 + -0x40ffffffe0) - 1);
              }
              iVar9 = *(int *)((long)puVar14 + 0x1c);
              if ((((uint)*(undefined8 *)(lVar12 + -0x4100000000) >> 0x10 & 1) == 0) &&
                 ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) == 0)) {
                iVar10 = *(int *)(lVar12 + -0x40ffffffe8) + 1;
              }
              else {
                iVar10 = FUN_ffffff800811ea50(puVar1);
              }
              if (iVar10 < iVar9) goto LAB_ffffff8008129dd4;
            }
            if (local_9 == 0) {
              local_9 = FUN_ffffff80081296f0
                                  (*(long *)(lVar11 + 0x38) + 0x1480,&local_8,
                                   *(undefined4 *)(param_1 + 0x48),param_1 + 0x68);
              if (local_9 == 0) {
                if (param_3 < param_2) goto LAB_ffffff800812a2ec;
                goto joined_r0xffffff800812a2c8;
              }
              puVar14 = puVar1;
              if ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) != 0) {
                puVar14 = (ulong *)(*(ulong *)(lVar12 + -0x40ffffffe0) - 1);
              }
              if (((uint)*puVar14 >> 5 & 1) == 0) goto LAB_ffffff8008129dd4;
              if ((((uint)*(undefined8 *)(lVar12 + -0x4100000000) >> 0x10 & 1) != 0) ||
                 ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) != 0)) {
                lVar16 = 1;
                if (((uint)*(undefined8 *)(lVar12 + -0x4100000000) >> 0x10 & 1) != 0) {
                  uVar5 = *(uint *)(lVar12 + -0x40ffffff94);
                  goto LAB_ffffff8008129f0c;
                }
                goto LAB_ffffff8008129f10;
              }
            }
            lVar16 = *(long *)(lVar11 + 0x38);
            iVar9 = FUN_ffffff8008115490(puVar1,param_4);
            if (iVar9 == 0) {
              puVar14 = puVar1;
              if ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) != 0) {
                puVar14 = (ulong *)(*(ulong *)(lVar12 + -0x40ffffffe0) - 1);
              }
              if (((uint)*puVar14 >> 0x15 & 1) == 0) {
                puVar14 = puVar1;
                if ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) != 0) {
                  puVar14 = (ulong *)(*(ulong *)(lVar12 + -0x40ffffffe0) - 1);
                }
                iVar15 = 3;
                if ((*puVar14 & 0x100000) != 0) {
                  iVar15 = 1;
                }
                iVar10 = 0;
                if ((*puVar14 & 0x100000) == 0) {
                  iVar10 = 2;
                }
                puVar14 = puVar1;
                if ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) != 0) {
                  puVar14 = (ulong *)(*(ulong *)(lVar12 + -0x40ffffffe0) - 1);
                }
                iVar9 = iVar15;
                if (((uint)*puVar14 >> 6 & 1) != 0) {
                  iVar9 = iVar15 + 1;
                  iVar10 = iVar15;
                }
              }
              else {
                iVar9 = 5;
                iVar10 = 4;
              }
              lVar3 = *(long *)(lVar12 + -0x40ffffffe0);
              plVar2 = *(long **)(lVar12 + -0x40ffffffd8);
              *(long **)(lVar3 + 8) = plVar2;
              *plVar2 = lVar3;
              *(undefined1 **)(lVar12 + -0x40ffffffe0) = &DAT_dead000000000100;
              *(undefined1 **)(lVar12 + -0x40ffffffd8) = &DAT_dead000000000200;
              uVar13 = *(ulong *)(lVar12 + -0x4100000000);
              FUN_ffffff800811fc40(lVar16,iVar10,0xffffffffffffffff);
              FUN_ffffff800811fb78(lVar16 + (uVar13 >> 0x3e) * 0x680,iVar9,0xffffffffffffffff);
              puVar14 = puVar1;
              if ((*(ulong *)(lVar12 + -0x40ffffffe0) & 1) != 0) {
                puVar14 = (ulong *)(*(ulong *)(lVar12 + -0x40ffffffe0) - 1);
              }
              FUN_ffffff80081204d8(puVar1,((uint)(*puVar14 >> 0x14) & 1 ^ 1) + 5);
LAB_ffffff800812a128:
              lVar19 = lVar19 + 1;
              lVar16 = *(long *)(param_1 + 0x10);
              *(long *)(lVar16 + 8) = lVar12 + -0x40ffffffe0;
              *(long *)(lVar12 + -0x40ffffffe0) = lVar16;
              *(long **)(lVar12 + -0x40ffffffd8) = (long *)(param_1 + 0x10);
              *(long *)(param_1 + 0x10) = lVar12 + -0x40ffffffe0;
              lVar12 = *(long *)(param_1 + 0x28) + 1;
              *(long *)(param_1 + 0x28) = lVar12;
              if (*(long *)(param_1 + 0x40) == 0) {
                *(ulong *)(param_1 + 0x40) = param_2;
              }
              if (lVar12 != 0x20) goto LAB_ffffff8008129e10;
              param_2 = param_2 + 1;
              break;
            }
          }
        }
        else {
          if (((uint)*(undefined8 *)(lVar12 + -0x4100000000) >> 0x10 & 1) == 0) {
            lVar16 = 1;
          }
          else {
            uVar5 = *(uint *)(lVar12 + -0x40ffffff94);
            if (10 < uVar5) goto LAB_ffffff8008129dd4;
LAB_ffffff8008129f0c:
            lVar16 = 1L << ((ulong)uVar5 & 0x3f);
          }
LAB_ffffff8008129f10:
          param_2 = lVar16 + (param_2 - 1);
        }
LAB_ffffff8008129dd4:
        if (bVar6) {
          if (lVar19 != 0) {
            if (local_9 != 0) {
              FUN_ffffff8008684008(*(long *)(lVar11 + 0x38) + 0x1480,local_8);
              local_9 = 0;
            }
            FUN_ffffff8008154e58(param_1 + 0x10);
            *(undefined8 *)(param_1 + 0x28) = 0;
            *(undefined8 *)(param_1 + 0x40) = 0;
          }
          lVar19 = 0;
          if (param_2 < uVar17) {
            param_2 = uVar17 - 1;
            uVar17 = uVar17 + (1L << ((ulong)*(uint *)(param_1 + 0x50) & 0x3f));
          }
        }
      }
LAB_ffffff8008129e10:
      param_2 = param_2 + 1;
    } while (param_2 < param_3);
  }
  else {
    puVar20 = (ulong *)0x0;
    lVar19 = 0;
    lVar18 = 0;
  }
  if (param_3 < param_2) {
    if (local_9 != 0) {
      param_2 = param_3;
      goto LAB_ffffff800812a2ac;
    }
  }
  else {
    if (local_9 != 0) {
LAB_ffffff800812a2ac:
      FUN_ffffff8008684008(*(long *)(lVar11 + 0x38) + 0x1480,local_8);
    }
joined_r0xffffff800812a2c8:
    if (param_3 != param_2) goto LAB_ffffff8008129e38;
  }
LAB_ffffff800812a2ec:
  FUN_ffffff8008129408(param_1,puVar20,lVar19,1);
  param_2 = param_3;
LAB_ffffff8008129e38:
  puVar7 = (undefined8 *)sp_el0;
  *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
  lVar11 = tpidr_el1;
  plVar2 = (long *)(&DAT_ffffff8008981110 + lVar11);
  do {
    cVar8 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar6) {
      *plVar2 = *plVar2 + lVar18;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  iVar9 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar9 + -1;
  if ((iVar9 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (lVar19 != 0) {
    puVar7 = (undefined8 *)sp_el0;
    *(int *)(puVar7 + 2) = *(int *)(puVar7 + 2) + 1;
    lVar11 = tpidr_el1;
    plVar2 = (long *)(&DAT_ffffff8008981120 + lVar11);
    do {
      cVar8 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar6) {
        *plVar2 = *plVar2 + lVar19;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    iVar9 = *(int *)(puVar7 + 2);
    *(int *)(puVar7 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68(param_2);
    }
  }
  return param_2;
}

