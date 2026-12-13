// 功能：功能未能确认；可见对 curl_maprintf、strchr 的调用。
// rea decompile_all
// name: FUN_001337a0
// address: 0x1337a0
// body: available
// range: 0x1337a0-0x134137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001337a0(long *param_1,int param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  long lVar19;
  undefined4 local_14;
  long local_10;
  long local_8;
  
  if (param_1[199] == 0) {
    lVar9 = (*(code *)PTR_calloc_00161b38)(1,0x4028);
    if (lVar9 == 0) {
      return 0x1b;
    }
    param_1[199] = lVar9;
    *(undefined4 *)(lVar9 + 0x4004) = 1;
    *(undefined4 *)(lVar9 + 0x4020) = 0;
    *(long *)(lVar9 + 0x4008) = lVar9;
    *(long *)(lVar9 + 0x4010) = lVar9;
    *(undefined8 *)(lVar9 + 0x4018) = 0;
    *(byte *)(lVar9 + 0x4024) = *(byte *)(lVar9 + 0x4024) & 0xfd;
  }
  local_14 = 0;
  cVar6 = FUN_00133720(param_1);
  if (cVar6 == '\0') {
    lVar9 = *param_1;
    lVar19 = param_1[199];
    uVar3 = *(undefined4 *)((long)param_1 + (long)param_2 * 4 + 600);
    *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) & 0x7f;
LAB_00133860:
    piVar1 = (int *)(lVar19 + 0x4000);
    if (*(int *)(lVar19 + 0x4020) == 0) {
      (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar9 + 0x1d0));
      *(undefined8 *)(lVar9 + 0x1d0) = 0;
      local_8 = FUN_00110774();
      if (local_8 != 0) {
        lVar10 = curl_maprintf("%s:%d",param_3,param_4);
        if (lVar10 != 0) {
          iVar7 = FUN_001103fc(param_1,"CONNECT",lVar10,1);
          (*(code *)PTR_free_00161b20)(lVar10);
          if (iVar7 == 0) {
            pcVar14 = "1.1";
            if ((int)param_1[0x2f] == 1) {
              pcVar14 = "1.0";
            }
            bVar5 = (bool)(*(byte *)((long)param_1 + 0x39d) >> 1 & 1);
            if (param_3 != (char *)param_1[0x1a]) {
              pcVar11 = strchr(param_3,0x3a);
              bVar5 = pcVar11 != (char *)0x0;
            }
            if (bVar5 == false) {
              puVar15 = &DAT_0014e745;
              puVar16 = &DAT_0014e745;
            }
            else {
              puVar15 = &DAT_0014a146;
              puVar16 = &DAT_00149dc3;
            }
            lVar10 = curl_maprintf("%s%s%s:%d",puVar15,param_3,puVar16,param_4);
            if (lVar10 == 0) goto LAB_001338b4;
            lVar12 = FUN_0010fe14(param_1,&DAT_0014a22b);
            if (lVar12 == 0) {
              puVar13 = (undefined1 *)curl_maprintf("Host: %s\r\n",lVar10);
              if (puVar13 == (undefined1 *)0x0) {
                (*(code *)PTR_free_00161b20)(lVar10);
                goto LAB_001338b4;
              }
            }
            else {
              puVar13 = (undefined1 *)0x0;
            }
            lVar12 = FUN_0010fe14(param_1,"Proxy-Connection");
            pcVar11 = "Proxy-Connection: Keep-Alive\r\n";
            if (lVar12 != 0) {
              pcVar11 = "";
            }
            lVar12 = FUN_0010fe14(param_1,"User-Agent");
            if ((lVar12 == 0) && (*(long *)(lVar9 + 0xd68) != 0)) {
              puVar18 = (undefined1 *)param_1[0x80];
            }
            else {
              puVar18 = &DAT_0014e745;
            }
            puVar17 = (undefined1 *)param_1[0x7f];
            puVar2 = &DAT_0014e745;
            if (puVar13 != (undefined1 *)0x0) {
              puVar2 = puVar13;
            }
            if (puVar17 == (undefined1 *)0x0) {
              puVar17 = &DAT_0014e745;
            }
            iVar7 = FUN_00110bbc(&local_8,"CONNECT %s HTTP/%s\r\n%s%s%s%s",lVar10,pcVar14,puVar2,
                                 puVar17,puVar18,pcVar11);
            if (puVar13 != (undefined1 *)0x0) {
              (*(code *)PTR_free_00161b20)(puVar13);
            }
            (*(code *)PTR_free_00161b20)(lVar10);
            if (((iVar7 == 0) && (iVar7 = FUN_00110f9c(param_1,1,local_8), iVar7 == 0)) &&
               (iVar7 = FUN_00110bbc(&local_8,"\r\n"), iVar7 == 0)) {
              iVar7 = FUN_001108c0(&local_8,param_1,lVar9 + 0x1608,0,param_2);
            }
            local_8 = 0;
            if (iVar7 != 0) {
              FUN_00113d60(lVar9,"Failed sending CONNECT to proxy");
            }
          }
          FUN_0011078c(&local_8);
          if (iVar7 == 0) {
            *piVar1 = 0;
            *(undefined4 *)(lVar19 + 0x4020) = 1;
            goto LAB_00133af4;
          }
          goto LAB_00133b20;
        }
LAB_001338b4:
        FUN_0011078c(&local_8);
      }
