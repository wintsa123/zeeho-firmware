// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800859c990
// address: 0xffffff800859c990
// body: available
// range: 0xffffff800859c990-0xffffff800859ca93 inclusive
// range: 0xffffff800859ca98-0xffffff800859ccf3 inclusive
// range: 0xffffff800859ccf8-0xffffff800859cd03 inclusive
// range: 0xffffff800859cd08-0xffffff800859cfbb inclusive
// range: 0xffffff800859cfc0-0xffffff800859d073 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800859c990(undefined8 *param_1,char param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  ulong *puVar11;
  long lVar12;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  long lVar16;
  long *plVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  int iVar22;
  uint uVar23;
  long *plVar24;
  long local_78;
  int local_64;
  int *local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  ulong *local_20;
  code *pcStack_18;
  undefined8 *******local_10;
  undefined8 *******pppppppuStack_8;
  
  FUN_ffffff8008014090();
  uVar6 = *(uint *)(param_1 + 5);
  lVar16 = param_1[1];
  lVar20 = *(long *)(lVar16 + 0x20);
  if (*(char *)(lVar20 + 0x12) != '\x01') {
    return -0x16;
  }
  if ((uVar6 & 1) != 0) {
    return -0x5f;
  }
  lVar21 = param_1[4];
  local_64 = (int)lVar21;
  if ((uVar6 >> 8 & 1) == 0) {
    if (*(int *)(lVar20 + 0x17c) < local_64) {
      local_64 = *(int *)(lVar20 + 0x17c);
    }
  }
  local_78 = 0;
  if (local_64 == 0) {
    local_64 = 1;
  }
  if ((uVar6 & 0x40) == 0) {
    local_78 = *(long *)(lVar20 + 0x1d8);
  }
  lVar1 = lVar20 + 0x2c0;
  local_48 = (int *)0x0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  FUN_ffffff8008681820();
  if ((uVar6 >> 1 & 1) == 0) {
    uVar23 = 0;
  }
  else {
    uVar23 = *(uint *)(lVar20 + 0x250);
    if ((int)uVar23 < 0) {
      uVar23 = 0;
    }
  }
  lVar2 = lVar20 + 0x330;
  iVar22 = 0;
  bVar9 = false;
LAB_ffffff800859ca68:
  FUN_ffffff8008683b40(lVar2);
  if ((*(ulong *)(lVar20 + 0x60) & 1) == 0) goto code_r0xffffff800859ca78;
  iVar18 = -0x68;
  goto LAB_ffffff800859cfd4;
