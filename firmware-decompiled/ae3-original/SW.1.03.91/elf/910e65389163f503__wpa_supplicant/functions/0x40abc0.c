// 功能：功能未能确认；可见对 strncmp、atoi 的调用。
// rea decompile_all
// name: FUN_0040abc0
// address: 0x40abc0
// body: available
// range: 0x40abc0-0x40b7bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040abc0(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  undefined *puVar15;
  ulong uVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  size_t param1;
  ulong uVar21;
  undefined1 auStack_18 [8];
  undefined1 local_10 [16];
  
  iVar1 = strncmp(param_2,"RANGE=",6);
  if (iVar1 != 0) {
    iVar1 = strncmp(param_2,"FIRST",5);
    if (iVar1 == 0) {
      lVar17 = *(long *)(param_1 + 0x200);
LAB_0040ae78:
      if (lVar17 != param_1 + 0x200) {
LAB_0040aeb0:
        lVar17 = lVar17 + -0x10;
        goto LAB_0040adec;
      }
    }
    else {
      iVar1 = strncmp(param_2,"LAST",4);
      if (iVar1 != 0) {
        iVar1 = strncmp(param_2,"ID-",3);
        if (iVar1 == 0) {
          iVar1 = atoi(param_2 + 3);
          lVar17 = FUN_0041369c(param_1,iVar1);
        }
        else {
          iVar1 = strncmp(param_2,"NEXT-",5);
          if (iVar1 == 0) {
            iVar1 = atoi(param_2 + 5);
            lVar17 = FUN_0041369c(param_1,iVar1);
            if (lVar17 != 0) {
              lVar17 = *(long *)(lVar17 + 0x10);
              goto LAB_0040ae78;
            }
            goto LAB_0040ac34;
          }
          iVar1 = strncmp(param_2,"CURRENT",7);
          if (iVar1 == 0) {
            lVar17 = *(long *)(param_1 + 0x128);
          }
          else {
            iVar1 = strncmp(param_2,"p2p_dev_addr=",0xd);
            if (iVar1 == 0) {
              iVar1 = FUN_004149cc(param_2 + 0xd,auStack_18);
              if (iVar1 != 0) goto LAB_0040ac34;
              lVar17 = FUN_00413630(param_1,auStack_18);
            }
            else {
              iVar1 = FUN_004149cc(param_2,auStack_18);
              if (iVar1 != 0) {
                iVar1 = atoi(param_2);
                lVar19 = (long)iVar1;
                for (plVar18 = *(long **)(param_1 + 0x200); lVar17 = (long)(plVar18 + -2),
                    plVar18 != (long *)(param_1 + 0x200); plVar18 = (long *)*plVar18) {
                  if (lVar19 == 0) goto LAB_0040adec;
                  lVar19 = lVar19 + -1;
                }
                goto LAB_0040ac34;
              }
              lVar17 = FUN_00413540(param_1,auStack_18);
            }
          }
        }
        goto LAB_0040adec;
      }
      if (*(long *)(param_1 + 0x200) != param_1 + 0x200) {
        lVar17 = *(long *)(param_1 + 0x208);
        goto LAB_0040aeb0;
      }
    }
LAB_0040ac34:
    lVar19 = 0;
    lVar17 = 0;
    goto LAB_0040ac3c;
  }
  pcVar5 = param_2 + 6;
  iVar1 = strncmp(pcVar5,"ALL",3);
  if (iVar1 == 0) {
    if (*(long *)(param_1 + 0x200) == param_1 + 0x200) goto LAB_0040ac34;
    lVar17 = *(long *)(param_1 + 0x200) + -0x10;
LAB_0040ad34:
    lVar19 = *(long *)(param_1 + 0x208) + -0x10;
  }
  else {
    pcVar7 = strchr(pcVar5,0x2d);
    if (pcVar7 == (char *)0x0) {
      pcVar5 = "Wrong BSS range format";
      uVar6 = 3;
      iVar1 = 0;
LAB_0040ad60:
      FUN_004161dc(uVar6,pcVar5);
      return iVar1;
    }
    if (param_2[6] == '-') {
      uVar3 = 0;
    }
    else {
      uVar3 = atoi(pcVar5);
    }
    if ((byte)(pcVar7[1] - 0x30U) < 10) {
      uVar4 = atoi(pcVar7 + 1);
    }
    else {
      uVar4 = 0xffffffff;
    }
    lVar17 = FUN_004136cc(param_1,uVar3,uVar4);
    if (uVar4 == 0xffffffff) {
      if (*(long *)(param_1 + 0x200) != param_1 + 0x200) goto LAB_0040ad34;
    }
    else {
      lVar19 = FUN_0041369c(param_1,uVar4);
      if (lVar19 != 0 || lVar17 == 0) goto LAB_0040ac3c;
      if (uVar3 < uVar4) {
        lVar8 = lVar17;
        lVar19 = 0;
        while ((lVar9 = *(long *)(lVar8 + 0x10), lVar9 != param_1 + 0x200 &&
               (lVar8 = lVar9 + -0x10, *(uint *)(lVar9 + 0x10) <= uVar4))) {
          lVar19 = lVar8;
        }
        goto LAB_0040ac3c;
      }
    }
LAB_0040adec:
    lVar19 = 0;
  }
