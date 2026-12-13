// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008415e20
// address: 0xffffff8008415e20
// body: available
// range: 0xffffff8008415e20-0xffffff8008415eab inclusive
// range: 0xffffff8008415eb0-0xffffff8008415f53 inclusive
// range: 0xffffff8008415f58-0xffffff80084160d3 inclusive
// range: 0xffffff80084160d8-0xffffff80084160eb inclusive
// range: 0xffffff80084160f0-0xffffff80084161a3 inclusive
// range: 0xffffff80084161a8-0xffffff80084162f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008415e20(long param_1,uint param_2,ulong param_3)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  uint local_38 [2];
  ulong local_30;
  uint local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  undefined2 local_10;
  undefined4 local_c;
  uint auStack_8 [2];
  
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 200);
  piVar1 = (int *)(lVar12 + 0x108);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar7 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + 1 != 1) {
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar5) {
        *piVar1 = *piVar1 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    return -0x10;
  }
  if (param_2 < 0x40204d02) {
    if (0x40204cff < param_2) goto LAB_ffffff8008415f98;
    if (param_2 == 0x40104d03) {
      lVar8 = sp_el0;
      bVar5 = 0xffffffffffffffef < param_3;
      uVar2 = param_3 + 0x10;
      uVar3 = 0;
      if (!bVar5 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar5) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar5)) && uVar2 != uVar3 + !bVar5)
      {
        puVar11 = local_38;
        lVar8 = 0x10;
      }
      else {
        lVar8 = FUN_ffffff800826f680(local_38,param_3,0x10);
        if (lVar8 == 0) {
          if (local_38[0] < 0x1d) {
            if (*(int *)(lVar12 + 0x100) == 0) {
              lVar13 = -0x13;
            }
            else {
              lVar8 = lVar12 + 0x120;
              plVar9 = (long *)FUN_ffffff8008415c08(lVar12,lVar8);
              if (plVar9 == (long *)0x0) {
                lVar16 = lVar12 + 0x160;
                lVar15 = 0xfa;
                FUN_ffffff800806dd28(local_28,0);
                lVar13 = FUN_ffffff800806df28(lVar16,local_28,1);
                plVar9 = (long *)FUN_ffffff8008415c08(lVar12,lVar8);
                bVar5 = plVar9 != (long *)0x0;
                bVar6 = false;
                do {
                  if (bVar5 || bVar6) {
                    lVar13 = -0x3e;
                    FUN_ffffff800806dd70(lVar16,local_28);
                    if (plVar9 == (long *)0x0) goto LAB_ffffff8008415f20;
                    goto LAB_ffffff8008416074;
                  }
                  if (lVar13 != 0) {
                    lVar13 = -0x3e;
                    goto LAB_ffffff8008415f20;
                  }
                  lVar15 = FUN_ffffff8008682bc0(lVar15);
                  lVar13 = FUN_ffffff800806df28(lVar16,local_28,1);
                  plVar9 = (long *)FUN_ffffff8008415c08(lVar12,lVar8);
                  bVar5 = plVar9 != (long *)0x0;
                  bVar6 = lVar15 == 0;
                } while (!bVar5 || !bVar6);
                FUN_ffffff800806dd70(lVar16,local_28);
              }
LAB_ffffff8008416074:
              uVar14 = (ulong)(int)local_38[0];
              lVar13 = sp_el0;
              lVar16 = *plVar9;
              bVar5 = CARRY8(local_30,uVar14);
              uVar2 = local_30 + uVar14;
              uVar3 = 0;
              if (!bVar5 || uVar2 == 0) {
                uVar3 = *(ulong *)(lVar13 + 8);
              }
              if (bVar5) {
                uVar2 = 0xffffffffffffffff;
              }
              uVar10 = uVar14;
              if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar5) ||
                  uVar2 == uVar3 + !bVar5) {
                uVar10 = FUN_ffffff800826f680(lVar16,local_30,uVar14);
              }
              if (uVar10 == 0) {
                *(uint *)(plVar9 + 1) = local_38[0];
                iVar7 = FUN_ffffff8008409ec8(*(undefined8 *)(lVar12 + 0xf8),plVar9,0x24000c0);
                lVar13 = (long)iVar7;
                if (iVar7 == 0) {
                  lVar13 = 0;
                }
                else {
                  FUN_ffffff8008415ba8(lVar12,lVar8,plVar9);
                }
              }
              else {
                lVar13 = -0xe;
                FUN_ffffff8008270600(lVar16 + (uVar14 - uVar10),0,uVar10);
                FUN_ffffff8008415ba8(lVar12,lVar8,plVar9);
              }
            }
          }
          else {
            lVar13 = -0x16;
          }
          goto LAB_ffffff8008415f20;
        }
        puVar11 = (uint *)((long)local_28 - lVar8);
      }
      lVar13 = -0xe;
      FUN_ffffff8008270600(puVar11,0,lVar8);
      goto LAB_ffffff8008415f20;
    }