LAB_001338bc:
      iVar7 = 0x1b;
      goto LAB_00133b20;
    }
LAB_00133af4:
    lVar10 = FUN_0012407c(lVar9,0,1);
    if (lVar10 < 1) {
      iVar7 = 0x1c;
      FUN_00113d60(lVar9,"Proxy CONNECT aborted due to timeout");
      goto LAB_00133b20;
    }
    cVar6 = FUN_00125210(param_1,param_2);
    if (cVar6 == '\0') goto LAB_001340f4;
LAB_00133b64:
    do {
      bVar5 = false;
      if (*(int *)(lVar19 + 0x4004) == 0) goto LAB_00133bc8;
      if (piVar1 <= *(int **)(lVar19 + 0x4010)) {
        FUN_00113d60(lVar9,"CONNECT response too large!");
        goto LAB_00133b88;
      }
      iVar7 = FUN_00113a34(param_1,uVar3,*(int **)(lVar19 + 0x4010),1,&local_10);
      if (iVar7 == 0x51) goto LAB_001340f4;
      iVar8 = FUN_0010c528(param_1);
      if (iVar8 != 0) goto LAB_00134130;
      bVar5 = false;
      if (iVar7 != 0) {
LAB_00133bc4:
        *(undefined4 *)(lVar19 + 0x4004) = 0;
        goto LAB_00133bc8;
      }
      if (local_10 < 1) {
        if ((*(long *)(lVar9 + 0x6b8) == 0) || (*(long *)(lVar9 + 0x1260) == 0)) {
          bVar5 = true;
          FUN_00113d60(lVar9,"Proxy CONNECT aborted");
        }
        else {
          *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) | 0x80;
        }
        goto LAB_00133bc4;
      }
      if (*(int *)(lVar19 + 0x4004) < 2) {
        iVar7 = *piVar1;
        *piVar1 = iVar7 + 1;
        if (**(char **)(lVar19 + 0x4010) == '\n') {
          if ((*(byte *)(lVar9 + 0xf23) >> 2 & 1) != 0) {
            FUN_00113b88(lVar9,1,*(undefined8 *)(lVar19 + 0x4008),(long)(iVar7 + 1));
          }
          if (((*(byte *)(lVar9 + 0xf26) >> 2 & 1) == 0) &&
             (iVar7 = FUN_00114058(param_1,(*(byte *)(lVar9 + 0xf22) >> 5 & 1) + 2,
                                   *(undefined8 *)(lVar19 + 0x4008),(long)*piVar1), iVar7 != 0))
          goto LAB_00133b20;
          lVar10 = (long)*piVar1;
          *(long *)(lVar9 + 0x1600) = *(long *)(lVar9 + 0x1600) + lVar10;
          *(long *)(lVar9 + 0x110) = *(long *)(lVar9 + 0x110) + lVar10;
          pcVar14 = *(char **)(lVar19 + 0x4008);
          if (*pcVar14 == '\r' || *pcVar14 == '\n') {
            iVar7 = *(int *)(lVar9 + 0x180);
            *(long *)(lVar19 + 0x4010) = lVar19;
            if ((iVar7 == 0x197) && ((*(byte *)(lVar9 + 0x1594) >> 5 & 1) == 0)) {
              *(undefined4 *)(lVar19 + 0x4004) = 2;
              if (*(long *)(lVar19 + 0x4018) != 0) goto LAB_00133b64;
              if ((*(byte *)(lVar19 + 0x4024) & 1) == 0) goto LAB_00133ee8;
              *(byte *)(lVar9 + 0x660) = *(byte *)(lVar9 + 0x660) | 8;
              if (pcVar14[1] == '\n') {
                *(char **)(lVar19 + 0x4008) = pcVar14 + 1;
              }
              iVar7 = FUN_00123b38(param_1,*(long *)(lVar19 + 0x4008) + 1,1,&local_10);
              if (iVar7 == -1) {
                *(undefined4 *)(lVar19 + 0x4004) = 0;
                *(undefined4 *)(lVar19 + 0x4020) = 2;
              }
            }
            else {
LAB_00133ee8:
              *(undefined4 *)(lVar19 + 0x4004) = 0;
            }
            if (*(long *)(lVar19 + 0x4018) == 0) {
LAB_00133d30:
              *(undefined4 *)(lVar19 + 0x4020) = 2;
            }
          }
          else {
            pcVar14[lVar10] = '\0';
            iVar7 = curl_strnequal("WWW-Authenticate:",*(undefined8 *)(lVar19 + 0x4008),0x11);
            if (((iVar7 == 0) || (*(int *)(lVar9 + 0x180) != 0x191)) &&
               ((iVar7 = curl_strnequal("Proxy-authenticate:",*(undefined8 *)(lVar19 + 0x4008),0x13)
                , iVar7 == 0 || (*(int *)(lVar9 + 0x180) != 0x197)))) {
              iVar7 = curl_strnequal("Content-Length:",*(undefined8 *)(lVar19 + 0x4008),0xf);
              if (iVar7 == 0) {
                cVar6 = FUN_00110e08(*(undefined8 *)(lVar19 + 0x4008),"Connection:","close");
                if (cVar6 == '\0') {
                  iVar7 = curl_strnequal("Transfer-Encoding:",*(undefined8 *)(lVar19 + 0x4008),0x12)
                  ;
                  if (iVar7 == 0) {
                    cVar6 = FUN_00110e08(*(undefined8 *)(lVar19 + 0x4008),"Proxy-Connection:",
                                         "close");
                    if (cVar6 != '\0') goto LAB_00133f7c;
                    iVar7 = __isoc99_sscanf(*(undefined8 *)(lVar19 + 0x4008),"HTTP/1.%d %d",
                                            &local_14,lVar9 + 0x180);
                    if (iVar7 == 2) {
                      *(undefined4 *)(lVar9 + 0x15ec) = *(undefined4 *)(lVar9 + 0x180);
                    }
                  }
                  else if ((99 < *(int *)(lVar9 + 0x180) - 200U) &&
                          (cVar6 = FUN_00110e08(*(undefined8 *)(lVar19 + 0x4008),
                                                "Transfer-Encoding:","chunked"), cVar6 != '\0')) {
                    *(byte *)(lVar19 + 0x4024) = *(byte *)(lVar19 + 0x4024) | 1;
                    FUN_00123b2c(param_1);
                  }
                }
                else {
LAB_00133f7c:
                  *(byte *)(lVar19 + 0x4024) = *(byte *)(lVar19 + 0x4024) | 2;
                }
              }
              else if (99 < *(int *)(lVar9 + 0x180) - 200U) {
                FUN_00129d08(*(long *)(lVar19 + 0x4008) + 0xf,0,10,lVar19 + 0x4018);
              }
            }
            else {
              iVar7 = *(int *)(lVar9 + 0x180);
              lVar10 = FUN_00110100(*(undefined8 *)(lVar19 + 0x4008));
              if (lVar10 == 0) goto LAB_001338bc;
              iVar7 = FUN_00110558(param_1,iVar7 == 0x197,lVar10);
              (*(code *)PTR_free_00161b20)(lVar10);
              if (iVar7 != 0) goto LAB_00133b20;
            }
            *piVar1 = 0;
            *(long *)(lVar19 + 0x4008) = lVar19;
            *(long *)(lVar19 + 0x4010) = lVar19;
          }
        }
        else {
          *(char **)(lVar19 + 0x4010) = *(char **)(lVar19 + 0x4010) + 1;
        }
        goto LAB_00133b64;
      }
      *(long *)(lVar19 + 0x4010) = lVar19;
      if (*(long *)(lVar19 + 0x4018) == 0) {
        local_8 = 0;
        iVar7 = FUN_00123b38(param_1,lVar19,1);
        if (iVar7 == -1) {
          *(undefined4 *)(lVar19 + 0x4004) = 0;
          goto LAB_00133d30;
        }
        goto LAB_00133b64;
      }
      lVar10 = *(long *)(lVar19 + 0x4018) + -1;
      *(long *)(lVar19 + 0x4018) = lVar10;
    } while (0 < lVar10);
    *(undefined4 *)(lVar19 + 0x4004) = 0;
    *(undefined4 *)(lVar19 + 0x4020) = 2;
