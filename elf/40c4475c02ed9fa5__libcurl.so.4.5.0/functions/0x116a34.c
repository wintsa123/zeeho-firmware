// 功能：功能未能确认；可见对 __isoc99_sscanf、time 的调用。
// rea decompile_all
// name: FUN_00116a34
// address: 0x116a34
// body: available
// range: 0x116a34-0x117a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00116a34(long *param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  char *pcVar12;
  uint uVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  byte *pbVar18;
  byte *pbVar19;
  char *__haystack;
  long lVar20;
  long *plVar21;
  long lVar22;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  int local_a8;
  int local_a4;
  int iStack_a0;
  undefined8 local_80;
  uint local_78;
  uint local_74 [2];
  undefined1 local_69;
  
  plVar10 = param_1 + 0xa6;
  local_c8 = 0;
  lVar20 = *param_1;
  if (param_1[0xac] != 0) {
    iVar3 = FUN_001320d8(plVar10);
    return iVar3;
  }
  plVar21 = (long *)param_1[0xb1];
  lVar22 = *plVar21;
  iVar4 = FUN_00131dc8((int)param_1[0x4b],plVar10,&local_80,&local_c8);
  uVar11 = local_80;
  iVar3 = (uint)local_80;
  *(uint *)(lVar22 + 0x15e8) = (uint)local_80;
  if ((uint)local_80 == 0x1a5) {
    *(undefined4 *)((long)plVar21 + 0x5ec) = 0;
    return 0x1c;
  }
  if (iVar4 != 0) {
    return iVar4;
  }
  if ((uint)local_80 == 0) {
    return 0;
  }
  iVar4 = *(int *)((long)param_1 + 0x5ec);
  switch(iVar4) {
  case 1:
    if ((uint)local_80 != 0xe6) {
      if ((uint)local_80 != 0xdc) {
        FUN_00113d60(lVar20,"Got a %03d ftp-server response when 220 was expected",
                     local_80 & 0xffffffff);
        return 8;
      }
      if ((*(int *)(lVar20 + 0xc14) == 0) ||
         (((*(byte *)(param_1 + 0x54) & 1) != 0 &&
          (((char)param_1[0x73] == '\0' || ((*(byte *)(param_1 + 0x5a) & 1) != 0))))))
      goto LAB_00116c10;
      uVar13 = *(uint *)(lVar20 + 0xc18);
      *(undefined4 *)(param_1 + 0xbd) = 0;
      if (uVar13 < 2) {
        lVar20 = 0x100000000;
      }
      else {
        if (uVar13 != 2) {
          FUN_00113d60(lVar20,"unsupported parameter to CURLOPT_FTPSSLAUTH: %d");
          return 0x30;
        }
        lVar20 = -0xffffffff;
      }
      param_1[0xbc] = lVar20;
      iVar3 = FUN_00131d54(plVar10,"AUTH %s",&UNK_0014a80c + (long)(int)param_1[0xbc] * 4);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar5 = 2;
      goto LAB_00116bd0;
    }
  case 3:
  case 4:
    iVar3 = FUN_001159dc(param_1,local_80 & 0xffffffff);
    break;
  case 2:
    if ((uint)local_80 == 0xea || (uint)local_80 == 0x14e) {
      iVar3 = FUN_00147a5c(param_1,0);
      if (iVar3 != 0) {
        return iVar3;
      }
      *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) & 0xf7;
LAB_00116c10:
      iVar3 = FUN_0011455c(param_1);
      return iVar3;
    }
    if (0 < (int)param_1[0xbd]) {
      if (1 < *(uint *)(lVar20 + 0xc14)) {
        return 0x40;
      }
      goto LAB_00116c10;
    }
    *(int *)(param_1 + 0xbd) = (int)param_1[0xbd] + 1;
    pcVar12 = "AUTH %s";
    iVar3 = (int)param_1[0xbc] + *(int *)((long)param_1 + 0x5e4);
    *(int *)(param_1 + 0xbc) = iVar3;
    puVar14 = &UNK_0014a80c + (long)iVar3 * 4;
    goto LAB_00116c58;
  case 5:
    if ((uint)local_80 != 0xe6) {
      FUN_00113d60(*param_1,"ACCT rejected by server: %03d",local_80 & 0xffffffff);
      return 0xb;
    }
    iVar3 = FUN_00115994(param_1);
    break;
  case 6:
    uVar5 = 0x50;
    if (*(int *)(lVar20 + 0xc14) == 2) {
      uVar5 = 0x43;
    }
    iVar3 = FUN_00131d54(plVar10,"PROT %c",uVar5);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar5 = 7;