code_r0xffffff800859ca78:
  plVar24 = *(long **)(lVar20 + 0xa8);
  plVar3 = (long *)(lVar20 + 0xa8);
  if (plVar24 != (long *)0x0 && plVar24 != plVar3) {
    iVar14 = (int)plVar24[0xf];
LAB_ffffff800859cab4:
    uVar10 = iVar14 - (int)plVar24[8];
    if (uVar10 <= uVar23) {
      plVar17 = (long *)*plVar24;
      uVar23 = uVar23 - uVar10;
      if (!(plVar17 == (long *)0x0 || plVar3 == plVar17)) {
        iVar14 = *(int *)(plVar17 + 0xf);
        plVar24 = plVar17;
        goto LAB_ffffff800859cab4;
      }
      goto LAB_ffffff800859cdb4;
    }
    FUN_ffffff8008683fb8(lVar2);
    if (bVar9) {
      if ((((int *)plVar24[5] == local_48) && ((int)plVar24[6] == local_38._4_4_)) &&
         (*(int *)((long)plVar24 + 0x34) == (int)local_30)) goto LAB_ffffff800859cb9c;
      goto LAB_ffffff800859cae8;
    }
    if (((uint)*(undefined8 *)(lVar16 + 8) >> 3 & 1) != 0) {
      local_48 = (int *)plVar24[5];
      lVar19 = plVar24[6];
      uVar5 = *(undefined4 *)((long)plVar24 + 0x34);
      if (local_48 != (int *)0x0) {
        Hint_Prefetch(local_48,2,0,1);
        do {
          cVar13 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(local_48,0x10);
          if (bVar9) {
            *local_48 = *local_48 + 1;
            cVar13 = ExclusiveMonitorsStatus();
          }
        } while (cVar13 != '\0');
      }
      uVar15 = FUN_ffffff800803fe10();
      local_38 = CONCAT44((int)lVar19,uVar15);
      local_30 = CONCAT44(local_30._4_4_,uVar5);
      bVar9 = true;
    }
LAB_ffffff800859cb9c:
    plVar17 = (long *)param_1[2];
    if (((plVar17 != (long *)0x0) && (*plVar17 != 0)) &&
       (lVar19 = *(long *)(plVar24[3] + 0x2a8), lVar19 != 0)) {
      *(undefined4 *)(plVar17 + 1) = *(undefined4 *)(lVar19 + 4);
      FUN_ffffff8008270300(*plVar17,lVar19 + 0xc,(long)*(int *)(lVar19 + 4));
    }
    piVar4 = (int *)((long)plVar24 + 0xd4);
    uVar10 = ((int)plVar24[0xf] - (int)plVar24[8]) - uVar23;
    if ((uint)lVar21 < uVar10) {
      uVar10 = (uint)lVar21;
    }
    Hint_Prefetch(piVar4,2,0,1);
    do {
      cVar13 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar8) {
        *piVar4 = *piVar4 + 1;
        cVar13 = ExclusiveMonitorsStatus();
      }
    } while (cVar13 != '\0');
    iVar14 = (*(code *)*param_1)(plVar24,uVar23,uVar10,param_1);
    lVar19 = plVar24[0xf];
    lVar12 = plVar24[8];
    FUN_ffffff80084c9e90(plVar24);
    if (iVar14 < 0) {
      iVar18 = 0;
      if (iVar22 == 0) {
        iVar22 = -0xe;
      }
      goto LAB_ffffff800859caec;
    }
    iVar22 = iVar22 + iVar14;
    lVar21 = lVar21 - iVar14;
    if ((int)lVar19 != (int)lVar12) {
      if ((uVar6 & 2) != 0) {
        if (plVar24[7] == 0) {
          iVar18 = *(int *)(lVar20 + 0x250);
          if (-1 < iVar18) goto LAB_ffffff800859cca0;
        }
        else {
          local_40 = FUN_ffffff80084d3f00();
          iVar18 = *(int *)(lVar20 + 0x250);
          if (-1 < iVar18) {
LAB_ffffff800859cca0:
            iVar14 = iVar14 + iVar18;
            if (iVar14 < 0) {
              iVar14 = 0;
            }
            *(int *)(lVar20 + 0x250) = iVar14;
          }
          if (plVar24[7] != 0) goto LAB_ffffff800859cae8;
        }
        FUN_ffffff8008683b40(lVar2);
        plVar24 = (long *)*plVar24;
        if (plVar3 == plVar24 || plVar24 == (long *)0x0) {
          iVar18 = 0;
          FUN_ffffff8008683fb8(lVar2);
          goto LAB_ffffff800859caec;
        }
        uVar23 = 0;
        iVar14 = (int)plVar24[0xf];
        goto LAB_ffffff800859cab4;
      }
      *(int *)(plVar24 + 8) = (int)plVar24[8] + iVar14;
      if (-1 < *(int *)(lVar20 + 0x250)) {
        iVar14 = *(int *)(lVar20 + 0x250) - iVar14;
        if (iVar14 < 0) {
          iVar14 = 0;
        }
        *(int *)(lVar20 + 0x250) = iVar14;
      }
      if (plVar24[7] != 0) {
        FUN_ffffff800859c480(&local_40,plVar24);
      }
      if ((int)plVar24[0xf] != (int)plVar24[8]) goto LAB_ffffff800859cae8;
      FUN_ffffff80084c92a0(plVar24,plVar3);
      FUN_ffffff80084c9e90(plVar24);
      if (local_40 == 0 && lVar21 != 0) goto LAB_ffffff800859ca68;
    }
LAB_ffffff800859cae8:
    iVar18 = 0;
    goto LAB_ffffff800859caec;
  }
  plVar24 = (long *)0x0;
  iVar14 = 0;
