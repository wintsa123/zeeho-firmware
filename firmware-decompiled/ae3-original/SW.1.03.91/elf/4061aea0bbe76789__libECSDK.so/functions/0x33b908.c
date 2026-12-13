// 功能：功能未能确认；可见对 memchr、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_0033b908
// address: 0x33b908
// body: available
// range: 0x33b908-0x33c90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0033b908(long param_1,undefined8 *param_2,size_t *param_3,char *param_4)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  time_t tVar12;
  undefined8 uVar13;
  char *pcVar14;
  long lVar15;
  char *pcVar16;
  size_t sVar17;
  size_t __n;
  char local_d;
  int local_c;
  time_t local_8;
  
  plVar1 = (long *)(param_1 + 0xd8);
  sVar17 = *param_3;
  pcVar16 = *(char **)(param_1 + 0x140);
  pcVar14 = pcVar16;
  __n = sVar17;
  do {
    *(char **)(param_1 + 0x148) = pcVar14;
    pvVar8 = memchr(pcVar14,10,__n);
    *(void **)(param_1 + 0x150) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      iVar6 = FUN_00338350(param_1,plVar1,__n);
      if (iVar6 == 0) {
        if ((*(int *)(param_1 + 300) == 0) &&
           (iVar6 = FUN_00338850(*(undefined8 *)(param_1 + 0xbc0),*(undefined8 *)(param_1 + 0x10c8),
                                 *(undefined8 *)(param_1 + 0x138)), iVar6 == 2)) {
          *(undefined4 *)(param_1 + 0x128) = 2;
          *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) & 0xfe;
          FUN_00323bb0(param_2,2);
          if ((*(byte *)(param_1 + 0xeee) >> 4 & 1) == 0) {
LAB_0033c62c:
            FUN_0033cde0(param_1,"Received HTTP/0.9 when not allowed\n");
            return 1;
          }
        }
LAB_0033baf8:
        iVar6 = 0;
      }
      return iVar6;
    }
    *param_3 = __n - ((long)pvVar8 + (1 - (long)pcVar14));
    *(long *)(param_1 + 0x140) = (long)pvVar8 + 1;
    iVar6 = FUN_00338350(param_1,plVar1,((long)pvVar8 + 1) - (long)pcVar14);
    if (iVar6 != 0) {
      return iVar6;
    }
    pcVar14 = *(char **)(param_1 + 0x10c8);
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x130);
    *(char **)(param_1 + 0x158) = pcVar14;
    if (*(int *)(param_1 + 300) == 0) {
      iVar6 = FUN_00338850(*(undefined8 *)(param_1 + 0xbc0),pcVar14,*(undefined8 *)(param_1 + 0x138)
                          );
      if (iVar6 == 2) {
        FUN_00323bb0(param_2,2);
        if ((*(byte *)(param_1 + 0xeee) >> 4 & 1) != 0) {
          *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) & 0xfe;
          if (*param_3 == 0) {
            *(undefined4 *)(param_1 + 0x128) = 2;
            *param_3 = sVar17;
            *(char **)(param_1 + 0x140) = pcVar16;
            return 0;
          }
          *(undefined4 *)(param_1 + 0x128) = 1;
          return 0;
        }
        goto LAB_0033c62c;
      }
      pcVar14 = *(char **)(param_1 + 0x158);
      bVar4 = *pcVar14 == '\r';
      if (bVar4 || *pcVar14 == '\n') goto LAB_0033b9d0;
      iVar6 = *(int *)(param_1 + 300);
      *(int *)(param_1 + 300) = iVar6 + 1;
      if (iVar6 != 0) goto LAB_0033bb24;
      if ((*(uint *)(param_2[0x76] + 0x80) & 3) == 0) {
        if ((((*(uint *)(param_2[0x76] + 0x80) >> 0x12 & 1) == 0) ||
            (iVar6 = __isoc99_sscanf(pcVar14," RTSP/%1d.%1d%c%3d",&local_8,(long)param_2 + 0x23c,
                                     &local_c,param_1 + 0x168), iVar6 != 4)) ||
           ((char)local_c != ' ')) {
LAB_0033c478:
          *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) & 0xfe;
          return 0;
        }
        iVar6 = 0xb;
        iVar7 = *(int *)(param_1 + 0x168);
        *(undefined4 *)(param_2 + 0x47) = 0xb;
        *(int *)((long)param_2 + 0x23c) = *(int *)((long)param_2 + 0x23c) + (int)local_8 * 10;
      }
      else {
        lVar15 = param_1 + 0x168;
        iVar6 = __isoc99_sscanf(pcVar14," HTTP/%1d.%1d%c%3d",&local_c,param_2 + 0x47,&local_d,lVar15
                               );
        if (iVar6 == 1) {
          if ((local_c < 2) ||
             (iVar6 = __isoc99_sscanf(*(undefined8 *)(param_1 + 0x158)," HTTP/%1[23] %d",&local_8,
                                      lVar15), iVar6 != 2)) goto LAB_0033c0e0;
          local_d = ' ';
          iVar6 = 0;
LAB_0033c3e4:
          iVar7 = *(int *)(param_1 + 0x184);
          iVar6 = iVar6 + local_c * 10;
          *(int *)(param_2 + 0x47) = iVar6;
          if (iVar7 == 2 && iVar6 != 0x14) {
            FUN_0033cca8(param_1,"Lying server, not serving HTTP/2\n");
            iVar6 = *(int *)(param_2 + 0x47);
          }
          if (iVar6 < 0x14) {
            *(undefined4 *)param_2[0xb6] = 0xffffffff;
            FUN_0033cca8(param_1,"Mark bundle as not supporting multiuse\n");
            iVar6 = *(int *)(param_2 + 0x47);
          }
        }
        else {
          if (iVar6 == 4) {
            if (local_d != ' ') goto LAB_0033c0e0;
            iVar6 = *(int *)(param_2 + 0x47);
            goto LAB_0033c3e4;
          }
          if (iVar6 != 0) {
LAB_0033c0e0:
            FUN_0033cde0(param_1,"Unsupported HTTP version in response");
            return 1;
          }
          iVar7 = __isoc99_sscanf(*(undefined8 *)(param_1 + 0x158)," HTTP %3d",lVar15);
          *(undefined4 *)(param_2 + 0x47) = 10;
          iVar6 = 10;
          if (iVar7 == 0) {
            iVar7 = FUN_00338850(*(undefined8 *)(param_1 + 0xbc0),*(undefined8 *)(param_1 + 0x158),
                                 *(undefined8 *)(param_1 + 0x138));
            if (iVar7 != 1) goto LAB_0033c478;
            iVar7 = 200;
            *(undefined4 *)(param_1 + 0x168) = 200;
            *(undefined4 *)(param_2 + 0x47) = 10;
            goto LAB_0033bce0;
          }
        }
        iVar7 = *(int *)(param_1 + 0x168);
      }
