// 功能：功能未能确认；根据 CONCAT11(bVar5,bVar4) 分派处理分支。
// rea decompile_all
// name: FUN_0043feb4
// address: 0x43feb4
// body: available
// range: 0x43feb4-0x440a47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043feb4(long param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  byte *pbVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  
  if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2))
  goto LAB_004409f4;
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if ((param_2[1] & 0xf) == 2) {
    (*UNRECOVERED_JUMPTABLE_00)(param_1," l2tp:");
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048050c);
    bVar4 = *param_2;
    if ((char)bVar4 < '\0') {
      (**(code **)(param_1 + 0x98))(param_1,"T");
    }
    bVar1 = (*param_2 >> 6 & 1) != 0;
    if (bVar1) {
      (**(code **)(param_1 + 0x98))(param_1,"L");
    }
    bVar2 = (*param_2 >> 3 & 1) != 0;
    if (bVar2) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_0047f677);
    }
    bVar3 = (*param_2 >> 1 & 1) != 0;
    if (bVar3) {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004a8649);
    }
    if ((*param_2 & 1) != 0) {
      (**(code **)(param_1 + 0x98))(param_1,"P");
    }
    pbVar9 = param_2 + 2;
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
    uVar6 = *(ulong *)(param_1 + 0x80);
    if (bVar1) {
      if ((uVar6 < 2) || ((byte *)(uVar6 - 2) < pbVar9)) goto LAB_004409f4;
      pbVar9 = param_2 + 4;
      iVar14 = 4;
      uVar13 = (uint)CONCAT11(param_2[2],param_2[3]);
    }
    else {
      uVar13 = 0;
      iVar14 = 2;
    }
    if ((uVar6 < 2) || ((byte *)(uVar6 - 2) < pbVar9)) {
LAB_004409f4:
                    /* WARNING: Could not recover jumptable at 0x00440a28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_0048cf50);
      return;
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_0048cf93,CONCAT11(*pbVar9,pbVar9[1]));
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar9 + 2))
    goto LAB_004409f4;
    pbVar11 = pbVar9 + 4;
    (**(code **)(param_1 + 0x98))(param_1,"%u)",CONCAT11(pbVar9[2],pbVar9[3]));
    if (bVar2) {
      if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar11))
      goto LAB_004409f4;
      (**(code **)(param_1 + 0x98))(param_1,"Ns=%u,",CONCAT11(pbVar9[4],pbVar9[5]));
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar9 + 6)) goto LAB_004409f4;
      pbVar11 = pbVar9 + 8;
      uVar10 = iVar14 + 8;
      (**(code **)(param_1 + 0x98))(param_1,"Nr=%u",CONCAT11(pbVar9[6],pbVar9[7]));
    }
    else {
      uVar10 = iVar14 + 4;
    }
    if (bVar3) {
      if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar11))
      goto LAB_004409f4;
      uVar10 = (uint)CONCAT11(*pbVar11,pbVar11[1]) + uVar10 + 2;
      pbVar11 = pbVar11 + (int)(CONCAT11(*pbVar11,pbVar11[1]) + 2);
    }
    if (bVar1) {
      if (param_3 < uVar13) {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        pcVar8 = " Length %u larger than packet";
        param_3 = uVar13;
        goto LAB_004400c8;
      }
      param_3 = uVar13;
    }
    if (param_3 < uVar10) {
      pcVar8 = " Length %u smaller than header length";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_004400c8:
                    /* WARNING: Could not recover jumptable at 0x004400e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8,param_3);
      return;
    }
    if ((char)bVar4 < '\0') {
      if (bVar1) {
        if (param_3 == uVar10) {
          pcVar8 = " ZLB";
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        }
        else {
          param_3 = param_3 - uVar10;
          while( true ) {
            if ((int)param_3 < 1) {
              return;
            }
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
            uVar6 = *(ulong *)(param_1 + 0x80);
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if ((uVar6 < 2) || ((byte *)(uVar6 - 2) < pbVar11)) break;
            uVar13 = (int)CONCAT11(*pbVar11,pbVar11[1]) & 0x3ff;
            uVar12 = (ulong)uVar13;
            if ((uVar13 < 6) ||
               (((param_3 < uVar13 || (uVar6 < uVar12)) || ((byte *)(uVar6 - uVar12) < pbVar11))))
            break;
            if (CONCAT11(*pbVar11,pbVar11[1]) < 0) {
              (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_004a4d79);
            }
            bVar1 = (*pbVar11 >> 6 & 1) != 0;
            if (bVar1) {
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0047d704);
            }
            pbVar9 = pbVar11 + 6;
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if (CONCAT11(pbVar11[2],pbVar11[3]) != 0) {
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"VENDOR%04x:",CONCAT11(pbVar11[2],pbVar11[3]));
              (**(code **)(param_1 + 0x98))(param_1,"ATTR%04x",CONCAT11(pbVar11[4],pbVar11[5]));
              (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
switchD_004403fc_caseD_b:
              iVar14 = uVar13 - 6;
              goto LAB_004405a8;
            }
            bVar4 = pbVar11[5];
            bVar5 = pbVar11[4];
            uVar7 = FUN_0046c6ac(&DAT_0048cb10,"AVP-#%u",CONCAT11(bVar5,bVar4));
            (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,uVar7);
            (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e8a);
            if (bVar1) {
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              pcVar8 = "???";
LAB_004403d4:
              (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8);
              goto switchD_004403fc_caseD_27;
            }
            switch(CONCAT11(bVar5,bVar4)) {
            case 0:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar13 - 6 < 2) {
                (*UNRECOVERED_JUMPTABLE_00)(param_1,"AVP too short");
              }
              else {
                uVar7 = FUN_0046c6ac(&DAT_0048cdb0,"MSGTYPE-#%u",CONCAT11(pbVar11[6],pbVar11[7]));
                (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,uVar7);
              }
              break;
            case 1:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar13 - 6 < 2) goto LAB_00440480;
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"%u",CONCAT11(pbVar11[6],pbVar11[7]));
              if (uVar13 == 8) break;
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar13 != 9) {
                pbVar9 = pbVar11 + 10;
                (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00483383,CONCAT11(pbVar11[8],pbVar11[9]));
                iVar14 = uVar13 - 10;
                goto LAB_004404f4;
              }
              pcVar8 = " AVP too short";
              goto LAB_004404c4;
            case 2:
              if (uVar13 - 6 < 2) {
                (**(code **)(param_1 + 0x98))(param_1,"AVP too short");
              }
              else {
                (**(code **)(param_1 + 0x98))(param_1,"%u.%u",pbVar11[6],pbVar11[7]);
              }
              break;
            case 3:
              FUN_004043f0(param_1,pbVar9,uVar13 - 6);
              break;
            case 4:
              FUN_0040446c(param_1,pbVar9,uVar13 - 6);
              break;
            case 5:
              if (uVar13 - 6 < 8) {
LAB_00440594:
                pcVar8 = "AVP too short";
                UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                goto LAB_004403d4;
              }
              iVar14 = 8;
              goto LAB_004405a8;
            case 6:
            case 9:
            case 10:
            case 0xe:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar13 - 6 < 2) goto LAB_00440480;
              uVar10 = (uint)CONCAT11(pbVar11[6],pbVar11[7]);
LAB_004405d4:
              pcVar8 = "%u";
LAB_004405dc:
              (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8,uVar10);
              break;
            case 7:
            case 8:
            case 0x15:
            case 0x16:
            case 0x17:
            case 0x1e:
            case 0x25:
              iVar14 = uVar13 - 6;
LAB_004405f0:
              FUN_00404348(param_1,pbVar9,iVar14);
              break;
            case 0xb:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1f:
            case 0x21:
            case 0x24:
              goto switchD_004403fc_caseD_b;
            case 0xc:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar13 - 6 < 3) goto LAB_00440480;
              pbVar9 = pbVar11 + 9;
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"%u",CONCAT11(pbVar11[6],pbVar11[7]));
              (**(code **)(param_1 + 0x98))(param_1,&DAT_0048d031,pbVar11[8]);
              iVar14 = uVar13 - 9;
LAB_004404f4:
              if (iVar14 != 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
                goto LAB_004405f0;
              }
              break;
            case 0xd:
              if (uVar13 - 6 < 0x10) goto LAB_00440594;
              iVar14 = 0x10;
LAB_004405a8:
              FUN_0040439c(param_1,pbVar9,iVar14);
              break;
            case 0xf:
            case 0x10:
            case 0x11:
            case 0x18:
            case 0x19:
            case 0x26:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar13 - 6 < 4) goto LAB_00440480;
              pcVar8 = "%lu";
              uVar10 = (*(uint *)(pbVar11 + 6) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar11 + 6) & 0xff00ff) << 8;
              uVar6 = (ulong)(uVar10 >> 0x10 | uVar10 << 0x10);
LAB_00440684:
              (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8,uVar6);
              break;
            case 0x12:
              FUN_0040446c(param_1,pbVar9,uVar13 - 6);
              break;
            case 0x13:
              FUN_004043f0(param_1,pbVar9,uVar13 - 6);
              break;
            case 0x14:
              pcVar8 = "obsolete";
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              goto LAB_004403d4;
            case 0x1d:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (1 < uVar13 - 6) {
                uVar6 = FUN_0046c6ac(&DAT_0048cea0,"AuthType-#%u",CONCAT11(pbVar11[6],pbVar11[7]));
                pcVar8 = "%s";
                goto LAB_00440684;
              }
              goto LAB_00440480;
            case 0x20:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (1 < uVar13 - 6) {
                uVar10 = (uint)pbVar11[7];
                goto LAB_004405d4;
              }
              goto LAB_00440480;
            case 0x22:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if ((1 < uVar13 - 6) && (3 < uVar13 - 8)) {
                (*UNRECOVERED_JUMPTABLE_00)
                          (param_1,"CRCErr=%u ",
                           CONCAT22(CONCAT11(pbVar11[8],pbVar11[9]),
                                    CONCAT11(pbVar11[10],pbVar11[0xb])));
                UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                if (3 < uVar13 - 0xc) {
                  (*UNRECOVERED_JUMPTABLE_00)
                            (param_1,"FrameErr=%u ",
                             CONCAT22(CONCAT11(pbVar11[0xc],pbVar11[0xd]),
                                      CONCAT11(pbVar11[0xe],pbVar11[0xf])));
                  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                  if (3 < uVar13 - 0x10) {
                    (*UNRECOVERED_JUMPTABLE_00)
                              (param_1,"HardOver=%u ",
                               CONCAT22(CONCAT11(pbVar11[0x10],pbVar11[0x11]),
                                        CONCAT11(pbVar11[0x12],pbVar11[0x13])));
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                    if (3 < uVar13 - 0x14) {
                      (*UNRECOVERED_JUMPTABLE_00)
                                (param_1,"BufOver=%u ",
                                 CONCAT22(CONCAT11(pbVar11[0x14],pbVar11[0x15]),
                                          CONCAT11(pbVar11[0x16],pbVar11[0x17])));
                      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                      if (3 < uVar13 - 0x18) {
                        (*UNRECOVERED_JUMPTABLE_00)
                                  (param_1,"Timeout=%u ",
                                   CONCAT22(CONCAT11(pbVar11[0x18],pbVar11[0x19]),
                                            CONCAT11(pbVar11[0x1a],pbVar11[0x1b])));
                        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                        if (3 < uVar13 - 0x1c) {
                          pcVar8 = "AlignErr=%u ";
                          uVar10 = CONCAT22(CONCAT11(pbVar11[0x1c],pbVar11[0x1d]),
                                            CONCAT11(pbVar11[0x1e],pbVar11[0x1f]));
                          goto LAB_004405dc;
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_00440480;
            case 0x23:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if ((1 < uVar13 - 6) && (3 < uVar13 - 8)) {
                (*UNRECOVERED_JUMPTABLE_00)
                          (param_1,"send=%08x ",
                           CONCAT22(CONCAT11(pbVar11[8],pbVar11[9]),
                                    CONCAT11(pbVar11[10],pbVar11[0xb])));
                UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                if (3 < uVar13 - 0xc) {
                  pcVar8 = "recv=%08x ";
                  uVar10 = CONCAT22(CONCAT11(pbVar11[0xc],pbVar11[0xd]),
                                    CONCAT11(pbVar11[0xe],pbVar11[0xf]));
                  goto LAB_004405dc;
                }
              }
LAB_00440480:
              pcVar8 = "AVP too short";
LAB_004404c4:
              (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8);
              break;
            case 0x2e:
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar13 - 6 < 5) goto LAB_00440480;
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"%04x, ",CONCAT11(pbVar11[6],pbVar11[7]));
              (**(code **)(param_1 + 0x98))(param_1,"%04x ",CONCAT11(pbVar11[8],pbVar11[9]));
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              uVar7 = FUN_0046c6ac(&DAT_0048cf10,"Direction-#%u",*(undefined2 *)(pbVar11 + 6));
              pbVar9 = pbVar11 + 8;
              (*UNRECOVERED_JUMPTABLE_00)(param_1,&DAT_00494094,uVar7);
              iVar14 = uVar13 - 0xb;
              if (iVar14 != 0) {
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
                goto LAB_004405f0;
              }
            }
switchD_004403fc_caseD_27:
            pbVar11 = pbVar11 + uVar12;
            param_3 = param_3 - uVar13;
            (**(code **)(param_1 + 0x98))(param_1,")");
          }
          pcVar8 = "|...";
        }
      }
      else {
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        pcVar8 = " No length";
      }
    }
    else {
      (**(code **)(param_1 + 0x98))(param_1,&DAT_004836cc);
      FUN_0045a3c4(param_1,pbVar11,param_3 - uVar10);
      pcVar8 = "}";
      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    }
  }
  else if ((param_2[1] & 0xf) == 1) {
    pcVar8 = " l2f:";
  }
  else {
    pcVar8 = " Unknown Version, neither L2F(1) nor L2TP(2)";
  }
                    /* WARNING: Could not recover jumptable at 0x00440110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8);
  return;
}

