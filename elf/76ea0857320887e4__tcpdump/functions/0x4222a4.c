// 功能：功能未能确认；检查 *param_2 与掩码 0x1f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004222a4
// address: 0x4222a4
// body: available
// range: 0x4222a4-0x422e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004222a4(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar11;
  byte *pbVar13;
  byte *pbVar12;
  byte *pbVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  double dVar19;
  
  if (param_3 < 4) goto LAB_00422de0;
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
LAB_00422df0:
    pcVar8 = "\n\t\t packet exceeded snapshot";
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    goto LAB_004229f0;
  }
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
  if ((*param_2 & 0x1f) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00422324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1,"CFMv%u not supported, length %u",*param_2 & 0x1f,param_3);
    return;
  }
  uVar4 = FUN_0046c6ac(&DAT_0047b4b0,"unknown (%u)",param_2[1]);
  (*UNRECOVERED_JUMPTABLE_00)
            (param_1,"CFMv%u %s, MD Level %u, length %u",0,uVar4,*param_2 >> 5,param_3);
  if (*(int *)(param_1 + 0x28) < 1) {
    return;
  }
  param_3 = param_3 - 4;
  (**(code **)(param_1 + 0x98))(param_1,"\n\tFirst TLV offset %u",param_2[3]);
  bVar1 = param_2[3];
  if (param_3 < bVar1) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    uVar17 = param_3;