LAB_00116bd0:
    *(undefined4 *)((long)param_1 + 0x5ec) = uVar5;
    return 0;
  case 7:
    if ((uint)local_80 - 200 < 100) {
      *(byte *)((long)param_1 + 0x39e) =
           *(byte *)((long)param_1 + 0x39e) & 0xf0 |
           *(byte *)((long)param_1 + 0x39e) & 7 | (*(uint *)(lVar20 + 0xc14) != 2) << 3;
    }
    else if (2 < *(uint *)(lVar20 + 0xc14)) {
      return 0x40;
    }
    if (*(int *)(lVar20 + 0xc1c) != 0) {
      iVar3 = FUN_00131d54(plVar10,"%s",&DAT_0014abf2);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar5 = 8;
      goto LAB_00116bd0;
    }
    goto LAB_00116d6c;
  case 8:
    if (((int)(uint)local_80 < 500) && (iVar3 = FUN_00148174(param_1,0), iVar3 != 0)) {
      FUN_00113d60(*param_1,"Failed to clear the command channel (CCC)");
      return iVar3;
    }
LAB_00116d6c:
    iVar3 = FUN_001145c4(param_1);
    break;
  case 9:
    if ((uint)local_80 == 0x101) {
      lVar22 = *(long *)(lVar20 + 0xbc8);
      pbVar18 = (byte *)(*(long *)(lVar20 + 0x1110) + 4);
      pbVar8 = (byte *)(*(code *)PTR_malloc_00161b18)(local_c8 + 1);
      if (pbVar8 == (byte *)0x0) {
        return 0x1b;
      }
      while ((pbVar18 < (byte *)(*(long *)(lVar20 + 0x1110) + lVar22) &&
             ((0x22 < *pbVar18 || ((0x400000401U >> ((ulong)*pbVar18 & 0x3f) & 1) == 0))))) {
        pbVar18 = pbVar18 + 1;
      }
      if (*pbVar18 == 0x22) {
        pbVar7 = pbVar8;
        while( true ) {
          pbVar19 = pbVar18 + 1;
          bVar1 = *pbVar19;
          bVar2 = false;
          if (bVar1 == 0) break;
          if (bVar1 == 0x22) {
            if (pbVar18[2] != 0x22) {
              bVar2 = true;
              break;
            }
            pbVar19 = pbVar18 + 2;
            *pbVar7 = 0x22;
          }
          else {
            *pbVar7 = bVar1;
          }
          pbVar7 = pbVar7 + 1;
          pbVar18 = pbVar19;
        }
        *pbVar7 = 0;
        if (bVar2) {
          if ((param_1[0xc0] == 0) && (*pbVar8 != 0x2f)) {
            iVar3 = FUN_00131d54(plVar10,"%s",&DAT_0014ac20);
            if (iVar3 != 0) goto LAB_00116e44;
            (*(code *)PTR_free_00161b20)(param_1[0xb4]);
            param_1[0xb4] = (long)pbVar8;
            uVar5 = 10;
            *(byte **)(lVar20 + 0x14c8) = pbVar8;
            goto LAB_00116bd0;
          }
          (*(code *)PTR_free_00161b20)(param_1[0xb4]);
          param_1[0xb4] = (long)pbVar8;
          *(byte **)(lVar20 + 0x14c8) = pbVar8;
          goto switchD_00116b08_default;
        }
      }
      (*(code *)PTR_free_00161b20)(pbVar8);
    }
  default:
switchD_00116b08_default:
    *(undefined4 *)((long)param_1 + 0x5ec) = 0;
    return 0;
  case 10:
    if ((uint)local_80 == 0xd7) {
      pcVar12 = (char *)(*(long *)(lVar20 + 0x1110) + 4);
      pbVar8 = (byte *)(*(code *)PTR_malloc_00161b18)(local_c8 + 1);
      if (pbVar8 == (byte *)0x0) {
        return 0x1b;
      }
      for (; *pcVar12 == ' '; pcVar12 = pcVar12 + 1) {
      }
      lVar20 = 0;
      while( true ) {
        if ((pcVar12[lVar20] & 0xdfU) == 0) break;
        pbVar8[lVar20] = pcVar12[lVar20];
        lVar20 = lVar20 + 1;
      }
      pbVar8[lVar20] = 0;
      iVar3 = FUN_00121f5c(pbVar8,"OS/400");
      if (iVar3 != 0) {
        iVar3 = FUN_00131d54(plVar10,"%s","SITE NAMEFMT 1");
        if (iVar3 != 0) {
LAB_00116e44:
          (*(code *)PTR_free_00161b20)(pbVar8);
          return iVar3;
        }
        (*(code *)PTR_free_00161b20)(param_1[0xc0]);
        param_1[0xc0] = (long)pbVar8;
        uVar5 = 0xb;
        goto LAB_00116bd0;
      }
      (*(code *)PTR_free_00161b20)(param_1[0xc0]);
      param_1[0xc0] = (long)pbVar8;
    }
    goto switchD_00116b08_default;
  case 0xb:
    if ((uint)local_80 == 0xfa) {
      FUN_001145c4(param_1);
      return 0;
    }
    goto switchD_00116b08_default;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if ((399 < (int)(uint)local_80) && (*(int *)((long)param_1 + 0x5e4) == 0)) {
      FUN_00113d60(*param_1,"QUOT command failed with %03d",local_80 & 0xffffffff);
      return 0x15;
    }
    iVar3 = FUN_00115e30(param_1,0,iVar4);
    break;
  case 0x10:
    if (99 < (uint)local_80 - 200) {
      if (((*(int *)(*param_1 + 0xbfc) == 0) || (*(int *)((long)param_1 + 0x5c4) == 0)) ||
         (*(int *)((long)param_1 + 0x5e4) != 0)) {
        FUN_00113d60(lVar20,"Server denied you to change to the given directory");
        *(undefined1 *)(param_1 + 0xb9) = 1;
        return 9;
      }
      *(undefined4 *)((long)param_1 + 0x5e4) = 1;
      iVar3 = FUN_00131d54(plVar10,"MKD %s",
                           *(undefined8 *)
                            (param_1[0xb5] + (long)*(int *)((long)param_1 + 0x5c4) * 8 + -8));
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar5 = 0x11;
      goto LAB_00116bd0;
    }
    iVar3 = *(int *)((long)param_1 + 0x5c4) + 1;
    *(int *)((long)param_1 + 0x5c4) = iVar3;
    *(undefined4 *)((long)param_1 + 0x5e4) = 0;
    if ((int)param_1[0xb6] < iVar3) {
      iVar3 = FUN_00115dd0(param_1);
      return iVar3;
    }
    goto LAB_001170a4;
  case 0x11:
    if ((99 < (uint)local_80 - 200) &&
       (lVar22 = param_1[0xbd], *(int *)(param_1 + 0xbd) = (int)lVar22 + -1, (int)lVar22 == 0)) {
      FUN_00113d60(lVar20,"Failed to MKD dir: %03d",local_80 & 0xffffffff);
      return 9;
    }
    *(undefined4 *)((long)param_1 + 0x5ec) = 0x10;
    iVar3 = *(int *)((long)param_1 + 0x5c4);
LAB_001170a4:
    puVar14 = *(undefined **)(param_1[0xb5] + (long)iVar3 * 8 + -8);
    pcVar12 = "CWD %s";
