// 功能：功能未能确认；可见对 strchr、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_00329a10
// address: 0x329a10
// body: available
// range: 0x329a10-0x32a64b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00329a10(long *param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  long local_30;
  undefined4 local_18;
  undefined1 auStack_14 [4];
  long local_10;
  long local_8;
  
  lVar13 = param_1[0xb5];
  if (lVar13 == 0) {
    lVar13 = (*(code *)PTR_calloc_004f1850)(1,0x4028);
    if (lVar13 == 0) {
      return 0x1b;
    }
    FUN_0033cca8(*param_1,"allocate connect buffer!\n");
    param_1[0xb5] = lVar13;
    *(undefined4 *)(&DAT_00004020 + lVar13) = 0;
    *(undefined4 *)(lVar13 + 0x4004) = 1;
    *(long *)(lVar13 + 0x4008) = lVar13;
    *(long *)(lVar13 + 0x4010) = lVar13;
    *(undefined8 *)(lVar13 + 0x4018) = 0;
    *(byte *)(lVar13 + 0x4024) = *(byte *)(lVar13 + 0x4024) & 0xfd;
  }
  piVar14 = (int *)(lVar13 + 0x4000);
  iVar6 = *(int *)(&DAT_00004020 + lVar13);
  local_18 = 0;
  if (iVar6 != 2) {
    lVar15 = *param_1;
    uVar2 = *(undefined4 *)((long)param_1 + (long)param_2 * 4 + 0x270);
    *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) & 0xdf;
LAB_00329a8c:
    if (iVar6 == 0) {
      FUN_0033cca8(lVar15,"Establish HTTP proxy tunnel to %s:%d\n",param_3,param_4);
      (*(code *)PTR_free_004f1838)(*(undefined8 *)(lVar15 + 0x1b8));
      *(undefined8 *)(lVar15 + 0x1b8) = 0;
      local_8 = FUN_00339358();
      if (local_8 == 0) {
LAB_0032a478:
        iVar6 = 0x1b;
      }
      else {
        lVar8 = FUN_003214b0("%s:%d",param_3,param_4);
        if (lVar8 == 0) {
LAB_0032a454:
          FUN_00339370(&local_8);
          iVar6 = 0x1b;
          piVar14 = (int *)(param_1[0xb5] + 0x4000);
          goto LAB_00329c7c;
        }
        iVar6 = FUN_00338d30(param_1,"CONNECT",lVar8,1);
        (*(code *)PTR_free_004f1838)(lVar8);
        if (iVar6 == 0) {
          puVar1 = &DAT_004290a8;
          if ((int)param_1[0x2f] == 1) {
            puVar1 = &DAT_003f7c48;
          }
          bVar4 = (bool)(*(byte *)((long)param_1 + 0x38d) >> 2 & 1);
          if (param_3 != (char *)param_1[0x1a]) {
            pcVar9 = strchr(param_3,0x3a);
            bVar4 = pcVar9 != (char *)0x0;
          }
          if (bVar4 == false) {
            pcVar9 = "";
            pcVar11 = "";
          }
          else {
            pcVar9 = "[";
            pcVar11 = "]";
          }
          lVar8 = FUN_003214b0("%s%s%s:%d",pcVar9,param_3,pcVar11,param_4);
          if (lVar8 == 0) goto LAB_0032a454;
          local_30 = 0;
          lVar10 = FUN_00338920(param_1,&DAT_00429130);
          if ((lVar10 == 0) && (local_30 = FUN_003214b0("Host: %s\r\n",lVar8), local_30 == 0)) {
            iVar6 = 0x1b;
            (*(code *)PTR_free_004f1838)(lVar8);
            FUN_00339370(&local_8);
            goto LAB_00329c68;
          }
          lVar10 = FUN_00338920(param_1,"Proxy-Connection");
          pcVar9 = "Proxy-Connection: Keep-Alive\r\n";
          if (lVar10 != 0) {
            pcVar9 = "";
          }
          lVar10 = FUN_00338920(param_1,"User-Agent");
          pcVar11 = "";
          if ((lVar10 == 0) && (*(long *)(lVar15 + 0xd40) != 0)) {
            pcVar11 = (char *)param_1[0x7e];
          }
          pcVar12 = (char *)param_1[0x7d];
          if (local_30 == 0) {
            if (pcVar12 == (char *)0x0) {
              pcVar12 = "";
            }
            iVar6 = FUN_00339700(&local_8,"CONNECT %s HTTP/%s\r\n%s%s%s%s",lVar8,puVar1,"",pcVar12,
                                 pcVar11,pcVar9);
          }
          else {
            if (pcVar12 == (char *)0x0) {
              pcVar12 = "";
            }
            iVar6 = FUN_00339700(&local_8,"CONNECT %s HTTP/%s\r\n%s%s%s%s",lVar8,puVar1,local_30,
                                 pcVar12,pcVar11,pcVar9);
            (*(code *)PTR_free_004f1838)(local_30);
          }
          (*(code *)PTR_free_004f1838)(lVar8);
          if (((iVar6 == 0) && (iVar6 = FUN_00339b90(param_1,1,local_8), iVar6 == 0)) &&
             (iVar6 = FUN_00339700(&local_8,"\r\n"), iVar6 == 0)) {
            iVar6 = FUN_003393d0(&local_8,param_1,lVar15 + 0x15d8,0,param_2);
            local_8 = 0;
            if (iVar6 == 0) {
              FUN_00339370(&local_8);
              *piVar14 = 0;
              *(undefined4 *)(&DAT_00004020 + lVar13) = 1;
              goto LAB_00329d1c;
            }
          }
          local_8 = 0;
          FUN_0033cde0(lVar15,"Failed sending CONNECT to proxy");
        }
        FUN_00339370(&local_8);
      }
      goto LAB_00329c68;
    }