LAB_0033bce0:
      *(int *)(param_1 + 0x15b8) = iVar7;
      *(int *)(param_1 + 0x15c0) = iVar6;
      if (*(int *)(param_1 + 0x14f0) == 0 || iVar6 < *(int *)(param_1 + 0x14f0)) {
        *(int *)(param_1 + 0x14f0) = iVar6;
      }
      if ((*(long *)(param_1 + 0x1508) == 0) || (iVar7 != 0x1a0 || *(int *)(param_1 + 0xa20) != 1))
      {
        if (399 < iVar7 && *(char *)(param_1 + 0xee9) < '\0') {
          if (iVar7 == 0x191) {
            bVar2 = *(byte *)((long)param_2 + 0x38d);
joined_r0x0033c6a4:
            if ((bVar2 & 1) != 0) goto LAB_0033bd24;
          }
          else if (iVar7 == 0x197) {
            bVar2 = *(byte *)((long)param_2 + 0x38d) >> 1;
            goto joined_r0x0033c6a4;
          }
          pcVar14 = *(char **)(param_1 + 0x158);
          iVar6 = strncmp(pcVar14,"HTTP",4);
          if (((iVar6 != 0) || (pcVar14 = strchr(pcVar14,0x20), pcVar14 == (char *)0x0)) ||
             (pcVar14[1] == '\0')) {
LAB_0033c888:
            FUN_0033cde0(param_1,"The requested URL returned error: %d",iVar7);
            return 0x16;
          }
          pcVar14 = pcVar14 + 1;
          pcVar16 = strchr(pcVar14,0xd);
          if (pcVar16 == (char *)0x0) {
            pcVar16 = strchr(pcVar14,10);
            if (pcVar16 == (char *)0x0) goto LAB_0033c888;
            cVar5 = '\n';
          }
          else {
            cVar5 = '\r';
          }
          *pcVar16 = '\0';
          FUN_0033cde0(param_1,"The requested URL returned error: %s",pcVar14);
          *pcVar16 = cVar5;
          return 0x16;
        }
      }
      else {
        *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) | 8;
      }