LAB_00116c58:
    iVar3 = FUN_00131d54(plVar10,pcVar12,puVar14);
    break;
  case 0x12:
    lVar20 = *param_1;
    lVar22 = *(long *)(lVar20 + 0x1e8);
    if ((uint)local_80 == 0xd5) {
      iVar3 = __isoc99_sscanf(*(long *)(lVar20 + 0x1110) + 4,"%04d%02d%02d%02d%02d%02d",&local_dc,
                              &uStack_d8,&local_d4,&uStack_d0,&local_cc,&local_c0);
      if (iVar3 == 6) {
        local_b8 = time((time_t *)0x0);
        curl_msnprintf(&local_80,0x18,"%04d%02d%02d %02d:%02d:%02d GMT",local_dc,uStack_d8,local_d4,
                       uStack_d0,local_cc,(undefined4)local_c0);
        uVar9 = curl_getdate(&local_80,&local_b8);
        *(undefined8 *)(lVar20 + 0x15f8) = uVar9;
      }
      if ((((*(byte *)(lVar20 + 0xf23) & 1) != 0) && (param_1[0xb7] != 0)) &&
         (((*(byte *)(lVar20 + 0xf21) >> 1 & 1) != 0 && (-1 < *(long *)(lVar20 + 0x15f8))))) {
        iVar3 = FUN_0012a5ac(*(long *)(lVar20 + 0x15f8),&local_b8);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar3 = iStack_a0 + -1;
        if (iStack_a0 == 0) {
          iVar3 = 6;
        }
        curl_msnprintf(&local_80,0x80,"Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
                       (&PTR_DAT_00160050)[iVar3],uStack_ac,(&PTR_DAT_001600c0)[local_a8],
                       local_a4 + 0x76c,local_b0,local_b8._4_4_,(uint)local_b8);
        iVar3 = FUN_00114058(param_1,3,&local_80,0);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
LAB_00117128:
      iVar3 = 0;
    }
    else {
      if ((uint)local_80 != 0x226) goto LAB_00117128;
      FUN_00113d60(lVar20,"Given file does not exist");
      iVar3 = 0x13;
    }
    if (((*(int *)(lVar20 + 0xa20) != 0) && (lVar16 = *(long *)(lVar20 + 0x15f8), 0 < lVar16)) &&
       (lVar15 = *(long *)(lVar20 + 0xa28), 0 < lVar15)) {
      if (*(int *)(lVar20 + 0xa20) == 2) {
        if (lVar15 < lVar16) {
          *(undefined4 *)(lVar22 + 0x20) = 2;
          goto LAB_00117298;
        }
      }
      else if (lVar16 <= lVar15) {
        *(undefined4 *)(lVar22 + 0x20) = 2;
LAB_00117298:
        *(byte *)(lVar20 + 0x16c8) = *(byte *)(lVar20 + 0x16c8) | 1;
        goto switchD_00116b08_default;
      }
    }
    if (iVar3 == 0) {
      iVar3 = FUN_00115d78(param_1);
    }
    break;
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    iVar3 = FUN_00116128(param_1,local_80 & 0xffffffff,iVar4);
    break;
  case 0x17:
  case 0x18:
  case 0x19:
    local_b8 = -1;
    lVar20 = *param_1;
    if ((uint)local_80 == 0xd5) {
      FUN_00129d08(*(long *)(lVar20 + 0x1110) + 4,0,0,&local_b8);
      if (iVar4 != 0x17) goto LAB_00117a2c;
      if (local_b8 != -1) {
        curl_msnprintf(&local_80,0x80,"Content-Length: %ld\r\n");
        iVar3 = FUN_00114058(param_1,3,&local_80,0);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
    }
    else if (iVar4 != 0x17) {
LAB_00117a2c:
      if (iVar4 == 0x18) {
        FUN_0010c4e0(lVar20);
        iVar3 = FUN_001147e0(param_1,local_b8);
        return iVar3;
      }
      *(time_t *)(lVar20 + 0x14e8) = local_b8;
      iVar3 = FUN_001149d4(param_1,1);
      return iVar3;
    }
    FUN_0010c4e0(lVar20,local_b8);
    iVar3 = FUN_00115cb8(param_1);
    break;
  case 0x1a:
  case 0x1b:
    if (iVar4 == 0x1b) {
      if ((uint)local_80 != 0x15e) {
        FUN_00113d60(*param_1,"Couldn\'t use REST");
        return 0x1f;
      }
      iVar3 = FUN_00131d54(plVar10,"RETR %s",param_1[0xb7]);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar5 = 0x20;
      goto LAB_00116bd0;
    }
    if ((uint)local_80 == 0x15e) {
      local_69 = 0;
      local_80._0_1_ = 'A';
      local_80._1_1_ = 'c';
      local_80._2_1_ = 'c';
      local_80._3_1_ = 'e';
      local_80._4_1_ = 'p';
      local_80._5_1_ = 't';
      local_80._6_1_ = '-';
      local_80._7_1_ = 'r';
      local_78 = 0x65676e61;
      local_74[0] = 0x62203a73;
      stack0xffffffffffffff90 = 0xa0d73657479;
      iVar3 = FUN_00114058(param_1,3,&local_80,0);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    iVar3 = FUN_00116050(param_1);
    break;
  case 0x1c:
    if ((uint)local_80 - 200 < 100) {
      *(undefined4 *)((long)param_1 + 0x5ec) = 0;
      iVar3 = FUN_0011695c(param_1,0);
    }
    else {
      if ((int)param_1[0xbc] == 0) {
        *(byte *)((long)param_1 + 0x39e) = *(byte *)((long)param_1 + 0x39e) & 0xfb;
      }
      if ((int)param_1[0xbc] == 1) {
        FUN_00113d60(*param_1,"Failed to do PORT");
        return 0x1e;
      }
      iVar3 = FUN_00114bd8(param_1);
    }
    break;
  case 0x1d:
    if ((uint)local_80 != 200) {
      FUN_00113d60(lVar20,"PRET command not accepted: %03d",local_80 & 0xffffffff);
      return 0x54;
    }
    iVar3 = FUN_00114604(param_1);
    break;
  case 0x1e:
    lVar20 = *param_1;
    local_c0 = 0;
    pcVar12 = (char *)(*(long *)(lVar20 + 0x1110) + 4);
    (*(code *)PTR_free_00161b20)(param_1[0xc2]);
    param_1[0xc2] = 0;
    if ((int)param_1[0xbc] == 0) {
      if (iVar3 == 0xe5) {
        pcVar12 = strchr(pcVar12,0x28);
        if (pcVar12 != (char *)0x0) {
          pcVar12 = pcVar12 + 1;
          iVar4 = __isoc99_sscanf(pcVar12,"%c%c%c%u%c",&local_b8,(long)&local_b8 + 1,
                                  (long)&local_b8 + 2,&local_80,(long)&local_b8 + 3);
          if (iVar4 == 5) {
            uVar13 = (uint)local_b8 >> 8 & 0xff;
            if ((uVar13 == ((uint)local_b8 & 0xff)) &&
               (uVar6 = (uint)local_b8 >> 0x10 & 0xff, uVar6 == uVar13)) {
              if ((uint)local_b8 >> 0x18 != uVar6) {
                pcVar12 = (char *)0x0;
              }
            }
            else {
              pcVar12 = (char *)0x0;
            }
            if (0xffff < (uint)local_80) {
              pcVar12 = "Illegal port number in EPSV reply";
              goto LAB_00117504;
            }
            if (pcVar12 != (char *)0x0) {
              *(short *)(param_1 + 0xc3) = (short)(uint)local_80;
              if ((*(ushort *)((long)param_1 + 0x39c) & 0x4040) == 0) {
                plVar10 = param_1 + 0x11;
              }
              else {
                plVar10 = (long *)param_1[0x1a];
              }
              lVar22 = (*(code *)PTR_strdup_00161b30)(plVar10);
              param_1[0xc2] = lVar22;
              if (lVar22 == 0) {
                return 0x1b;
              }
              goto LAB_00117550;
            }
          }
        }
        pcVar12 = "Weirdly formatted EPSV reply";
LAB_00117504:
        FUN_00113d60(lVar20,pcVar12);
        return 0xd;
      }
    }
    else {
      if (((int)param_1[0xbc] != 1) || (iVar3 != 0xe3)) {
        FUN_00113d60(lVar20,"Bad PASV/EPSV response: %03d",uVar11 & 0xffffffff);
        return 0xd;
      }
      while ((*pcVar12 != '\0' &&
             (iVar4 = __isoc99_sscanf(pcVar12,"%u,%u,%u,%u,%u,%u",&local_80,(long)&local_80 + 4,
                                      &local_78,local_74,&local_b8,(long)&local_b8 + 4), iVar4 != 6)
             )) {
        pcVar12 = pcVar12 + 1;
      }
      if (((((*pcVar12 == '\0') || (0xff < (uint)local_80)) || (0xff < local_80._4_4_)) ||
          ((0xff < local_78 || (0xff < local_74[0])))) ||
         ((0xff < (uint)local_b8 || (0xff < local_b8._4_4_)))) {
        FUN_00113d60(lVar20,"Couldn\'t interpret the 227-response");
        return 0xe;
      }
      if ((*(byte *)(lVar20 + 0xf24) >> 5 & 1) == 0) {
        lVar22 = curl_maprintf("%u.%u.%u.%u");
      }
      else {
        if ((*(ushort *)((long)param_1 + 0x39c) & 0x4040) == 0) {
          plVar10 = param_1 + 0x11;
        }
        else {
          plVar10 = (long *)param_1[0x1a];
        }
        lVar22 = (*(code *)PTR_strdup_00161b30)(plVar10);
      }
      param_1[0xc2] = lVar22;
      if (param_1[0xc2] == 0) {
        return 0x1b;
      }
      *(short *)(param_1 + 0xc3) = (short)((ulong)local_b8 >> 0x20) + (short)local_b8 * 0x100;
LAB_00117550:
      if ((*(byte *)((long)param_1 + 0x39c) >> 4 & 1) == 0) {
        iVar4 = FUN_0010be24(param_1,param_1[0xc2],(short)param_1[0xc3],&local_c0);
        if (iVar4 == 1) {
          FUN_0013451c(param_1,&local_c0);
        }
        if (local_c0 == 0) {
          FUN_00113d60(lVar20,"Can\'t resolve new host %s:%hu",param_1[0xc2],(short)param_1[0xc3]);
          return 0xf;
        }
      }
      else {
        if ((*(byte *)((long)param_1 + 0x39c) >> 6 & 1) == 0) {
          lVar22 = param_1[0x2c];
        }
        else {
          lVar22 = param_1[0x24];
        }
        iVar4 = FUN_0010be24(param_1,lVar22,(int)param_1[0x32],&local_c0);
        if (iVar4 == 1) {
          FUN_0013451c(param_1,&local_c0);
        }
        if (local_c0 == 0) {
          FUN_00113d60(lVar20,"Can\'t resolve proxy host %s:%hu",lVar22,(short)param_1[0x32]);
          return 5;
        }
      }
      *(undefined1 *)((long)param_1 + 0x39b) = 0;
      iVar4 = FUN_001250b0(param_1,local_c0);
      if (iVar4 == 0) {
        FUN_0010ba1c(lVar20,local_c0);
        (*(code *)PTR_free_00161b20)(param_1[0x1d]);
        *(short *)(param_1 + 0x34) = (short)param_1[0xc3];
        puVar14 = PTR_strdup_00161b30;
        param_1[0x1d] = 0;
        lVar20 = (*(code *)puVar14)(param_1[0xc2]);
        param_1[0x1d] = lVar20;
        if (lVar20 == 0) {
          return 0x1b;
        }
        *(byte *)((long)param_1 + 0x39d) = *(byte *)((long)param_1 + 0x39d) | 8;
        goto switchD_00116b08_default;
      }
      FUN_0010ba1c(lVar20,local_c0);
      if ((int)param_1[0xbc] != 0) {
        return iVar4;
      }
      if (iVar3 != 0xe5) {
        return iVar4;
      }
    }
    iVar3 = FUN_00115b08(param_1);
    break;
  case 0x1f:
  case 0x20:
    lVar20 = *param_1;
    if ((uint)local_80 != 0x96 && (uint)local_80 != 0x7d) {
      if ((uint)local_80 != 0x1c2 || iVar4 != 0x1f) {
        FUN_00113d60(lVar20,"RETR response: %03d",local_80 & 0xffffffff);
        iVar3 = 0x13;
        if (iVar4 == 0x20 && (uint)local_80 == 0x226) {
          iVar3 = 0x4e;
        }
        return iVar3;
      }
      *(undefined4 *)(*(long *)(lVar20 + 0x1e8) + 0x20) = 2;
      goto switchD_00116b08_default;
    }
    local_80 = 0xffffffffffffffff;
    uVar11 = *(ulong *)(*(long *)(lVar20 + 0x1e8) + 0x28);
    if ((iVar4 == 0x1f) || ((*(byte *)(lVar20 + 0xf21) >> 3 & 1) != 0)) {
      if (-1 < (long)uVar11) goto LAB_00117954;
    }
    else if ((long)uVar11 < 1) {
      __haystack = *(char **)(lVar20 + 0x1110);
      pcVar12 = strstr(__haystack," bytes");
      if (pcVar12 != (char *)0x0) {
        do {
          pcVar17 = pcVar12 + -1;
          if (pcVar17 == __haystack + 1) {
            if (pcVar17 != (char *)0x0) {
LAB_001178c0:
              FUN_00129d08(pcVar12,0,0,&local_80);
            }
            break;
          }
          if (*pcVar17 == '(') goto LAB_001178c0;
          iVar3 = FUN_0013d0b4();
          pcVar12 = pcVar17;
        } while (iVar3 != 0);
      }
    }
    else {
LAB_00117954:
      local_80 = uVar11;
    }
    uVar11 = *(ulong *)(lVar20 + 0xf8);
    if (((long)uVar11 < (long)local_80) && (0 < (long)uVar11)) {
      *(ulong *)(lVar20 + 0xf0) = uVar11;
LAB_001178f0:
      local_80 = uVar11;
    }
    else if ((iVar4 != 0x1f) && ((*(byte *)(lVar20 + 0xf21) >> 3 & 1) != 0)) {
      uVar11 = 0xffffffffffffffff;
      goto LAB_001178f0;
    }
    param_1[0xbf] = local_80;
    bVar1 = *(byte *)(lVar20 + 0xf21);
    *(int *)(param_1 + 0xbe) = iVar4;
    if ((bVar1 >> 6 & 1) != 0) {
      iVar3 = FUN_00116630(param_1,&local_b8);
      if (iVar3 != 0) {
        return iVar3;
      }
      if ((char)local_b8 != '\0') {
        return 0;
      }
      *(undefined4 *)((long)param_1 + 0x5ec) = 0;
LAB_00117928:
      *(undefined1 *)((long)param_1 + 0x5c9) = 1;
      return 0;
    }
    goto LAB_00117a18;
  case 0x21:
    if (399 < (int)(uint)local_80) {
      FUN_00113d60(*param_1,"Failed FTP upload: %0d",local_80 & 0xffffffff);
      *(undefined4 *)((long)param_1 + 0x5ec) = 0;
      return 0x19;
    }
    bVar1 = *(byte *)(*param_1 + 0xf21);
    *(undefined4 *)(param_1 + 0xbe) = 0x21;
    if ((bVar1 >> 6 & 1) != 0) {
      *(undefined4 *)((long)param_1 + 0x5ec) = 0;
      iVar3 = FUN_00116630(param_1,&local_80);
      if (iVar3 != 0) {
        return iVar3;
      }
      if ((char)local_80 != '\0') {
        return 0;
      }
      goto LAB_00117928;
    }
LAB_00117a18:
    iVar3 = FUN_00115408(param_1);
  }
  return iVar3;
}