LAB_0040ac3c:
  pcVar5 = strstr(param_2,"MASK=");
  if ((pcVar5 == (char *)0x0) || (uVar20 = strtoul(pcVar5 + 5,(char **)0x0,0x10), uVar20 == 0)) {
    uVar20 = 0xfffdffff;
  }
  if (lVar17 == 0) {
    return 0;
  }
  if (lVar19 == 0) {
    lVar19 = lVar17;
  }
  iVar1 = 0;
  param1 = 0x1000;
  pcVar5 = param_3;
  do {
    pcVar7 = pcVar5 + param1;
    uVar3 = (uint)uVar20;
    if ((uVar20 & 1) == 0) {
      pcVar10 = pcVar5;
LAB_0040aff4:
      if ((uVar3 >> 1 & 1) != 0) {
        snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"bssid=%02x:%02x:%02x:%02x:%02x:%02x\n",
                 (uint)*(byte *)(lVar17 + 0x30),(uint)*(byte *)(lVar17 + 0x31),
                 (uint)*(byte *)(lVar17 + 0x32),(uint)*(byte *)(lVar17 + 0x33),
                 (uint)*(byte *)(lVar17 + 0x34),(uint)*(byte *)(lVar17 + 0x35));
        if ((ulong)((long)pcVar7 - (long)pcVar10) < 0x19) goto LAB_0040acb0;
        pcVar10 = pcVar10 + 0x18;
      }
      if ((uVar3 >> 2 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"freq=%d\n",*(int *)(lVar17 + 0x68));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 3 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"beacon_int=%d\n",
                         (uint)*(ushort *)(lVar17 + 0x6c));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 4 & 1) != 0) {
        snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"capabilities=0x%04x\n",
                 (uint)*(ushort *)(lVar17 + 0x6e));
        if ((ulong)((long)pcVar7 - (long)pcVar10) < 0x15) goto LAB_0040acb0;
        pcVar10 = pcVar10 + 0x14;
      }
      if ((uVar3 >> 5 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"qual=%d\n",*(int *)(lVar17 + 0x70));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 6 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"noise=%d\n",*(int *)(lVar17 + 0x74));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 7 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"level=%d\n",*(int *)(lVar17 + 0x78));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 8 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"tsf=%016llu\n",
                         *(ulonglong *)(lVar17 + 0x80));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 9 & 1) != 0) {
        FUN_0041af0c(local_10);
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"age=%d\n",
                         local_10._0_4_ - (int)*(undefined8 *)(lVar17 + 0x88));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 10 & 1) != 0) {
        snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"ie=");
        if (3 < (ulong)((long)pcVar7 - (long)pcVar10)) {
          pcVar10 = pcVar10 + 3;
          for (uVar16 = 0; uVar21 = (long)pcVar7 - (long)pcVar10, uVar16 < *(ulong *)(lVar17 + 0xa8)
              ; uVar16 = uVar16 + 1) {
            snprintf(pcVar10,uVar21,"%02x",(uint)*(byte *)(lVar17 + uVar16 + 0xb8));
            if (uVar21 < 3) goto LAB_0040acb0;
            pcVar10 = pcVar10 + 2;
          }
          snprintf(pcVar10,uVar21,"\n");
          if (1 < uVar21) {
            pcVar10 = pcVar10 + 1;
            goto LAB_0040b220;
          }
        }
        goto LAB_0040acb0;
      }