LAB_0033bd24:
      if (iVar6 == 10) {
        FUN_0033cca8(param_1,"HTTP 1.0, assume close after body\n");
        FUN_00323bb0(param_2,1);
        iVar7 = *(int *)(param_1 + 0x168);
      }
      else if ((iVar6 == 0x14) || (iVar7 == 0x65 && *(int *)(param_1 + 0x184) == 1)) {
        *(undefined4 *)param_2[0xb6] = 2;
      }
      *(byte *)(param_1 + 0x648) =
           *(byte *)(param_1 + 0x648) & 0xe0 |
           *(byte *)(param_1 + 0x648) & 0xf | (iVar7 - 100U < 100) << 4;
      if (iVar7 == 0xcc) {
LAB_0033bd84:
        *plVar1 = 0;
        *(undefined8 *)(param_1 + 0xe0) = 0;
        *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) | 0x10;
      }
      else if (iVar7 == 0x130) {
        if (*(int *)(param_1 + 0xa10) != 0) {
          *(byte *)(param_1 + 0x16a0) = *(byte *)(param_1 + 0x16a0) | 1;
        }
        goto LAB_0033bd84;
      }
      pcVar14 = *(char **)(param_1 + 0x158);
LAB_0033bb24:
      if (((*(byte *)(param_1 + 0x648) >> 4 & 1) == 0) && (-1 < *(char *)(param_1 + 0xeeb))) {
        iVar6 = thunk_FUN_00344888("Content-Length:",pcVar14,0xf);
        if (iVar6 == 0) {
          iVar6 = thunk_FUN_00344888("Content-Type:",*(undefined8 *)(param_1 + 0x158),0xd);
          goto joined_r0x0033be30;
        }
        iVar6 = FUN_00346e88(*(long *)(param_1 + 0x158) + 0xf,0,10,&local_8);
        if (iVar6 == 0) {
          if ((*(long *)(param_1 + 0xbd0) != 0) && (*(long *)(param_1 + 0xbd0) < local_8)) {
LAB_0033c2b0:
            FUN_0033cde0(param_1,"Maximum file size exceeded");
            return 0x3f;
          }
          *plVar1 = local_8;
          *(time_t *)(param_1 + 0xe0) = local_8;
          FUN_00334570(param_1);
        }
        else {
          if (iVar6 != 1) {
            FUN_0033cde0(param_1,"Invalid Content-Length: value");
            return 8;
          }
          if (*(long *)(param_1 + 0xbd0) != 0) goto LAB_0033c2b0;
          FUN_00323bb0(param_2,2);
          FUN_0033cca8(param_1,"Overflow Content-Length: value!\n");
        }
        goto LAB_0033be60;
      }
      iVar6 = thunk_FUN_00344888("Content-Type:",pcVar14,0xd);
