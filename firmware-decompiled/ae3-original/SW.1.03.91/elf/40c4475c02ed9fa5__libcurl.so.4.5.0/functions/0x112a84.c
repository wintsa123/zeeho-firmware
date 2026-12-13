// 功能：功能未能确认；可见对 memchr、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_00112a84
// address: 0x112a84
// body: available
// range: 0x112a84-0x11386b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00112a84(long param_1,long param_2,size_t *param_3,char *param_4)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  undefined8 uVar9;
  void *pvVar10;
  char *pcVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  char *pcVar14;
  undefined8 uVar15;
  size_t __n;
  void *__s;
  long lVar16;
  int local_c;
  long local_8;
  
  plVar1 = (long *)(param_1 + 0xf0);
  sVar8 = *param_3;
  uVar9 = *(undefined8 *)(param_1 + 0x158);
  do {
    __s = *(void **)(param_1 + 0x158);
    __n = *param_3;
    *(void **)(param_1 + 0x160) = __s;
    pvVar10 = memchr(__s,10,__n);
    *(void **)(param_1 + 0x168) = pvVar10;
    if (pvVar10 == (void *)0x0) {
      iVar6 = FUN_0010fa5c(param_1,plVar1,__n);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (*(int *)(param_1 + 0x144) != 0) {
        return 0;
      }
      iVar6 = FUN_0010fdb4(param_1,*(undefined8 *)(param_2 + 0x3c0),
                           *(undefined8 *)(param_1 + 0x1100),*(undefined8 *)(param_1 + 0x150));
      if (iVar6 != 2) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x140) = 2;
      *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xfe;
      FUN_001251b0(param_2,2);
      if ((*(byte *)(param_1 + 0xf27) >> 2 & 1) != 0) {
        return 0;
      }
LAB_00112b64:
      pcVar14 = "Received HTTP/0.9 when not allowed\n";
LAB_00112b6c:
      FUN_00113d60(param_1,pcVar14);
      return 1;
    }
    *param_3 = __n - ((long)pvVar10 + (1 - (long)__s));
    *(long *)(param_1 + 0x158) = (long)pvVar10 + 1;
    iVar6 = FUN_0010fa5c(param_1,plVar1,((long)pvVar10 + 1) - (long)__s);
    if (iVar6 != 0) {
      return iVar6;
    }
    *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x148);
    *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x1100);
    if ((*(int *)(param_1 + 0x144) == 0) &&
       (iVar6 = FUN_0010fdb4(param_1,*(undefined8 *)(param_2 + 0x3c0),
                             *(undefined8 *)(param_1 + 0x1100),*(undefined8 *)(param_1 + 0x150)),
       iVar6 == 2)) {
      FUN_001251b0(param_2,2);
      if ((*(byte *)(param_1 + 0xf27) >> 2 & 1) != 0) {
        *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xfe;
        if (*param_3 == 0) {
          *(undefined4 *)(param_1 + 0x140) = 2;
          *param_3 = sVar8;
          *(undefined8 *)(param_1 + 0x158) = uVar9;
          return 0;
        }
        *(undefined4 *)(param_1 + 0x140) = 1;
        return 0;
      }
      goto LAB_00112b64;
    }
    pcVar14 = *(char **)(param_1 + 0x170);
    cVar5 = *pcVar14;
    if (cVar5 == '\n' || cVar5 == '\r') {
      if (cVar5 == '\r') {
        *(char **)(param_1 + 0x170) = pcVar14 + 1;
      }
      if (**(char **)(param_1 + 0x170) == '\n') {
        *(char **)(param_1 + 0x170) = *(char **)(param_1 + 0x170) + 1;
      }
      iVar6 = *(int *)(param_1 + 0x180);
      bVar4 = *(byte *)(param_1 + 0x660);
      if (iVar6 - 100U < 100) {
        if (iVar6 == 100) {
          *(byte *)(param_1 + 0x660) = bVar4 | 1;
          *(undefined4 *)(param_1 + 0x144) = 0;
          if (*(int *)(param_1 + 0x198) != 0) {
            *(undefined4 *)(param_1 + 0x198) = 0;
            *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
            thunk_FUN_001259c0(param_1,0);
          }
        }
        else if (iVar6 == 0x65) {
          if (*(int *)(param_1 + 0x19c) == 1) {
            *(undefined4 *)(param_1 + 0x144) = 0;
            *(undefined4 *)(param_1 + 0x19c) = 2;
            *(byte *)(param_1 + 0x660) = bVar4 | 1;
            return 1;
          }
          *(byte *)(param_1 + 0x660) = bVar4 & 0xfe;
        }
        else {
          *(undefined4 *)(param_1 + 0x144) = 0;
          *(byte *)(param_1 + 0x660) = bVar4 | 1;
        }
LAB_00112ce0:
        if ((*(byte *)(param_2 + 0x39c) & 1) != 0) {
LAB_00112ce8:
          if (*(int *)(param_1 + 0x180) == 0x191) {
            iVar6 = *(int *)(param_2 + 0x4b0);
          }
          else {
            if (*(int *)(param_1 + 0x180) != 0x197) goto LAB_00112d10;
            iVar6 = *(int *)(param_2 + 0x4d0);
          }
          if (iVar6 == 2) {
            *(byte *)(param_1 + 0x1594) = *(byte *)(param_1 + 0x1594) | 0x20;
          }
        }
      }
      else {
        *(byte *)(param_1 + 0x660) = bVar4 & 0xfe;
        if ((*plVar1 != -1) || ((bVar4 >> 5 & 1) != 0)) goto LAB_00112ce0;
        if ((*(byte *)(param_2 + 0x39c) & 1) != 0) goto LAB_00112ce8;
        if (((*(int *)(param_2 + 0x230) == 0xb) &&
            ((*(uint *)(*(long *)(param_2 + 0x3c0) + 0x80) >> 0x12 & 1) == 0)) &&
           (*(int *)(param_1 + 0xa30) != 6)) {
          FUN_001251b0(param_2,2);
          goto LAB_00112ce0;
        }
      }
LAB_00112d10:
      iVar6 = FUN_0010f854(param_2);
      if (iVar6 != 0) {
        iVar6 = *(int *)(param_1 + 0x180);
LAB_00112d20:
        FUN_00113d60(param_1,"The requested URL returned error: %d",iVar6);
        return 0x16;
      }
      lVar16 = *(long *)(param_1 + 0x170) - *(long *)(param_1 + 0x1100);
      iVar6 = FUN_00114058(param_2,(*(byte *)(param_1 + 0xf22) >> 5 & 1) + 2,
                           *(long *)(param_1 + 0x1100),lVar16);
      if (iVar6 != 0) {
        return iVar6;
      }
      *(long *)(param_1 + 0x1600) = *(long *)(param_1 + 0x1600) + lVar16;
      lVar2 = lVar16 + *(long *)(param_1 + 0x110);
      *(long *)(param_1 + 0x110) = lVar2;
      if (99 < *(int *)(param_1 + 0x180) - 100U) {
        lVar2 = 0;
      }
      *(long *)(param_1 + 0x118) = lVar2;
      iVar6 = FUN_001101e8(param_2);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (299 < *(int *)(param_1 + 0x180)) {
        if ((((*(uint *)(param_2 + 0x39c) & 0x18001) == 0) && (*(int *)(param_1 + 0xa30) - 2U < 4))
           && (thunk_FUN_001259c0(param_1,0), (*(byte *)(param_1 + 0x660) >> 2 & 1) == 0)) {
          if ((*(byte *)(param_1 + 0xf22) >> 1 & 1) == 0) {
            FUN_001251b0(param_2,2);
            *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) | 4;
            *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffd;
            if ((*(byte *)(param_1 + 0x1595) & 1) != 0) {
              *(undefined4 *)(param_1 + 0x198) = 3;
            }
          }
          else if (*(int *)(param_1 + 0x198) != 0) {
            *(undefined4 *)(param_1 + 0x198) = 0;
            *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
          }
        }
        if ((*(byte *)(param_2 + 0x39e) & 1) != 0) {
          *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
        }
      }
      if ((*(byte *)(param_1 + 0x660) & 1) == 0) {
        if (((*(byte *)(param_1 + 0xf23) & 1) == 0) &&
           ((((*(uint *)(*(long *)(param_2 + 0x3c0) + 0x80) >> 0x12 & 1) == 0 ||
             (*(int *)(param_1 + 0xe70) != 2)) || (-1 < *plVar1)))) {
          if ((*(byte *)(param_1 + 0x660) >> 5 & 1) != 0) {
            *(undefined8 *)(param_1 + 0xf0) = 0xffffffffffffffff;
            *(undefined8 *)(param_1 + 0xf8) = 0xffffffffffffffff;
          }
        }
        else {
          *param_4 = '\x01';
        }
        if (*(long *)(param_1 + 0xf0) != -1) {
          FUN_0010c4e0(param_1);
          *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0xf0);
        }
        if (*(long *)(param_1 + 0xf8) == 0) {
          *param_4 = '\x01';
        }
        if (*param_4 != '\0') {
          *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffe;
        }
        if ((*(byte *)(param_1 + 0xf23) >> 2 & 1) != 0) {
          FUN_00113b88(param_1,1,*(undefined8 *)(param_1 + 0x160),lVar16);
        }
        return 0;
      }
    }
    else {
      iVar6 = *(int *)(param_1 + 0x144);
      *(int *)(param_1 + 0x144) = iVar6 + 1;
      if (iVar6 == 0) {
        uVar3 = *(uint *)(*(long *)(param_2 + 0x3c0) + 0x80);
        if ((uVar3 & 3) != 0) {
          lVar16 = param_1 + 0x180;
          iVar6 = __isoc99_sscanf(pcVar14," HTTP/%1d.%1d%c%3d",&local_c,param_2 + 0x230,&local_8,
                                  lVar16);
          if (iVar6 == 1) {
            if ((local_c == 2) &&
               (iVar6 = __isoc99_sscanf(*(undefined8 *)(param_1 + 0x170)," HTTP/2 %d",lVar16),
               iVar6 == 1)) {
              *(undefined4 *)(param_2 + 0x230) = 0;
              local_8 = CONCAT71(local_8._1_7_,0x20);
              goto LAB_00113004;
            }
          }
          else {
            if (iVar6 != 4) {
              if (iVar6 != 0) goto LAB_00113860;
              iVar6 = __isoc99_sscanf(*(undefined8 *)(param_1 + 0x170)," HTTP %3d",lVar16);
              *(undefined4 *)(param_2 + 0x230) = 10;
              if (iVar6 == 0) {
                iVar6 = FUN_0010fd24(*(undefined8 *)(param_1 + 0xbe0),
                                     *(undefined8 *)(param_1 + 0x170),
                                     *(undefined8 *)(param_1 + 0x150));
                if (iVar6 != 1) goto LAB_00113304;
                *(undefined4 *)(param_1 + 0x180) = 200;
                *(undefined4 *)(param_2 + 0x230) = 10;
              }
              goto LAB_00113078;
            }
LAB_00113004:
            if ((char)local_8 == ' ') {
              iVar6 = *(int *)(param_2 + 0x230) + local_c * 10;
              goto LAB_00113020;
            }
          }
LAB_00113860:
          pcVar14 = "Unsupported HTTP version in response\n";
          goto LAB_00112b6c;
        }
        if ((((uVar3 >> 0x12 & 1) == 0) ||
            (iVar6 = __isoc99_sscanf(pcVar14," RTSP/%1d.%1d%c%3d",&local_8,param_2 + 0x234,&local_c,
                                     param_1 + 0x180), iVar6 != 4)) || ((char)local_c != ' ')) {
LAB_00113304:
          *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) & 0xfe;
          return 0;
        }
        *(int *)(param_2 + 0x234) = *(int *)(param_2 + 0x234) + (int)local_8 * 10;
        iVar6 = 0xb;
LAB_00113020:
        *(int *)(param_2 + 0x230) = iVar6;
LAB_00113078:
        iVar7 = *(int *)(param_2 + 0x230);
        iVar6 = *(int *)(param_1 + 0x180);
        *(int *)(param_1 + 0x15e8) = iVar6;
        *(int *)(param_1 + 0x15f0) = iVar7;
        if ((*(int *)(param_1 + 0x14d0) == 0) || (iVar7 < *(int *)(param_1 + 0x14d0))) {
          *(int *)(param_1 + 0x14d0) = iVar7;
        }
        if (((*(long *)(param_1 + 0x14e8) == 0) || (*(int *)(param_1 + 0xa30) != 1)) ||
           (iVar6 != 0x1a0)) {
          if (((*(byte *)(param_1 + 0xf22) & 1) != 0) && (399 < iVar6)) {
            if (iVar6 == 0x191) {
              if (-1 < *(char *)(param_2 + 0x39c)) goto LAB_001131f4;
            }
            else if ((iVar6 != 0x197) || ((*(byte *)(param_2 + 0x39d) & 1) == 0)) {
LAB_001131f4:
              pcVar14 = *(char **)(param_1 + 0x170);
              iVar7 = strncmp(pcVar14,"HTTP",4);
              if ((iVar7 == 0) &&
                 ((pcVar14 = strchr(pcVar14,0x20), pcVar14 != (char *)0x0 && (pcVar14[1] != '\0'))))
              {
                pcVar14 = pcVar14 + 1;
                pcVar11 = strchr(pcVar14,0xd);
                if (pcVar11 == (char *)0x0) {
                  pcVar11 = strchr(pcVar14,10);
                  if (pcVar11 == (char *)0x0) goto LAB_00112d20;
                  cVar5 = '\n';
                }
                else {
                  cVar5 = '\r';
                }
                *pcVar11 = '\0';
                FUN_00113d60(param_1,"The requested URL returned error: %s",pcVar14);
                *pcVar11 = cVar5;
                return 0x16;
              }
              goto LAB_00112d20;
            }
          }
        }
        else {
          *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) | 8;
        }
        if (iVar7 == 10) {
          FUN_001251b0(param_2,1);
        }
        else {
          if ((iVar7 == 0x14) || ((*(int *)(param_1 + 0x19c) == 1 && (iVar6 == 0x65)))) {
            puVar12 = *(undefined4 **)(param_2 + 0x640);
            uVar13 = 2;
          }
          else {
            if ((((iVar7 < 0xb) || ((*(byte *)(param_2 + 0x39c) & 1) != 0)) ||
                (*(long *)(param_2 + 0x640) == 0)) ||
               (cVar5 = FUN_00136c94(param_1,param_2), cVar5 != '\0')) goto LAB_001130d8;
            uVar13 = 1;
            puVar12 = *(undefined4 **)(param_2 + 0x640);
          }
          *puVar12 = uVar13;
        }