LAB_00329d1c:
    lVar8 = FUN_00322480(lVar15,0,1);
    if (lVar8 < 1) {
      FUN_0033cde0(lVar15,"Proxy CONNECT aborted due to timeout");
      iVar6 = 0x1c;
      piVar14 = (int *)(param_1[0xb5] + 0x4000);
      goto LAB_00329c7c;
    }
    cVar5 = FUN_00323bf8(param_1,param_2);
    if (cVar5 == '\0') goto LAB_0032a248;
    iVar6 = *(int *)(lVar13 + 0x4004);
LAB_00329d54:
    do {
      if (iVar6 == 0) {
LAB_00329f40:
        iVar6 = FUN_003345c0(param_1);
        goto joined_r0x0032a178;
      }
      if (piVar14 <= *(int **)(lVar13 + 0x4010)) {
        FUN_0033cde0(lVar15,"CONNECT response too large!");
        iVar6 = 0x38;
        piVar14 = (int *)(param_1[0xb5] + 0x4000);
        goto LAB_00329c7c;
      }
      iVar6 = FUN_0033cb30(param_1,uVar2,*(int **)(lVar13 + 0x4010),1,&local_10);
      if (iVar6 == 0x51) goto LAB_0032a248;
      iVar7 = FUN_003345c0(param_1);
      if (iVar7 != 0) goto LAB_00329f50;
      if (iVar6 != 0) {
        *(undefined4 *)(lVar13 + 0x4004) = 0;
        goto LAB_00329f40;
      }
      if (local_10 < 1) {
        if ((*(long *)(lVar15 + 0x6a0) == 0) || (*(long *)(lVar15 + 0x1228) == 0)) {
          FUN_0033cde0(lVar15,"Proxy CONNECT aborted");
          *(undefined4 *)(lVar13 + 0x4004) = 0;
          iVar6 = FUN_003345c0(param_1);
          if (iVar6 != 0) goto LAB_00329f50;
          iVar6 = 0x38;
        }
        else {
          *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) | 0x20;
          FUN_0033cca8(lVar15,"Proxy CONNECT connection closed\n");
          *(undefined4 *)(lVar13 + 0x4004) = 0;
          iVar6 = FUN_003345c0(param_1);
          if (iVar6 == 0) goto LAB_00329de0;
          iVar6 = 0x2a;
        }
        goto LAB_00329c68;
      }
      iVar6 = *(int *)(lVar13 + 0x4004);
      if (iVar6 < 2) {
        iVar7 = *piVar14 + 1;
        *piVar14 = iVar7;
        if (**(char **)(lVar13 + 0x4010) == '\n') {
          pcVar9 = *(char **)(lVar13 + 0x4008);
          if ((*(byte *)(lVar15 + 0xeeb) >> 1 & 1) == 0) {
            bVar3 = *(byte *)(lVar15 + 0xeed);
          }
          else {
            FUN_0033cbc0(lVar15,1,pcVar9,(long)iVar7);
            bVar3 = *(byte *)(lVar15 + 0xeed);
            iVar7 = *piVar14;
            pcVar9 = *(char **)(lVar13 + 0x4008);
          }
          if ((bVar3 >> 4 & 1) == 0) {
            iVar6 = FUN_0033d158(param_1,(*(byte *)(lVar15 + 0xeea) >> 4 & 1) + 2,pcVar9,(long)iVar7
                                );
            if (iVar6 != 0) goto LAB_00329c68;
            iVar7 = *piVar14;
            pcVar9 = *(char **)(lVar13 + 0x4008);
          }
          *(long *)(lVar15 + 0xf8) = *(long *)(lVar15 + 0xf8) + (long)iVar7;
          *(long *)(lVar15 + 0x15d0) = *(long *)(lVar15 + 0x15d0) + (long)iVar7;
          if (*pcVar9 == '\r' || *pcVar9 == '\n') {
            iVar6 = *(int *)(lVar15 + 0x168);
            *(long *)(lVar13 + 0x4010) = lVar13;
            if ((iVar6 != 0x197) || ((*(byte *)(lVar15 + 0x15b4) >> 5 & 1) != 0)) {
              *(undefined4 *)(lVar13 + 0x4004) = 0;
              if (*(long *)(lVar13 + 0x4018) != 0) goto LAB_00329f40;
              *(undefined4 *)(&DAT_00004020 + lVar13) = 2;
              iVar6 = FUN_003345c0(param_1);
              goto joined_r0x0032a178;
            }
            *(undefined4 *)(lVar13 + 0x4004) = 2;
            if (*(long *)(lVar13 + 0x4018) == 0) {
              if ((*(byte *)(lVar13 + 0x4024) & 1) == 0) {
                *(undefined4 *)(lVar13 + 0x4004) = 0;
                *(undefined4 *)(&DAT_00004020 + lVar13) = 2;
                goto LAB_00329f40;
              }
              FUN_0033cca8(lVar15,"Ignore chunked response-body\n");
              *(byte *)(lVar15 + 0x648) = *(byte *)(lVar15 + 0x648) | 8;
              lVar8 = *(long *)(lVar13 + 0x4008);
              if (*(char *)(lVar8 + 1) == '\n') {
                lVar8 = lVar8 + 1;
                *(long *)(lVar13 + 0x4008) = lVar8;
              }
              iVar6 = FUN_003449f8(param_1,lVar8 + 1,1,&local_10,&local_8);
              if (iVar6 == -1) goto LAB_0032a27c;
              iVar6 = *(int *)(lVar13 + 0x4004);
              lVar8 = *(long *)(lVar13 + 0x4018);
            }
            else {
              FUN_0033cca8(lVar15,"Ignore %ld bytes of response-body\n");
              iVar6 = *(int *)(lVar13 + 0x4004);
              lVar8 = *(long *)(lVar13 + 0x4018);
            }
            if (lVar8 == 0) {
              *(undefined4 *)(&DAT_00004020 + lVar13) = 2;
            }
          }
          else {
            pcVar9[iVar7] = '\0';
            iVar6 = thunk_FUN_00344888("WWW-Authenticate:",*(undefined8 *)(lVar13 + 0x4008),0x11);
            if (((iVar6 == 0) || (iVar6 = *(int *)(lVar15 + 0x168), iVar6 != 0x191)) &&
               ((iVar6 = thunk_FUN_00344888("Proxy-authenticate:",*(undefined8 *)(lVar13 + 0x4008),
                                            0x13), iVar6 == 0 ||
                (iVar6 = *(int *)(lVar15 + 0x168), iVar6 != 0x197)))) {
              iVar6 = thunk_FUN_00344888("Content-Length:",*(undefined8 *)(lVar13 + 0x4008),0xf);
              if (iVar6 == 0) {
                cVar5 = FUN_00339998(*(undefined8 *)(lVar13 + 0x4008),"Connection:","close");
                if (cVar5 == '\0') {
                  iVar6 = thunk_FUN_00344888("Transfer-Encoding:",*(undefined8 *)(lVar13 + 0x4008),
                                             0x12);
                  if (iVar6 == 0) {
                    cVar5 = FUN_00339998(*(undefined8 *)(lVar13 + 0x4008),"Proxy-Connection:",
                                         "close");
                    if (cVar5 != '\0') goto LAB_0032a34c;
                    iVar6 = __isoc99_sscanf(*(undefined8 *)(lVar13 + 0x4008),"HTTP/1.%d %d",
                                            &local_18,lVar15 + 0x168);
                    if (iVar6 == 2) {
                      *(undefined4 *)(lVar15 + 0x15bc) = *(undefined4 *)(lVar15 + 0x168);
                    }
                  }
                  else if (*(int *)(lVar15 + 0x168) - 200U < 100) {
                    FUN_0033cca8(lVar15,"Ignoring Transfer-Encoding in CONNECT %03d response\n");
                  }
                  else {
                    cVar5 = FUN_00339998(*(undefined8 *)(lVar13 + 0x4008),"Transfer-Encoding:",
                                         "chunked");
                    if (cVar5 != '\0') {
                      FUN_0033cca8(lVar15,"CONNECT responded chunked\n");
                      *(byte *)(lVar13 + 0x4024) = *(byte *)(lVar13 + 0x4024) | 1;
                      FUN_003449e8(param_1);
                    }
                  }
                }
                else {
LAB_0032a34c:
                  *(byte *)(lVar13 + 0x4024) = *(byte *)(lVar13 + 0x4024) | 2;
                }
              }
              else if (*(int *)(lVar15 + 0x168) - 200U < 100) {
                FUN_0033cca8(lVar15,"Ignoring Content-Length in CONNECT %03d response\n");
              }
              else {
                FUN_00346e88(*(long *)(lVar13 + 0x4008) + 0xf,0,10,lVar13 + 0x4018);
              }
            }
            else {
              lVar8 = FUN_003389b0(*(undefined8 *)(lVar13 + 0x4008));
              if (lVar8 == 0) goto LAB_0032a478;
              iVar6 = FUN_00339160(param_1,iVar6 == 0x197,lVar8);
              (*(code *)PTR_free_004f1838)(lVar8);
              if (iVar6 != 0) goto LAB_00329c68;
            }
            *piVar14 = 0;
            iVar6 = *(int *)(lVar13 + 0x4004);
            *(long *)(lVar13 + 0x4008) = lVar13;
            *(long *)(lVar13 + 0x4010) = lVar13;
          }
        }
        else {
          *(char **)(lVar13 + 0x4010) = *(char **)(lVar13 + 0x4010) + 1;
        }
        goto LAB_00329d54;
      }
      *(long *)(lVar13 + 0x4010) = lVar13;
      if (*(long *)(lVar13 + 0x4018) == 0) {
        local_8 = 0;
        iVar6 = FUN_003449f8(param_1,lVar13,1,&local_8,auStack_14);
        if (iVar6 == -1) {
LAB_0032a27c:
          FUN_0033cca8(lVar15,"chunk reading DONE\n");
          *(undefined4 *)(lVar13 + 0x4004) = 0;
          *(undefined4 *)(&DAT_00004020 + lVar13) = 2;
          goto LAB_00329f40;
        }
        iVar6 = *(int *)(lVar13 + 0x4004);
        goto LAB_00329d54;
      }
      lVar8 = *(long *)(lVar13 + 0x4018) + -1;
      *(long *)(lVar13 + 0x4018) = lVar8;
    } while (0 < lVar8);
    *(undefined4 *)(lVar13 + 0x4004) = 0;
    *(undefined4 *)(&DAT_00004020 + lVar13) = 2;
    iVar6 = FUN_003345c0(param_1);