LAB_00133bc8:
    iVar7 = FUN_0010c528(param_1);
    if (iVar7 != 0) {
LAB_00134130:
      iVar7 = 0x2a;
      goto LAB_00133b20;
    }
    if (bVar5) goto LAB_00133b88;
    if (99 < *(int *)(lVar9 + 0x15ec) - 200U) {
      iVar7 = FUN_001101e8(param_1);
      if (iVar7 != 0) goto LAB_00133b20;
      if ((*(byte *)((long)param_1 + 0x39c) & 1) != 0) {
        *(byte *)(lVar19 + 0x4024) = *(byte *)(lVar19 + 0x4024) | 2;
      }
    }
    if ((*(byte *)(lVar19 + 0x4024) >> 1 & 1) == 0) {
      if (*(long *)(lVar9 + 0x1d0) == 0) goto LAB_00133c30;
      if (*(int *)(lVar19 + 0x4020) == 2) {
        lVar10 = param_1[199];
        *(undefined4 *)(lVar10 + 0x4004) = 1;
        *(undefined4 *)(lVar10 + 0x4020) = 0;
        *(long *)(lVar10 + 0x4008) = lVar10;
        *(long *)(lVar10 + 0x4010) = lVar10;
        *(undefined8 *)(lVar10 + 0x4018) = 0;
        *(byte *)(lVar10 + 0x4024) = *(byte *)(lVar10 + 0x4024) & 0xfd;
      }
      goto LAB_00133860;
    }
    if (*(long *)(lVar9 + 0x1d0) != 0) {
      FUN_00124464(param_1,*(undefined4 *)((long)param_1 + (long)param_2 * 4 + 600));
      *(undefined4 *)((long)param_1 + (long)param_2 * 4 + 600) = 0xffffffff;
    }