LAB_004223a0:
                    /* WARNING: Could not recover jumptable at 0x004223c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(param_1," (too large, must be <= %u)",uVar17);
    return;
  }
  bVar2 = param_2[1];
  pbVar14 = param_2 + 4;
  if (bVar2 == 4) {
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (bVar1 < 6) {
      pcVar8 = " (too small 5, must be >= %lu)";
      uVar4 = 6;
LAB_00422738:
                    /* WARNING: Could not recover jumptable at 0x00422750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8,uVar4);
      return;
    }
    if (5 < param_3) {
      if ((5 < *(ulong *)(param_1 + 0x80)) && (pbVar14 <= (byte *)(*(ulong *)(param_1 + 0x80) - 6)))
      {
        uVar4 = FUN_0046c6e4(&DAT_0047b610,"none",param_2[2]);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,", Flags [%s]",uVar4);
        uVar17 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t  Transaction-ID 0x%08x, ttl %u",uVar17 >> 0x10 | uVar17 << 0x10,
                   param_2[8]);
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        uVar4 = FUN_0046c6ac(&DAT_0047b650,"Unknown",param_2[9]);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  Replay-Action %s (%u)",uVar4,param_2[9]);
        goto LAB_004226b4;
      }
      goto LAB_00422df0;
    }
  }
  else {
    if (bVar2 != 5) {
      if (bVar2 == 1) {
        if (bVar1 < 0x46) {
                    /* WARNING: Could not recover jumptable at 0x0042241c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))(param_1," (too small 1, must be >= %lu)",0x46);
          return;
        }
        if (param_3 < 0x46) goto LAB_00422de0;
        if ((*(ulong *)(param_1 + 0x80) < 0x46) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 0x46) < pbVar14)) goto LAB_00422df0;
        bVar1 = param_2[2];
        pcVar8 = "";
        if ((bVar1 & 0x80) != 0) {
          pcVar8 = ", RDI";
        }
        (**(code **)(param_1 + 0x98))
                  (param_1,", Flags [CCM Interval %u%s]",(ulong)(bVar1 & 7),pcVar8);
        if ((bVar1 & 7) != 0) {
          dVar19 = (double)*(float *)(&DAT_0047b510 + (ulong)(bVar1 & 7) * 4);
          (**(code **)(param_1 + 0x98))
                    (dVar19,dVar19 * 3.25,dVar19 * 3.5,param_1,
                     "\n\t  CCM Interval %.3fs, min CCM Lifetime %.3fs, max CCM Lifetime %.3fs");
        }
        pbVar7 = param_2 + 0xb;
        uVar17 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t  Sequence Number 0x%08x, MA-End-Point-ID 0x%04x",
                   uVar17 >> 0x10 | uVar17 << 0x10,CONCAT11(param_2[8],param_2[9]));
        bVar1 = param_2[10];
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if (bVar1 == 1) {
          uVar4 = FUN_0046c6ac(&DAT_0047b530,"Unknown",1);
          iVar18 = 0x2f;
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  MD Name Format %s (%u)",uVar4,1);
        }
        else {
          bVar2 = param_2[0xb];
          uVar4 = FUN_0046c6ac(&DAT_0047b530,"Unknown",bVar1);
          (*UNRECOVERED_JUMPTABLE_00)
                    (param_1,"\n\t  MD Name Format %s (%u), MD Name length %u",uVar4,bVar1,bVar2);
          pbVar7 = param_2 + 0xc;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          if (0x2b < bVar2) {
            uVar17 = 0x2c;
            goto LAB_004223a0;
          }
          (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  MD Name: ");
          uVar17 = (uint)bVar2;
          if (bVar1 == 3) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
            if (uVar17 == 6) {
              uVar4 = FUN_004101c0(param_1,pbVar7);
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  MAC %s",uVar4);
            }
            else {
              (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  MAC (length invalid)");
            }
          }
          else if ((bVar1 == 4) || (bVar1 == 2)) {
            FUN_0046c9ec(param_1,pbVar7,uVar17);
          }
          else {
            FUN_0046c5d8(param_1,pbVar7,"\n\t    ",uVar17);
          }
          pbVar7 = pbVar7 + bVar2;
          iVar18 = 0x2e - uVar17;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        bVar1 = *pbVar7;
        bVar2 = pbVar7[1];
        uVar4 = FUN_0046c6ac(&DAT_0047b590,"Unknown",bVar1);
        uVar17 = iVar18 - 2;
        (*UNRECOVERED_JUMPTABLE_00)
                  (param_1,"\n\t  MA Name-Format %s (%u), MA name length %u",uVar4,bVar1,bVar2);
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if (uVar17 < bVar2) goto LAB_004223a0;
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  MA Name: ");
        uVar17 = (uint)bVar2;
        if (bVar1 == 2) {
          FUN_0046c9ec(param_1,pbVar7 + 2,uVar17);
          goto LAB_004226b4;
        }
        pcVar8 = "\n\t    ";
        pbVar7 = pbVar7 + 2;
      }
      else {
        pcVar8 = "\n\t  ";
        uVar17 = param_3 - bVar1;
        pbVar7 = pbVar14;
      }
      FUN_0046c5d8(param_1,pbVar7,pcVar8,uVar17);
LAB_004226b4:
      param_3 = param_3 - param_2[3];
      pbVar14 = pbVar14 + param_2[3];
      do {
        if (param_3 == 0) {
          return;
        }
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar14)
           ) goto LAB_00422df0;
        bVar1 = *pbVar14;
        uVar4 = FUN_0046c6ac(&DAT_0047b690,"Unknown",bVar1);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t%s TLV (0x%02x)",uVar4,bVar1);
        if (bVar1 == 0) {
          return;
        }
        if (param_3 < 3) goto LAB_00422de0;
        if ((*(ulong *)(param_1 + 0x80) < 3) || ((byte *)(*(ulong *)(param_1 + 0x80) - 3) < pbVar14)
           ) goto LAB_00422df0;
        uVar9 = param_3 - 3;
        pbVar7 = pbVar14 + 3;
        uVar17 = (uint)CONCAT11(pbVar14[1],pbVar14[2]);
        uVar15 = (ulong)uVar17;
        (**(code **)(param_1 + 0x98))(param_1,", length %u",uVar15);
        if (uVar9 < uVar17) goto LAB_00422de0;
        if ((*(ulong *)(param_1 + 0x80) < uVar15) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - uVar15) < pbVar7)) goto LAB_00422df0;
        pbVar12 = pbVar7;
        if (bVar1 == 2) {
          UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
          if (uVar17 == 0) {
LAB_004229e0:
            pcVar8 = " (too short, must be >= 1)";
            goto LAB_004229f0;
          }
          bVar1 = pbVar14[3];
          puVar6 = &DAT_0047b720;
LAB_00422a18:
          uVar4 = FUN_0046c6ac(puVar6,"Unknown",bVar1);
          (*UNRECOVERED_JUMPTABLE_00)(param_1,", Status: %s (%u)",uVar4,pbVar14[3]);
LAB_00422a3c:
          if (1 < *(int *)(param_1 + 0x28)) goto LAB_00422d28;
        }
        else {
          if (bVar1 < 3) {
            if (bVar1 == 1) {
              if (uVar17 == 0) {
                (**(code **)(param_1 + 0x98))(param_1," (too short, must be >= 1)");
                uVar17 = 0;
                goto LAB_00422ae0;
              }
              bVar1 = pbVar14[3];
              pbVar13 = pbVar14 + 4;
              uVar9 = param_3 - 4;
              uVar11 = uVar17 - 1;
              pbVar12 = pbVar13;
              if (bVar1 == 0) {
                uVar17 = uVar11;
                if (uVar11 == 0) goto LAB_00422a3c;
                bVar3 = false;
LAB_00422cbc:
                pbVar12 = pbVar13 + 1;
                bVar1 = *pbVar13;
                uVar9 = uVar9 - 1;
                uVar17 = uVar11 - 1;
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t  Management Address Domain Length %u",bVar1);
                if (bVar1 != 0) {
                  uVar11 = (uint)bVar1;
                  if (uVar17 <= bVar1 && uVar11 != uVar17) {
LAB_00422b70:
                    (**(code **)(param_1 + 0x98))(param_1,"\n\t  (TLV too short)");
                    goto LAB_00422ae0;
                  }
                  FUN_00418ab4(param_1,"\n\t  Management Address Domain: ",pbVar12,uVar11);
                  pbVar12 = pbVar12 + bVar1;
                  uVar9 = uVar9 - bVar1;
                  if (uVar17 - uVar11 == 0) {
                    (**(code **)(param_1 + 0x98))(param_1," (Management Address Length is missing)")
                    ;
                    uVar17 = 0;
                    goto LAB_00422d28;
                  }
                  pbVar14 = pbVar12 + 1;
                  bVar1 = *pbVar12;
                  uVar9 = uVar9 - 1;
                  uVar17 = (uVar17 - uVar11) - 1;
                  (**(code **)(param_1 + 0x98))(param_1,"\n\t  Management Address Length %u",bVar1);
                  pbVar12 = pbVar14;
                  if (bVar1 != 0) {
                    uVar11 = (uint)bVar1;
                    if (!(bVar1 < uVar17 || uVar11 == uVar17)) {
                      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                      pcVar8 = "\n\t  (TLV too short)";
                      goto LAB_004229f0;
                    }
                    uVar17 = uVar17 - uVar11;
                    pbVar12 = pbVar14 + bVar1;
                    uVar9 = uVar9 - uVar11;
                    FUN_00418ab4(param_1,"\n\t  Management Address: ",pbVar14,bVar1);
                  }
                }
              }
              else {
                UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                if (uVar11 == 0) {
                  (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  (TLV too short)");
                  uVar17 = uVar11;
                  goto LAB_00422ae0;
                }
                uVar17 = uVar17 - 2;
                uVar10 = (uint)pbVar14[4];
                uVar4 = FUN_0046c6ac(&DAT_0047b7c0,"Unknown",pbVar14[4]);
                (*UNRECOVERED_JUMPTABLE_00)
                          (param_1,"\n\t  Chassis-ID Type %s (%u), Chassis-ID length %u",uVar4,
                           uVar10,bVar1);
                uVar16 = (uint)bVar1;
                if (uVar17 < uVar16) goto LAB_00422b70;
                uVar11 = (uint)bVar1;
                if (uVar10 < 8) {
                  uVar15 = 1L << ((ulong)uVar10 & 0x3f);
                  if ((uVar15 & 0xce) == 0) {
                    uVar9 = (uint)uVar15;
                    if ((uVar9 >> 5 & 1) == 0) {
                      if ((uVar9 >> 4 & 1) != 0) {
                        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                        if (uVar11 == 6) {
                          uVar4 = FUN_004101c0(param_1,pbVar14 + 5);
                          pcVar8 = "\n\t  MAC %s";
LAB_00422be8:
                          (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8,uVar4);
                          goto LAB_00422ca0;
                        }
                        (*UNRECOVERED_JUMPTABLE_00)(param_1," (invalid MAC address length)");
                      }
                    }
                    else {
                      UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                      bVar1 = pbVar14[5];
                      uVar4 = FUN_0046c6ac(&DAT_0046fe20,"Unknown",bVar1);
                      (*UNRECOVERED_JUMPTABLE_00)
                                (param_1,"\n\t  Network Address Type %s (%u)",uVar4,bVar1);
                      if (bVar1 == 1) {
                        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                        if (uVar11 == 5) {
                          uVar4 = FUN_00410814(param_1,pbVar14 + 6);
                          (*UNRECOVERED_JUMPTABLE_00)(param_1,", %s",uVar4);
                          goto LAB_00422ca0;
                        }
                        (*UNRECOVERED_JUMPTABLE_00)
                                  (param_1,"(invalid IPv4 address length %u)",uVar11 - 1);
                      }
                      else if (bVar1 == 2) {
                        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
                        if (uVar11 == 0x11) {
                          uVar4 = FUN_00411038(param_1,pbVar14 + 6);
                          pcVar8 = ", %s";
                          goto LAB_00422be8;
                        }
                        (*UNRECOVERED_JUMPTABLE_00)
                                  (param_1,"(invalid IPv6 address length %u)",uVar11 - 1);
                      }
                    }
                    goto LAB_00422bc8;
                  }
                  FUN_0046c9ec(param_1,pbVar14 + 5,uVar11);
LAB_00422ca0:
                  bVar3 = false;
                }
                else {
LAB_00422bc8:
                  bVar3 = true;
                }
                pbVar13 = pbVar13 + (uVar16 + 1);
                uVar9 = (param_3 - 5) - uVar16;
                uVar11 = uVar17 - uVar11;
                uVar17 = 0;
                pbVar12 = pbVar13;
                if (uVar11 != 0) goto LAB_00422cbc;
              }
              if (!bVar3) goto LAB_00422a3c;
            }
          }
          else {
            if (bVar1 == 3) {
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar17 == 0) goto LAB_004229e0;
              bVar1 = pbVar14[3];
              puVar6 = &DAT_0047b750;
              goto LAB_00422a18;
            }
            if (bVar1 == 0x1f) {
              UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
              if (uVar17 < 4) {
                pcVar8 = " (too short, must be >= 4)";
                goto LAB_004229f0;
              }
              uVar4 = FUN_0046c6ac(&DAT_004729d8,"Unknown",
                                   (uint)pbVar14[4] << 8 | (uint)pbVar14[3] << 0x10 |
                                   (uint)pbVar14[5]);
              (*UNRECOVERED_JUMPTABLE_00)
                        (param_1,", Vendor: %s (%u), Sub-Type %u",uVar4,
                         (uint)pbVar14[4] << 8 | (uint)pbVar14[3] << 0x10 | (uint)pbVar14[5],
                         pbVar14[6]);
            }
          }
LAB_00422d28:
          FUN_0046c5d8(param_1,pbVar7,&DAT_00479423,uVar17);
        }
LAB_00422ae0:
        pbVar14 = pbVar12 + uVar17;
        param_3 = uVar9 - uVar17;
      } while( true );
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
    if (bVar1 < 0x11) {
      pcVar8 = " (too small 4, must be >= %lu)";
      uVar4 = 0x11;
      goto LAB_00422738;
    }
    if (0x10 < param_3) {
      if ((0x10 < *(ulong *)(param_1 + 0x80)) &&
         (pbVar14 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x11))) {
        uVar4 = FUN_0046c6e4(&DAT_0047b5f0,"none",param_2[2]);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,", Flags [%s]",uVar4);
        uVar17 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        (**(code **)(param_1 + 0x98))
                  (param_1,"\n\t  Transaction-ID 0x%08x, ttl %u",uVar17 >> 0x10 | uVar17 << 0x10,
                   param_2[8]);
        UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
        uVar4 = FUN_004101c0(param_1,param_2 + 9);
        uVar5 = FUN_004101c0(param_1,param_2 + 0xf);
        (*UNRECOVERED_JUMPTABLE_00)(param_1,"\n\t  Original-MAC %s, Target-MAC %s",uVar4,uVar5);
        goto LAB_004226b4;
      }
      goto LAB_00422df0;
    }
  }
LAB_00422de0:
  pcVar8 = "\n\t\t packet is too short";
  UNRECOVERED_JUMPTABLE_00 = *(code **)(param_1 + 0x98);
LAB_004229f0:
                    /* WARNING: Could not recover jumptable at 0x00422a08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(param_1,pcVar8);
  return;
}