joined_r0x0032a178:
    if (iVar6 != 0) {
LAB_00329f50:
      iVar6 = 0x2a;
      goto LAB_00329c68;
    }
LAB_00329de0:
    if (99 < *(int *)(lVar15 + 0x15bc) - 200U) {
      iVar6 = FUN_00338ac0(param_1);
      if (iVar6 != 0) goto LAB_00329c68;
      if ((*(byte *)((long)param_1 + 0x38c) & 1) != 0) {
        *(byte *)(lVar13 + 0x4024) = *(byte *)(lVar13 + 0x4024) | 2;
      }
    }
    if ((*(byte *)(lVar13 + 0x4024) >> 1 & 1) == 0) {
      if (*(long *)(lVar15 + 0x1b8) == 0) goto LAB_00329e00;
      iVar6 = *(int *)(&DAT_00004020 + lVar13);
      if (iVar6 == 2) {
        lVar8 = param_1[0xb5];
        *(undefined4 *)(lVar8 + 0x4004) = 1;
        *(undefined4 *)(&DAT_00004020 + lVar8) = 0;
        *(long *)(lVar8 + 0x4008) = lVar8;
        *(long *)(lVar8 + 0x4010) = lVar8;
        *(undefined8 *)(lVar8 + 0x4018) = 0;
        *(byte *)(lVar8 + 0x4024) = *(byte *)(lVar8 + 0x4024) & 0xfd;
        iVar6 = *(int *)(&DAT_00004020 + lVar13);
      }
      goto LAB_00329a8c;
    }
    if (*(long *)(lVar15 + 0x1b8) != 0) {
      FUN_003229c0(param_1,*(undefined4 *)((long)param_1 + (long)param_2 * 4 + 0x270));
      iVar6 = *(int *)(lVar15 + 0x15bc);
      *(undefined4 *)((long)param_1 + (long)param_2 * 4 + 0x270) = 0xffffffff;
      if (iVar6 - 200U < 100) goto LAB_00329e10;
      lVar8 = *(long *)(lVar15 + 0x1b8);
      if (((*(byte *)(lVar13 + 0x4024) >> 1 & 1) == 0) || (lVar8 == 0)) goto LAB_0032a514;
      *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) | 0x20;
      FUN_0033cca8(lVar15,"Connect me again please\n");
      lVar8 = *param_1;
      *(undefined4 *)(&DAT_00004020 + param_1[0xb5]) = 2;
      FUN_0033cca8(lVar8,"CONNECT phase completed!\n");
      goto LAB_0032a54c;
    }