LAB_00133c30:
    if (*(int *)(lVar9 + 0x15ec) - 200U < 100) {
      *(undefined4 *)(lVar19 + 0x4020) = 2;
      (*(code *)PTR_free_00161b20)(param_1[0x7f]);
      bVar4 = *(byte *)(lVar9 + 0x1268);
      param_1[0x7f] = 0;
      *(byte *)(lVar9 + 0x1268) = bVar4 | 1;
      *(byte *)(lVar9 + 0x660) = *(byte *)(lVar9 + 0x660) & 0xf7;
      *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) & 0xfe;
    }
    else {
      if (((*(byte *)(lVar19 + 0x4024) >> 1 & 1) == 0) || (*(long *)(lVar9 + 0x1d0) == 0)) {
        (*(code *)PTR_free_00161b20)();
        *(undefined8 *)(lVar9 + 0x1d0) = 0;
        FUN_001251b0(param_1,2);
        FUN_00124464(param_1,*(undefined4 *)((long)param_1 + (long)param_2 * 4 + 600));
        *(undefined4 *)((long)param_1 + (long)param_2 * 4 + 600) = 0xffffffff;
      }
      else {
        *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) | 0x80;
        *(undefined4 *)(param_1[199] + 0x4020) = 2;
      }
      cVar6 = *(char *)((long)param_1 + 0x39e);
      *(undefined4 *)(lVar19 + 0x4020) = 0;
      if (-1 < cVar6) {
        FUN_00113d60(lVar9,"Received HTTP code %d from proxy after CONNECT",
                     *(undefined4 *)(lVar9 + 0x180));
LAB_00133b88:
        iVar7 = 0x38;
        goto LAB_00133b20;
      }
    }
  }
LAB_001340f4:
  iVar7 = 0;
  cVar6 = FUN_00133720(param_1);
  if (cVar6 == '\0') {
    return 0;
  }
LAB_00133b20:
  *(undefined4 *)(param_1[199] + 0x4020) = 2;
  return iVar7;
}