joined_r0x0033be30:
      if (iVar6 != 0) {
        pcVar14 = (char *)FUN_003389b0(*(undefined8 *)(param_1 + 0x158));
        if (pcVar14 == (char *)0x0) {
          return 0x1b;
        }
        if (*pcVar14 != '\0') {
          (*(code *)PTR_free_004f1838)(*(undefined8 *)(param_1 + 0x15f8));
          *(char **)(param_1 + 0x15f8) = pcVar14;
          goto LAB_0033be60;
        }
LAB_0033be58:
        (*(code *)PTR_free_004f1838)();
        goto LAB_0033be60;
      }
      uVar10 = *(undefined8 *)(param_1 + 0x158);
      if (*(int *)(param_2 + 0x47) == 10) {
        if ((*(byte *)((long)param_2 + 0x38c) >> 6 & 1) != 0) {
          cVar5 = FUN_00339998(uVar10,"Proxy-Connection:","keep-alive");
          if (cVar5 != '\0') {
            FUN_00323bb0(param_2,0);
            FUN_0033cca8(param_1,"HTTP/1.0 proxy connection set to keep alive!\n");
            goto LAB_0033be60;
          }
          iVar6 = *(int *)(param_2 + 0x47);
          uVar10 = *(undefined8 *)(param_1 + 0x158);
          if (iVar6 == 0xb) goto LAB_0033bfe8;
LAB_0033c014:
          if (iVar6 != 10) goto LAB_0033bb64;
        }
        cVar5 = FUN_00339998(uVar10,"Connection:","keep-alive");
        if (cVar5 != '\0') {
          FUN_00323bb0(param_2,0);
          FUN_0033cca8(param_1,"HTTP/1.0 connection set to keep alive!\n");
          goto LAB_0033be60;
        }
        cVar5 = FUN_00339998(*(undefined8 *)(param_1 + 0x158),"Connection:","close");
        if (cVar5 == '\0') goto LAB_0033bb78;
LAB_0033bf74:
        FUN_00323bb0(param_2,2);
        bVar2 = *(byte *)(param_1 + 0xeea);
        bVar3 = *(byte *)(param_1 + 0xeeb);
        uVar10 = *(undefined8 *)(param_1 + 0x138);
        uVar13 = *(undefined8 *)(param_1 + 0x158);
      }
      else {
        if (*(int *)(param_2 + 0x47) == 0xb) {
LAB_0033bfe8:
          if ((*(byte *)((long)param_2 + 0x38c) >> 6 & 1) != 0) {
            cVar5 = FUN_00339998(uVar10,"Proxy-Connection:","close");
            if (cVar5 == '\0') {
              iVar6 = *(int *)(param_2 + 0x47);
              uVar10 = *(undefined8 *)(param_1 + 0x158);
              goto LAB_0033c014;
            }
            FUN_00323bb0(param_2,1);
            FUN_0033cca8(param_1,"HTTP/1.1 proxy connection set close!\n");
            goto LAB_0033be60;
          }
        }
LAB_0033bb64:
        cVar5 = FUN_00339998(uVar10,"Connection:","close");
        if (cVar5 != '\0') goto LAB_0033bf74;
LAB_0033bb78:
        lVar15 = *(long *)(param_1 + 0x158);
        if ((*(byte *)(param_1 + 0x648) >> 4 & 1) == 0) {
          iVar6 = thunk_FUN_00344888("Transfer-Encoding:",lVar15,0x12);
          if (iVar6 == 0) {
            lVar15 = *(long *)(param_1 + 0x158);
            if ((*(byte *)(param_1 + 0x648) >> 4 & 1) == 0) {
              iVar6 = thunk_FUN_00344888("Content-Encoding:",lVar15,0x11);
              if (iVar6 == 0) {
                lVar15 = *(long *)(param_1 + 0x158);
              }
              else {
                lVar15 = *(long *)(param_1 + 0x158);
                if (*(long *)(param_1 + 0xc58) != 0) {
                  iVar6 = FUN_003459c0(param_2,lVar15 + 0x11,0);
                  goto joined_r0x0033c664;
                }
              }
            }
            goto LAB_0033bb84;
          }
          iVar6 = FUN_003459c0(param_2,*(long *)(param_1 + 0x158) + 0x12,1);
joined_r0x0033c664:
          if (iVar6 != 0) {
            return iVar6;
          }
        }
        else {
LAB_0033bb84:
          iVar6 = thunk_FUN_00344888("Retry-After:",lVar15,0xc);
          if (iVar6 == 0) {
            uVar10 = *(undefined8 *)(param_1 + 0x158);
            if ((*(byte *)(param_1 + 0x648) >> 4 & 1) == 0) {
              iVar6 = thunk_FUN_00344888("Content-Range:",uVar10,0xe);
              if (iVar6 == 0) {
                uVar10 = *(undefined8 *)(param_1 + 0x158);
                if ((*(long *)(param_1 + 0xf18) != 0) &&
                   ((*(byte *)(param_1 + 0x15b5) >> 6 & 1) != 0)) goto LAB_0033bbb8;
LAB_0033bbd0:
                if ((*(byte *)(param_1 + 0x648) >> 4 & 1) == 0) {
                  iVar6 = thunk_FUN_00344888("Last-Modified:",uVar10,0xe);
                  if ((iVar6 != 0) &&
                     ((*(int *)(param_1 + 0xa10) != 0 ||
                      ((*(byte *)(param_1 + 0xee9) >> 1 & 1) != 0)))) {
                    local_8 = time((time_t *)0x0);
                    uVar10 = FUN_00347120(*(long *)(param_1 + 0x158) + 0xe,&local_8);
                    *(undefined8 *)(param_1 + 400) = uVar10;
                    if ((*(byte *)(param_1 + 0xee9) >> 1 & 1) != 0) {
                      *(undefined8 *)(param_1 + 0x15c8) = uVar10;
                    }
                    goto LAB_0033be60;
                  }
                  uVar10 = *(undefined8 *)(param_1 + 0x158);
                }
LAB_0033c1c8:
                iVar6 = thunk_FUN_00344888("WWW-Authenticate:",uVar10,0x11);
                if ((iVar6 == 0) || (iVar6 = *(int *)(param_1 + 0x168), iVar6 != 0x191)) {
                  iVar7 = thunk_FUN_00344888("Proxy-authenticate:",*(undefined8 *)(param_1 + 0x158),
                                             0x13);
                  iVar6 = *(int *)(param_1 + 0x168);
                  if ((iVar7 == 0) || (iVar6 != 0x197)) {
                    if (((iVar6 - 300U < 100) &&
                        (iVar6 = thunk_FUN_00344888("Location:",*(undefined8 *)(param_1 + 0x158),9),
                        iVar6 != 0)) && (*(long *)(param_1 + 0x1b0) == 0)) {
                      pcVar14 = (char *)FUN_003389b0(*(undefined8 *)(param_1 + 0x158));
                      if (pcVar14 == (char *)0x0) {
                        return 0x1b;
                      }
                      if (*pcVar14 == '\0') goto LAB_0033be58;
                      *(char **)(param_1 + 0x1b0) = pcVar14;
                      if ((*(byte *)(param_1 + 0xeea) >> 1 & 1) != 0) {
                        lVar15 = (*(code *)PTR_strdup_004f1848)();
                        *(long *)(param_1 + 0x1b8) = lVar15;
                        if (lVar15 == 0) {
                          return 0x1b;
                        }
                        iVar6 = FUN_00338460(param_2);
                        goto joined_r0x0033c664;
                      }
                    }
                    else if ((*(uint *)(param_2[0x76] + 0x80) >> 0x12 & 1) != 0) {
                      return 4;
                    }
                    goto LAB_0033be60;
                  }
                }
                lVar15 = FUN_003389b0(*(undefined8 *)(param_1 + 0x158));
                if (lVar15 == 0) {
                  return 0x1b;
                }
                iVar6 = FUN_00339160(param_2,iVar6 == 0x197,lVar15);
                (*(code *)PTR_free_004f1838)(lVar15);
                goto joined_r0x0033c664;
              }
              pcVar14 = (char *)(*(long *)(param_1 + 0x158) + 0xe);
              if (*(char *)(*(long *)(param_1 + 0x158) + 0xe) == '\0') {
                cVar5 = '\0';
              }
              else {
                do {
                  iVar6 = FUN_003313b0();
                  if (iVar6 != 0) {
                    cVar5 = *pcVar14;
                    break;
                  }
                  cVar5 = *pcVar14;
                  if (cVar5 == '*') break;
                  pcVar14 = pcVar14 + 1;
                  cVar5 = '\0';
                } while (*pcVar14 != '\0');
              }
              iVar6 = FUN_003313b0(cVar5);
              if (iVar6 == 0) {
                *(undefined8 *)(param_1 + 0x1508) = 0;
              }
              else {
                iVar6 = FUN_00346e88(pcVar14,0,10,param_1 + 0x160);
                if ((iVar6 == 0) && (*(long *)(param_1 + 0x1508) == *(long *)(param_1 + 0x160))) {
                  *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) | 2;
                }
              }
            }
            else {
              if ((*(long *)(param_1 + 0xf18) == 0) || ((*(byte *)(param_1 + 0x15b5) >> 6 & 1) == 0)
                 ) goto LAB_0033c1c8;
LAB_0033bbb8:
              iVar6 = thunk_FUN_00344888("Set-Cookie:",uVar10,0xb);
              if (iVar6 == 0) {
                uVar10 = *(undefined8 *)(param_1 + 0x158);
                goto LAB_0033bbd0;
              }
              FUN_00345ee0(param_1,2);
              lVar15 = param_2[0x84];
              if (lVar15 == 0) {
                lVar15 = param_2[0x1a];
              }
              FUN_00335280(param_1,*(undefined8 *)(param_1 + 0xf18),1,0,
                           *(long *)(param_1 + 0x158) + 0xb,lVar15,*(undefined8 *)(param_1 + 0x1590)
                           ,*(uint *)(param_2[0x76] + 0x80) >> 1 & 1);
              FUN_00345f40(param_1,2);
            }
          }
          else {
            local_8 = 0;
            lVar15 = FUN_00347120(*(long *)(param_1 + 0x158) + 0xc,0);
            if (lVar15 == -1) {
              FUN_00346e88(*(long *)(param_1 + 0x158) + 0xc,0,10,&local_8);
              *(time_t *)(param_1 + 0x1608) = local_8;
            }
            else {
              tVar12 = time((time_t *)0x0);
              *(long *)(param_1 + 0x1608) = lVar15 - tVar12;
            }
          }
        }