LAB_001130d8:
        if (*(int *)(param_1 + 0x180) != 0xcc) {
          if (*(int *)(param_1 + 0x180) != 0x130) goto LAB_00113114;
          if (*(int *)(param_1 + 0xa20) != 0) {
            *(byte *)(param_1 + 0x16c8) = *(byte *)(param_1 + 0x16c8) | 1;
          }
        }
        *plVar1 = 0;
        *(undefined8 *)(param_1 + 0xf8) = 0;
        *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) | 0x10;
      }
LAB_00113114:
      if ((((*(byte *)(param_1 + 0x660) >> 4 & 1) == 0) &&
          ((*(byte *)(param_1 + 0xf24) >> 4 & 1) == 0)) &&
         (iVar6 = curl_strnequal("Content-Length:",*(undefined8 *)(param_1 + 0x170),0xf), iVar6 != 0
         )) {
        iVar6 = FUN_00129d08(*(long *)(param_1 + 0x170) + 0xf,0,10,&local_8);
        if (iVar6 == 0) {
          if ((*(long *)(param_1 + 0xbf0) != 0) && (*(long *)(param_1 + 0xbf0) < local_8))
          goto LAB_0011316c;
          *plVar1 = local_8;
          *(long *)(param_1 + 0xf8) = local_8;
          FUN_0010c4e0(param_1);
        }
        else {
          if (iVar6 != 1) {
            FUN_00113d60(param_1,"Invalid Content-Length: value");
            return 8;
          }
          if (*(long *)(param_1 + 0xbf0) != 0) {
LAB_0011316c:
            FUN_00113d60(param_1,"Maximum file size exceeded");
            return 0x3f;
          }
LAB_001133a4:
          uVar15 = 2;
LAB_001134c4:
          FUN_001251b0(param_2,uVar15);
        }
      }
      else {
        iVar6 = curl_strnequal("Content-Type:",*(undefined8 *)(param_1 + 0x170),0xd);
        if (iVar6 == 0) {
          iVar6 = curl_strnequal("Server:",*(undefined8 *)(param_1 + 0x170),7);
          if (iVar6 == 0) {
            if (((*(int *)(param_2 + 0x230) == 10) && ((*(byte *)(param_2 + 0x39c) >> 5 & 1) != 0))
               && (cVar5 = FUN_00110e08(*(undefined8 *)(param_1 + 0x170),"Proxy-Connection:",
                                        "keep-alive"), cVar5 != '\0')) {
LAB_001134c0:
              uVar15 = 0;
              goto LAB_001134c4;
            }
            if (((*(int *)(param_2 + 0x230) == 0xb) && ((*(byte *)(param_2 + 0x39c) >> 5 & 1) != 0))
               && (cVar5 = FUN_00110e08(*(undefined8 *)(param_1 + 0x170),"Proxy-Connection:","close"
                                       ), cVar5 != '\0')) {
              uVar15 = 1;
              goto LAB_001134c4;
            }
            if ((*(int *)(param_2 + 0x230) == 10) &&
               (cVar5 = FUN_00110e08(*(undefined8 *)(param_1 + 0x170),"Connection:","keep-alive"),
               cVar5 != '\0')) goto LAB_001134c0;
            cVar5 = FUN_00110e08(*(undefined8 *)(param_1 + 0x170),"Connection:","close");
            if (cVar5 != '\0') goto LAB_001133a4;
            iVar6 = curl_strnequal("Transfer-Encoding:",*(undefined8 *)(param_1 + 0x170),0x12);
            if (iVar6 == 0) {
              iVar6 = curl_strnequal("Content-Encoding:",*(undefined8 *)(param_1 + 0x170),0x11);
              if ((iVar6 != 0) && (*(long *)(param_1 + 0xc80) != 0)) {
                uVar15 = 0;
                lVar16 = *(long *)(param_1 + 0x170) + 0x11;
                goto LAB_00113578;
              }
              iVar6 = curl_strnequal("Content-Range:",*(undefined8 *)(param_1 + 0x170),0xe);
              if (iVar6 != 0) {
                for (pcVar14 = (char *)(*(long *)(param_1 + 0x170) + 0xe);
                    ((*pcVar14 != '\0' && (iVar6 = FUN_0013d0b4(), iVar6 == 0)) && (*pcVar14 != '*')
                    ); pcVar14 = pcVar14 + 1) {
                }
                iVar6 = FUN_0013d0b4(*pcVar14);
                if (iVar6 == 0) {
                  *(undefined8 *)(param_1 + 0x14e8) = 0;
                }
                else {
                  iVar6 = FUN_00129d08(pcVar14,0,10,param_1 + 0x178);
                  if ((iVar6 == 0) && (*(long *)(param_1 + 0x14e8) == *(long *)(param_1 + 0x178))) {
                    *(byte *)(param_1 + 0x660) = *(byte *)(param_1 + 0x660) | 2;
                  }
                }
                goto LAB_00113320;
              }
              if ((*(long *)(param_1 + 0xf50) != 0) &&
                 (iVar6 = curl_strnequal("Set-Cookie:",*(undefined8 *)(param_1 + 0x170),0xb),
                 iVar6 != 0)) {
                FUN_001298b0(param_1,2);
                lVar16 = *(long *)(param_2 + 0x430);
                if (lVar16 == 0) {
                  lVar16 = *(long *)(param_2 + 0xd0);
                }
                FUN_0010e0d8(param_1,*(undefined8 *)(param_1 + 0xf50),1,0,
                             *(long *)(param_1 + 0x170) + 0xb,lVar16,
                             *(undefined8 *)(param_1 + 0x1570),
                             *(uint *)(*(long *)(param_2 + 0x3c0) + 0x80) >> 1 & 1);
                FUN_00129900(param_1,2);
                goto LAB_00113320;
              }
              iVar6 = curl_strnequal("Last-Modified:",*(undefined8 *)(param_1 + 0x170),0xe);
              if ((iVar6 != 0) &&
                 ((*(int *)(param_1 + 0xa20) != 0 || ((*(byte *)(param_1 + 0xf21) >> 1 & 1) != 0))))
              {
                local_8 = time((time_t *)0x0);
                uVar15 = curl_getdate(*(long *)(param_1 + 0x170) + 0xe,&local_8);
                *(undefined8 *)(param_1 + 0x1a8) = uVar15;
                if ((*(byte *)(param_1 + 0xf21) >> 1 & 1) != 0) {
                  *(undefined8 *)(param_1 + 0x15f8) = uVar15;
                }
                goto LAB_00113320;
              }
              iVar6 = curl_strnequal("WWW-Authenticate:",*(undefined8 *)(param_1 + 0x170),0x11);
              if (((iVar6 != 0) && (*(int *)(param_1 + 0x180) == 0x191)) ||
                 ((iVar6 = curl_strnequal("Proxy-authenticate:",*(undefined8 *)(param_1 + 0x170),
                                          0x13), iVar6 != 0 && (*(int *)(param_1 + 0x180) == 0x197))
                 )) {
                iVar6 = *(int *)(param_1 + 0x180);
                lVar16 = FUN_00110100(*(undefined8 *)(param_1 + 0x170));
                if (lVar16 == 0) {
                  return 0x1b;
                }
                iVar6 = FUN_00110558(param_2,iVar6 == 0x197,lVar16);
                (*(code *)PTR_free_00161b20)(lVar16);
                if (iVar6 != 0) {
                  return iVar6;
                }
                goto LAB_00113320;
              }
              if (((*(int *)(param_1 + 0x180) - 300U < 100) &&
                  (iVar6 = curl_strnequal("Location:",*(undefined8 *)(param_1 + 0x170),9),
                  iVar6 != 0)) && (*(long *)(param_1 + 0x1c8) == 0)) {
                pcVar14 = (char *)FUN_00110100(*(undefined8 *)(param_1 + 0x170));
                if (pcVar14 == (char *)0x0) {
                  return 0x1b;
                }
                if (*pcVar14 == '\0') goto LAB_00113404;
                *(char **)(param_1 + 0x1c8) = pcVar14;
                if ((*(byte *)(param_1 + 0xf22) >> 2 & 1) != 0) {
                  lVar16 = (*(code *)PTR_strdup_00161b30)();
                  *(long *)(param_1 + 0x1d0) = lVar16;
                  if (lVar16 == 0) {
                    return 0x1b;
                  }
                  iVar6 = FUN_0010fb54(param_2);
                  goto LAB_00113580;
                }
                goto LAB_00113320;
              }
              if ((*(uint *)(*(long *)(param_2 + 0x3c0) + 0x80) >> 0x12 & 1) == 0)
              goto LAB_00113320;
              iVar6 = FUN_00132f5c(param_2,*(undefined8 *)(param_1 + 0x170));
            }
            else {
              uVar15 = 1;
              lVar16 = *(long *)(param_1 + 0x170) + 0x12;
LAB_00113578:
              iVar6 = FUN_00129310(param_2,lVar16,uVar15);
            }
LAB_00113580:
            if (iVar6 != 0) {
              return iVar6;
            }
          }
          else if (*(int *)(param_2 + 0x230) < 0x14) {
            pcVar14 = (char *)FUN_00110100(*(undefined8 *)(param_1 + 0x170));
            if (((*(int **)(param_2 + 0x640) != (int *)0x0) && (**(int **)(param_2 + 0x640) == 1))
               && (cVar5 = FUN_00136e00(param_1,pcVar14), cVar5 != '\0')) {
              **(undefined4 **)(param_2 + 0x640) = 0xffffffff;
            }
            goto LAB_00113404;
          }
        }
        else {
          pcVar14 = (char *)FUN_00110100(*(undefined8 *)(param_1 + 0x170));
          if (pcVar14 == (char *)0x0) {
            return 0x1b;
          }
          if (*pcVar14 == '\0') {
LAB_00113404:
            (*(code *)PTR_free_00161b20)(pcVar14);
          }
          else {
            (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x1628));
            *(char **)(param_1 + 0x1628) = pcVar14;
          }
        }
      }
LAB_00113320:
      bVar4 = *(byte *)(param_1 + 0xf22);
      if ((*(byte *)(param_1 + 0xf23) >> 2 & 1) != 0) {
        FUN_00113b88(param_1,1,*(undefined8 *)(param_1 + 0x170),*(undefined8 *)(param_1 + 0x150));
      }
      iVar6 = FUN_00114058(param_2,(bVar4 >> 5 & 1) + 2,*(undefined8 *)(param_1 + 0x170),
                           *(undefined8 *)(param_1 + 0x150));
      if (iVar6 != 0) {
        return iVar6;
      }
      *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x110) + *(long *)(param_1 + 0x150);
      *(long *)(param_1 + 0x1600) = *(long *)(param_1 + 0x1600) + *(long *)(param_1 + 0x150);
    }
    *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x1100);
    *(undefined8 *)(param_1 + 0x150) = 0;
    if (**(char **)(param_1 + 0x158) == '\0') {
      return 0;
    }
  } while( true );
}