LAB_00329e00:
    if (*(int *)(lVar15 + 0x15bc) - 200U < 100) {
LAB_00329e10:
      lVar8 = param_1[0x7d];
      *(undefined4 *)(&DAT_00004020 + lVar13) = 2;
      (*(code *)PTR_free_004f1838)(lVar8);
      uVar2 = *(undefined4 *)(lVar15 + 0x15bc);
      bVar3 = *(byte *)(lVar15 + 0x1230);
      param_1[0x7d] = 0;
      *(byte *)(lVar15 + 0x1230) = bVar3 & 0xfd | 1;
      FUN_0033cca8(lVar15,"Proxy replied %d to CONNECT request\n",uVar2);
      *(byte *)(lVar15 + 0x648) = *(byte *)(lVar15 + 0x648) & 0xf7;
      lVar13 = param_1[0xb5];
      *(byte *)((long)param_1 + 0x38e) = *(byte *)((long)param_1 + 0x38e) & 0xfd;
    }
    else {
      lVar8 = 0;
LAB_0032a514:
      (*(code *)PTR_free_004f1838)(lVar8);
      *(undefined8 *)(lVar15 + 0x1b8) = 0;
      FUN_00323bb0(param_1,2);
      FUN_003229c0(param_1,*(undefined4 *)((long)param_1 + (long)param_2 * 4 + 0x270));
      *(undefined4 *)((long)param_1 + (long)param_2 * 4 + 0x270) = 0xffffffff;
LAB_0032a54c:
      bVar3 = *(byte *)((long)param_1 + 0x38e);
      *(undefined4 *)(&DAT_00004020 + lVar13) = 0;
      if ((bVar3 >> 5 & 1) == 0) {
        iVar6 = 0x38;
        FUN_0033cde0(lVar15,"Received HTTP code %d from proxy after CONNECT",
                     *(undefined4 *)(lVar15 + 0x168));
LAB_00329c68:
        piVar14 = (int *)(param_1[0xb5] + 0x4000);
        goto LAB_00329c7c;
      }
LAB_0032a248:
      lVar13 = param_1[0xb5];
    }
    if (lVar13 == 0) {
      iVar6 = 0;
      piVar14 = (int *)0x4000;
      goto LAB_00329c7c;
    }
    piVar14 = (int *)(lVar13 + 0x4000);
  }
  iVar6 = 0;
  if (piVar14[8] != 2) {
    return 0;
  }
LAB_00329c7c:
  lVar13 = *param_1;
  piVar14[8] = 2;
  FUN_0033cca8(lVar13,"CONNECT phase completed!\n");
  return iVar6;
}