LAB_0033be60:
        bVar2 = *(byte *)(param_1 + 0xeea);
        bVar3 = *(byte *)(param_1 + 0xeeb);
        uVar10 = *(undefined8 *)(param_1 + 0x138);
        uVar13 = *(undefined8 *)(param_1 + 0x158);
      }
      if ((bVar3 >> 1 & 1) != 0) {
        FUN_0033cbc0(param_1,1,uVar13,uVar10);
        uVar10 = *(undefined8 *)(param_1 + 0x138);
        uVar13 = *(undefined8 *)(param_1 + 0x158);
      }
      iVar6 = FUN_0033d158(param_2,(bVar2 >> 4 & 1) + 2,uVar13,uVar10);
      if (iVar6 != 0) {
        return iVar6;
      }
      *(long *)(param_1 + 0xf8) = *(long *)(param_1 + 0xf8) + *(long *)(param_1 + 0x138);
      *(long *)(param_1 + 0x15d0) = *(long *)(param_1 + 0x15d0) + *(long *)(param_1 + 0x138);
      *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x10c8);
      *(undefined8 *)(param_1 + 0x138) = 0;
    }
    else {
      bVar4 = *pcVar14 == '\r';
      if (!bVar4 && *pcVar14 != '\n') {
        *(int *)(param_1 + 300) = *(int *)(param_1 + 300) + 1;
        goto LAB_0033bb24;
      }
LAB_0033b9d0:
      if (bVar4) {
        pcVar9 = pcVar14 + 1;
        *(char **)(param_1 + 0x158) = pcVar9;
        if (pcVar14[1] == '\n') goto LAB_0033b9d8;
      }
      else {
        pcVar9 = *(char **)(param_1 + 0x158);
LAB_0033b9d8:
        *(char **)(param_1 + 0x158) = pcVar9 + 1;
      }
      iVar6 = *(int *)(param_1 + 0x168);
      if (iVar6 - 100U < 100) {
        if (iVar6 == 100) {
          *(undefined4 *)(param_1 + 300) = 0;
          *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) | 1;
          if (*(int *)(param_1 + 0x180) != 0) {
            *(undefined4 *)(param_1 + 0x180) = 0;
            *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) | 2;
            thunk_FUN_00323cb0(param_1,0);
          }
        }
        else if (iVar6 == 0x65) {
          if (*(int *)(param_1 + 0x184) == 1) {
            FUN_0033cca8(param_1,"Received 101\n");
            *(undefined4 *)(param_1 + 300) = 0;
            *(undefined4 *)(param_1 + 0x184) = 2;
            *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) | 1;
            return 1;
          }
          *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) & 0xfe;
        }
        else {
          *(undefined4 *)(param_1 + 300) = 0;
          *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) | 1;
        }
      }
      else {
        bVar2 = *(byte *)(param_1 + 0x648);
        *(byte *)(param_1 + 0x648) = bVar2 & 0xfe;
        if ((((*plVar1 == -1) && ((bVar2 >> 5 & 1) == 0)) &&
            ((*(byte *)((long)param_2 + 0x38c) & 1) == 0)) &&
           (((*(int *)(param_2 + 0x47) == 0xb &&
             ((*(uint *)(param_2[0x76] + 0x80) >> 0x12 & 1) == 0)) &&
            (*(int *)(param_1 + 0xa20) != 6)))) {
          FUN_0033cca8(param_1,"no chunk, no close, no size. Assume close to signal end\n");
          FUN_00323bb0(param_2,2);
        }
      }
      iVar6 = FUN_003387a8(*param_2,param_2 + 0x71);
      if (iVar6 != 0) {
        FUN_0033cde0(param_1,"The requested URL returned error: %d",*(undefined4 *)(param_1 + 0x168)
                    );
        return 0x16;
      }
      lVar15 = *(long *)(param_1 + 0x158) - *(long *)(param_1 + 0x10c8);
      iVar6 = FUN_0033d158(param_2,(*(byte *)(param_1 + 0xeea) >> 4 & 1) + 2,
                           *(long *)(param_1 + 0x10c8),lVar15);
      if (iVar6 != 0) {
        return iVar6;
      }
      lVar11 = lVar15 + *(long *)(param_1 + 0xf8);
      *(long *)(param_1 + 0xf8) = lVar11;
      if (99 < *(int *)(param_1 + 0x168) - 100U) {
        lVar11 = 0;
      }
      *(long *)(param_1 + 0x100) = lVar11;
      *(long *)(param_1 + 0x15d0) = *(long *)(param_1 + 0x15d0) + lVar15;
      iVar6 = FUN_00338ac0(param_2);
      if (iVar6 != 0) {
        return iVar6;
      }
      if (299 < *(int *)(param_1 + 0x168)) {
        if ((((*(uint *)((long)param_2 + 0x38c) & 0x30001) == 0) &&
            (*(int *)(param_1 + 0xa20) - 2U < 4)) &&
           (thunk_FUN_00323cb0(param_1,0), (*(byte *)(param_1 + 0x648) >> 2 & 1) == 0)) {
          if ((*(byte *)(param_1 + 0xeea) & 1) == 0) {
            FUN_0033cca8(param_1,"HTTP error before end of send, stop sending\n");
            FUN_00323bb0(param_2,2);
            iVar6 = FUN_00342fe8(param_2,plVar1);
            if (iVar6 != 0) {
              return iVar6;
            }
            *(byte *)(param_1 + 0x648) = *(byte *)(param_1 + 0x648) | 4;
            if ((*(byte *)(param_1 + 0x15b5) & 1) != 0) {
              *(undefined4 *)(param_1 + 0x180) = 3;
            }
          }
          else {
            FUN_0033cca8(param_1,"HTTP error before end of send, keep sending\n");
            if (*(int *)(param_1 + 0x180) != 0) {
              *(undefined4 *)(param_1 + 0x180) = 0;
              *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) | 2;
            }
          }
        }
        if ((*(byte *)((long)param_2 + 0x38e) >> 1 & 1) != 0) {
          FUN_0033cca8(param_1,"Keep sending data to get tossed away!\n");
          *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) | 2;
        }
      }
      if ((*(byte *)(param_1 + 0x648) & 1) == 0) {
        if (*(char *)(param_1 + 0xeea) < '\0') {
          *param_4 = '\x01';
LAB_0033bec4:
          if (*(long *)(param_1 + 0xd8) == -1) {
            lVar11 = *(long *)(param_1 + 0xe0);
          }
          else {
            FUN_00334570(param_1);
            lVar11 = *(long *)(param_1 + 0xd8);
            *(long *)(param_1 + 0xe0) = lVar11;
          }
          if (lVar11 != 0) goto LAB_0033bae4;
          *param_4 = '\x01';
LAB_0033bef0:
          *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) & 0xfffffffe;
          bVar2 = *(byte *)(param_1 + 0xeeb);
        }
        else {
          if ((*(byte *)(param_1 + 0x648) >> 5 & 1) == 0) goto LAB_0033bec4;
          *plVar1 = -1;
          *(undefined8 *)(param_1 + 0xe0) = 0xffffffffffffffff;
LAB_0033bae4:
          if (*param_4 != '\0') goto LAB_0033bef0;
          bVar2 = *(byte *)(param_1 + 0xeeb);
        }
        if ((bVar2 >> 1 & 1) != 0) {
          FUN_0033cbc0(param_1,1,*(undefined8 *)(param_1 + 0x148),lVar15);
          return 0;
        }
        goto LAB_0033baf8;
      }
      *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x10c8);
      *(undefined8 *)(param_1 + 0x138) = 0;
    }
    pcVar14 = *(char **)(param_1 + 0x140);
    if (*pcVar14 == '\0') goto LAB_0033baf8;
    __n = *param_3;
  } while( true );
}

