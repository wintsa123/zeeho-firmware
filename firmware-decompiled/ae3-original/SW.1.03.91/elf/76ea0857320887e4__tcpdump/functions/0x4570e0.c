// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_004570e0
// address: 0x4570e0
// body: available
// range: 0x4570e0-0x4580eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x457768 to 0x434280 FUN_00434280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x457788 to 0x435310 FUN_00435310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x458094 to 0x46c564 FUN_0046c564 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004570e0(long param_1,byte *param_2,uint param_3,undefined8 param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *pcVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  byte *pbVar23;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar24;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_2))
  goto LAB_00457834;
  bVar2 = *param_2 >> 4;
  if (bVar2 != 2) {
                    /* WARNING: Could not recover jumptable at 0x004580d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,"PIMv%u, length %u",bVar2,param_3);
    return;
  }
  bVar2 = *param_2 & 0xf;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar17 = FUN_0046c6ac(&DAT_0049aac8,"Unknown Type",bVar2);
                    /* WARNING: Could not recover jumptable at 0x0045718c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1,"PIMv%u, %s, length %u",2,uVar17,param_3);
    return;
  }
  uVar17 = FUN_0046c6ac(&DAT_0049aac8,"Unknown Type",bVar2);
  (*UNRECOVERED_JUMPTABLE)(param_1,"PIMv%u, length %u\n\t%s",2,param_3,uVar17);
  if (((1 < param_3) && (*(long *)(param_1 + 0x80) != 0)) &&
     (param_2 + 1 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
    bVar2 = param_2[1];
    if (bVar2 != 0) {
      (**(code **)(param_1 + 0x98))(param_1,", RFC2117-encoding");
    }
    if (((3 < param_3) && (1 < *(ulong *)(param_1 + 0x80))) &&
       (param_2 + 2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
      (**(code **)(param_1 + 0x98))(param_1,", cksum 0x%04x ",CONCAT11(param_2[2],param_2[3]));
      if (CONCAT11(param_2[2],param_2[3]) == 0) {
LAB_00457248:
        pcVar19 = "(unverified)";
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_004572e8:
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar19);
      }
      else {
        if ((((*param_2 & 0xf) != 1) ||
            (iVar13 = FUN_00456134(param_1,param_2,param_4,8), iVar13 == 1)) &&
           (iVar13 = FUN_00456134(param_1,param_2,param_4,param_3), iVar13 == 1)) {
          pcVar19 = "(incorrect)";
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          goto LAB_004572e8;
        }
        if (iVar13 == 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          pcVar19 = "(correct)";
          goto LAB_004572e8;
        }
        if (iVar13 == 2) goto LAB_00457248;
      }
      pbVar23 = param_2 + 4;
      uVar22 = param_3 - 4;
      uVar24 = *param_2 & 0xf;
      switch(uVar24) {
      case 0:
        while( true ) {
          if (uVar22 == 0) {
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          if (((uVar22 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar23)) break;
          uVar22 = uVar22 - 4;
          uVar8 = CONCAT11(*pbVar23,pbVar23[1]);
          uVar9 = CONCAT11(pbVar23[2],pbVar23[3]);
          uVar24 = (uint)uVar9;
          uVar21 = (ulong)uVar24;
          uVar17 = FUN_0046c6ac(&DAT_0049ab98,"Unknown",uVar8);
          (*UNRECOVERED_JUMPTABLE)
                    (param_1,"\n\t  %s Option (%u), length %u, Value: ",uVar17,uVar8,uVar21);
          if (((uVar22 < uVar24) || (*(ulong *)(param_1 + 0x80) < uVar21)) ||
             (pbVar1 = pbVar23 + 4, (byte *)(*(ulong *)(param_1 + 0x80) - uVar21) < pbVar1)) break;
          uVar20 = uVar24;
          if (uVar8 == 0x14) {
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            if (uVar24 == 4) {
              pcVar19 = "0x%08x";
              uVar20 = (*(uint *)(pbVar23 + 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar23 + 4) & 0xff00ff) << 8;
              uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
              goto LAB_004574a4;
            }
LAB_0045743c:
            pcVar19 = "ERROR: Option Length != 4 Bytes (%u)";
LAB_004574a4:
            (*UNRECOVERED_JUMPTABLE)(param_1,pcVar19,uVar20);
            goto LAB_004574c4;
          }
          if (uVar8 < 0x15) {
            if (uVar8 == 2) {
              if (uVar24 == 4) {
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    T-bit=%d, LAN delay %dms, Override interval %dms",
                           (uint)(int)CONCAT11(pbVar23[4],pbVar23[5]) >> 0x1f,
                           (int)CONCAT11(pbVar23[4],pbVar23[5]) & 0x7fff,
                           CONCAT11(pbVar23[6],pbVar23[7]));
              }
              else {
                (**(code **)(param_1 + 0x98))(param_1,"ERROR: Option Length != 4 Bytes (%u)",uVar24)
                ;
              }
              goto LAB_004574c4;
            }
            if (2 < uVar8) {
              if (uVar8 < 0x12) goto LAB_004573fc;
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar9 != 0) {
                if (uVar9 != 4) goto LAB_0045743c;
                pcVar19 = "%u";
                uVar20 = (*(uint *)(pbVar23 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar23 + 4) & 0xff00ff) << 8;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                goto LAB_004574a4;
              }
              (*UNRECOVERED_JUMPTABLE)(param_1,"Bi-Directional Capability (Old)");
              goto LAB_004574c4;
            }
            if (uVar8 == 1) {
              if (uVar24 != 2) {
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                pcVar19 = "ERROR: Option Length != 2 Bytes (%u)";
                goto LAB_004574a4;
              }
              FUN_0046c564(param_1,CONCAT11(pbVar23[4],pbVar23[5]));
              goto LAB_004574c4;
            }
LAB_004573fc:
            if (*(int *)(param_1 + 0x28) < 2) {
              FUN_0046c5d8(param_1,pbVar1,"\n\t    ",uVar24);
              goto LAB_004574c4;
            }
LAB_004574d0:
            FUN_0046c5d8(param_1,pbVar1,"\n\t    ",uVar24);
          }
          else if (uVar8 == 0x16) {
LAB_004574c4:
            if (1 < *(int *)(param_1 + 0x28)) goto LAB_004574d0;
          }
          else {
            if (uVar8 < 0x16) {
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              if (uVar24 != 4) goto LAB_0045743c;
              (*UNRECOVERED_JUMPTABLE)(param_1,&DAT_004a4db9,pbVar23[4]);
              if (pbVar23[5] != 0) {
                (**(code **)(param_1 + 0x98))(param_1,", interval ");
                FUN_0046c564(param_1,pbVar23[5]);
              }
              if (CONCAT11(pbVar23[6],pbVar23[7]) != 0) {
                pcVar19 = " ?0x%04x?";
                uVar20 = (uint)CONCAT11(pbVar23[6],pbVar23[7]);
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                goto LAB_004574a4;
              }
              goto LAB_004574c4;
            }
            if ((uVar8 != 0x18) && (uVar8 != 0xfde9)) goto LAB_004573fc;
            if (1 < *(int *)(param_1 + 0x28)) {
              uVar20 = uVar22;
              for (pbVar23 = pbVar1; pbVar23 < pbVar1 + uVar21; pbVar23 = pbVar23 + iVar13) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    ");
                iVar13 = FUN_004561c8(param_1,pbVar23,uVar20,0,bVar2);
                if (iVar13 < 0) goto LAB_00457824;
                uVar20 = uVar20 - iVar13;
              }
              goto LAB_004574c4;
            }
          }
          uVar22 = uVar22 - uVar24;
          pbVar23 = pbVar1 + uVar21;
        }
        break;
      case 1:
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (((3 < uVar22) && (3 < *(ulong *)(param_1 + 0x80))) &&
           (pbVar23 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
          uVar24 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
          uVar17 = FUN_0046c6ac(&DAT_0049ac38,"none",uVar24 >> 0x10 | uVar24 << 0x10);
          (*UNRECOVERED_JUMPTABLE)(param_1,", Flags [ %s ]\n\t",uVar17);
          if (((param_3 - 8 != 0) && (uVar21 = *(ulong *)(param_1 + 0x80), uVar21 != 0)) &&
             (param_2 + 8 <= (byte *)(uVar21 - 1))) {
            bVar2 = param_2[8] >> 4;
            uVar24 = (uint)bVar2;
            if (bVar2 == 4) {
              FUN_00434280(param_1,param_2 + 8,param_3 - 8);
              return;
            }
            if (bVar2 == 6) {
              FUN_00435310(param_1);
              return;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            if (bVar2 != 0) {
              pcVar19 = "IP ver %d";
              goto LAB_004577a0;
            }
            if ((3 < uVar21) && (param_2 + 0x18 <= (byte *)(uVar21 - 4))) {
              uVar17 = FUN_00410814(param_1,param_2 + 0x14);
              uVar18 = FUN_00410814(param_1,param_2 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x00457748. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE)(param_1,"IP-Null-header %s > %s",uVar17,uVar18);
              return;
            }
          }
        }
        break;
      case 2:
        (**(code **)(param_1 + 0x98))(param_1," group=");
        iVar13 = FUN_004561c8(param_1,pbVar23,uVar22,1,bVar2);
        if (-1 < iVar13) {
          (**(code **)(param_1 + 0x98))(param_1," source=");
          iVar13 = FUN_004561c8(param_1,pbVar23 + iVar13,uVar22 - iVar13,0,bVar2);
          if (-1 < iVar13) {
            return;
          }
        }
        break;
      case 3:
      case 6:
      case 7:
        if (uVar24 != 7) {
          (**(code **)(param_1 + 0x98))(param_1,", upstream-neighbor: ");
          iVar13 = FUN_004561c8(param_1,pbVar23,uVar22,0,bVar2);
          if (iVar13 < 0) break;
          pbVar23 = pbVar23 + iVar13;
          uVar22 = uVar22 - iVar13;
        }
        if (((3 < uVar22) && (3 < *(ulong *)(param_1 + 0x80))) &&
           (pbVar23 <= (byte *)(*(ulong *)(param_1 + 0x80) - 4))) {
          bVar5 = pbVar23[3];
          bVar3 = pbVar23[2];
          bVar4 = pbVar23[1];
          (**(code **)(param_1 + 0x98))(param_1,"\n\t  %u group(s)",bVar4);
          if ((*param_2 & 0xf) != 7) {
            (**(code **)(param_1 + 0x98))(param_1,", holdtime: ");
            if (CONCAT11(bVar3,bVar5) == -1) {
              (**(code **)(param_1 + 0x98))(param_1,"infinite");
            }
            else {
              FUN_0046c564(param_1,CONCAT11(bVar3,bVar5));
            }
          }
          pbVar23 = pbVar23 + 4;
          iVar16 = uVar22 - 4;
          iVar13 = 1;
          while( true ) {
            if (iVar13 == bVar4 + 1) {
              return;
            }
            (**(code **)(param_1 + 0x98))(param_1,"\n\t    group #%u: ",iVar13);
            iVar14 = FUN_004561c8(param_1,pbVar23,iVar16,1,bVar2);
            if (iVar14 < 0) break;
            pbVar1 = pbVar23 + iVar14;
            if ((((uint)(iVar16 - iVar14) < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar1)) break;
            bVar5 = pbVar1[1];
            iVar16 = (iVar16 - iVar14) - 4;
            bVar3 = *pbVar1;
            pbVar23 = pbVar1 + 4;
            bVar6 = pbVar1[2];
            bVar7 = pbVar1[3];
            (**(code **)(param_1 + 0x98))
                      (param_1,", joined sources: %u, pruned sources: %u",
                       (uint)CONCAT11(bVar3,bVar5),(uint)CONCAT11(bVar6,bVar7));
            for (iVar14 = 1; iVar14 != CONCAT11(bVar3,bVar5) + 1; iVar14 = iVar14 + 1) {
              (**(code **)(param_1 + 0x98))(param_1,"\n\t      joined source #%u: ",iVar14);
              iVar15 = FUN_004561c8(param_1,pbVar23,iVar16,2,bVar2);
              if (iVar15 < 0) goto LAB_00457824;
              pbVar23 = pbVar23 + iVar15;
              iVar16 = iVar16 - iVar15;
            }
            for (iVar14 = 1; CONCAT11(bVar6,bVar7) + 1 != iVar14; iVar14 = iVar14 + 1) {
              (**(code **)(param_1 + 0x98))(param_1,"\n\t      pruned source #%u: ",iVar14);
              iVar15 = FUN_004561c8(param_1,pbVar23,iVar16,2,bVar2);
              if (iVar15 < 0) goto LAB_00457824;
              pbVar23 = pbVar23 + iVar15;
              iVar16 = iVar16 - iVar15;
            }
            iVar13 = iVar13 + 1;
          }
        }
        break;
      case 4:
        if (((1 < uVar22) && (1 < *(ulong *)(param_1 + 0x80))) &&
           (pbVar23 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
          (**(code **)(param_1 + 0x98))(param_1," tag=%x",CONCAT11(param_2[4],param_2[5]));
          if (param_3 != 6) {
            if (((*(long *)(param_1 + 0x80) != 0) &&
                (param_2 + 6 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) &&
               ((**(code **)(param_1 + 0x98))(param_1," hashmlen=%d",param_2[6]), param_3 != 7)) {
              if ((*(long *)(param_1 + 0x80) != 0) &&
                 (pbVar23 = param_2 + 8, pbVar23 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
                (**(code **)(param_1 + 0x98))(param_1," BSRprio=%d",param_2[7]);
                (**(code **)(param_1 + 0x98))(param_1," BSR=");
                iVar13 = FUN_004561c8(param_1,pbVar23,param_3 - 8,0,bVar2);
                if (-1 < iVar13) {
                  pbVar23 = pbVar23 + iVar13;
                  iVar13 = (param_3 - 8) - iVar13;
                  iVar16 = 0;
                  while( true ) {
                    if (iVar13 == 0) {
                      return;
                    }
                    (**(code **)(param_1 + 0x98))(param_1," (group%d: ",iVar16);
                    iVar14 = FUN_004561c8(param_1,pbVar23,iVar13,1,bVar2);
                    if (iVar14 < 0) break;
                    pbVar23 = pbVar23 + iVar14;
                    uVar24 = iVar13 - iVar14;
                    if ((((uVar24 == 0) || (*(long *)(param_1 + 0x80) == 0)) ||
                        ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar23)) ||
                       ((**(code **)(param_1 + 0x98))(param_1," RPcnt=%d",*pbVar23), uVar24 == 1))
                    break;
                    if ((*(long *)(param_1 + 0x80) == 0) ||
                       ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar23 + 1)) break;
                    bVar5 = pbVar23[1];
                    (**(code **)(param_1 + 0x98))(param_1," FRPcnt=%d",bVar5);
                    if (uVar24 < 4) break;
                    uVar22 = 0;
                    while( true ) {
                      iVar13 = uVar24 - 4;
                      pbVar23 = pbVar23 + 4;
                      bVar10 = false;
                      bVar11 = true;
                      bVar12 = false;
                      if (iVar13 != 0) {
                        uVar24 = (uint)bVar5;
                        bVar12 = SBORROW4(uVar24,uVar22);
                        bVar10 = (int)(uVar24 - uVar22) < 0;
                        bVar11 = uVar24 == uVar22;
                      }
                      if (bVar11 || bVar10 != bVar12) break;
                      (**(code **)(param_1 + 0x98))(param_1," RP%d=",uVar22);
                      iVar14 = FUN_004561c8(param_1,pbVar23,iVar13,0,bVar2);
                      if (iVar14 < 0) goto LAB_00457824;
                      uVar24 = iVar13 - iVar14;
                      pbVar23 = pbVar23 + iVar14;
                      if (((uVar24 < 2) || (*(ulong *)(param_1 + 0x80) < 2)) ||
                         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar23)) goto LAB_00457824;
                      (**(code **)(param_1 + 0x98))(param_1,",holdtime=");
                      FUN_0046c564(param_1,CONCAT11(*pbVar23,pbVar23[1]));
                      if (uVar24 == 2) goto LAB_00457824;
                      if (((*(long *)(param_1 + 0x80) == 0) ||
                          ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar23 + 2)) ||
                         ((**(code **)(param_1 + 0x98))(param_1,",prio=%d",pbVar23[2]), uVar24 == 3)
                         ) goto LAB_00457824;
                      uVar22 = uVar22 + 1;
                    }
                    iVar16 = iVar16 + 1;
                    (**(code **)(param_1 + 0x98))(param_1,")");
                  }
                }
              }
            }
          }
        }
        break;
      case 5:
        (**(code **)(param_1 + 0x98))(param_1," group=");
        iVar13 = FUN_004561c8(param_1,pbVar23,uVar22,1,bVar2);
        if (-1 < iVar13) {
          pbVar23 = pbVar23 + iVar13;
          (**(code **)(param_1 + 0x98))(param_1," src=");
          iVar16 = FUN_004561c8(param_1,pbVar23,uVar22 - iVar13,0,bVar2);
          if (-1 < iVar16) {
            if (((7 < (uVar22 - iVar13) - iVar16) && (7 < *(ulong *)(param_1 + 0x80))) &&
               (pbVar23 + iVar16 <= (byte *)(*(ulong *)(param_1 + 0x80) - 8))) {
              if ((char)pbVar23[iVar16] < '\0') {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0049b0dc);
              }
              uVar24 = (*(uint *)(pbVar23 + iVar16) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar23 + iVar16) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1," pref=%u",uVar24 >> 0x10 | (uVar24 & 0x7fff) << 0x10);
              uVar24 = *(uint *)(pbVar23 + iVar16 + 4);
              pcVar19 = " metric=%u";
              UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
              uVar24 = (uVar24 & 0xff00ff00) >> 8 | (uVar24 & 0xff00ff) << 8;
              uVar24 = uVar24 >> 0x10 | uVar24 << 0x10;
              goto LAB_004577a0;
            }
          }
        }
        break;
      case 8:
        if (((uVar22 != 0) && (*(long *)(param_1 + 0x80) != 0)) &&
           (pbVar23 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
          (**(code **)(param_1 + 0x98))(param_1," prefix-cnt=%d",param_2[4]);
          bVar5 = param_2[4];
          if (uVar22 != 1) {
            if (((*(long *)(param_1 + 0x80) != 0) &&
                (param_2 + 5 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) &&
               ((**(code **)(param_1 + 0x98))(param_1," prio=%d",param_2[5]), 3 < uVar22)) {
              if ((1 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 6 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
                (**(code **)(param_1 + 0x98))(param_1," holdtime=");
                FUN_0046c564(param_1,CONCAT11(param_2[6],param_2[7]));
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0049b10d);
                iVar13 = FUN_004561c8(param_1,param_2 + 8,param_3 - 8,0,bVar2);
                if (-1 < iVar13) {
                  pbVar23 = param_2 + 8 + iVar13;
                  iVar13 = (param_3 - 8) - iVar13;
                  uVar24 = 0;
                  while( true ) {
                    bVar10 = false;
                    bVar11 = true;
                    bVar12 = false;
                    if (iVar13 != 0) {
                      uVar22 = (uint)bVar5;
                      bVar12 = SBORROW4(uVar22,uVar24);
                      bVar10 = (int)(uVar22 - uVar24) < 0;
                      bVar11 = uVar22 == uVar24;
                    }
                    if (bVar11 || bVar10 != bVar12) {
                      return;
                    }
                    (**(code **)(param_1 + 0x98))(param_1," Group%d=",uVar24);
                    iVar16 = FUN_004561c8(param_1,pbVar23,iVar13,1,bVar2);
                    if (iVar16 < 0) break;
                    pbVar23 = pbVar23 + iVar16;
                    iVar13 = iVar13 - iVar16;
                    uVar24 = uVar24 + 1;
                  }
                }
              }
            }
          }
        }
        break;
      case 9:
        (**(code **)(param_1 + 0x98))(param_1," src=");
        iVar13 = FUN_004561c8(param_1,pbVar23,uVar22,0,bVar2);
        if (-1 < iVar13) {
          (**(code **)(param_1 + 0x98))(param_1," grp=");
          iVar16 = FUN_004561c8(param_1,pbVar23 + iVar13,uVar22 - iVar13,1,bVar2);
          if (-1 < iVar16) {
            pbVar23 = pbVar23 + iVar13 + iVar16;
            iVar16 = (uVar22 - iVar13) - iVar16;
            (**(code **)(param_1 + 0x98))(param_1," forwarder=");
            iVar13 = FUN_004561c8(param_1,pbVar23,iVar16,0,bVar2);
            if (-1 < iVar13) {
              if (((1 < (uint)(iVar16 - iVar13)) && (1 < *(ulong *)(param_1 + 0x80))) &&
                 (pbVar23 + iVar13 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
                (**(code **)(param_1 + 0x98))(param_1," TUNR ");
                FUN_0046c564(param_1,CONCAT11(pbVar23[iVar13],(pbVar23 + iVar13)[1]));
                return;
              }
            }
          }
        }
        break;
      default:
        pcVar19 = " [type %d]";
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_004577a0:
                    /* WARNING: Could not recover jumptable at 0x004577b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar19,uVar24);
        return;
      }
    }
  }
LAB_00457824:
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_00457834:
                    /* WARNING: Could not recover jumptable at 0x0045784c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,"[|pim]");
  return;
}