LAB_0040b220:
      if ((uVar3 >> 0xb & 1) != 0) {
        snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"flags=");
        if (6 < (ulong)((long)pcVar7 - (long)pcVar10)) {
          lVar8 = FUN_00413710(lVar17,0x72);
          lVar9 = FUN_00413720(lVar17,0x50f201);
          pcVar10 = pcVar10 + 6;
          if (lVar9 != 0) {
            pcVar10 = (char *)FUN_00408704(pcVar10,pcVar7,&DAT_004f4bd4,lVar9,
                                           (ulong)*(byte *)(lVar9 + 1) + 2);
          }
          lVar11 = FUN_00413710(lVar17,0x30);
          if (lVar11 != 0) {
            pcVar14 = "WPA2";
            if (lVar8 != 0) {
              pcVar14 = "RSN";
            }
            pcVar10 = (char *)FUN_00408704(pcVar10,pcVar7,pcVar14,lVar11,
                                           (ulong)*(byte *)(lVar11 + 1) + 2);
          }
          lVar12 = FUN_00413720(lVar17,0x506f9a12);
          if (lVar12 != 0) {
            pcVar10 = (char *)FUN_00408704(pcVar10,pcVar7,"OSEN",lVar12,
                                           (ulong)*(byte *)(lVar12 + 1) + 2);
          }
          lVar13 = FUN_00413720(lVar17,0x506f9a1c);
          if (lVar13 != 0) {
            pcVar14 = "[OWE-TRANS-OPEN]";
            if (lVar11 != 0) {
              pcVar14 = "[OWE-TRANS]";
            }
            iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,pcVar14);
            if ((iVar2 < 0) || ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2))
            goto LAB_0040acb0;
            pcVar10 = pcVar10 + iVar2;
          }
          pcVar10 = (char *)FUN_00408a80(param_1,pcVar10,pcVar7,lVar17);
          if (((lVar9 == 0 && lVar11 == 0) && (lVar12 == 0)) &&
             ((*(ushort *)(lVar17 + 0x6e) >> 4 & 1) != 0)) {
            snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"[WEP]");
            if ((ulong)((long)pcVar7 - (long)pcVar10) < 6) goto LAB_0040acb0;
            pcVar10 = pcVar10 + 5;
          }
          if (lVar8 != 0) {
            snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"[MESH]");
            if ((ulong)((long)pcVar7 - (long)pcVar10) < 7) goto LAB_0040acb0;
            pcVar10 = pcVar10 + 6;
          }
          uVar16 = (long)pcVar7 - (long)pcVar10;
          if (*(int *)(lVar17 + 0x68) < 0xafc9) {
            if ((*(ushort *)(lVar17 + 0x6e) >> 1 & 1) != 0) {
              snprintf(pcVar10,uVar16,"[IBSS]");
              if (uVar16 < 7) goto LAB_0040acb0;
              pcVar10 = pcVar10 + 6;
            }
            if ((*(ushort *)(lVar17 + 0x6e) & 1) != 0) {
              snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"[ESS]");
              if ((ulong)((long)pcVar7 - (long)pcVar10) < 6) goto LAB_0040acb0;
              pcVar10 = pcVar10 + 5;
            }
LAB_0040b480:
            lVar8 = FUN_00413720(lVar17,0x506f9a09);
            if ((lVar8 != 0) || (lVar8 = FUN_004137d8(lVar17,0x506f9a09), lVar8 != 0)) {
              snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"[P2P]");
              if ((ulong)((long)pcVar7 - (long)pcVar10) < 6) goto LAB_0040acb0;
              pcVar10 = pcVar10 + 5;
            }
            snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"\n");
            if (1 < (ulong)((long)pcVar7 - (long)pcVar10)) {
              pcVar10 = pcVar10 + 1;
              goto LAB_0040b594;
            }
          }
          else {
            snprintf(pcVar10,uVar16,"[DMG]");
            if (5 < uVar16) {
              pcVar10 = pcVar10 + 5;
              uVar4 = (*(ushort *)(lVar17 + 0x6e) & 3) - 1 & 0xffff;
              if (uVar4 < 3) {
                puVar15 = (&PTR_s__IBSS__004f3600)[uVar4];
              }
              else {
                puVar15 = &DAT_005034e4;
              }
              iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"%s",puVar15);
              if ((-1 < iVar2) && ((ulong)(long)iVar2 < (ulong)((long)pcVar7 - (long)pcVar10))) {
                pcVar10 = pcVar10 + iVar2;
                goto LAB_0040b480;
              }
            }
          }
        }
        goto LAB_0040acb0;
      }