LAB_ffffff8008415f68:
    iVar7 = -0x16;
  }
  else {
    if (param_2 != 0x40204d04) goto LAB_ffffff8008415f68;
LAB_ffffff8008415f98:
    lVar8 = lVar12 + 0xe0;
    FUN_ffffff8008683ba8(lVar8);
    if (*(int *)(lVar12 + 0x100) == 3) {
      lVar13 = -0x7d;
      *(undefined4 *)(lVar12 + 0x100) = 1;
      FUN_ffffff8008684060(lVar8);
      goto LAB_ffffff8008415f20;
    }
    if (*(int *)(lVar12 + 0x100) == 0) {
      lVar13 = -0x13;
      FUN_ffffff8008684060(lVar8);
      goto LAB_ffffff8008415f20;
    }
    *(undefined4 *)(lVar12 + 0x100) = 2;
    FUN_ffffff8008684060(lVar8);
    lVar8 = sp_el0;
    bVar5 = 0xffffffffffffffdf < param_3;
    uVar2 = param_3 + 0x20;
    uVar3 = 0;
    if (!bVar5 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar8 + 8);
    }
    if (bVar5) {
      uVar2 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar5)) && uVar2 != uVar3 + !bVar5) {
      puVar11 = local_28;
      lVar8 = 0x20;
    }
    else {
      lVar8 = FUN_ffffff800826f680(local_28,param_3,0x20);
      if (lVar8 == 0) {
        lVar8 = FUN_ffffff800817c6b8(local_28[0]);
        if (lVar8 == 0) {
          iVar7 = -9;
        }
        else {
          *(long *)(lVar12 + 0x1d8) = lVar8;
          *(undefined8 *)(lVar12 + 0x1e0) = local_20;
          *(undefined8 *)(lVar12 + 0x1e8) = local_18;
          DataMemoryBarrier(2,2);
          if (param_2 == 0x40204d04) {
            lVar13 = lVar12 + 0x198;
            *(undefined4 *)(lVar12 + 0x1f0) = 1;
            *(undefined2 *)(lVar12 + 500) = local_10;
            *(undefined4 *)(lVar12 + 0x1f8) = local_c;
          }
          else {
            lVar13 = lVar12 + 0x1b8;
            if (param_2 == 0x40204d00) {
              lVar13 = lVar12 + 0x198;
              *(undefined4 *)(lVar12 + 0x1f0) = 0;
            }
          }
          FUN_ffffff800803bec0(4,*(undefined8 *)(lVar12 + 400),lVar13);
          FUN_ffffff800803a470(*(undefined8 *)(lVar12 + 400));
          FUN_ffffff800815d7d8(lVar8);
          DataMemoryBarrier(2,1);
          iVar7 = *(int *)(lVar12 + 0x1fc);
        }
        goto LAB_ffffff8008415f70;
      }
      puVar11 = (uint *)((long)auStack_8 - lVar8);
    }
    iVar7 = -0xe;
    FUN_ffffff8008270600(puVar11,0,lVar8);
  }
LAB_ffffff8008415f70:
  FUN_ffffff8008683ba8(lVar12 + 0xe0);
  if (*(int *)(lVar12 + 0x100) == 3) {
    lVar13 = -0x7d;
  }
  else if (*(int *)(lVar12 + 0x100) == 0) {
    lVar13 = (long)iVar7;
  }
  else {
    lVar13 = (long)iVar7;
    *(undefined4 *)(lVar12 + 0x100) = 1;
  }
  FUN_ffffff8008684060(lVar12 + 0xe0);
LAB_ffffff8008415f20:
  piVar1 = (int *)(lVar12 + 0x108);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  return lVar13;
}

