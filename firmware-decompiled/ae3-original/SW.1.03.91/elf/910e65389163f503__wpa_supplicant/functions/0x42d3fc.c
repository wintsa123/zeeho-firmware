// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0042d3fc
// address: 0x42d3fc
// body: available
// range: 0x42d3fc-0x42dd0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0042d3fc(long *param_1,void *param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7,undefined8 param_8)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *__ptr;
  int *piVar9;
  long lVar10;
  char *pcVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined1 local_6;
  undefined1 uStack_5;
  int local_4;
  
  iVar4 = FUN_00428130();
  memset(param_2,0,400);
  *(undefined1 *)((long)param_2 + 0x14) = param_7;
  *(undefined4 *)((long)param_2 + 4) = 1;
  lVar10 = param_1[0x1da];
  *(undefined4 *)((long)param_2 + 0xc) = param_5;
  *(undefined4 *)((long)param_2 + 0x10) = param_6;
  *(undefined4 *)((long)param_2 + 0x18) = param_4;
  __ptr = (undefined4 *)FUN_00427e38((int)lVar10,8);
  if (__ptr == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  uVar5 = FUN_0049e744(param_1,__ptr,(int)param_1[0x1da]);
  if (((param_1[0x23] != 0) && (*(int *)(param_1[0x23] + 0x338) == 3)) && ((int)param_1[0x4d] == 9))
  {
    FUN_004161dc(2,"P2P: %s called for an active GO","wpas_p2p_init_go_params");
    piVar9 = __ptr + 1;
    piVar1 = piVar9 + (ulong)uVar5 * 2;
    for (; piVar1 != piVar9; piVar9 = piVar9 + 2) {
      if ((piVar9[-1] == *(int *)(param_1[0x23] + 0x350)) && (*piVar9 == 0)) {
        bVar2 = 1;
        goto LAB_0042d4a0;
      }
    }
  }
  bVar2 = 0;
LAB_0042d4a0:
  if (param_3 != 0) {
    iVar6 = FUN_0042803c(*param_1,param_3);
    if ((iVar6 != 0) || (iVar6 = FUN_0042a0c0(param_1,param_8,param_3), iVar6 == 0)) {
      pcVar11 = "P2P: Forced GO freq %d MHz disallowed";
LAB_0042d4c0:
      FUN_004161dc(2,pcVar11,param_3);
      goto LAB_0042d4c8;
    }
    iVar6 = FUN_0043f570(*(undefined8 *)(*param_1 + 0xb8),param_3);
    if (iVar6 == 0) {
      if ((((uint)param_1[0x76] >> 2 & 1) == 0) ||
         (iVar6 = FUN_00493580(param_3,param_1[0x1cc],(short)param_1[0x1cd]), iVar6 == 0)) {
        pcVar11 = "P2P: The forced channel for GO (%u MHz) is not supported for P2P uses";
        goto LAB_0042d4c0;
      }
      FUN_004161dc(2,"P2P: %s: The forced channel for GO (%u MHz) requires DFS and DFS is offloaded"
                   ,"wpas_p2p_init_go_params",param_3);
    }
    lVar10 = 0;
    do {
      if (uVar5 <= (uint)lVar10) {
        if ((bool)(bVar2 | 0 < iVar4)) {
          pcVar11 = "P2P: force GO freq (%d MHz) on a free channel";
          goto LAB_0042d600;
        }
        pcVar11 = "P2P: Cannot force GO on freq (%d MHz) as all the channels are in use";
        goto LAB_0042d4c0;
      }
      lVar10 = lVar10 + 1;
    } while (__ptr[lVar10 * 2 + -2] != param_3);
    pcVar11 = "P2P: forced freq (%d MHz) is also shared";
LAB_0042d600:
    FUN_004161dc(2,pcVar11,param_3);
    *(int *)((long)param_2 + 8) = param_3;
    goto LAB_0042d60c;
  }
  if ((uVar5 != 0) && ((*(int *)(param_1[0x1c] + 0x17c) == 0 || (iVar4 < 1)))) {
    param_3 = FUN_00429684(param_1,__ptr,(ulong)uVar5);
    iVar6 = FUN_0042a10c(param_1,param_8,param_3);
    if (iVar6 != 0) {
      pcVar11 = "P2P: Use shared freq (%d MHz) for GO";
      goto LAB_0042d600;
    }
    puVar12 = __ptr;
    do {
      iVar6 = FUN_0042a10c(param_1,param_8,*puVar12);
      if (iVar6 != 0) {
        FUN_004161dc(2,"P2P: Use shared freq (%d MHz) for GO",*puVar12);
        *(undefined4 *)((long)param_2 + 8) = *puVar12;
        goto LAB_0042d60c;
      }
      puVar12 = puVar12 + 2;
    } while (__ptr + (ulong)(uVar5 - 1) * 2 + 2 != puVar12);
  }
  if (!(bool)(bVar2 | 0 < iVar4)) {
    pcVar11 = "P2P: Cannot force GO on any of the channels we are already using";
LAB_0042d6f0:
    FUN_004161dc(2,pcVar11);
LAB_0042d4c8:
    free(__ptr);
    return 0xffffffff;
  }
  if (((*(int *)(param_1[0x1c] + 0x138) == 0x51) &&
      (iVar4 = *(int *)(param_1[0x1c] + 0x13c), iVar4 - 1U < 0xb)) &&
     (iVar4 = FUN_0042a10c(param_1,param_8,iVar4 * 5 + 0x967), iVar4 != 0)) {
    iVar4 = *(int *)(param_1[0x1c] + 0x13c) * 5 + 0x967;
LAB_0042d744:
    pcVar11 = "P2P: Set GO freq based on configured frequency %d MHz";
    *(int *)((long)param_2 + 8) = iVar4;
  }
  else {
    iVar4 = *(int *)(param_1[0x1c] + 0x138);
    if ((iVar4 - 0x73U < 3 || iVar4 - 0x7cU < 4) &&
       (iVar4 = FUN_0042a10c(param_1,param_8,*(int *)(param_1[0x1c] + 0x13c) * 5 + 5000), iVar4 != 0
       )) {
      iVar4 = *(int *)(param_1[0x1c] + 0x13c) * 5 + 5000;
      goto LAB_0042d744;
    }
    if (((*(int *)(param_1[0x1c] + 0x13c) == 0) && (0 < (int)param_1[0x1c8])) &&
       (iVar4 = FUN_0042a10c(param_1,param_8), iVar4 != 0)) {
      iVar4 = (int)param_1[0x1c8];
      pcVar11 = "P2P: Set GO freq based on best overall channel %d MHz";
      *(int *)((long)param_2 + 8) = iVar4;
    }
    else if (((*(int *)(param_1[0x1c] + 0x13c) == 0) && (0 < (int)param_1[0x1c7])) &&
            (iVar4 = FUN_0042a10c(param_1,param_8), iVar4 != 0)) {
      iVar4 = (int)param_1[0x1c7];
      pcVar11 = "P2P: Set GO freq based on best 2.4 GHz channel %d MHz";
      *(int *)((long)param_2 + 8) = iVar4;
    }
    else if (((*(int *)(param_1[0x1c] + 0x13c) == 0) && (0 < *(int *)((long)param_1 + 0xe3c))) &&
            (iVar4 = FUN_0042a10c(param_1,param_8), iVar4 != 0)) {
      iVar4 = *(int *)((long)param_1 + 0xe3c);
      pcVar11 = "P2P: Set GO freq based on best 5 GHz channel %d MHz";
      *(int *)((long)param_2 + 8) = iVar4;
    }
    else {
      iVar4 = FUN_0043f650(*(undefined8 *)(*param_1 + 0xb8),param_8);
      if ((iVar4 == 0) || (iVar6 = FUN_0042a10c(param_1,param_8,iVar4), iVar6 == 0)) {
        if ((param_1[0x1cc] != 0) && (param_1[0x1b7] != 0)) {
          uVar13 = 0;
          while( true ) {
            if (*(uint *)(param_1 + 0x1b8) <= (uint)uVar13) break;
            iVar4 = *(int *)(param_1[0x1b7] + uVar13 * 4);
            uVar7 = FUN_00493190(iVar4,&local_4);
            lVar10 = FUN_0049f7ec(param_1[0x1cc],(short)param_1[0x1cd],uVar7);
            if (lVar10 != 0) {
              iVar6 = FUN_00429e68(param_1,lVar10,(undefined1)local_4,3);
              if ((iVar6 == 2) && (iVar6 = FUN_0042a10c(param_1,param_8,iVar4), iVar6 != 0)) {
                pcVar11 = "P2P: Use freq %d MHz common with the peer and allowing VHT80";
                *(int *)((long)param_2 + 8) = iVar4;
                goto LAB_0042d750;
              }
            }
            uVar13 = (ulong)((uint)uVar13 + 1);
          }
        }
        if (((param_1[0x23] != 0) && (param_1[0x1cc] != 0)) && (param_1[0x1b7] != 0)) {
          uVar13 = 0;
          while( true ) {
            if (*(uint *)(param_1 + 0x1b8) <= (uint)uVar13) break;
            iVar4 = *(int *)(param_1[0x1b7] + uVar13 * 4);
            uVar7 = FUN_00493190(iVar4,&local_6);
            lVar10 = FUN_0049f7ec(param_1[0x1cc],(short)param_1[0x1cd],uVar7);
            iVar6 = FUN_00493190(*(undefined4 *)(param_1[0x23] + 0x350),&uStack_5);
            iVar8 = FUN_00493190(iVar4,&local_4);
            if ((((iVar6 != 5) && (iVar6 == iVar8)) &&
                ((lVar10 != 0 &&
                 ((iVar6 = FUN_00429e68(param_1,lVar10,local_6,2), iVar6 == 2 ||
                  (iVar6 = FUN_00429e68(param_1,lVar10,local_6,1), iVar6 == 2)))))) &&
               (iVar6 = FUN_0042a10c(param_1,param_8,iVar4), iVar6 != 0)) {
              pcVar11 = 
              "P2P: Use freq %d MHz common with the peer, allowing HT40, and maintaining same band";
              *(int *)((long)param_2 + 8) = iVar4;
              goto LAB_0042d750;
            }
            uVar13 = (ulong)((uint)uVar13 + 1);
          }
        }
        if ((param_1[0x23] != 0) && (param_1[0x1b7] != 0)) {
          for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x1b8); uVar5 = uVar5 + 1) {
            iVar4 = *(int *)(param_1[0x1b7] + (ulong)uVar5 * 4);
            iVar6 = FUN_00493190(*(undefined4 *)(param_1[0x23] + 0x350),&uStack_5);
            iVar8 = FUN_00493190(iVar4,&local_4);
            if (((iVar6 != 5) && (iVar6 == iVar8)) &&
               (iVar6 = FUN_0042a10c(param_1,param_8,iVar4), iVar6 != 0)) {
              pcVar11 = "P2P: Use freq %d MHz common with the peer and maintaining same band";
              *(int *)((long)param_2 + 8) = iVar4;
              goto LAB_0042d750;
            }
          }
        }
        if (param_1[0x1b7] != 0) {
          for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x1b8); uVar5 = uVar5 + 1) {
            iVar4 = *(int *)(param_1[0x1b7] + (ulong)uVar5 * 4);
            iVar6 = FUN_0042a10c(param_1,param_8,iVar4);
            if (iVar6 != 0) {
              pcVar11 = "P2P: Use freq %d MHz common with the peer";
              *(int *)((long)param_2 + 8) = iVar4;
              goto LAB_0042d750;
            }
          }
        }
        iVar4 = 0x143c;
        do {
          lVar10 = *param_1;
          *(int *)((long)param_2 + 8) = iVar4;
          iVar6 = FUN_0042803c(lVar10,iVar4);
          if (((iVar6 == 0) &&
              (iVar6 = FUN_0042a0c0(param_1,param_8,*(undefined4 *)((long)param_2 + 8)), iVar6 != 0)
              ) && (iVar6 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),
                                         *(undefined4 *)((long)param_2 + 8)), iVar6 != 0))
          goto LAB_0042dc60;
          iVar4 = iVar4 + 0x14;
        } while (iVar4 != 0x148c);
        iVar4 = 0x1671;
        do {
          lVar10 = *param_1;
          *(int *)((long)param_2 + 8) = iVar4;
          iVar6 = FUN_0042803c(lVar10,iVar4);
          if (((iVar6 == 0) &&
              (iVar6 = FUN_0042a0c0(param_1,param_8,*(undefined4 *)((long)param_2 + 8)), iVar6 != 0)
              ) && (iVar6 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),
                                         *(undefined4 *)((long)param_2 + 8)), iVar6 != 0))
          goto LAB_0042dc60;
          iVar4 = iVar4 + 0x14;
        } while (iVar4 != 0x16c1);
        lVar10 = *param_1;
        *(undefined4 *)((long)param_2 + 8) = 0xec40;
        iVar4 = FUN_0042803c(lVar10);
        if (((iVar4 == 0) &&
            (iVar4 = FUN_0042a0c0(param_1,param_8,*(undefined4 *)((long)param_2 + 8)), iVar4 != 0))
           && (iVar4 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),
                                    *(undefined4 *)((long)param_2 + 8)), iVar4 != 0)) {
LAB_0042dc60:
          FUN_004161dc(2,"P2P: Set GO freq %d MHz (no preference known)",
                       *(undefined4 *)((long)param_2 + 8));
        }
        else {
          iVar4 = 0xe3d0;
          do {
            lVar10 = *param_1;
            *(int *)((long)param_2 + 8) = iVar4;
            iVar6 = FUN_0042803c(lVar10,iVar4);
            if (((iVar6 == 0) &&
                (iVar6 = FUN_0042a0c0(param_1,param_8,*(undefined4 *)((long)param_2 + 8)),
                iVar6 != 0)) &&
               (iVar6 = FUN_0043f524(*(undefined8 *)(*param_1 + 0xb8),
                                     *(undefined4 *)((long)param_2 + 8)), iVar6 != 0))
            goto LAB_0042dc60;
            bVar3 = iVar4 != 0xfd20;
            iVar4 = iVar4 + 0x870;
          } while (bVar3);
          iVar4 = FUN_0041b158(&local_4,4);
          if (-1 < iVar4) {
            iVar4 = 0;
            do {
              *(uint *)((long)param_2 + 8) = ((uint)(iVar4 + local_4) % 3) * 0x19 + 0x96c;
              iVar6 = FUN_0042a10c(param_1,param_8);
              if (iVar6 != 0) goto LAB_0042dc60;
              iVar4 = iVar4 + 1;
            } while (iVar4 != 3);
            uVar13 = 0;
            do {
              *(int *)((long)param_2 + 8) = (int)uVar13 + 0x96c;
              if (((0x4000002000001U >> (uVar13 & 0x3f) & 1) == 0) &&
                 (iVar4 = FUN_0042a10c(param_1,param_8), iVar4 != 0)) goto LAB_0042dc60;
              uVar5 = (int)uVar13 + 5;
              uVar13 = (ulong)uVar5;
            } while (uVar5 != 0x37);
            *(undefined4 *)((long)param_2 + 8) = 0;
            FUN_004161dc(2,"P2P: No 2.4, 5, or 60 GHz channel allowed");
          }
        }
        if (*(int *)((long)param_2 + 8) != 0) goto LAB_0042d60c;
        pcVar11 = "P2P: did not find a freq for GO use";
        goto LAB_0042d6f0;
      }
      pcVar11 = "P2P: Set GO freq %d MHz from preferred channels";
      *(int *)((long)param_2 + 8) = iVar4;
    }
  }
LAB_0042d750:
  FUN_004161dc(2,pcVar11,iVar4);
LAB_0042d60c:
  free(__ptr);
  return 0;
}

