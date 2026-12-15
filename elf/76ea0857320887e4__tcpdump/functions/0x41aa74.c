// 功能：功能未能确认；根据 uVar11 分派处理分支。
// rea decompile_all
// name: FUN_0041aa74
// address: 0x41aa74
// body: available
// range: 0x41aa74-0x41b7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041aa74(long param_1,char *param_2,uint param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *pcVar17;
  ulong uVar18;
  long lVar19;
  char *pcVar20;
  undefined *puVar21;
  code *pcVar22;
  ulong uVar23;
  uint uVar27;
  uint uVar26;
  uint uVar25;
  uint uVar24;
  uint uVar28;
  char cVar29;
  char cVar30;
  char *pcVar31;
  char cVar32;
  char *local_68;
  char *local_60;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 auStack_20 [16];
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(param_1 + 0x98))(param_1,"babel");
  pcVar22 = *(code **)(param_1 + 0x98);
  if ((*(ulong *)(param_1 + 0x80) < 4) || ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
LAB_0041b78c:
    pcVar17 = "[|babel]";
    puVar21 = &DAT_00475c00;
LAB_0041b7b4:
    (*pcVar22)(param_1,puVar21,pcVar17);
  }
  else {
    if (*param_2 == '*') {
      (*pcVar22)(param_1," %d",param_2[1]);
      pcVar22 = *(code **)(param_1 + 0x98);
      if (param_2[1] == '\x02') {
        local_40 = 0;
        uStack_38 = 0xffff0000;
        local_30 = 0;
        uStack_28 = 0;
        if ((*(ulong *)(param_1 + 0x80) < 4) || ((char *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)
           ) {
LAB_0041b788:
          pcVar22 = *(code **)(param_1 + 0x98);
          goto LAB_0041b78c;
        }
        if (3 < param_3) {
          uVar28 = 0;
          uVar10 = (uint)CONCAT11(param_2[2],param_2[3]);
          (*pcVar22)(param_1," (%u)",uVar10);
          local_60 = "\n\tUnknown message type %d";
          local_68 = " unknown";
LAB_0041ab80:
          while( true ) {
            if (uVar10 <= uVar28) {
              return;
            }
            uVar14 = *(ulong *)(param_1 + 0x80);
            uVar18 = (ulong)uVar28;
            pcVar22 = *(code **)(param_1 + 0x98);
            pcVar17 = param_2 + uVar18 + 4;
            if ((uVar14 == 0) || ((char *)(uVar14 - 1) < pcVar17)) goto LAB_0041b788;
            uVar11 = (uint)(byte)param_2[uVar18 + 4];
            if (uVar11 != 0) break;
            pcVar17 = " pad1";
            if (*(int *)(param_1 + 0x28) != 0) {
              pcVar17 = "\n\tPad 1";
            }
            uVar28 = uVar28 + 1;
            (*pcVar22)(param_1,pcVar17);
          }
          if ((uVar14 < 2) || ((char *)(uVar14 - 2) < pcVar17)) goto LAB_0041b788;
          uVar28 = uVar28 + 2;
          if ((uVar10 < uVar28) || (param_3 < uVar28)) goto LAB_0041b7a0;
          bVar2 = pcVar17[1];
          uVar23 = (ulong)(bVar2 + 2);
          if ((uVar14 < uVar23) || ((char *)(uVar14 - uVar23) < pcVar17)) goto LAB_0041b788;
          uVar28 = uVar28 + bVar2;
          if ((uVar10 < uVar28) || (param_3 < uVar28)) goto LAB_0041b7a0;
          iVar13 = *(int *)(param_1 + 0x28);
          if (0xe < uVar11 - 1) {
            if (iVar13 != 0) {
              pcVar20 = local_60;
              uVar23 = (ulong)(byte)param_2[uVar18 + 4];
              goto LAB_0041acac;
            }
            pcVar17 = local_68;
            goto LAB_0041ac98;
          }
          uVar24 = (uint)bVar2;
          uVar25 = (uint)bVar2;
          uVar26 = (uint)bVar2;
          uVar27 = (uint)bVar2;
          switch(uVar11) {
          case 1:
            if (iVar13 != 0) {
              pcVar20 = "\n\tPad %d";
LAB_0041acac:
              (*pcVar22)(param_1,pcVar20,uVar23);
              goto LAB_0041ab80;
            }
            pcVar17 = " padN";
            break;
          case 2:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tAcknowledgment Request ");
              if (uVar25 < 6) goto LAB_0041b7a0;
              cVar29 = pcVar17[5];
              cVar30 = pcVar17[4];
              pcVar22 = *(code **)(param_1 + 0x98);
              uVar15 = FUN_0041aa14(CONCAT11(pcVar17[6],pcVar17[7]));
              (*pcVar22)(param_1,"%04x %s",CONCAT11(cVar30,cVar29),uVar15);
              goto LAB_0041ab80;
            }
            pcVar17 = " ack-req";
            break;
          case 3:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tAcknowledgment ");
              if (1 < uVar25) {
                pcVar20 = "%04x";
                pcVar22 = *(code **)(param_1 + 0x98);
                uVar23 = (ulong)CONCAT11(pcVar17[2],pcVar17[3]);
                goto LAB_0041acac;
              }
              goto LAB_0041b7a0;
            }
            pcVar17 = " ack";
            break;
          case 4:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tHello ");
              if (uVar27 < 6) goto LAB_0041b7a0;
              cVar29 = pcVar17[5];
              cVar30 = pcVar17[4];
              pcVar22 = *(code **)(param_1 + 0x98);
              uVar15 = FUN_0041aa14(CONCAT11(pcVar17[6],pcVar17[7]));
              (*pcVar22)(param_1,"seqno %u interval %s",CONCAT11(cVar30,cVar29),uVar15);
              if (uVar25 != 6) {
                pcVar20 = pcVar17 + 8;
                uVar15 = 4;
                goto LAB_0041addc;
              }
              goto LAB_0041ab80;
            }
            pcVar17 = " hello";
            break;
          case 5:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tIHU ");
              if (uVar25 < 6) goto LAB_0041b7a0;
              cVar29 = pcVar17[5];
              cVar30 = pcVar17[4];
              cVar32 = pcVar17[6];
              cVar7 = pcVar17[7];
              uVar11 = FUN_0041a7b0(pcVar17[2],0xffffffff,0,pcVar17 + 8,0,uVar27 - 6,&local_10);
              pcVar22 = *(code **)(param_1 + 0x98);
              if ((int)uVar11 < 0) {
                (*pcVar22)(param_1,&DAT_00494094,"[|babel]");
              }
              else {
                uVar15 = FUN_0041a948(param_1,&local_10);
                uVar16 = FUN_0041aa14(CONCAT11(cVar32,cVar7));
                (*pcVar22)(param_1,"%s txcost %u interval %s",uVar15,CONCAT11(cVar30,cVar29),uVar16)
                ;
                if (uVar11 < uVar27 - 6) {
                  lVar19 = (long)(int)uVar11 + 8;
                  uVar15 = 5;
                  goto LAB_0041aecc;
                }
              }
              goto LAB_0041ab80;
            }
            pcVar17 = " ihu";
            break;
          case 6:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tRouter Id");
              if (uVar25 < 10) goto LAB_0041b7a0;
              pcVar22 = *(code **)(param_1 + 0x98);
              pcVar17 = (char *)FUN_0041a430(pcVar17 + 4);
LAB_0041af0c:
              pcVar20 = " %s";
LAB_0041af18:
              (*pcVar22)(param_1,pcVar20,pcVar17);
              goto LAB_0041ab80;
            }
            pcVar17 = " router-id";
            break;
          case 7:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tNext Hop");
              if ((1 < uVar26) &&
                 (iVar13 = FUN_0041a7b0(pcVar17[2],0xffffffff,0,pcVar17 + 4,0,uVar25 - 2,&local_10),
                 -1 < iVar13)) {
                pcVar22 = *(code **)(param_1 + 0x98);
                pcVar17 = (char *)FUN_0041a948(param_1,&local_10);
                goto LAB_0041af0c;
              }
              goto LAB_0041b7a0;
            }
            pcVar17 = " nh";
            break;
          case 8:
            if (iVar13 == 0) {
              (*pcVar22)(param_1," update");
              if (uVar24 == 0) {
                (**(code **)(param_1 + 0x98))(param_1,"/truncated");
              }
              else {
                bVar2 = pcVar17[3];
                pcVar17 = "";
                if ((bVar2 & 0x80) != 0) {
                  pcVar17 = "/prefix";
                }
                puVar21 = &DAT_004a83e6;
                if ((bVar2 & 0x40) != 0) {
                  puVar21 = &DAT_004775cb;
                }
                pcVar20 = "";
                if ((bVar2 & 0x3f) != 0) {
                  pcVar20 = "/unknown";
                }
                (**(code **)(param_1 + 0x98))(param_1,"%s%s%s",pcVar17,puVar21,pcVar20);
              }
            }
            else {
              (*pcVar22)(param_1,"\n\tUpdate");
              if (uVar26 < 10) goto LAB_0041b7a0;
              cVar29 = pcVar17[2];
              cVar30 = pcVar17[4];
              puVar1 = &local_30;
              if (cVar29 == '\x01') {
                puVar1 = &local_40;
              }
              cVar32 = '\0';
              if (cVar29 == '\x01') {
                cVar32 = '`';
              }
              uVar11 = FUN_0041a7b0(cVar29,cVar30,pcVar17[5],pcVar17 + 0xc,puVar1,uVar24 - 10,
                                    &local_10);
              if ((int)uVar11 < 0) goto LAB_0041b7a0;
              cVar29 = pcVar17[7];
              cVar7 = pcVar17[6];
              cVar8 = pcVar17[9];
              cVar9 = pcVar17[8];
              cVar4 = pcVar17[0xb];
              pcVar22 = *(code **)(param_1 + 0x98);
              cVar5 = pcVar17[10];
              bVar3 = pcVar17[3];
              pcVar20 = "";
              if ((bVar3 & 0x80) != 0) {
                pcVar20 = "/prefix";
              }
              puVar21 = &DAT_004a83e6;
              if ((bVar3 & 0x40) != 0) {
                puVar21 = &DAT_004775cb;
              }
              pcVar31 = "";
              if ((bVar3 & 0x3f) != 0) {
                pcVar31 = "/unknown";
              }
              uVar15 = FUN_0041a4a4(param_1,&local_10,cVar30 + cVar32);
              uVar16 = FUN_0041a99c(CONCAT11(cVar7,cVar29));
              (*pcVar22)(param_1,"%s%s%s %s metric %u seqno %u interval %s",pcVar20,puVar21,pcVar31,
                         uVar15,CONCAT11(cVar5,cVar4),CONCAT11(cVar9,cVar8),uVar16);
              if (pcVar17[3] < '\0') {
                if (pcVar17[2] == '\x01') {
                  local_40 = local_10;
                  uStack_38 = uStack_8;
                }
                else {
                  local_30 = local_10;
                  uStack_28 = uStack_8;
                }
              }
              if (uVar11 < uVar24 - 10) {
                lVar19 = (long)(int)uVar11 + 0xc;
                uVar15 = 8;
LAB_0041aecc:
                pcVar20 = pcVar17 + lVar19;
LAB_0041addc:
                FUN_0041a54c(param_1,pcVar20,pcVar17 + (ulong)bVar2 + 2,uVar15);
              }
            }
            goto LAB_0041ab80;
          case 9:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tRequest ");
              if (1 < uVar24) {
                cVar30 = pcVar17[3];
                cVar29 = '\0';
                if (pcVar17[2] == '\x01') {
                  cVar29 = '`';
                }
                iVar13 = FUN_0041a7b0(pcVar17[2],cVar30,0,pcVar17 + 4,0,uVar26 - 2,&local_10);
                if (-1 < iVar13) {
                  pcVar22 = *(code **)(param_1 + 0x98);
                  if (pcVar17[2] == '\0') {
                    pcVar17 = "any";
                  }
                  else {
                    pcVar17 = (char *)FUN_0041a4a4(param_1,&local_10,cVar30 + cVar29);
                  }
                  pcVar20 = "for %s";
                  goto LAB_0041af18;
                }
              }
              goto LAB_0041b7a0;
            }
            pcVar17 = " request";
            break;
          case 10:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tMH-Request ");
              if (uVar26 < 0xe) goto LAB_0041b7a0;
              cVar29 = pcVar17[5];
              cVar30 = pcVar17[4];
              iVar13 = FUN_0041a7b0(pcVar17[2],pcVar17[3],0,pcVar17 + 0x10,0,uVar24 - 0xe,&local_10)
              ;
              if (iVar13 < 0) goto LAB_0041b7a0;
              iVar13 = 0;
              if (pcVar17[2] == '\x01') {
                iVar13 = 0x60;
              }
              pcVar22 = *(code **)(param_1 + 0x98);
              cVar32 = pcVar17[6];
              uVar15 = FUN_0041a4a4(param_1,&local_10,(uint)(byte)pcVar17[3] + iVar13);
              uVar16 = FUN_0041a430(pcVar17 + 8);
              (*pcVar22)(param_1,"(%u hops) for %s seqno %u id %s",cVar32,uVar15,
                         CONCAT11(cVar30,cVar29),uVar16);
              goto LAB_0041ab80;
            }
            pcVar17 = " mh-request";
            break;
          case 0xb:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tTS/PC ");
              if (uVar26 < 6) goto LAB_0041b7a0;
              uVar11 = (*(uint *)(pcVar17 + 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(pcVar17 + 4) & 0xff00ff) << 8;
              (**(code **)(param_1 + 0x98))
                        (param_1,"timestamp %u packetcounter %u",uVar11 >> 0x10 | uVar11 << 0x10,
                         CONCAT11(pcVar17[2],pcVar17[3]));
              goto LAB_0041ab80;
            }
            pcVar17 = " tspc";
            break;
          case 0xc:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tHMAC ");
              if (uVar26 < 0x12) goto LAB_0041b7a0;
              (**(code **)(param_1 + 0x98))
                        (param_1,"key-id %u digest-%u ",CONCAT11(pcVar17[2],pcVar17[3]),uVar26 - 2);
              pcVar20 = pcVar17 + 4;
              do {
                pcVar31 = pcVar20 + 1;
                (**(code **)(param_1 + 0x98))(param_1,&DAT_0047776f,*pcVar20);
                pcVar20 = pcVar31;
              } while (pcVar31 != pcVar17 + (ulong)(uVar26 - 3) + 5);
              goto LAB_0041ab80;
            }
            pcVar17 = " hmac";
            break;
          case 0xd:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tSS-Update");
              if (uVar25 < 10) goto LAB_0041b7a0;
              cVar32 = pcVar17[7];
              cVar7 = pcVar17[6];
              cVar8 = pcVar17[8];
              cVar9 = pcVar17[2];
              cVar4 = pcVar17[9];
              cVar29 = pcVar17[4];
              cVar5 = pcVar17[10];
              cVar6 = pcVar17[0xb];
              cVar30 = pcVar17[3];
              puVar1 = &local_30;
              if (cVar9 == '\x01') {
                puVar1 = &local_40;
              }
              iVar13 = FUN_0041a7b0(cVar9,cVar29,pcVar17[5],pcVar17 + 0xc,puVar1,uVar25 - 10,
                                    auStack_20);
              if (iVar13 < 0) goto LAB_0041b7a0;
              if (cVar9 == '\x01') {
                cVar29 = cVar29 + '`';
              }
              iVar13 = iVar13 + 10;
              iVar12 = FUN_0041a7b0(cVar9,cVar30,0,pcVar17 + (long)iVar13 + 2,0,uVar25 - iVar13,
                                    &local_10);
              if (iVar12 < 0) goto LAB_0041b7a0;
              if (cVar9 == '\x01') {
                cVar30 = cVar30 + '`';
              }
              pcVar22 = *(code **)(param_1 + 0x98);
              uVar15 = FUN_0041a4a4(param_1,auStack_20,cVar29);
              (*pcVar22)(param_1," %s from",uVar15);
              pcVar22 = *(code **)(param_1 + 0x98);
              uVar15 = FUN_0041a4a4(param_1,&local_10,cVar30);
              uVar16 = FUN_0041a99c(CONCAT11(cVar7,cVar32));
              (*pcVar22)(param_1," %s metric %u seqno %u interval %s",uVar15,CONCAT11(cVar5,cVar6),
                         CONCAT11(cVar8,cVar4),uVar16);
              if ((uint)(iVar13 + iVar12) < uVar26) {
                lVar19 = (long)(iVar13 + iVar12) + 2;
                uVar15 = 0xd;
                goto LAB_0041aecc;
              }
              goto LAB_0041ab80;
            }
            pcVar17 = " ss-update";
            break;
          case 0xe:
            if (iVar13 != 0) {
              (*pcVar22)(param_1,"\n\tSS-Request ");
              if (uVar27 < 3) goto LAB_0041b7a0;
              cVar32 = pcVar17[2];
              cVar29 = pcVar17[3];
              cVar30 = pcVar17[4];
              iVar13 = FUN_0041a7b0(cVar32,cVar29,0,pcVar17 + 5,0,uVar27 - 3,auStack_20);
              if (iVar13 < 0) goto LAB_0041b7a0;
              if (cVar32 == '\x01') {
                cVar29 = cVar29 + '`';
              }
              iVar13 = FUN_0041a7b0(cVar32,cVar30,0,pcVar17 + (long)(iVar13 + 3) + 2,0,
                                    uVar27 - (iVar13 + 3),&local_10);
              if (iVar13 < 0) goto LAB_0041b7a0;
              pcVar22 = *(code **)(param_1 + 0x98);
              if (cVar32 == '\x01') {
                cVar30 = cVar30 + '`';
              }
              else if (cVar32 == '\0') {
                (*pcVar22)(param_1,"for any");
                goto LAB_0041ab80;
              }
              uVar15 = FUN_0041a4a4(param_1,auStack_20,cVar29);
              (*pcVar22)(param_1,"for (%s, ",uVar15);
              pcVar22 = *(code **)(param_1 + 0x98);
              pcVar17 = (char *)FUN_0041a4a4(param_1,&local_10,cVar30);
              pcVar20 = "%s)";
              goto LAB_0041af18;
            }
            pcVar17 = " ss-request";
            break;
          case 0xf:
            if (iVar13 == 0) {
              pcVar17 = " ss-mh-request";
              break;
            }
            (*pcVar22)(param_1,"\n\tSS-MH-Request ",uVar23);
            if (0xd < uVar27) {
              cVar32 = pcVar17[5];
              cVar7 = pcVar17[4];
              cVar8 = pcVar17[2];
              cVar29 = pcVar17[3];
              cVar9 = pcVar17[6];
              cVar30 = pcVar17[7];
              iVar13 = FUN_0041a7b0(cVar8,cVar29,0,pcVar17 + 0x10,0,uVar27 - 0xe,auStack_20);
              if (-1 < iVar13) {
                if (cVar8 == '\x01') {
                  cVar29 = cVar29 + '`';
                }
                iVar13 = FUN_0041a7b0(cVar8,cVar30,0,pcVar17 + (long)(iVar13 + 0xe) + 2,0,
                                      uVar27 - (iVar13 + 0xe),&local_10);
                if (-1 < iVar13) goto code_r0x0041b6f4;
              }
            }
            goto LAB_0041b7a0;
          }
LAB_0041ac98:
          (*pcVar22)(param_1,pcVar17);
          goto LAB_0041ab80;
        }
LAB_0041b7a0:
        pcVar22 = *(code **)(param_1 + 0x98);
        pcVar17 = " (invalid)";
        puVar21 = &DAT_00494094;
        goto LAB_0041b7b4;
      }
      pcVar17 = " unknown version";
    }
    else {
      pcVar17 = " invalid header";
    }
    (*pcVar22)(param_1,pcVar17);
  }
  return;
code_r0x0041b6f4:
  if (cVar8 == '\x01') {
    cVar30 = cVar30 + '`';
  }
  pcVar22 = *(code **)(param_1 + 0x98);
  uVar15 = FUN_0041a4a4(param_1,auStack_20,cVar29);
  (*pcVar22)(param_1,"(%u hops) for (%s, ",cVar9,uVar15);
  pcVar22 = *(code **)(param_1 + 0x98);
  uVar15 = FUN_0041a4a4(param_1,&local_10,cVar30);
  uVar16 = FUN_0041a430(pcVar17 + 8);
  (*pcVar22)(param_1,"%s) seqno %u id %s",uVar15,CONCAT11(cVar7,cVar32),uVar16);
  goto LAB_0041ab80;
}

