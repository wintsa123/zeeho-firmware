// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00a9d068
// address: 0xa9d068
// body: available
// range: 0xa9d068-0xa9e0b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a9d068(long param_1,long param_2)

{
  ulong uVar1;
  short sVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  undefined1 *puVar10;
  long lVar11;
  ushort *puVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  ushort *puVar16;
  uint *puVar17;
  uint *puVar18;
  int *piVar19;
  long *plVar20;
  uint uVar21;
  long *plVar22;
  code *pcVar23;
  uint *puVar24;
  int *piVar25;
  int iVar26;
  long *plVar27;
  undefined8 uVar28;
  short *psVar29;
  uint uVar30;
  ulong uVar31;
  uint local_104;
  long local_100;
  long local_f8;
  int local_f0;
  undefined4 uStack_ec;
  int *local_e8 [2];
  uint local_d8;
  long *local_d0;
  long *local_c8;
  uint local_c0;
  uint local_bc;
  int local_b8;
  long local_b0 [4];
  code **local_90;
  int local_88;
  undefined4 local_84;
  code *apcStack_80 [16];
  
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  if ((((uint)**(undefined8 **)(*(long *)(param_1 + 0x10) + 0x160) >> 1 & 1) == 0) &&
     (((uint)**(undefined8 **)(**(long **)(param_1 + 0x30) + 0x160) >> 2 & 1) != 0)) {
    puVar12 = (ushort *)FUN_00a256f0(param_2);
    puVar16 = *(ushort **)(param_2 + 0xa0);
    if (puVar16 != puVar12) {
      do {
        uVar4 = *puVar12;
        if (((((uint)uVar4 < *(uint *)(*(long *)(param_1 + 0x28) + 0x10)) &&
             (*(char *)(*(long *)(*(long *)(param_1 + 0x28) + 0xd8) + (ulong)uVar4 * 8 + 4) != '\0')
             ) && ((1L << (uVar4 & 0x3f) &
                   *(ulong *)(*(long *)(param_1 + 0xb0) + (ulong)(uVar4 >> 6) * 8)) == 0)) &&
           ((*(char *)(param_2 + 0xb4) == '\0' &&
            (*(long *)(*(long *)(param_2 + 0x38) + 0x148) != param_2)))) {
          FUN_00a98818(param_1,"MBB has allocatable live-in, but isn\'t entry or landing-pad.",
                       param_2);
          uVar4 = *puVar12;
          uVar28 = FUN_010210a8();
          lVar15 = FUN_005debd0(uVar28,"- p. register: ");
          FUN_00b36ef8(&local_90,uVar4,*(undefined8 *)(param_1 + 0x28),0,0);
          FUN_006b21a4(&local_90,lVar15);
          puVar10 = *(undefined1 **)(lVar15 + 0x18);
          if (puVar10 < *(undefined1 **)(lVar15 + 0x10)) {
            *(undefined1 **)(lVar15 + 0x18) = puVar10 + 1;
            *puVar10 = 10;
          }
          else {
            FUN_0101f140(lVar15,10);
          }
          if (apcStack_80[0] != (code *)0x0) {
            (*apcStack_80[0])(&local_90,&local_90,3);
          }
        }
        puVar12 = puVar12 + 4;
      } while (puVar16 != puVar12);
    }
  }
  plVar20 = *(long **)(param_2 + 0x58);
  plVar27 = *(long **)(param_2 + 0x60);
  local_d0 = local_b0;
  local_c0 = 4;
  local_bc = 0;
  local_b8 = 0;
  local_c8 = local_d0;
  if (plVar20 != plVar27) {
LAB_00a9d154:
    do {
      lVar15 = *plVar20;
      if (*(char *)(lVar15 + 0xb4) == '\0') {
LAB_00a9d118:
        iVar7 = FUN_00a37f78(param_1 + 0x50,lVar15);
      }
      else {
        if (local_d0 == local_c8) {
          plVar22 = local_d0 + local_bc;
          if (local_d0 == plVar22) {
LAB_00a9dae8:
            if (local_c0 <= local_bc) goto LAB_00a9d170;
            *plVar22 = lVar15;
            plVar8 = local_d0 + local_bc;
            local_bc = local_bc + 1;
            goto LAB_00a9d17c;
          }
          plVar8 = (long *)0x0;
          lVar11 = *local_d0;
          plVar9 = local_d0;
          while (lVar15 != lVar11) {
            if (lVar11 == -2) {
              plVar8 = plVar9;
            }
            plVar9 = plVar9 + 1;
            if (plVar22 == plVar9) {
              if (plVar8 == (long *)0x0) goto LAB_00a9dae8;
              *plVar8 = lVar15;
              local_b8 = local_b8 + -1;
              goto LAB_00a9d17c;
            }
            lVar11 = *plVar9;
          }
        }
        else {
LAB_00a9d170:
          plVar8 = (long *)FUN_00ffdf30(&local_d0);
LAB_00a9d17c:
          plVar9 = plVar8;
          if (local_c8 == local_d0) {
            lVar15 = *plVar20;
            plVar22 = local_d0 + local_bc;
          }
          else {
            lVar15 = *plVar20;
            plVar22 = local_c8 + local_c0;
          }
        }
        if (plVar9 == plVar22) goto LAB_00a9d118;
        do {
          if (1 < *plVar9 + 2U) goto LAB_00a9d118;
          plVar9 = plVar9 + 1;
        } while (plVar9 != plVar22);
        iVar7 = FUN_00a37f78(param_1 + 0x50,lVar15);
      }
      if (iVar7 == 0) {
        FUN_00a98818(param_1,"MBB has successor that isn\'t part of the function.",param_2);
      }
      local_90 = (code **)*plVar20;
      lVar15 = FUN_00a97978(param_1 + 0x208,&local_90);
      iVar7 = FUN_00a37f78(lVar15 + 0x88,param_2);
      if (iVar7 == 0) {
        FUN_00a98818(param_1,"Inconsistent CFG",param_2);
        uVar28 = FUN_010210a8();
        uVar28 = FUN_005debd0(uVar28,"MBB is not in the predecessor list of the successor ");
        FUN_00a2406c(&local_90,*plVar20);
        FUN_006b21a4(&local_90,uVar28);
        FUN_005debd0(uVar28,".\n");
        if (apcStack_80[0] != (code *)0x0) {
          plVar20 = plVar20 + 1;
          (*apcStack_80[0])(&local_90,&local_90,3);
          if (plVar27 == plVar20) break;
          goto LAB_00a9d154;
        }
      }
      plVar20 = plVar20 + 1;
    } while (plVar27 != plVar20);
  }
  plVar20 = *(long **)(param_2 + 0x40);
  plVar27 = *(long **)(param_2 + 0x48);
  if (plVar27 != plVar20) {
    do {
      while( true ) {
        iVar7 = FUN_00a37f78(param_1 + 0x50,*plVar20);
        if (iVar7 == 0) {
          FUN_00a98818(param_1,"MBB has predecessor that isn\'t part of the function.",param_2);
        }
        local_90 = (code **)*plVar20;
        lVar15 = FUN_00a97978(param_1 + 0x208,&local_90);
        iVar7 = FUN_00a37f78(lVar15 + 0xe8,param_2);
        if (iVar7 == 0) break;
LAB_00a9d2a0:
        plVar20 = plVar20 + 1;
        if (plVar27 == plVar20) goto LAB_00a9d33c;
      }
      FUN_00a98818(param_1,"Inconsistent CFG",param_2);
      uVar28 = FUN_010210a8();
      uVar28 = FUN_005debd0(uVar28,"MBB is not in the successor list of the predecessor ");
      FUN_00a2406c(&local_90,*plVar20);
      FUN_006b21a4(&local_90,uVar28);
      FUN_005debd0(uVar28,".\n");
      if (apcStack_80[0] == (code *)0x0) goto LAB_00a9d2a0;
      plVar20 = plVar20 + 1;
      (*apcStack_80[0])(&local_90,&local_90,3);
    } while (plVar27 != plVar20);
  }
LAB_00a9d33c:
  lVar15 = *(long *)(*(long *)(param_1 + 0x18) + 0x200);
  uVar28 = **(undefined8 **)(param_1 + 0x10);
  if ((1 < local_bc - local_b8) &&
     (((lVar15 == 0 || (*(long *)(param_2 + 0x28) == 0)) ||
      ((*(int *)(lVar15 + 0x15c) != 2 ||
       (lVar15 = FUN_00e7d0bc(), *(char *)(lVar15 + 0x10) != '\x1b')))))) {
    FUN_00ec7548(uVar28);
    iVar7 = FUN_00d89610();
    if ((iVar7 < 7) || ((10 < iVar7 && (iVar7 != 0xc)))) {
      FUN_00a98818(param_1,"MBB has more than one landing pad successor",param_2);
    }
  }
  local_90 = apcStack_80;
  local_88 = 0;
  local_84 = 4;
  local_100 = 0;
  local_f8 = 0;
  pcVar23 = *(code **)(**(long **)(param_1 + 0x20) + 0xe8);
  if ((pcVar23 == (code *)&LAB_00661620) ||
     (cVar6 = (*pcVar23)(*(long **)(param_1 + 0x20),param_2,&local_100,&local_f8,&local_90,0),
     cVar6 != '\0')) goto LAB_00a9d3f8;
  if (local_100 == 0) {
    if (local_f8 == 0) {
      if (*(long *)(param_2 + 8) != *(long *)(param_1 + 0x10) + 0x140) {
        iVar7 = (int)(*(long *)(param_2 + 0x60) - *(long *)(param_2 + 0x58) >> 3);
        if (iVar7 != local_bc - local_b8) {
          if ((local_bc - local_b8) + 1 == iVar7) {
            cVar6 = FUN_00a28a74(param_2);
            if (cVar6 == '\0') {
              FUN_00a98818(param_1,
                           "MBB exits via unconditional fall-through but its successor differs from its CFG successor!"
                           ,param_2);
            }
          }
          else {
            FUN_00a98818(param_1,
                         "MBB exits via unconditional fall-through but doesn\'t have exactly one CFG successor!"
                         ,param_2);
          }
        }
      }
      piVar19 = (int *)(param_2 + 0x18);
      if (piVar19 != (int *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8)) {
        local_e8[0] = piVar19;
        FUN_00a9a218(local_e8);
        cVar6 = FUN_005f5eb8(local_e8[0],6,1);
        if (cVar6 != '\0') {
          plVar20 = *(long **)(param_1 + 0x20);
          pcVar23 = *(code **)(*plVar20 + 0x270);
          local_e8[0] = piVar19;
          FUN_00a9a218(local_e8);
          cVar6 = (*pcVar23)(plVar20,local_e8[0]);
          if (cVar6 == '\0') {
            FUN_00a98818(param_1,
                         "MBB exits via unconditional fall-through but ends with a barrier instruction!"
                         ,param_2);
          }
        }
      }
      if (local_88 != 0) {
        FUN_00a98818(param_1,"MBB exits via unconditional fall-through but has a condition!",param_2
                    );
      }
    }
    else {
      FUN_00a98818(param_1,"AnalyzeBranch returned invalid data!",param_2);
    }
    goto LAB_00a9d3f8;
  }
  if (local_f8 != 0) {
    plVar20 = *(long **)(param_2 + 0x58);
    iVar7 = (int)(*(long *)(param_2 + 0x60) - (long)plVar20 >> 3);
    if (iVar7 == 1) {
      if (local_100 == local_f8) {
        if (local_100 != *plVar20) {
          FUN_00a98818(param_1,
                       "MBB exits via conditional branch/branch through but the CFG successor don\'t match the actual successor!"
                       ,param_2);
        }
      }
      else {
        FUN_00a98818(param_1,
                     "MBB exits via conditional branch/branch through but only has one CFG successor!"
                     ,param_2);
      }
    }
    else if (iVar7 == 2) {
      if (local_100 == *plVar20) {
        if (local_f8 != plVar20[1]) goto LAB_00a9de34;
      }
      else if ((local_f8 != *plVar20) || (local_100 != plVar20[1])) {
LAB_00a9de34:
        FUN_00a98818(param_1,
                     "MBB exits via conditional branch/branch but the CFG successors don\'t match the actual successors!"
                     ,param_2);
      }
    }
    else {
      FUN_00a98818(param_1,
                   "MBB exits via conditional branch/branch but doesn\'t have exactly two CFG successors!"
                   ,param_2);
    }
    piVar19 = (int *)(param_2 + 0x18);
    if (piVar19 == (int *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8)) {
      FUN_00a98818(param_1,
                   "MBB exits via conditional branch/branch but doesn\'t contain any instructions!",
                   param_2);
    }
    else {
      local_e8[0] = piVar19;
      FUN_00a9a218(local_e8);
      cVar6 = FUN_005f5eb8(local_e8[0],6,1);
      if (cVar6 == '\0') {
        FUN_00a98818(param_1,
                     "MBB exits via conditional branch/branch but doesn\'t end with a barrier instruction!"
                     ,param_2);
      }
      else {
        local_e8[0] = piVar19;
        FUN_00a9a218(local_e8);
        cVar6 = FUN_005f5eb8(local_e8[0],7,1);
        if (cVar6 == '\0') {
          FUN_00a98818(param_1,
                       "MBB exits via conditional branch/branch but the branch isn\'t a terminator instruction!"
                       ,param_2);
        }
      }
    }
    if (local_88 == 0) {
      FUN_00a98818(param_1,"MBB exits via conditional branch/branch but there\'s no condition!",
                   param_2);
    }
    goto LAB_00a9d3f8;
  }
  if (local_88 == 0) {
    iVar7 = (int)(*(long *)(param_2 + 0x60) - (long)*(long **)(param_2 + 0x58) >> 3);
    if ((local_bc - local_b8) + 1 == iVar7) {
LAB_00a9dcb0:
      cVar6 = FUN_00a28a74(param_2);
      if (cVar6 == '\0') {
        FUN_00a98818(param_1,
                     "MBB exits via unconditional branch but the CFG successor doesn\'t match the actual successor!"
                     ,param_2);
      }
    }
    else {
      if ((iVar7 == 1) && (local_bc - local_b8 == 1)) {
        uVar3 = local_bc;
        if (local_c8 != local_d0) {
          uVar3 = local_c0;
        }
        lVar15 = *local_c8;
        plVar20 = local_c8;
        while ((plVar20 != local_c8 + uVar3 && (lVar15 + 2U < 2))) {
          plVar20 = plVar20 + 1;
          lVar15 = *plVar20;
        }
        if (**(long **)(param_2 + 0x58) == lVar15) goto LAB_00a9dcb0;
      }
      FUN_00a98818(param_1,
                   "MBB exits via unconditional branch but doesn\'t have exactly one CFG successor!"
                   ,param_2);
    }
    piVar19 = (int *)(param_2 + 0x18);
    if (piVar19 == (int *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8)) {
      FUN_00a98818(param_1,
                   "MBB exits via unconditional branch but doesn\'t contain any instructions!",
                   param_2);
    }
    else {
      local_e8[0] = piVar19;
      FUN_00a9a218(local_e8);
      cVar6 = FUN_005f5eb8(local_e8[0],6,1);
      if (cVar6 == '\0') {
        FUN_00a98818(param_1,
                     "MBB exits via unconditional branch but doesn\'t end with a barrier instruction!"
                     ,param_2);
      }
      else {
        local_e8[0] = piVar19;
        FUN_00a9a218(local_e8);
        cVar6 = FUN_005f5eb8(local_e8[0],7,1);
        if (cVar6 == '\0') {
          FUN_00a98818(param_1,
                       "MBB exits via unconditional branch but the branch isn\'t a terminator instruction!"
                       ,param_2);
        }
      }
    }
    goto LAB_00a9d3f8;
  }
  lVar15 = *(long *)(param_2 + 8);
  if (lVar15 == *(long *)(param_1 + 0x10) + 0x140) {
    FUN_00a98818(param_1,"MBB conditionally falls through out of function!",param_2);
  }
  else {
    plVar20 = *(long **)(param_2 + 0x58);
    iVar7 = (int)(*(long *)(param_2 + 0x60) - (long)plVar20 >> 3);
    if (iVar7 == 1) {
      if (local_100 == lVar15) {
        if (local_100 != *plVar20) {
          FUN_00a98818(param_1,
                       "MBB exits via conditional branch/fall-through but the CFG successor don\'t match the actual successor!"
                       ,param_2);
        }
      }
      else {
        FUN_00a98818(param_1,
                     "MBB exits via conditional branch/fall-through but only has one CFG successor!"
                     ,param_2);
      }
    }
    else if (iVar7 == 2) {
      if (local_100 == *plVar20) {
        bVar5 = lVar15 == plVar20[1];
LAB_00a9dff8:
        if (bVar5) goto LAB_00a9dbac;
      }
      else if (lVar15 == *plVar20) {
        bVar5 = local_100 == plVar20[1];
        goto LAB_00a9dff8;
      }
      FUN_00a98818(param_1,
                   "MBB exits via conditional branch/fall-through but the CFG successors don\'t match the actual successors!"
                   ,param_2);
    }
    else {
      FUN_00a98818(param_1,
                   "MBB exits via conditional branch/fall-through but doesn\'t have exactly two CFG successors!"
                   ,param_2);
    }
  }
LAB_00a9dbac:
  piVar19 = (int *)(param_2 + 0x18);
  if (piVar19 == (int *)(*(ulong *)(param_2 + 0x18) & 0xfffffffffffffff8)) {
    FUN_00a98818(param_1,
                 "MBB exits via conditional branch/fall-through but doesn\'t contain any instructions!"
                 ,param_2);
  }
  else {
    local_e8[0] = piVar19;
    FUN_00a9a218(local_e8);
    cVar6 = FUN_005f5eb8(local_e8[0],6,1);
    if (cVar6 == '\0') {
      local_e8[0] = piVar19;
      FUN_00a9a218(local_e8);
      cVar6 = FUN_005f5eb8(local_e8[0],7,1);
      if (cVar6 == '\0') {
        FUN_00a98818(param_1,
                     "MBB exits via conditional branch/fall-through but the branch isn\'t a terminator instruction!"
                     ,param_2);
      }
    }
    else {
      FUN_00a98818(param_1,
                   "MBB exits via conditional branch/fall-through but ends with a barrier instruction!"
                   ,param_2);
    }
  }
LAB_00a9d3f8:
  lVar15 = param_1 + 200;
  FUN_00a9b684(lVar15);
  if (((uint)**(undefined8 **)(**(long **)(param_1 + 0x30) + 0x160) >> 2 & 1) != 0) {
    puVar12 = (ushort *)FUN_00a256f0(param_2);
    puVar16 = *(ushort **)(param_2 + 0xa0);
    if (puVar16 != puVar12) {
      uVar4 = *puVar12;
      do {
        if (uVar4 == 0) {
          FUN_00a98818(param_1,"MBB live-in list contains non-physical register",param_2);
        }
        else {
          uVar31 = (ulong)uVar4;
          lVar11 = *(long *)(param_1 + 0x28);
          if (lVar11 == 0) goto LAB_00a9d7a0;
          psVar29 = (short *)(*(long *)(lVar11 + 0x38) +
                             (ulong)*(uint *)(*(long *)(lVar11 + 8) + uVar31 * 0x18 + 4) * 2);
          do {
            if (psVar29 == (short *)0x0) break;
            uVar3 = *(uint *)(param_1 + 0xd8);
            local_f0 = (int)uVar31;
            lVar11 = *(long *)(param_1 + 200);
            if (uVar3 == 0) {
LAB_00a9d9d4:
              uVar3 = uVar3 * 2;
LAB_00a9d9d8:
              FUN_008c2624(lVar15,uVar3);
              FUN_008c11a4(lVar15,&local_f0,local_e8);
              iVar7 = *(int *)(param_1 + 0xd0) + 1;
              piVar19 = local_e8[0];
LAB_00a9d9b0:
              *(int *)(param_1 + 0xd0) = iVar7;
              if (*piVar19 != -1) {
                *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + -1;
              }
              *piVar19 = local_f0;
            }
            else {
              uVar13 = (ulong)(local_f0 * 0x25 & uVar3 - 1);
              piVar19 = (int *)(lVar11 + uVar13 * 4);
              iVar7 = *(int *)(lVar11 + uVar13 * 4);
              if (local_f0 != iVar7) {
                if (iVar7 != -1) {
                  iVar26 = 1;
                  piVar25 = (int *)0x0;
                  do {
                    if ((piVar25 == (int *)0x0) && (iVar7 == -2)) {
                      piVar25 = piVar19;
                    }
                    uVar30 = (int)uVar13 + iVar26;
                    iVar26 = iVar26 + 1;
                    uVar13 = (ulong)(uVar30 & uVar3 - 1);
                    piVar19 = (int *)(lVar11 + uVar13 * 4);
                    iVar7 = *(int *)(lVar11 + uVar13 * 4);
                    if (local_f0 == iVar7) goto LAB_00a9d924;
                  } while (iVar7 != -1);
                  if (piVar25 != (int *)0x0) {
                    piVar19 = piVar25;
                  }
                }
                iVar7 = *(int *)(param_1 + 0xd0) + 1;
                if (uVar3 * 3 <= (uint)(iVar7 * 4)) goto LAB_00a9d9d4;
                if ((uVar3 - *(int *)(param_1 + 0xd4)) - iVar7 <= uVar3 >> 3) goto LAB_00a9d9d8;
                goto LAB_00a9d9b0;
              }
            }
LAB_00a9d924:
            sVar2 = *psVar29;
            uVar31 = (ulong)(ushort)(sVar2 + (short)uVar31);
            psVar29 = psVar29 + 1;
          } while (sVar2 != 0);
        }
        if (puVar16 == puVar12 + 4) break;
        puVar12 = puVar12 + 4;
        uVar4 = *puVar12;
      } while( true );
    }
  }
  FUN_00a4dd08(local_e8,*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x38));
  if (local_d8 != 0) {
    uVar3 = local_d8 - 1 >> 6;
    uVar31 = 0;
    do {
      uVar30 = (uint)uVar31;
      uVar13 = *(ulong *)(local_e8[0] + uVar31 * 2) &
               0xffffffffffffffffU >> (~(local_d8 - 1) & 0x3f);
      if (uVar3 != uVar30) {
        uVar13 = *(ulong *)(local_e8[0] + uVar31 * 2);
      }
      if (uVar13 != 0) {
        uVar31 = (uVar13 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar13 & 0x5555555555555555) << 1;
        uVar31 = (uVar31 & 0xcccccccccccccccc) >> 2 | (uVar31 & 0x3333333333333333) << 2;
        uVar31 = (uVar31 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar31 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar31 = (uVar31 & 0xff00ff00ff00ff00) >> 8 | (uVar31 & 0xff00ff00ff00ff) << 8;
        uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 | (uVar31 & 0xffff0000ffff) << 0x10;
        uVar3 = (int)LZCOUNT(uVar31 >> 0x20 | uVar31 << 0x20) + uVar30 * 0x40;
        if (uVar3 != 0xffffffff) {
          lVar11 = *(long *)(param_1 + 0x28);
          goto joined_r0x00a9d684;
        }
        break;
      }
      uVar31 = (ulong)(uVar30 + 1);
    } while (uVar30 + 1 <= uVar3);
  }
LAB_00a9d474:
  *(undefined4 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  if (*(long *)(param_1 + 0x238) != 0) {
    *(undefined8 *)(param_1 + 0x200) =
         *(undefined8 *)
          (*(long *)(*(long *)(param_1 + 0x238) + 0x108) + (ulong)*(uint *)(param_2 + 0x30) * 0x10);
  }
  free(local_e8[0]);
  if (local_90 != apcStack_80) {
    free(local_90);
  }
  if (local_d0 != local_c8) {
    free(local_c8);
  }
  return;
joined_r0x00a9d684:
  if (lVar11 == 0) {
LAB_00a9d7a0:
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1000,0xa9d7a8);
    (*pcVar23)();
  }
  uVar4 = (ushort)uVar3;
  psVar29 = (short *)(*(long *)(lVar11 + 0x38) +
                     (ulong)*(uint *)(*(long *)(lVar11 + 8) + (ulong)uVar3 * 0x18 + 4) * 2);
  do {
    if (psVar29 == (short *)0x0) break;
    uVar30 = *(uint *)(param_1 + 0xd8);
    local_104 = (uint)uVar4;
    lVar11 = *(long *)(param_1 + 200);
    if (uVar30 == 0) {
LAB_00a9d804:
      uVar30 = uVar30 * 2;
LAB_00a9d808:
      FUN_008c2624(lVar15,uVar30);
      FUN_008c11a4(lVar15,&local_104,&local_f0);
      puVar17 = (uint *)CONCAT44(uStack_ec,local_f0);
      iVar7 = *(int *)(param_1 + 0xd0) + 1;
LAB_00a9d7e0:
      *(int *)(param_1 + 0xd0) = iVar7;
      if (*puVar17 != 0xffffffff) {
        *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + -1;
      }
      *puVar17 = local_104;
    }
    else {
      uVar31 = (ulong)(local_104 * 0x25 & uVar30 - 1);
      puVar17 = (uint *)(lVar11 + uVar31 * 4);
      uVar21 = *(uint *)(lVar11 + uVar31 * 4);
      if (local_104 != uVar21) {
        if (uVar21 != 0xffffffff) {
          iVar7 = 1;
          puVar24 = (uint *)0x0;
          puVar18 = puVar17;
          do {
            if ((puVar24 == (uint *)0x0) && (uVar21 == 0xfffffffe)) {
              puVar24 = puVar18;
            }
            uVar21 = (int)uVar31 + iVar7;
            iVar7 = iVar7 + 1;
            uVar31 = (ulong)(uVar21 & uVar30 - 1);
            puVar18 = (uint *)(lVar11 + uVar31 * 4);
            uVar21 = *(uint *)(lVar11 + uVar31 * 4);
            if (local_104 == uVar21) goto LAB_00a9d6e0;
          } while (uVar21 != 0xffffffff);
          puVar17 = puVar24;
          if (puVar24 == (uint *)0x0) {
            puVar17 = puVar18;
          }
        }
        iVar7 = *(int *)(param_1 + 0xd0) + 1;
        if (uVar30 * 3 <= (uint)(iVar7 * 4)) goto LAB_00a9d804;
        if ((uVar30 - *(int *)(param_1 + 0xd4)) - iVar7 <= uVar30 >> 3) goto LAB_00a9d808;
        goto LAB_00a9d7e0;
      }
    }
LAB_00a9d6e0:
    sVar2 = *psVar29;
    uVar4 = sVar2 + uVar4;
    psVar29 = psVar29 + 1;
  } while (sVar2 != 0);
  uVar3 = uVar3 + 1;
  if (uVar3 == local_d8) goto LAB_00a9d474;
  uVar30 = uVar3 >> 6;
  uVar21 = local_d8 - 1 >> 6;
  if (uVar21 < uVar30) goto LAB_00a9d474;
  uVar31 = ~(0xffffffffffffffffU >> ((ulong)(0x40 - (uVar3 & 0x3f)) & 0x3f));
  uVar14 = uVar30;
  if ((uVar3 & 0x3f) == 0) {
    uVar31 = 0xffffffffffffffff;
  }
  while( true ) {
    uVar13 = *(ulong *)(local_e8[0] + (ulong)uVar14 * 2) & uVar31;
    if (uVar30 != uVar14) {
      uVar13 = *(ulong *)(local_e8[0] + (ulong)uVar14 * 2);
    }
    uVar1 = uVar13 & 0xffffffffffffffffU >> (~(local_d8 - 1) & 0x3f);
    if (uVar21 != uVar14) {
      uVar1 = uVar13;
    }
    if (uVar1 != 0) break;
    uVar14 = uVar14 + 1;
    if (uVar21 < uVar14) goto LAB_00a9d474;
  }
  uVar31 = (uVar1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar1 & 0x5555555555555555) << 1;
  uVar31 = (uVar31 & 0xcccccccccccccccc) >> 2 | (uVar31 & 0x3333333333333333) << 2;
  uVar31 = (uVar31 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar31 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar31 = (uVar31 & 0xff00ff00ff00ff00) >> 8 | (uVar31 & 0xff00ff00ff00ff) << 8;
  uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 | (uVar31 & 0xffff0000ffff) << 0x10;
  uVar3 = (int)LZCOUNT(uVar31 >> 0x20 | uVar31 << 0x20) + uVar14 * 0x40;
  if (uVar3 == 0xffffffff) goto LAB_00a9d474;
  lVar11 = *(long *)(param_1 + 0x28);
  goto joined_r0x00a9d684;
}