LAB_0040b594:
      if ((uVar3 >> 0xc & 1) != 0) {
        pcVar14 = (char *)FUN_004151ec(lVar17 + 0x3c,*(undefined8 *)(lVar17 + 0x60));
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"ssid=%s\n",pcVar14);
        if ((iVar2 < 0) || ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2))
        goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 0xd & 1) != 0) {
        iVar2 = FUN_0044e1f8(lVar17 + 0xb8,*(undefined8 *)(lVar17 + 0xa8),pcVar10,pcVar7);
        if ((long)pcVar7 - (long)pcVar10 <= (long)iVar2) goto LAB_0040acb0;
        if (0 < iVar2) {
          pcVar10 = pcVar10 + iVar2;
        }
      }
      if ((uVar3 >> 0xe & 1) != 0) {
        iVar2 = thunk_FUN_00437824(lVar17 + 0xb8,*(undefined8 *)(lVar17 + 0xa8),pcVar10,pcVar7);
        if ((long)pcVar7 - (long)pcVar10 <= (long)iVar2) goto LAB_0040acb0;
        if (0 < iVar2) {
          pcVar10 = pcVar10 + iVar2;
        }
      }
      if ((uVar3 >> 0x13 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"snr=%d\n",*(int *)(lVar17 + 0x9c));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 0x14 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"est_throughput=%d\n",
                         *(int *)(lVar17 + 0x98));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if ((uVar3 >> 0x16 & 1) != 0) {
        iVar2 = snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"update_idx=%u\n",
                         *(uint *)(lVar17 + 0x28));
        if ((ulong)((long)pcVar7 - (long)pcVar10) <= (ulong)(long)iVar2) goto LAB_0040acb0;
        pcVar10 = pcVar10 + iVar2;
      }
      if (((uVar3 >> 0x17 & 1) != 0) && (*(long *)(lVar17 + 0xb0) != 0)) {
        snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"beacon_ie=");
        if (10 < (ulong)((long)pcVar7 - (long)pcVar10)) {
          lVar8 = *(long *)(lVar17 + 0xa8);
          pcVar10 = pcVar10 + 10;
          for (uVar16 = 0; uVar21 = (long)pcVar7 - (long)pcVar10, uVar16 < *(ulong *)(lVar17 + 0xb0)
              ; uVar16 = uVar16 + 1) {
            snprintf(pcVar10,uVar21,"%02x",(uint)*(byte *)(lVar17 + lVar8 + 0xb8 + uVar16));
            if (uVar21 < 3) goto LAB_0040acb0;
            pcVar10 = pcVar10 + 2;
          }
          snprintf(pcVar10,uVar21,"\n");
          if (1 < uVar21) {
            pcVar10 = pcVar10 + 1;
            goto LAB_0040b73c;
          }
        }
        goto LAB_0040acb0;
      }
LAB_0040b73c:
      if ((uVar3 >> 0x11 & 1) != 0) {
        snprintf(pcVar10,(long)pcVar7 - (long)pcVar10,"====\n");
        if ((ulong)((long)pcVar7 - (long)pcVar10) < 6) goto LAB_0040acb0;
        pcVar10 = pcVar10 + 5;
      }
      iVar2 = (int)pcVar10 - (int)pcVar5;
    }
    else {
      iVar2 = snprintf(pcVar5,param1,"id=%u\n",*(uint *)(lVar17 + 0x20));
      if ((ulong)(long)iVar2 < param1) {
        pcVar10 = pcVar5 + iVar2;
        goto LAB_0040aff4;
      }
LAB_0040acb0:
      iVar2 = 0;
    }
    iVar1 = iVar1 + iVar2;
    pcVar5 = pcVar5 + iVar2;
    param1 = param1 - (long)iVar2;
    if (lVar17 == lVar19) {
      if ((uVar3 >> 0x11 & 1) == 0) {
        return iVar1;
      }
      if (iVar2 == 0) {
        return iVar1;
      }
      if (*(long *)(param_1 + 0x200) == param_1 + 0x200) {
        return iVar1;
      }
      if (lVar17 != *(long *)(param_1 + 0x208) + -0x10) {
        return iVar1;
      }
      snprintf(pcVar5 + -5,(size_t)(param_3 + (0x1005 - (long)pcVar5)),"####\n");
      if ((char *)0x5 < param_3 + (0x1005 - (long)pcVar5)) {
        return iVar1;
      }
      pcVar5 = "Could not add end delim";
      uVar6 = 2;
      goto LAB_0040ad60;
    }
    if (*(long *)(lVar17 + 0x10) == param_1 + 0x200) {
      return iVar1;
    }
    lVar17 = *(long *)(lVar17 + 0x10) + -0x10;
    if (lVar17 == 0 || iVar2 == 0) {
      return iVar1;
    }
  } while( true );
}