LAB_ffffff800859cdb4:
  *(undefined1 *)(lVar20 + 0x334) = 0;
  if (iVar22 < local_64) {
    if (*(int *)(lVar20 + 0x1ac) == 0) {
LAB_ffffff800859cdcc:
      if ((*(byte *)(lVar20 + 0x222) & 1) == 0) {
        FUN_ffffff8008683fb8(lVar2);
        if (local_78 == 0) {
          iVar18 = -0xb;
          goto LAB_ffffff800859caec;
        }
        puVar11 = (ulong *)sp_el0;
        FUN_ffffff8008681908(lVar1);
        local_28 = 0;
        pcStack_18 = FUN_ffffff800806e278;
        local_20 = puVar11;
        local_10 = &local_10;
        pppppppuStack_8 = &local_10;
        FUN_ffffff8008683b40(lVar2);
        while( true ) {
          FUN_ffffff800806dc18(*(undefined8 *)(lVar20 + 0xf8),&local_28,1);
          plVar17 = *(long **)(lVar20 + 0xb0);
          if (plVar3 == plVar17) {
            plVar17 = (long *)0x0;
          }
          if ((((plVar24 != plVar17) || ((plVar24 != (long *)0x0 && (iVar14 != (int)plVar24[0xf]))))
              || (*(int *)(lVar20 + 0x1ac) != 0)) ||
             ((((*(byte *)(lVar20 + 0x222) & 1) != 0 || ((*puVar11 & 1) != 0)) || (local_78 == 0))))
          break;
          if (((uint)*(undefined8 *)(lVar20 + 0x60) >> 0x11 & 1) != 0) {
            FUN_ffffff800826f480(1,*(long *)(lVar20 + 0xf8) + 0x20);
          }
          FUN_ffffff8008683fb8(lVar2);
          if (param_2 == '\0') {
            local_78 = FUN_ffffff8008682bc0(local_78);
          }
          else {
            lVar19 = sp_el0;
            *(uint *)(lVar19 + 0x2c) = *(uint *)(lVar19 + 0x2c) | 0x40000000;
            local_78 = FUN_ffffff8008682bc0(local_78);
            *(uint *)(lVar19 + 0x2c) = *(uint *)(lVar19 + 0x2c) & 0xbfffffff;
            DataMemoryBarrier(2,3);
            if ((_DAT_ffffff8008aaaf38 != 0) &&
               (cVar13 = FUN_ffffff800808dca0(lVar19), cVar13 != '\0')) {
              FUN_ffffff800808dd00(0);
            }
          }
          FUN_ffffff8008683b40(lVar2);
          if ((*(ulong *)(lVar20 + 0x60) & 1) != 0) break;
          if (((uint)*(undefined8 *)(lVar20 + 0x60) >> 0x11 & 1) != 0) {
            FUN_ffffff800826f450(1,*(long *)(lVar20 + 0xf8) + 0x20);
          }
        }
        FUN_ffffff800806dd70(*(undefined8 *)(lVar20 + 0xf8),&local_28);
        FUN_ffffff8008683fb8(lVar2);
        puVar11 = (ulong *)sp_el0;
        if ((*puVar11 & 1) != 0) {
          iVar18 = -4;
          if (local_78 == 0x7fffffffffffffff) {
            iVar18 = -0x200;
          }
          FUN_ffffff800803fee0(local_48,0xfffffffc);
          goto joined_r0xffffff800859d04c;
        }
        FUN_ffffff8008681820(lVar1);
        goto LAB_ffffff800859ca68;
      }
      goto LAB_ffffff800859d064;
    }
    piVar4 = (int *)(lVar20 + 0x1ac);
    Hint_Prefetch(piVar4,2,0,1);
    do {
      iVar7 = *piVar4;
      cVar13 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar8) {
        *piVar4 = 0;
        cVar13 = ExclusiveMonitorsStatus();
      }
    } while (cVar13 != '\0');
    DataMemoryBarrier(2,3);
    iVar18 = -iVar7;
    if (iVar7 == 0) goto LAB_ffffff800859cdcc;
  }
  else {
LAB_ffffff800859d064:
    iVar18 = 0;
  }
LAB_ffffff800859cfd4:
  FUN_ffffff8008683fb8(lVar2);
LAB_ffffff800859caec:
  FUN_ffffff8008681908(lVar1);
  lVar20 = param_1[2];
  if (lVar20 != 0) {
    if (*(long *)(lVar20 + 0x38) != 0) {
      if (((uint)*(undefined8 *)(lVar16 + 8) >> 3 & 1) != 0) {
        iVar14 = local_38._4_4_;
        if (local_38._4_4_ == -1) {
          iVar14 = DAT_ffffff80089cda98;
        }
        local_28 = CONCAT44(iVar14,(int)local_38);
        iVar14 = (int)local_30;
        if ((int)local_30 == -1) {
          iVar14 = DAT_ffffff80089cda9c;
        }
        local_20 = (ulong *)CONCAT44(local_20._4_4_,iVar14);
        FUN_ffffff80084d3a78(lVar20,1,2,0xc,&local_28);
      }
      FUN_ffffff800803fee0(local_48);
      local_48 = (int *)0x0;
      if (local_40 != 0) {
        FUN_ffffff80084d3c10(lVar20,&local_48);
      }
      goto LAB_ffffff800859cb6c;
    }
    if ((((uint)*(undefined8 *)(lVar16 + 8) >> 3 & 1) != 0) || (local_40 != 0)) {
      *(uint *)(lVar20 + 0x48) = *(uint *)(lVar20 + 0x48) | 8;
    }
  }
  FUN_ffffff800803fee0(local_48);
joined_r0xffffff800859d04c:
  if (local_40 != 0) {
    local_48 = (int *)0x0;
    FUN_ffffff80084d36a0(&local_48);
  }
LAB_ffffff800859cb6c:
  if (iVar22 != 0) {
    iVar18 = iVar22;
  }
  return iVar18;
}

