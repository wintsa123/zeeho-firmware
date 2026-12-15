// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00461838
// address: 0x461838
// body: available
// range: 0x461838-0x46221b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x461a94 to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00461838(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  bool bVar13;
  ushort uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *pcVar17;
  byte bVar18;
  undefined *puVar19;
  byte *pbVar20;
  uint uVar21;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar22;
  int iVar23;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  if (param_3 == 0) {
LAB_004621d4:
    if (*(int *)(param_1 + 0x28) == 0) {
      pcVar17 = " (packet is too short)";
    }
    else {
      pcVar17 = "\n\t\t packet is too short";
    }
    goto LAB_004621a8;
  }
  if ((*(long *)(param_1 + 0x80) == 0) ||
     (pbVar20 = (byte *)(*(long *)(param_1 + 0x80) + -1), pbVar20 < param_2)) {
LAB_004621fc:
    if (*(int *)(param_1 + 0x28) == 0) {
      pcVar17 = " (packet exceeded snapshot)";
    }
    else {
      pcVar17 = "\n\t\t packet exceeded snapshot";
    }
    goto LAB_004621a8;
  }
  bVar1 = *param_2;
  if (bVar1 == 2) {
    if (param_3 < 2) goto LAB_004621d4;
    if (pbVar20 < param_2 + 1) goto LAB_004621fc;
    bVar18 = param_2[1];
    if (bVar18 != 1) {
      pcVar17 = "MARKER version %u packet not supported";
      goto LAB_004618c8;
    }
LAB_00461910:
    uVar15 = FUN_0046c6ac(&DAT_004a4e48,"unknown (%u)",bVar1);
    (*UNRECOVERED_JUMPTABLE)(param_1,"%sv%u, length %u",uVar15,param_2[1],param_3);
  }
  else {
    if (bVar1 == 3) {
      iVar23 = 0;
    }
    else {
      if (bVar1 == 1) {
        if (param_3 < 2) goto LAB_004621d4;
        if (param_2 + 1 <= pbVar20) {
          bVar18 = param_2[1];
          if (bVar18 != 1) {
            pcVar17 = "LACP version %u packet not supported";
            goto LAB_004618c8;
          }
          goto LAB_00461910;
        }
        goto LAB_004621fc;
      }
      iVar23 = -1;
    }
    uVar15 = FUN_0046c6ac(&DAT_004a4e48,"unknown (%u)",bVar1);
    (*UNRECOVERED_JUMPTABLE)(param_1,"%s, length %u",uVar15,param_3);
    if (iVar23 != 0) {
      puVar19 = &LAB_00489964_3;
      goto LAB_00461a78;
    }
  }
  if ((*(int *)(param_1 + 0x28) == 0) || (bVar1 == 0)) {
    return;
  }
  if (bVar1 < 3) {
    param_3 = param_3 - 2;
    param_2 = param_2 + 2;
    while( true ) {
      if (param_3 == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      if (param_3 < 2) break;
      if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2))
      goto LAB_004621c4;
      bVar18 = param_2[1];
      uVar22 = (ulong)bVar18;
      uVar15 = FUN_0046c6ac(&DAT_004a5148,"Unknown",CONCAT11(bVar1,*param_2));
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t%s TLV (0x%02x), length %u",uVar15,*param_2,uVar22);
      if (*param_2 == 0) {
        return;
      }
      if (bVar18 < 2) {
                    /* WARNING: Could not recover jumptable at 0x00461f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x98))(param_1,"\n\t    ERROR: illegal length - should be >= %lu",2);
        return;
      }
      uVar21 = (uint)bVar18;
      if (param_3 < uVar21) break;
      if ((*(ulong *)(param_1 + 0x80) < uVar22) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - uVar22) < param_2)) goto LAB_004621c4;
      uVar14 = CONCAT11(bVar1,*param_2);
      pbVar20 = param_2 + 2;
      iVar23 = uVar21 - 2;
      if (uVar14 == 0x103) {
        if (iVar23 == 0xe) {
          (**(code **)(param_1 + 0x98))(param_1,"\n\t  Max Delay %u",CONCAT11(*pbVar20,param_2[3]));
        }
        else {
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t    ERROR: illegal length - should be %lu",0x10);
        }
      }
      else if (uVar14 < 0x104) {
        if (uVar14 < 0x101) goto LAB_00461fe4;
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (iVar23 == 0x12) {
          uVar15 = FUN_004101c0(param_1,param_2 + 4);
          bVar18 = param_2[3];
          bVar2 = *pbVar20;
          bVar3 = param_2[0xb];
          bVar4 = param_2[10];
          bVar5 = param_2[0xe];
          bVar6 = param_2[0xc];
          bVar7 = param_2[0xf];
          bVar8 = param_2[0xd];
          uVar16 = FUN_0046c6e4(&DAT_004a51b8,"none",param_2[0x10]);
          (*UNRECOVERED_JUMPTABLE)
                    (param_1,
                     "\n\t  System %s, System Priority %u, Key %u, Port %u, Port Priority %u\n\t  State Flags [%s]"
                     ,uVar15,CONCAT11(bVar2,bVar18),CONCAT11(bVar4,bVar3),CONCAT11(bVar5,bVar7),
                     CONCAT11(bVar6,bVar8),uVar16);
        }
        else {
          (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    ERROR: illegal length - should be %lu",0x14);
        }
      }
      else if (uVar14 == 0x201) {
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (iVar23 == 0xe) {
          uVar15 = FUN_004101c0(param_1,param_2 + 4);
          uVar9 = (*(uint *)(param_2 + 10) & 0xff00ff00) >> 8 |
                  (*(uint *)(param_2 + 10) & 0xff00ff) << 8;
          (*UNRECOVERED_JUMPTABLE)
                    (param_1,
                     "\n\t  Request System %s, Request Port %u, Request Transaction ID 0x%08x",
                     uVar15,CONCAT11(*pbVar20,param_2[3]),uVar9 >> 0x10 | uVar9 << 0x10);
        }
        else {
          (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t    ERROR: illegal length - should be %lu",0x10);
        }
      }
      else {
LAB_00461fe4:
        if (*(int *)(param_1 + 0x28) < 2) {
          FUN_0046c5d8(param_1,pbVar20,&DAT_00479423,iVar23);
        }
      }
      if (1 < *(int *)(param_1 + 0x28)) {
        FUN_0046c5d8(param_1,pbVar20,&DAT_00479423,iVar23);
      }
      param_2 = param_2 + uVar22;
      param_3 = param_3 - uVar21;
    }
  }
  else {
    if (bVar1 != 3) {
      return;
    }
    if (2 < param_3 - 1) {
      if ((*(ulong *)(param_1 + 0x80) < 3) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 3) < param_2 + 1)) {
LAB_004621c4:
        pcVar17 = "\n\t\t packet exceeded snapshot";
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        goto LAB_004621a8;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      uVar15 = FUN_0046c6ac(&DAT_004a4e88,"Unknown (%u)",param_2[3]);
      pbVar20 = param_2 + 4;
      uVar21 = param_3 - 4;
      uVar16 = FUN_0046c6e4(&DAT_004a4ef8,"none",CONCAT11(param_2[1],param_2[2]));
      (*UNRECOVERED_JUMPTABLE)(param_1,"\n\tCode %s OAM PDU, Flags [%s]",uVar15,uVar16);
      bVar1 = param_2[3];
      if (bVar1 == 1) {
        if (1 < uVar21) {
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar20)) goto LAB_004621c4;
          param_3 = param_3 - 6;
          pbVar20 = param_2 + 6;
          (**(code **)(param_1 + 0x98))
                    (param_1,"\n\t  Sequence Number %u",CONCAT11(param_2[4],param_2[5]));
          while( true ) {
            if (param_3 == 0) {
              return;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            if (param_3 == 1) break;
            if ((*(ulong *)(param_1 + 0x80) < 2) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar20)) goto LAB_004621c4;
            uVar15 = FUN_0046c6ac(&DAT_004a50a8,"Reserved",*pbVar20);
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,"\n\t  %s Link Event Type (%u), length %u",uVar15,*pbVar20,pbVar20[1]
                      );
            if (*pbVar20 == 0) {
              return;
            }
            bVar1 = pbVar20[1];
            if (bVar1 < 2) goto LAB_00461b2c;
            if (param_3 < bVar1) break;
            if ((*(ulong *)(param_1 + 0x80) < (ulong)bVar1) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - (ulong)bVar1) < pbVar20)) goto LAB_004621c4;
            if (*pbVar20 - 1 < 4) {
              if (bVar1 != 0x28) {
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    ERROR: illegal length - should be %lu",0x28);
                goto LAB_00461dec;
              }
              uVar21 = (*(uint *)(pbVar20 + 0x24) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar20 + 0x24) & 0xff00ff) << 8;
              uVar22 = (*(ulong *)(pbVar20 + 4) & 0xff00ff00ff00ff00) >> 8 |
                       (*(ulong *)(pbVar20 + 4) & 0xff00ff00ff00ff) << 8;
              uVar22 = (uVar22 & 0xffff0000ffff0000) >> 0x10 | (uVar22 & 0xffff0000ffff) << 0x10;
              uVar10 = (*(ulong *)(pbVar20 + 0x14) & 0xff00ff00ff00ff00) >> 8 |
                       (*(ulong *)(pbVar20 + 0x14) & 0xff00ff00ff00ff) << 8;
              uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
              uVar11 = (*(ulong *)(pbVar20 + 0x1c) & 0xff00ff00ff00ff00) >> 8 |
                       (*(ulong *)(pbVar20 + 0x1c) & 0xff00ff00ff00ff) << 8;
              uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
              uVar12 = (*(ulong *)(pbVar20 + 0xc) & 0xff00ff00ff00ff00) >> 8 |
                       (*(ulong *)(pbVar20 + 0xc) & 0xff00ff00ff00ff) << 8;
              uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
              (**(code **)(param_1 + 0x98))
                        (param_1,
                         "\n\t    Timestamp %u ms, Errored Window %lu\n\t    Errored Threshold %lu\n\t    Errors %lu\n\t    Error Running Total %lu\n\t    Event Running Total %u"
                         ,(uint)CONCAT11(pbVar20[2],pbVar20[3]) * 100,
                         uVar22 >> 0x20 | uVar22 << 0x20,uVar12 >> 0x20 | uVar12 << 0x20,
                         uVar10 >> 0x20 | uVar10 << 0x20,uVar11 >> 0x20 | uVar11 << 0x20,
                         uVar21 >> 0x10 | uVar21 << 0x10);
              bVar13 = false;
            }
            else {
LAB_00461dec:
              bVar13 = true;
            }
            if ((1 < *(int *)(param_1 + 0x28)) || (bVar13)) {
              FUN_0046c5d8(param_1,pbVar20,&DAT_00479423,pbVar20[1]);
            }
            param_3 = param_3 - pbVar20[1];
            pbVar20 = pbVar20 + pbVar20[1];
          }
        }
      }
      else if (bVar1 == 0) {
        while( true ) {
          if (uVar21 == 0) {
            return;
          }
          UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
          if (uVar21 == 1) break;
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar20)) goto LAB_004621c4;
          uVar15 = FUN_0046c6ac(&DAT_004a4f78,"Reserved",*pbVar20);
          (*UNRECOVERED_JUMPTABLE)
                    (param_1,"\n\t  %s Information Type (%u), length %u",uVar15,*pbVar20,pbVar20[1])
          ;
          if (*pbVar20 == 0) {
            return;
          }
          bVar1 = pbVar20[1];
          if (bVar1 < 2) goto LAB_00461b2c;
          if (uVar21 < bVar1) break;
          if ((*(ulong *)(param_1 + 0x80) < (ulong)bVar1) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - (ulong)bVar1) < pbVar20)) goto LAB_004621c4;
          if (*pbVar20 - 1 < 2) {
            if (bVar1 != 0x10) {
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t    ERROR: illegal length - should be %lu",0x10);
              goto LAB_00461b94;
            }
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t    OAM-Version %u, Revision %u",pbVar20[2],
                       CONCAT11(pbVar20[3],pbVar20[4]));
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            uVar15 = FUN_0046c6ac(&DAT_004a4fc8,"Reserved",pbVar20[5] & 3);
            uVar16 = FUN_0046c6ac(&DAT_004a5018,"Reserved",pbVar20[5] & 4);
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,"\n\t    State-Parser-Action %s, State-MUX-Action %s",uVar15,uVar16);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            uVar15 = FUN_0046c6e4(&DAT_004a5048,"none",pbVar20[6]);
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,"\n\t    OAM-Config Flags [%s], OAM-PDU-Config max-PDU size %u",
                       uVar15,CONCAT11(pbVar20[7],pbVar20[8]) & 0x7ff);
            UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
            uVar15 = FUN_0046c6ac(&DAT_004729d8,"Unknown",
                                  (uint)pbVar20[10] << 8 | (uint)pbVar20[9] << 0x10 |
                                  (uint)pbVar20[0xb]);
            uVar9 = (*(uint *)(pbVar20 + 0xc) & 0xff00ff00) >> 8 |
                    (*(uint *)(pbVar20 + 0xc) & 0xff00ff) << 8;
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,"\n\t    OUI %s (0x%06x), Vendor-Private 0x%08x",uVar15,
                       (uint)pbVar20[10] << 8 | (uint)pbVar20[9] << 0x10 | (uint)pbVar20[0xb],
                       uVar9 >> 0x10 | uVar9 << 0x10);
            bVar13 = false;
          }
          else {
LAB_00461b94:
            bVar13 = true;
          }
          if ((1 < *(int *)(param_1 + 0x28)) || (bVar13)) {
            FUN_0046c5d8(param_1,pbVar20,&DAT_00479423,pbVar20[1]);
          }
          uVar21 = uVar21 - pbVar20[1];
          pbVar20 = pbVar20 + pbVar20[1];
        }
      }
      else {
        if (bVar1 != 4) {
          if (1 < *(int *)(param_1 + 0x28)) {
            return;
          }
          puVar19 = &DAT_00479423;
          param_2 = pbVar20;
          param_3 = uVar21;
LAB_00461a78:
          FUN_0046c5d8(param_1,param_2,puVar19,param_3);
          return;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
        if (uVar21 != 0) {
          if ((*(long *)(param_1 + 0x80) != 0) &&
             (pbVar20 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
            uVar15 = FUN_0046c6ac(&DAT_004a5118,"Unknown",param_2[4]);
                    /* WARNING: Could not recover jumptable at 0x00461ee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(param_1,"\n\t  Command %s (%u)",uVar15,param_2[4]);
            return;
          }
          goto LAB_004621c4;
        }
      }
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  pcVar17 = "\n\t\t packet is too short";
LAB_004621a8:
                    /* WARNING: Could not recover jumptable at 0x004621c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar17);
  return;
LAB_00461b2c:
  pcVar17 = "\n\t    ERROR: illegal length - should be >= %u";
  bVar18 = 2;
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
LAB_004618c8:
                    /* WARNING: Could not recover jumptable at 0x004618e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar17,bVar18);
  return;
}

