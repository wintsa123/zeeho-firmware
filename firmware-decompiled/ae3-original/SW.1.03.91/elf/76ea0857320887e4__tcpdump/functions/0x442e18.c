// 功能：功能未能确认；根据 bVar7 分派处理分支。
// rea decompile_all
// name: FUN_00442e18
// address: 0x442e18
// body: available
// range: 0x442e18-0x44475f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00442e18(long param_1,byte *param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  bool bVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *pcVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  int iVar20;
  byte *pbVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  code *pcVar25;
  
  (**(code **)(param_1 + 0x98))(param_1,"LLDP, length %u");
  do {
    if (param_3 < 2) {
      return;
    }
    if ((*(ulong *)(param_1 + 0x80) < 2) || ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2))
    goto LAB_00444734;
    pbVar2 = param_2 + 2;
    uVar19 = CONCAT11(*param_2,param_2[1]);
    bVar7 = *param_2 >> 1;
    uVar5 = uVar19 & 0x1ff;
    uVar22 = (ulong)uVar5;
    if (*(int *)(param_1 + 0x28) != 0) {
      pcVar25 = *(code **)(param_1 + 0x98);
      uVar12 = FUN_0046c6ac(&DAT_0048ecd0,"Unknown",bVar7);
      (*pcVar25)(param_1,"\n\t%s TLV (%u), length %u",uVar12,bVar7,uVar22);
    }
    if (bVar7 == 0 || (uVar19 & 0x1ff) == 0) {
      return;
    }
    if (((*(ulong *)(param_1 + 0x80) < uVar22) ||
        ((byte *)(*(ulong *)(param_1 + 0x80) - uVar22) < pbVar2)) || (param_3 - 2 < uVar5))
    goto LAB_00444734;
    if (bVar7 == 5) {
LAB_00442fb0:
      pcVar25 = *(code **)(param_1 + 0x98);
      pcVar16 = ": ";
LAB_00442fbc:
      (*pcVar25)(param_1,pcVar16);
      param_2 = pbVar2;
      uVar17 = uVar5;
      goto LAB_004431dc;
    }
    iVar20 = *(int *)(param_1 + 0x28);
    if (bVar7 < 6) {
      if (bVar7 == 2) {
        if (iVar20 != 0) {
          pcVar25 = *(code **)(param_1 + 0x98);
          if (uVar5 == 1) goto LAB_00444734;
          bVar7 = param_2[2];
          uVar23 = (ulong)bVar7;
          uVar12 = FUN_0046c6ac(&DAT_0048ee00,"Unknown",uVar23);
          (*pcVar25)(param_1,"\n\t  Subtype %s (%u): ",uVar12,uVar23);
          if (bVar7 < 8) {
            uVar23 = 1L << (uVar23 & 0x3f);
            if ((uVar23 & 0xe6) != 0) {
LAB_004431d4:
              param_2 = param_2 + 3;
              uVar17 = uVar5 - 1;
              goto LAB_004431dc;
            }
            uVar17 = (uint)uVar23;
            if ((uVar17 >> 4 & 1) == 0) {
              if ((uVar17 >> 3 & 1) == 0) goto switchD_004430c8_default;
LAB_00443134:
              pcVar25 = *(code **)(param_1 + 0x98);
              if (uVar5 < 7) goto LAB_00444734;
              uVar12 = FUN_004101c0(param_1,param_2 + 3);
              (*pcVar25)(param_1,&DAT_00494094,uVar12);
            }
            else {
LAB_004431e8:
              lVar13 = FUN_00442ce8(param_1,param_2 + 3,uVar5 - 1);
              if (lVar13 == 0) {
LAB_00444734:
                    /* WARNING: Could not recover jumptable at 0x0044475c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(param_1 + 0x98))(param_1,&UNK_004907ba);
                return;
              }
              (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,lVar13);
            }
            goto LAB_00443160;
          }
          goto switchD_004430c8_default;
        }
      }
      else {
        if (bVar7 < 3) {
          if (bVar7 == 1) {
            if (iVar20 == 0) goto LAB_00442f88;
            pcVar25 = *(code **)(param_1 + 0x98);
            if (uVar5 == 1) goto LAB_00444734;
            bVar7 = param_2[2];
            uVar23 = (ulong)bVar7;
            uVar12 = FUN_0046c6ac(&DAT_0048ed80,"Unknown",uVar23);
            (*pcVar25)(param_1,"\n\t  Subtype %s (%u): ",uVar12,uVar23);
            if (bVar7 < 8) {
              uVar23 = 1L << (uVar23 & 0x3f);
              if ((uVar23 & 0xce) != 0) goto LAB_004431d4;
              uVar17 = (uint)uVar23;
              if ((uVar17 >> 5 & 1) != 0) goto LAB_004431e8;
              if ((uVar17 >> 4 & 1) != 0) goto LAB_00443134;
            }
          }
switchD_004430c8_default:
          bVar11 = true;
          goto LAB_00442f5c;
        }
        if (bVar7 == 3) {
          if (iVar20 != 0) {
            pcVar25 = *(code **)(param_1 + 0x98);
            if (uVar5 == 1) goto LAB_00444734;
            pcVar16 = ": TTL %us";
            uVar19 = CONCAT11(param_2[2],param_2[3]);
            goto LAB_0044323c;
          }
        }
        else {
          if (bVar7 != 4) goto switchD_004430c8_default;
          if (iVar20 != 0) goto LAB_00442fb0;
        }
      }
    }
    else if (bVar7 == 7) {
      if (iVar20 != 0) {
        pcVar25 = *(code **)(param_1 + 0x98);
        if (uVar5 < 4) goto LAB_00444734;
        bVar7 = param_2[3];
        bVar8 = param_2[2];
        bVar9 = param_2[4];
        bVar10 = param_2[5];
        uVar12 = FUN_0046c6e4(&DAT_0048ee80,"none",CONCAT11(bVar8,bVar7));
        (*pcVar25)(param_1,"\n\t  System  Capabilities [%s] (0x%04x)",uVar12,CONCAT11(bVar8,bVar7));
        pcVar25 = *(code **)(param_1 + 0x98);
        uVar12 = FUN_0046c6e4(&DAT_0048ee80,"none",CONCAT11(bVar9,bVar10));
        (*pcVar25)(param_1,"\n\t  Enabled Capabilities [%s] (0x%04x)",uVar12,CONCAT11(bVar9,bVar10))
        ;
        goto LAB_00443160;
      }
    }
    else if (bVar7 < 7) {
      if (iVar20 != 0) {
        pcVar16 = "\n\t  ";
        pcVar25 = *(code **)(param_1 + 0x98);
        goto LAB_00442fbc;
      }
    }
    else {
      if (bVar7 == 8) {
        if (iVar20 == 0) goto LAB_00442f88;
        bVar7 = param_2[2];
        uVar23 = (ulong)bVar7;
        if (uVar5 - 1 < (uint)bVar7) goto LAB_00444734;
        param_2 = param_2 + 3;
        lVar13 = FUN_00442ce8(param_1,param_2,(uint)bVar7);
        if (lVar13 == 0) goto LAB_00444734;
        uVar17 = (uVar5 - 1) - (uint)bVar7;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t  Management Address length %u, %s",uVar23,lVar13);
        if (uVar17 < 5) goto LAB_00444734;
        pcVar25 = *(code **)(param_1 + 0x98);
        bVar7 = param_2[uVar23];
        uVar12 = FUN_0046c6ac(&DAT_0048ef10,"Unknown",bVar7);
        uVar6 = (*(uint *)(param_2 + uVar23 + 1) & 0xff00ff00) >> 8 |
                (*(uint *)(param_2 + uVar23 + 1) & 0xff00ff) << 8;
        (*pcVar25)(param_1,"\n\t  %s Interface Numbering (%u): %u",uVar12,bVar7,
                   uVar6 >> 0x10 | uVar6 << 0x10);
        bVar11 = false;
        if (uVar17 != 5) {
          bVar7 = param_2[uVar23 + 5];
          if (uVar17 - 5 < bVar7 + 1) goto LAB_00444734;
          if (bVar7 != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"\n\t  OID length %u",bVar7);
            uVar17 = (uint)bVar7;
            param_2 = param_2 + uVar23 + 6;
            goto LAB_004431dc;
          }
          goto LAB_00443160;
        }
      }
      else {
        if (bVar7 != 0x7f) goto switchD_004430c8_default;
        if (iVar20 == 0) goto LAB_00442f88;
        pcVar25 = *(code **)(param_1 + 0x98);
        if (uVar5 < 3) goto LAB_00444734;
        uVar17 = (uint)param_2[3] << 8 | (uint)param_2[2] << 0x10 | (uint)param_2[4];
        uVar12 = FUN_0046c6ac(&DAT_004729d8,"Unknown",uVar17);
        (*pcVar25)(param_1,": OUI %s (0x%06x)",uVar12,uVar17);
        if (uVar17 == 0x12bb) {
          if (uVar5 != 3) {
            pcVar25 = *(code **)(param_1 + 0x98);
            bVar7 = param_2[5];
            uVar12 = FUN_0046c6ac(&DAT_0048f5d0,"unknown",bVar7);
            (*pcVar25)(param_1,"\n\t  %s Subtype (%u)",uVar12,bVar7);
            switch(bVar7) {
            case 1:
              if (6 < uVar5) {
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6e4(&DAT_0048f690,"none",CONCAT11(param_2[6],param_2[7]));
                (*pcVar25)(param_1,"\n\t    Media capabilities [%s] (0x%04x)",uVar12,
                           CONCAT11(param_2[6],param_2[7]));
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6ac(&DAT_0048f700,"unknown",param_2[8]);
                pcVar16 = "\n\t    Device type [%s] (0x%02x)";
                uVar19 = (ushort)param_2[8];
LAB_00443a70:
                (*pcVar25)(param_1,pcVar16,uVar12,uVar19);
              }
              break;
            case 2:
              if (7 < uVar5) {
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6ac(&DAT_0048f750,"none",param_2[6]);
                (*pcVar25)(param_1,"\n\t    Application type [%s] (0x%02x)",uVar12,param_2[6]);
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6e4(&DAT_0048f7e0,"none",param_2[7]);
                (*pcVar25)(param_1,", Flags [%s]",uVar12);
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    Vlan id %u",CONCAT11(param_2[7],param_2[8]) >> 1 & 0xfff
                          );
                (**(code **)(param_1 + 0x98))
                          (param_1,", L2 priority %u",CONCAT11(param_2[8],param_2[9]) >> 6 & 7);
                pcVar16 = ", DSCP value %u";
                uVar19 = param_2[9] & 0x3f;
                pcVar25 = *(code **)(param_1 + 0x98);
LAB_0044323c:
                (*pcVar25)(param_1,pcVar16,uVar19);
              }
              break;
            case 3:
              if (uVar5 != 4) {
                pcVar25 = *(code **)(param_1 + 0x98);
                bVar7 = param_2[6];
                uVar12 = FUN_0046c6ac(&DAT_0048f820,"unknown",bVar7);
                (*pcVar25)(param_1,"\n\t    Location data format %s (0x%02x)",uVar12,bVar7);
                if (bVar7 == 2) {
                  if (((uVar5 != 5) && (2 < param_2[7])) &&
                     (uVar17 = (uint)param_2[7], uVar17 + 7 <= uVar5)) {
                    pcVar25 = *(code **)(param_1 + 0x98);
                    uVar12 = FUN_0046c6ac(&DAT_0048f8d0,"unknown",param_2[8]);
                    (*pcVar25)(param_1,"\n\t    LCI length %u, LCI what %s (0x%02x), Country-code ",
                               uVar17,uVar12,param_2[8]);
                    pbVar21 = param_2 + 0xb;
                    FUN_0046c9ec(param_1,param_2 + 9,2);
                    for (uVar17 = uVar17 - 3; 1 < uVar17; uVar17 = (uVar17 - 2) - (uint)bVar8) {
                      pcVar25 = *(code **)(param_1 + 0x98);
                      pbVar3 = pbVar21 + 2;
                      bVar7 = *pbVar21;
                      bVar8 = pbVar21[1];
                      uVar12 = FUN_0046c6ac(&DAT_0048f910,"unknown",bVar7);
                      (*pcVar25)(param_1,"\n\t      CA type \'%s\' (%u), length %u: ",uVar12,bVar7,
                                 bVar8);
                      if ((bVar7 == 0 || bVar8 == 0) || (uVar17 - 2 < (uint)bVar8)) break;
                      pbVar21 = pbVar3 + bVar8;
                      FUN_0046c9ec(param_1,pbVar3,bVar8);
                    }
                  }
                }
                else {
                  if (bVar7 == 3) {
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t    ECS ELIN id ");
                    uVar17 = uVar5 - 5;
LAB_00443548:
                    param_2 = param_2 + 7;
                    goto LAB_004431dc;
                  }
                  if (bVar7 == 1) {
                    if (0x14 < uVar5) {
                      uVar12 = FUN_00442cd0(param_2 + 7);
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t    Latitude resolution %u, latitude value %lu",
                                 param_2[7] >> 2,uVar12);
                      uVar12 = FUN_00442cd0(param_2 + 0xc);
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t    Longitude resolution %u, longitude value %lu",
                                 param_2[0xc] >> 2,uVar12);
                      pcVar25 = *(code **)(param_1 + 0x98);
                      uVar12 = FUN_0046c6ac(&DAT_0048f860,"unknown",param_2[0x11] >> 4);
                      (*pcVar25)(param_1,"\n\t    Altitude type %s (%u)",uVar12,param_2[0x11] >> 4);
                      uVar17 = (*(uint *)(param_2 + 0x12) & 0xff00ff00) >> 8 |
                               (*(uint *)(param_2 + 0x12) & 0xff00ff) << 8;
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t    Altitude resolution %u, altitude value 0x%x",
                                 CONCAT11(param_2[0x11],param_2[0x12]) >> 6 & 0x3f,
                                 uVar17 >> 0x10 | (uVar17 & 0x3fff) << 0x10);
                      pcVar25 = *(code **)(param_1 + 0x98);
                      uVar12 = FUN_0046c6ac(&DAT_0048f890,"unknown",param_2[0x16]);
                      pcVar16 = "\n\t    Datum %s (0x%02x)";
                      uVar19 = (ushort)param_2[0x16];
                      goto LAB_00443a70;
                    }
                  }
                  else {
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t    Location ID ");
                    FUN_0046c5d8(param_1,param_2 + 7,"\n\t      ",uVar5 - 5);
                  }
                }
              }
              break;
            case 4:
              if (6 < uVar5) {
                pcVar16 = "PSE device";
                if ((param_2[6] & 3) != 0) {
                  pcVar16 = "PD device";
                }
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    Power type [%s]",pcVar16);
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6ac(&DAT_0048f980,"none",param_2[6] >> 4 & 3);
                (*pcVar25)(param_1,", Power source [%s]",uVar12);
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6ac(&DAT_0048f9c0,"none",param_2[6] & 0xf);
                (*pcVar25)(param_1,"\n\t    Power priority [%s] (0x%02x)",uVar12,param_2[6] & 0xf);
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar19 = CONCAT11(param_2[7],param_2[8]);
                if (0x3ff < uVar19) {
                  pcVar16 = ", Power %u (Reserved)";
                  goto LAB_0044323c;
                }
                (*pcVar25)((double)((float)uVar19 / 10.0),param_1,", Power %.1f Watts");
              }
              break;
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 0xb:
              pcVar25 = *(code **)(param_1 + 0x98);
              uVar12 = FUN_0046c6ac(&DAT_0048fa00,"unknown",bVar7);
              (*pcVar25)(param_1,&DAT_00490475,uVar12);
              uVar17 = uVar5 - 4;
              param_2 = param_2 + 6;
LAB_004431dc:
              FUN_0046c9ec(param_1,param_2,uVar17);
              break;
            default:
              goto switchD_004430c8_default;
            }
          }
        }
        else if (uVar17 < 0x12bc) {
          if (uVar17 == 0x5e) {
            if (7 < uVar5) {
              pcVar25 = *(code **)(param_1 + 0x98);
              bVar7 = param_2[5];
              uVar12 = FUN_0046c6ac(&DAT_0048f5b0,"unknown",bVar7);
              (*pcVar25)(param_1,"\n\t  %s Subtype (%u)",uVar12,bVar7);
              if (bVar7 != 1) goto switchD_004430c8_default;
              (**(code **)(param_1 + 0x98))(param_1,"\n\t  MUD-URL=");
              FUN_0046c14c(param_1,param_2 + 6,uVar5 - 4,0);
            }
          }
          else {
            if (uVar17 != 0x120f) goto switchD_004430c8_default;
            if (uVar5 != 3) {
              pcVar25 = *(code **)(param_1 + 0x98);
              bVar7 = param_2[5];
              uVar12 = FUN_0046c6ac(&DAT_0048f080,"unknown",bVar7);
              (*pcVar25)(param_1,"\n\t  %s Subtype (%u)",uVar12,bVar7);
              switch(bVar7) {
              case 1:
                if (8 < uVar5) {
                  pcVar25 = *(code **)(param_1 + 0x98);
                  uVar12 = FUN_0046c6e4(&DAT_0048f0d0,"none",param_2[6]);
                  (*pcVar25)(param_1,"\n\t    autonegotiation [%s] (0x%02x)",uVar12,param_2[6]);
                  pcVar25 = *(code **)(param_1 + 0x98);
                  uVar12 = FUN_0046c6e4(&DAT_0048f100,"unknown",CONCAT11(param_2[7],param_2[8]));
                  (*pcVar25)(param_1,"\n\t    PMD autoneg capability [%s] (0x%04x)",uVar12,
                             CONCAT11(param_2[7],param_2[8]));
                  pcVar25 = *(code **)(param_1 + 0x98);
                  uVar12 = FUN_0046c6ac(&DAT_0048f200,"unknown",CONCAT11(param_2[9],param_2[10]));
                  uVar19 = CONCAT11(param_2[9],param_2[10]);
                  pcVar16 = "\n\t    MAU type %s (0x%04x)";
                  goto LAB_00443a70;
                }
                break;
              case 2:
                if (6 < uVar5) {
                  pcVar25 = *(code **)(param_1 + 0x98);
                  uVar12 = FUN_0046c6e4(&DAT_0048f4a0,"none",param_2[6]);
                  uVar14 = FUN_0046c6ac(&DAT_0048f4f0,"unknown",param_2[7]);
                  uVar15 = FUN_0046c6ac(&DAT_0048f520,"unknown",param_2[8]);
                  (*pcVar25)(param_1,"\n\t    MDI power support [%s], power pair %s, power class %s"
                             ,uVar12,uVar14,uVar15);
                }
                break;
              case 3:
                if (8 < uVar5) {
                  pcVar25 = *(code **)(param_1 + 0x98);
                  uVar12 = FUN_0046c6e4(&DAT_0048f580,"none",param_2[6]);
                  uVar17 = (*(uint *)(param_2 + 7) & 0xff00ff00) >> 8 |
                           (*(uint *)(param_2 + 7) & 0xff00ff) << 8;
                  (*pcVar25)(param_1,"\n\t    aggregation status [%s], aggregation port ID %u",
                             uVar12,uVar17 >> 0x10 | uVar17 << 0x10);
                }
                break;
              case 4:
                if (5 < uVar5) {
                  pcVar16 = "\n\t    MTU size %u";
                  pcVar25 = *(code **)(param_1 + 0x98);
                  uVar19 = CONCAT11(param_2[6],param_2[7]);
                  goto LAB_0044323c;
                }
                break;
              default:
                goto switchD_004430c8_default;
              }
            }
          }
        }
        else {
          if (uVar17 == 0x1b21) {
            if (uVar5 == 3) {
LAB_00444114:
              bVar11 = false;
            }
            else {
              pcVar25 = *(code **)(param_1 + 0x98);
              bVar7 = param_2[5];
              uVar12 = FUN_0046c6ac(&DAT_0048fa80,"unknown",bVar7);
              (*pcVar25)(param_1,"\n\t  %s Subtype (%u)",uVar12,bVar7);
              bVar11 = true;
              if (bVar7 != 1) {
                uVar17 = uVar5 - 4;
                bVar11 = false;
                param_2 = param_2 + 6;
                while (((1 < uVar17 && (uVar23 = *(ulong *)(param_1 + 0x80), 1 < uVar23)) &&
                       (param_2 <= (byte *)(uVar23 - 2)))) {
                  pbVar21 = param_2 + 2;
                  uVar19 = CONCAT11(*param_2,param_2[1]);
                  bVar7 = *param_2 >> 1;
                  uVar6 = uVar19 & 0x1ff;
                  uVar24 = (ulong)uVar6;
                  if (((bVar7 == 0 || (uVar19 & 0x1ff) == 0) || (uVar23 < uVar24)) ||
                     (((byte *)(uVar23 - uVar24) < pbVar21 || (uVar17 - 2 < uVar6))))
                  goto LAB_00444114;
                  switch(bVar7) {
                  case 1:
                    if (uVar6 < 10) goto LAB_00444114;
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t    Control - Protocol Control (type 0x%x, length %d)",1
                               ,uVar6);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Oper_Version: %d",param_2[2]);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Max_Version: %d",param_2[3]);
                    uVar18 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t      Sequence Number: %d",
                               uVar18 >> 0x10 | uVar18 << 0x10);
                    pcVar16 = "\n\t      Acknowledgement Number: %d";
                    pcVar25 = *(code **)(param_1 + 0x98);
                    uVar18 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
                    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
                    break;
                  case 2:
                    if (uVar6 < 0x11) goto LAB_00444114;
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t    Feature - Priority Group (type 0x%x, length %d)",2,
                               uVar6);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Oper_Version: %d",param_2[2]);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Max_Version: %d",param_2[3]);
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t      Info block(0x%02X): ",param_2[4]);
                    bVar7 = param_2[4];
                    (**(code **)(param_1 + 0x98))
                              (param_1,"Enable bit: %d, Willing bit: %d, Error Bit: %d",bVar7 >> 7,
                               bVar7 >> 6 & 1,bVar7 >> 5 & 1);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      SubType: %d",param_2[5]);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Priority Allocation");
                    uVar18 = (*(uint *)(param_2 + 6) & 0xff00ff00) >> 8 |
                             (*(uint *)(param_2 + 6) & 0xff00ff) << 8;
                    iVar20 = 0;
                    do {
                      iVar1 = iVar20 + 1;
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t          PgId_%d: %d",iVar20,
                                 (uVar18 >> 0x10 | uVar18 << 0x10) >>
                                 (ulong)(iVar20 * -4 + 0x1cU & 0x1f) & 0xf);
                      iVar20 = iVar1;
                    } while (iVar1 != 8);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Priority Group Allocation");
                    uVar23 = 0;
                    do {
                      uVar4 = uVar23 + 1;
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t          Pg percentage[%d]: %d",uVar23 & 0xffffffff,
                                 param_2[uVar23 + 10]);
                      uVar23 = uVar4;
                    } while (uVar4 != 8);
                    pcVar16 = "\n\t      NumTCsSupported: %d";
                    uVar18 = (uint)param_2[0x12];
                    pcVar25 = *(code **)(param_1 + 0x98);
                    break;
                  case 3:
                    if (uVar6 < 6) goto LAB_00444114;
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t    Feature - Priority Flow Control")
                    ;
                    (**(code **)(param_1 + 0x98))(param_1," (type 0x%x, length %d)",3,uVar6);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Oper_Version: %d",param_2[2]);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      Max_Version: %d",param_2[3]);
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t      Info block(0x%02X): ",param_2[4]);
                    bVar7 = param_2[4];
                    (**(code **)(param_1 + 0x98))
                              (param_1,"Enable bit: %d, Willing bit: %d, Error Bit: %d",bVar7 >> 7,
                               bVar7 >> 6 & 1,bVar7 >> 5 & 1);
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      SubType: %d",param_2[5]);
                    bVar7 = param_2[6];
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t      PFC Config (0x%02X)",bVar7);
                    uVar18 = 0;
                    do {
                      pcVar16 = "Disabled";
                      if (((int)(uint)bVar7 >> (uVar18 & 0x1f) & 1U) != 0) {
                        pcVar16 = "Enabled";
                      }
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t          Priority Bit %d: %s",uVar18,pcVar16);
                      uVar18 = uVar18 + 1;
                    } while (uVar18 != 8);
                    pcVar16 = "\n\t      NumTCPFCSupported: %d";
                    uVar18 = (uint)param_2[7];
                    pcVar25 = *(code **)(param_1 + 0x98);
                    break;
                  case 4:
                    if (3 < uVar6) {
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t    Feature - Application (type 0x%x, length %d)",4,
                                 uVar6);
                      (**(code **)(param_1 + 0x98))(param_1,"\n\t      Oper_Version: %d",param_2[2])
                      ;
                      (**(code **)(param_1 + 0x98))(param_1,"\n\t      Max_Version: %d",param_2[3]);
                      (**(code **)(param_1 + 0x98))
                                (param_1,"\n\t      Info block(0x%02X): ",param_2[4]);
                      bVar7 = param_2[4];
                      (**(code **)(param_1 + 0x98))
                                (param_1,"Enable bit: %d, Willing bit: %d, Error Bit: %d",bVar7 >> 7
                                 ,bVar7 >> 6 & 1,bVar7 >> 5 & 1);
                      (**(code **)(param_1 + 0x98))(param_1,"\n\t      SubType: %d",param_2[5]);
                      uVar18 = uVar6 - 4;
                      while( true ) {
                        if ((uVar18 & 0xff) < 6) break;
                        (**(code **)(param_1 + 0x98))(param_1,"\n\t      Application Value");
                        (**(code **)(param_1 + 0x98))
                                  (param_1,"\n\t          Application Protocol ID: 0x%04x",
                                   CONCAT11(param_2[6],param_2[7]));
                        bVar7 = param_2[9];
                        bVar8 = param_2[8];
                        bVar9 = param_2[10];
                        bVar10 = bVar8 >> 6;
                        pcVar16 = "L2 EtherType";
                        if (bVar10 != 0) {
                          pcVar16 = "Socket Number";
                        }
                        (**(code **)(param_1 + 0x98))
                                  (param_1,"\n\t          SF (0x%x) Application Protocol ID is %s",
                                   bVar10,pcVar16);
                        (**(code **)(param_1 + 0x98))
                                  (param_1,"\n\t          OUI: 0x%06x",
                                   (uint)bVar7 << 8 | (bVar8 & 0x3f) << 0x10 | (uint)bVar9);
                        (**(code **)(param_1 + 0x98))
                                  (param_1,"\n\t          User Priority Map: 0x%02x",param_2[0xb]);
                        uVar18 = (uVar18 & 0xff) - 6;
                        param_2 = param_2 + 6;
                      }
                      goto LAB_0044429c;
                    }
                    goto LAB_00444114;
                  default:
                    bVar11 = true;
                    goto LAB_004442a0;
                  }
                  (*pcVar25)(param_1,pcVar16,uVar18);
LAB_0044429c:
                  bVar11 = false;
LAB_004442a0:
                  if ((1 < *(int *)(param_1 + 0x28)) ||
                     ((*(int *)(param_1 + 0x28) != 0 && (bVar11)))) {
                    FUN_0046c5d8(param_1,pbVar21,"\n\t    ",uVar6);
                  }
                  uVar17 = (uVar17 - 2) - uVar6;
                  param_2 = pbVar21 + uVar24;
                }
              }
            }
            goto LAB_00442f5c;
          }
          if (uVar17 != 0x80c2) goto switchD_004430c8_default;
          if (uVar5 != 3) {
            pcVar25 = *(code **)(param_1 + 0x98);
            bVar7 = param_2[5];
            uVar12 = FUN_0046c6ac(&DAT_0048ef40,"unknown",bVar7);
            (*pcVar25)(param_1,"\n\t  %s Subtype (%u)",uVar12,bVar7);
            iVar20 = (int)param_2;
            switch(bVar7) {
            case 1:
              if (5 < uVar5) {
                pcVar16 = "\n\t    port vlan id (PVID): %u";
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar19 = CONCAT11(param_2[6],param_2[7]);
                goto LAB_0044323c;
              }
              break;
            case 2:
              if (6 < uVar5) {
                bVar7 = param_2[8];
                bVar8 = param_2[7];
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6e4(&DAT_0048f000,"none",param_2[6]);
                (*pcVar25)(param_1,
                           "\n\t    port and protocol vlan id (PPVID): %u, flags [%s] (0x%02x)",
                           CONCAT11(bVar8,bVar7),uVar12,param_2[6]);
              }
              break;
            case 3:
              if (((5 < uVar5) &&
                  ((**(code **)(param_1 + 0x98))
                             (param_1,"\n\t    vlan id (VID): %u",CONCAT11(param_2[6],param_2[7])),
                  uVar5 != 6)) && (uVar17 = (uint)param_2[8], uVar17 + 7 <= uVar5)) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    vlan name: ");
                param_2 = param_2 + 9;
                goto LAB_004431dc;
              }
              break;
            case 4:
              if ((uVar5 != 4) && (uVar17 = (uint)param_2[6], uVar17 + 5 <= uVar5)) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    protocol identity: ");
                goto LAB_00443548;
              }
              break;
            default:
              goto switchD_004430c8_default;
            case 8:
              if (5 < uVar5) {
                bVar7 = param_2[6];
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    Pre-Priority CNPV Indicator");
                (**(code **)(param_1 + 0x98))(param_1,"\n\t     Priority : 0  1  2  3  4  5  6  7");
                (**(code **)(param_1 + 0x98))(param_1,"\n\t     Value    : ");
                uVar17 = 0;
                do {
                  (**(code **)(param_1 + 0x98))(param_1,"%-2d ",bVar7 >> (ulong)(uVar17 & 0x1f) & 1)
                  ;
                  uVar17 = uVar17 + 1;
                } while (uVar17 != 8);
                bVar7 = param_2[7];
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    Pre-Priority Ready Indicator");
                (**(code **)(param_1 + 0x98))(param_1,"\n\t     Priority : 0  1  2  3  4  5  6  7");
                uVar17 = 0;
                (**(code **)(param_1 + 0x98))(param_1,"\n\t     Value    : ");
                do {
                  uVar6 = uVar17 & 0x1f;
                  uVar17 = uVar17 + 1;
                  (**(code **)(param_1 + 0x98))(param_1,"%-2d ",bVar7 >> (ulong)uVar6 & 1);
                } while (uVar17 != 8);
              }
              break;
            case 9:
              if (0x18 < uVar5) {
                bVar7 = param_2[6];
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    Willing:%d, CBS:%d, RES:%d, Max TCs:%d",bVar7 >> 7,
                           bVar7 >> 6 & 2,bVar7 >> 3 & 7,bVar7 & 7);
LAB_00443668:
                FUN_00442b28(param_1,param_2 + 7);
                FUN_00442bc0(param_1,param_2 + 0xb);
                FUN_00442c48(param_1,param_2 + 0x13);
              }
              break;
            case 10:
              if (0x18 < uVar5) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    RES: %d",param_2[6]);
                goto LAB_00443668;
              }
              break;
            case 0xb:
              if (5 < uVar5) {
                bVar7 = param_2[6];
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    Willing: %d, MBC: %d, RES: %d, PFC cap:%d ",bVar7 >> 7,
                           bVar7 >> 6 & 1,bVar7 >> 4 & 3,bVar7 & 0xf);
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    PFC Enable");
                bVar7 = param_2[7];
                uVar17 = 0;
                (**(code **)(param_1 + 0x98))(param_1,"\n\t     Priority : 0  1  2  3  4  5  6  7");
                (**(code **)(param_1 + 0x98))(param_1,"\n\t     Value    : ");
                do {
                  uVar6 = uVar17 & 0x1f;
                  uVar17 = uVar17 + 1;
                  (**(code **)(param_1 + 0x98))(param_1,"%-2d ",bVar7 >> (ulong)uVar6 & 1);
                } while (uVar17 != 8);
              }
              break;
            case 0xc:
              if (((uVar5 != 4) &&
                  ((**(code **)(param_1 + 0x98))(param_1,"\n\t    RES: %d",param_2[6]), uVar5 != 5))
                 && (uVar17 = uVar5 - 5, uVar17 == (uVar17 / 3) * 3)) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    Application Priority Table");
                do {
                  bVar7 = param_2[7];
                  pbVar21 = param_2 + 8;
                  param_2 = param_2 + 3;
                  (**(code **)(param_1 + 0x98))
                            (param_1,"\n\t      Priority: %u, RES: %u, Sel: %u, Protocol ID: %u",
                             bVar7 >> 5,bVar7 >> 3 & 3,bVar7 & 7,CONCAT11(bVar7,*pbVar21));
                } while ((uint)((int)param_2 - iVar20) < uVar17);
              }
              break;
            case 0xd:
              if (8 < uVar5) {
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    EVB Bridge Status");
                bVar7 = param_2[6];
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t      RES: %d, BGID: %d, RRCAP: %d, RRCTR: %d",bVar7 >> 3,
                           bVar7 >> 2 & 1,bVar7 >> 1 & 1,bVar7 & 1);
                (**(code **)(param_1 + 0x98))(param_1,"\n\t    EVB Station Status");
                bVar7 = param_2[7];
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t      RES: %d, SGID: %d, RRREQ: %d,RRSTAT: %d",bVar7 >> 4,
                           bVar7 >> 3 & 1,bVar7 >> 2 & 1,bVar7 & 3);
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    R: %d, RTE: %d, ",param_2[8] >> 5,param_2[8] & 0x1f);
                bVar7 = param_2[9];
                pcVar25 = *(code **)(param_1 + 0x98);
                uVar12 = FUN_0046c6ac(&DAT_0048f030,"unknown",bVar7 >> 6);
                (*pcVar25)(param_1,"EVB Mode: %s [%d]",uVar12,bVar7 >> 6);
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    ROL: %d, RWD: %d, ",bVar7 >> 5 & 1,bVar7 & 0x1f);
                bVar7 = param_2[10];
                (**(code **)(param_1 + 0x98))
                          (param_1,"RES: %d, ROL: %d, RKA: %d",bVar7 >> 6,bVar7 >> 5 & 1,
                           bVar7 & 0x1f);
              }
              break;
            case 0xe:
              if (7 < uVar5) {
                bVar7 = param_2[6];
                uVar17 = uVar5 - 8;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    Role: %d, RES: %d, Scomp: %d ",bVar7 >> 7,bVar7 >> 4 & 7
                           ,bVar7 >> 3 & 1);
                (**(code **)(param_1 + 0x98))
                          (param_1,"ChnCap: %d",CONCAT11(param_2[8],param_2[9]) & 0xfff);
                if (uVar17 == (uVar17 / 3) * 3) {
                  for (; (uint)((int)param_2 - iVar20) < uVar17; param_2 = param_2 + 3) {
                    (**(code **)(param_1 + 0x98))
                              (param_1,"\n\t    SCID: %d, SVID: %d",
                               ((uint)param_2[0xb] << 8 | (uint)param_2[10] << 0x10) >> 0xc,
                               (uint)param_2[0xb] << 8 & 0xfff | (uint)param_2[0xc]);
                  }
                }
              }
            }
          }
        }
LAB_00443160:
        bVar11 = false;
      }
LAB_00442f5c:
      if ((1 < *(int *)(param_1 + 0x28)) || ((*(int *)(param_1 + 0x28) != 0 && (bVar11)))) {
        FUN_0046c5d8(param_1,pbVar2,&DAT_00479423,uVar5);
      }
    }
LAB_00442f88:
    param_3 = (param_3 - 2) - uVar5;
    param_2 = pbVar2 + uVar22;
  } while( true );
}

