// 功能：功能未能确认；可见对 fputs、fputc 的调用。
// rea decompile_all
// name: FUN_00407498
// address: 0x407498
// body: available
// range: 0x407498-0x4080e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8cec7898ede4788fdd38bf30c94fc4451f66063419fae33ac6236ca708487092
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x407908 to 0x4018e0 <EXTERNAL>::fputs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00407498(int *param_1,FILE *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint param2;
  bool bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  byte bVar12;
  ulong uVar13;
  byte *pbVar14;
  undefined *puVar15;
  char *pcVar16;
  char *pcVar17;
  uchar param2_00;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char *local_48;
  int local_40;
  byte local_20 [32];
  
  uVar3 = *(ushort *)((long)param_1 + 0x22);
  uVar13 = (ulong)uVar3;
  uVar4 = *(ushort *)(param_1 + 9);
  uVar21 = (uint)uVar4;
  uVar20 = param_1[2];
  uVar5 = *(ushort *)((long)param_1 + 0x26);
  uVar8 = (uint)uVar5;
  if (*param_1 != 0x50435245) {
    uVar20 = (uVar20 & 0xff00ff) >> 8;
    uVar13 = (ulong)((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8);
    uVar8 = (uint)(uVar5 >> 8) | (uVar5 & 0xff00ff) << 8;
    uVar21 = (uint)(uVar4 >> 8) | (uVar4 & 0xff00ff) << 8;
  }
  uVar20 = uVar20 >> 0xb & 1;
  pbVar1 = (byte *)((long)param_1 + uVar13 + (long)(int)(uVar8 * uVar21));
  pbVar18 = pbVar1;
  do {
    if (param_3 == 0) {
      fputs("    ",param_2);
    }
    else {
      local_40 = (int)pbVar1;
      fprintf(param_2,"%3d ",(ulong)(uint)((int)pbVar18 - local_40));
    }
    bVar2 = *pbVar18;
    switch(bVar2) {
    case 0:
      fprintf(param_2,"    %s\n",&DAT_0040bfcf);
      iVar9 = fputs("------------------------------------------------------------------\n",param_2);
      return iVar9;
    default:
      pcVar16 = "  ";
      goto LAB_004078b4;
    case 0xf:
    case 0x10:
      FUN_004073bc(param_2,pbVar18,&DAT_0040a22c,"");
      break;
    case 0x1a:
    case 0x1c:
      pcVar16 = "/m";
LAB_004078b4:
      fprintf(param_2," %s %s",pcVar16,(&PTR_DAT_0040b9e0)[(int)(uint)bVar2]);
      break;
    case 0x1d:
      fputs("    ",param_2);
      do {
        pbVar19 = pbVar18 + 1;
        iVar9 = FUN_004072c0(param_2,pbVar19,uVar20);
        pbVar18 = pbVar19 + (iVar9 + 1U);
      } while (pbVar19[iVar9 + 1U] == 0x1d);
      goto LAB_00407944;
    case 0x1e:
      fputs(" /i ",param_2);
      do {
        pbVar19 = pbVar18 + 1;
        iVar9 = FUN_004072c0(param_2,pbVar19,uVar20);
        pbVar18 = pbVar19 + (iVar9 + 1U);
      } while (pbVar19[iVar9 + 1U] == 0x1e);
      goto LAB_00407944;
    case 0x1f:
      puVar15 = &DAT_0040adfd;
      goto LAB_0040787c;
    case 0x20:
      puVar15 = &DAT_0040bfc2;
LAB_0040787c:
      fprintf(param_2," %s [^",puVar15);
      uVar8 = FUN_004072c0(param_2,pbVar18 + 1,uVar20);
      iVar9 = 0x5d;
LAB_00407c04:
      fputc(iVar9,param_2);
      goto LAB_0040785c;
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x55:
    case 0x56:
    case 0x57:
    case 0x58:
    case 0x59:
    case 0x5a:
    case 0x5e:
    case 0x5f:
    case 0x60:
      puVar15 = &DAT_0040adfd;
      goto LAB_004077fc;
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2d:
      puVar15 = &DAT_0040adfd;
      goto LAB_00407764;
    case 0x2e:
    case 0x2f:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x37:
    case 0x38:
    case 0x39:
      puVar15 = &DAT_0040bfc2;
LAB_004077fc:
      fprintf(param_2," %s ",puVar15);
      if (*pbVar18 < 0x55) {
        uVar8 = FUN_004072c0(param_2,pbVar18 + 1,uVar20);
      }
      else if ((pbVar18[1] - 0xf & 0xff) < 2) {
        uVar8 = 2;
        FUN_004073bc(param_2,pbVar18 + 1,"",&DAT_0040adfe);
      }
      else {
        uVar8 = 0;
        fputs((&PTR_DAT_0040b9e0)[(int)(uint)pbVar18[1]],param_2);
      }
      fputs((&PTR_DAT_0040b9e0)[*pbVar18],param_2);
      goto LAB_0040785c;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x3a:
      puVar15 = &DAT_0040bfc2;
LAB_00407764:
      fprintf(param_2," %s ",puVar15);
      uVar8 = FUN_004072c0(param_2,pbVar18 + 3,uVar20);
      fputc(0x7b,param_2);
      if (*pbVar18 != 0x29 && *pbVar18 != 0x36) {
        fputs("0,",param_2);
      }
      fprintf(param_2,"%d}",
              (ulong)((uint)(*(ushort *)(pbVar18 + 1) >> 8) |
                     (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8));
      bVar2 = *pbVar18;
      if (bVar2 == 0x28 || bVar2 == 0x35) {
LAB_004077e8:
        iVar9 = 0x3f;
        goto LAB_00407c04;
      }
      bVar7 = bVar2 == 0x2d;
      bVar12 = 0x3a;
LAB_00407b68:
      bVar7 = bVar7 || bVar2 == bVar12;
LAB_00407bf8:
      if (bVar7) {
        iVar9 = 0x2b;
        goto LAB_00407c04;
      }
      goto LAB_0040785c;
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x44:
    case 0x45:
    case 0x46:
      puVar15 = &DAT_0040adfd;
      goto LAB_0040771c;
    case 0x41:
    case 0x42:
    case 0x43:
    case 0x47:
      puVar15 = &DAT_0040adfd;
      goto LAB_00407680;
    case 0x48:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x51:
    case 0x52:
    case 0x53:
      puVar15 = &DAT_0040bfc2;
LAB_0040771c:
      fprintf(param_2," %s [^",puVar15);
      uVar8 = FUN_004072c0(param_2,pbVar18 + 1,uVar20);
      fprintf(param_2,"]%s",(&PTR_DAT_0040b9e0)[*pbVar18]);
      goto LAB_0040785c;
    case 0x4e:
    case 0x4f:
    case 0x50:
    case 0x54:
      puVar15 = &DAT_0040bfc2;
LAB_00407680:
      fprintf(param_2," %s [^",puVar15);
      uVar8 = FUN_004072c0(param_2,pbVar18 + 3,uVar20);
      fputs("]{",param_2);
      if (*pbVar18 != 0x43 && *pbVar18 != 0x50) {
        fputs("0,",param_2);
      }
      fprintf(param_2,"%d}",
              (ulong)((uint)(*(ushort *)(pbVar18 + 1) >> 8) |
                     (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8));
      bVar2 = *pbVar18;
      if (bVar2 == 0x42 || bVar2 == 0x4f) goto LAB_004077e8;
      bVar7 = bVar2 == 0x47;
      bVar12 = 0x54;
      goto LAB_00407b68;
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x61:
      if ((pbVar18[3] - 0xf & 0xff) < 2) {
        uVar8 = 2;
        FUN_004073bc(param_2,pbVar18 + 3,&DAT_0040a22c,&DAT_0040adfe);
      }
      else {
        uVar8 = 0;
        fprintf(param_2,"    %s",(&PTR_DAT_0040b9e0)[(int)(uint)pbVar18[3]]);
      }
      fputc(0x7b,param_2);
      if (*pbVar18 != 0x5d) {
        fputs("0,",param_2);
      }
      fprintf(param_2,"%d}",
              (ulong)((uint)(*(ushort *)(pbVar18 + 1) >> 8) |
                     (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8));
      if (*pbVar18 == 0x5c) goto LAB_004077e8;
      bVar7 = *pbVar18 == 0x61;
      goto LAB_00407bf8;
    case 0x6e:
    case 0x6f:
    case 0x70:
      fputs("    [",param_2);
      if (*pbVar18 == 0x70) {
        bVar2 = pbVar18[3];
        uVar8 = (uint)(*(ushort *)(pbVar18 + 1) >> 8) | (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8;
        if ((bVar2 & 1) == 0) {
          uVar23 = 0;
        }
        else {
          uVar23 = (uint)(((ulong)bVar2 ^ 4) >> 2) & 1;
          fputc(0x5e,param_2);
        }
        pbVar14 = pbVar18 + 4;
        if ((bVar2 & 2) != 0) {
          if (uVar23 == 0) {
            pbVar19 = pbVar14;
          }
          else {
            lVar11 = 0;
            do {
              local_20[lVar11] = ~pbVar14[lVar11];
              lVar11 = lVar11 + 1;
            } while (lVar11 != 0x20);
            pbVar19 = local_20;
          }
          goto LAB_00407d94;
        }
      }
      else {
        pbVar14 = pbVar18 + 1;
        uVar8 = 0;
        pbVar19 = pbVar14;
LAB_00407d94:
        uVar23 = 0;
        do {
          if (((int)(uint)pbVar19[(int)uVar23 >> 3] >> (uVar23 & 7) & 1U) != 0) {
            uVar6 = uVar23 + 1;
            for (uVar22 = uVar6;
                ((int)uVar22 < 0x100 &&
                (((int)(uint)pbVar19[(int)uVar22 >> 3] >> (uVar22 & 7) & 1U) != 0));
                uVar22 = uVar22 + 1) {
            }
            if (uVar23 == 0x2d || uVar23 == 0x5d) {
              fputc(0x5c,param_2);
            }
            if (uVar23 - 0x20 < 0x5f) {
              fputc(uVar23,param_2);
            }
            else {
              fprintf(param_2,"\\x%02x",uVar23);
            }
            param2 = uVar22 - 1;
            bVar7 = (int)uVar23 < (int)param2;
            uVar23 = param2;
            if (bVar7) {
              if (param2 != uVar6) {
                fputc(0x2d,param_2);
              }
              if (param2 == 0x2d || param2 == 0x5d) {
                fputc(0x5c,param_2);
              }
              if (uVar22 - 0x21 < 0x5f) {
                fputc(param2,param_2);
              }
              else {
                fprintf(param_2,"\\x%02x",param2);
              }
            }
          }
          uVar23 = uVar23 + 1;
        } while ((int)uVar23 < 0x100);
        pbVar14 = pbVar14 + 0x20;
      }
      pbVar19 = pbVar14;
      if (*pbVar18 == 0x70) {
        local_48 = "[:%spunct:]";
LAB_00407f9c:
        bVar2 = *pbVar14;
        pbVar19 = pbVar14 + 1;
        if (bVar2 != 0) {
          if (bVar2 == 3) {
            pcVar16 = "";
            bVar7 = false;
          }
          else {
            if (bVar2 != 4) {
              iVar9 = FUN_004072c0(param_2,pbVar19,uVar20);
              pbVar14 = pbVar19 + (iVar9 + 1);
              if (bVar2 == 2) {
                fputc(0x2d,param_2);
                iVar9 = FUN_004072c0(param_2,pbVar14,uVar20);
                pbVar14 = pbVar14 + (iVar9 + 1);
              }
              goto LAB_00407f9c;
            }
            pcVar16 = "^";
            bVar7 = true;
          }
          bVar2 = pbVar14[1];
          if (bVar2 == 0xc) {
            pcVar16 = "[:%sprint:]";
LAB_00407f90:
            fprintf(param_2,pcVar16);
            pbVar14 = pbVar14 + 3;
          }
          else {
            if (bVar2 == 0xd) {
              pcVar16 = local_48;
              goto LAB_00407f90;
            }
            if (bVar2 == 0xb) {
              pcVar16 = "[:%sgraph:]";
              goto LAB_00407f90;
            }
            param2_00 = 'p';
            if (bVar7) {
              param2_00 = 'P';
            }
            pcVar16 = (char *)FUN_004071dc(bVar2,pbVar14[2],pcVar16);
            fprintf(param_2,"\\%c{%s}",param2_00,pcVar16);
            pbVar14 = pbVar14 + 3;
          }
          goto LAB_00407f9c;
        }
      }
      pcVar16 = "";
      if (*pbVar18 == 0x6f) {
        pcVar16 = " (neg)";
      }
      fprintf(param_2,"]%s",pcVar16);
      goto LAB_00407624;
    case 0x71:
      pcVar16 = "  ";
      goto LAB_004075f4;
    case 0x72:
      pcVar16 = "/i";
LAB_004075f4:
      fprintf(param_2," %s \\%d",pcVar16,
              (uint)(*(ushort *)(pbVar18 + 1) >> 8) | (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8);
LAB_00407610:
      uVar8 = 0;
      pbVar19 = pbVar18 + (byte)(&DAT_0040bef0)[*pbVar18];
LAB_00407624:
      uVar23 = *pbVar19 - 0x62 & 0xff;
      if (uVar23 < 0xc) {
        uVar10 = 1L << ((ulong)uVar23 & 0x3f);
        if ((uVar10 & 0x8c0) == 0) {
          if ((uVar10 & 0x73f) == 0) goto LAB_0040785c;
          fputs((&PTR_DAT_0040b9e0)[(int)(uint)*pbVar19],param_2);
        }
        else {
          uVar23 = (uint)(*(ushort *)(pbVar19 + 1) >> 8) |
                   (*(ushort *)(pbVar19 + 1) & 0xff00ff) << 8;
          uVar6 = (uint)(*(ushort *)(pbVar19 + 3) >> 8) | (*(ushort *)(pbVar19 + 3) & 0xff00ff) << 8
          ;
          if (uVar6 == 0) {
            fprintf(param_2,"{%u,}",uVar23);
          }
          else {
            fprintf(param_2,"{%u,%u}",uVar23,uVar6);
          }
          if (*pbVar19 == 0x69) {
            iVar9 = 0x3f;
          }
          else {
            if (*pbVar19 != 0x6d) goto LAB_00407664;
            iVar9 = 0x2b;
          }
          fputc(iVar9,param_2);
        }
LAB_00407664:
        uVar8 = uVar8 + (byte)(&DAT_0040bef0)[*pbVar19];
      }
      goto LAB_0040785c;
    case 0x73:
      pcVar16 = "  ";
      goto LAB_00407590;
    case 0x74:
      pcVar16 = "/i";
LAB_00407590:
      uVar3 = *(ushort *)(pbVar18 + 1);
      fprintf(param_2," %s \\k<",pcVar16);
      FUN_00407258(param_2,(long)param_1 +
                           (ulong)(((uint)(uVar3 >> 8) | (uVar3 & 0xff00ff) << 8) * uVar21) +
                           uVar13 + 2);
      fprintf(param_2,">%d",
              (ulong)((uint)(*(ushort *)(pbVar18 + 3) >> 8) |
                     (*(ushort *)(pbVar18 + 3) & 0xff00ff) << 8));
      goto LAB_00407610;
    case 0x75:
    case 0x77:
    case 0x78:
    case 0x79:
    case 0x7a:
    case 0x7b:
    case 0x7c:
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x83:
    case 0x84:
    case 0x87:
    case 0x88:
    case 0x89:
    case 0x8c:
      if (param_3 == 0) {
        fputs("    ",param_2);
      }
      else {
        fprintf(param_2,"%3d ",
                (ulong)((uint)(*(ushort *)(pbVar18 + 1) >> 8) |
                       (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8));
      }
      pcVar16 = (&PTR_DAT_0040b9e0)[*pbVar18];
      goto LAB_00407abc;
    case 0x76:
      fprintf(param_2,"    %s %d %d %d","Callout",(uint)pbVar18[1],
              (uint)(*(ushort *)(pbVar18 + 2) >> 8) | (*(ushort *)(pbVar18 + 2) & 0xff00ff) << 8,
              (uint)(*(ushort *)(pbVar18 + 4) >> 8) | (*(ushort *)(pbVar18 + 4) & 0xff00ff) << 8);
      break;
    case 0x85:
    case 0x86:
    case 0x8a:
    case 0x8b:
      if (param_3 == 0) {
        fputs("    ",param_2);
      }
      else {
        fprintf(param_2,"%3d ",
                (ulong)((uint)(*(ushort *)(pbVar18 + 1) >> 8) |
                       (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8));
      }
      pcVar16 = "%s %d";
      pcVar17 = (&PTR_DAT_0040b9e0)[*pbVar18];
      uVar8 = (uint)(*(ushort *)(pbVar18 + 3) >> 8) | (*(ushort *)(pbVar18 + 3) & 0xff00ff) << 8;
      goto LAB_004079d0;
    case 0x8d:
      fprintf(param_2,"%3d %s",
              (uint)(*(ushort *)(pbVar18 + 1) >> 8) | (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8,
              "Cond ref");
      break;
    case 0x8e:
      pcVar16 = " %s Cond ref <";
      lVar11 = (ulong)(((uint)(*(ushort *)(pbVar18 + 1) >> 8) |
                       (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8) * uVar21) + uVar13 + 2;
      goto LAB_00407a6c;
    case 0x8f:
      uVar8 = (uint)(*(ushort *)(pbVar18 + 1) >> 8) | (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8;
      if (uVar8 == 0xffff) {
        pcVar16 = "    Cond recurse any";
        goto LAB_00407abc;
      }
      pcVar16 = "    Cond recurse %d";
      goto LAB_00407acc;
    case 0x90:
      pcVar16 = " %s Cond recurse <";
      lVar11 = (ulong)(((uint)(*(ushort *)(pbVar18 + 1) >> 8) |
                       (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8) * uVar21) + uVar13 + 2;
LAB_00407a6c:
      fprintf(param_2,pcVar16,&DAT_0040adfd);
      FUN_00407258(param_2,(long)param_1 + lVar11);
      pcVar16 = ">%d";
      uVar8 = (uint)(*(ushort *)(pbVar18 + 3) >> 8) | (*(ushort *)(pbVar18 + 3) & 0xff00ff) << 8;
LAB_00407acc:
      fprintf(param_2,pcVar16,(ulong)uVar8);
      break;
    case 0x91:
      pcVar16 = "    Cond def";
LAB_00407abc:
      fputs(pcVar16,param_2);
      break;
    case 0x95:
    case 0x97:
    case 0x99:
    case 0x9b:
      fprintf(param_2,"    %s ",(&PTR_DAT_0040b9e0)[(int)(uint)bVar2]);
      FUN_00407258(param_2,pbVar18 + 2);
      uVar8 = (uint)pbVar18[1];
      goto LAB_0040785c;
    case 0x9a:
      fprintf(param_2,"    %s","*THEN");
      break;
    case 0xa0:
      pcVar17 = "Close";
      uVar8 = (uint)(*(ushort *)(pbVar18 + 1) >> 8) | (*(ushort *)(pbVar18 + 1) & 0xff00ff) << 8;
      pcVar16 = "    %s %d";
LAB_004079d0:
      fprintf(param_2,pcVar16,pcVar17,(ulong)uVar8);
      break;
    case 0xa2:
    case 0xa3:
      break;
    }
    uVar8 = 0;
LAB_0040785c:
    pbVar18 = pbVar18 + ((byte)(&DAT_0040bef0)[*pbVar18] + uVar8);
LAB_00407944:
    fputc(10,param_2);
  } while( true );
}

