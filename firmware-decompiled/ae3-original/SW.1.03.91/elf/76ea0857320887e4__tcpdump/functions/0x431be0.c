// 功能：功能未能确认；根据 param_2[1] 分派处理分支。
// rea decompile_all
// name: FUN_00431be0
// address: 0x431be0
// body: available
// range: 0x431be0-0x433563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x432260 to 0x46c5d8 FUN_0046c5d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431be0(long param_1,byte *param_2,uint param_3,undefined8 param_4,int param_5)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  byte bVar14;
  short sVar15;
  undefined2 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *pcVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  code *pcVar25;
  ulong uVar26;
  int iVar27;
  byte *pbVar28;
  ulong uVar29;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 uVar30;
  
  uVar30 = (undefined4)((ulong)in_stack_ffffffffffffff70 >> 0x20);
  pbVar28 = *(byte **)(param_1 + 0x80);
  if ((pbVar28 < (byte *)0x2) || (pbVar28 + -2 < param_2 + 2)) goto LAB_004320d0;
  if ((*(int *)(param_1 + 0x28) != 0) &&
     (((param_5 == 0 && ((byte *)(ulong)param_3 <= pbVar28)) &&
      (param_2 <= pbVar28 + -(long)(ulong)param_3)))) {
    bVar14 = param_2[2];
    bVar8 = param_2[3];
    sVar15 = FUN_00435158(param_1,param_4,param_2,param_3,param_3,0x3a);
    pcVar25 = *(code **)(param_1 + 0x98);
    if (sVar15 == 0) {
      (*pcVar25)(param_1,"[icmp6 sum ok] ");
    }
    else {
      uVar16 = FUN_00411af0(CONCAT11(bVar14,bVar8),sVar15);
      (*pcVar25)(param_1,"[bad icmp6 cksum 0x%04x -> 0x%04x!] ",CONCAT11(bVar14,bVar8),uVar16);
    }
  }
  pcVar25 = *(code **)(param_1 + 0x98);
  uVar17 = FUN_0046c6ac(&DAT_00482f20,"unknown icmp6 type (%u)",*param_2);
  (*pcVar25)(param_1,"ICMP6, %s",uVar17);
  if ((*(int *)(param_1 + 0x28) != 0) &&
     (((byte)(*param_2 + 0x7b) < 5 || ((*param_2 & 0xfd) == 0x91)))) {
    (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
  }
  bVar14 = *param_2;
  pbVar24 = param_2 + 8;
  if (bVar14 == 0x88) {
    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar24)) goto LAB_004320d0;
    pcVar25 = *(code **)(param_1 + 0x98);
    uVar17 = FUN_00411038(param_1,pbVar24);
    (*pcVar25)(param_1,", tgt is %s",uVar17);
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
    pcVar25 = *(code **)(param_1 + 0x98);
    uVar20 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
    uVar17 = FUN_0046c6e4(&DAT_004831a0,"none",uVar20 >> 0x10 | uVar20 << 0x10);
    (*pcVar25)(param_1,", Flags [%s]",uVar17);
LAB_00431e68:
    iVar27 = param_3 - 0x18;
    pbVar24 = param_2 + 0x18;
LAB_0043269c:
    FUN_00431540(param_1,pbVar24,iVar27);
    goto LAB_00431fd0;
  }
  uVar20 = param_3;
  if (bVar14 < 0x89) {
    if (0x81 < bVar14) {
      if (0x84 < bVar14) {
        if (bVar14 == 0x86) {
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 0xc)) goto LAB_004320d0;
          bVar14 = param_2[4];
          pcVar25 = *(code **)(param_1 + 0x98);
          uVar17 = FUN_0046c6e4(&DAT_00483160,"none",param_2[5]);
          uVar20 = (*(uint *)(param_2 + 0xc) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0xc) & 0xff00ff) << 8;
          uVar12 = (*(uint *)(param_2 + 8) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 8) & 0xff00ff) << 8;
          (*pcVar25)(param_1,
                     "\n\thop limit %u, Flags [%s], pref %s, router lifetime %us, reachable time %us, retrans time %us"
                     ,bVar14,uVar17,(&PTR_s_medium_00482e60)[(ulong)(param_2[5] >> 3) & 3],
                     CONCAT11(param_2[6],param_2[7]),uVar12 >> 0x10 | uVar12 << 0x10,
                     uVar20 >> 0x10 | uVar20 << 0x10);
          iVar27 = param_3 - 0x10;
          pbVar24 = param_2 + 0x10;
          goto LAB_0043269c;
        }
        if (bVar14 < 0x87) {
          if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
          goto LAB_004325fc;
        }
        if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar24)) goto LAB_004320d0;
        pcVar25 = *(code **)(param_1 + 0x98);
        uVar17 = FUN_00411038(param_1,pbVar24);
        (*pcVar25)(param_1,", who has %s",uVar17);
        if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
        goto LAB_00431e68;
      }
      if ((0x82 < bVar14) || (param_3 == 0x18)) {
        FUN_00430e18(param_1,param_2);
        goto LAB_00431fd0;
      }
      pcVar25 = *(code **)(param_1 + 0x98);
      if (param_3 < 0x1c) {
        pcVar19 = " unknown-version (len %u) ";
        goto LAB_004325e8;
      }
      (*pcVar25)(param_1," v2");
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 4 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
        bVar14 = param_2[4];
        uVar20 = (CONCAT11(bVar14,param_2[5]) & 0xfff | 0x1000) << (ulong)((bVar14 >> 4 & 7) + 3);
        if (-1 < (char)bVar14) {
          uVar20 = (uint)CONCAT11(bVar14,param_2[5]);
        }
        if (*(int *)(param_1 + 0x28) != 0) {
          (**(code **)(param_1 + 0x98))(param_1," [max resp delay=%d]",uVar20);
        }
        pcVar25 = *(code **)(param_1 + 0x98);
        if ((0xf < *(ulong *)(param_1 + 0x80)) &&
           (pbVar24 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x10))) {
          uVar17 = FUN_00411038(param_1,pbVar24);
          (*pcVar25)(param_1," [gaddr %s",uVar17);
          if (*(int *)(param_1 + 0x28) != 0) {
            if ((*(long *)(param_1 + 0x80) == 0) ||
               ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 0x19)) goto LAB_00432ed8;
            if ((param_2[0x18] >> 3 & 1) != 0) {
              (**(code **)(param_1 + 0x98))(param_1," sflag");
            }
            if ((param_2[0x18] & 7) != 0) {
              (**(code **)(param_1 + 0x98))(param_1," robustness=%d",param_2[0x18] & 7);
            }
            bVar14 = param_2[0x19];
            uVar20 = (uint)bVar14;
            if ((char)bVar14 < '\0') {
              uVar20 = (bVar14 & 0xf | 0x10) << (ulong)((bVar14 >> 4 & 7) + 3);
            }
            (**(code **)(param_1 + 0x98))(param_1," qqi=%d",uVar20);
          }
          pcVar25 = *(code **)(param_1 + 0x98);
          if ((1 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 0x1a <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
            uVar20 = (uint)CONCAT11(param_2[0x1a],param_2[0x1b]);
            if (uVar20 != 0) {
              if (param_3 < uVar20 * 0x10 + 0x1c) {
                (*pcVar25)(param_1," [invalid number of sources]");
              }
              else if (*(int *)(param_1 + 0x28) < 2) {
                (*pcVar25)(param_1,", %d source(s)",uVar20);
              }
              else {
                pbVar28 = param_2 + 0x1c;
                (*pcVar25)(param_1,&DAT_004836cc);
                do {
                  pcVar25 = *(code **)(param_1 + 0x98);
                  if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar28)) goto LAB_00432ed8;
                  uVar17 = FUN_00411038(param_1,pbVar28);
                  pbVar28 = pbVar28 + 0x10;
                  (*pcVar25)(param_1,&DAT_00475c00,uVar17);
                } while (param_2 + (ulong)(uVar20 - 1) * 0x10 + 0x2c != pbVar28);
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004836cf);
              }
            }
            pcVar25 = *(code **)(param_1 + 0x98);
            pcVar19 = "]";
            goto LAB_00432528;
          }
        }
      }
LAB_00432ed8:
      pcVar19 = "[|icmp6]";
      pcVar25 = *(code **)(param_1 + 0x98);
      goto LAB_00432528;
    }
    pcVar25 = *(code **)(param_1 + 0x98);
    if (bVar14 < 0x80) {
      if (bVar14 != 2) {
        if (bVar14 < 3) {
          if (bVar14 != 1) goto LAB_00431d50;
          if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
             (pbVar28 = param_2 + 0x20, (byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar28))
          goto LAB_004320d0;
          uVar17 = FUN_0046c6ac(&DAT_00483100,"unknown unreach code (%u)",param_2[1]);
          (*pcVar25)(param_1,", %s",uVar17);
          switch(param_2[1]) {
          case 0:
          case 1:
          case 3:
            pcVar25 = *(code **)(param_1 + 0x98);
            uVar17 = FUN_00411038(param_1,pbVar28);
            (*pcVar25)(param_1,&DAT_00475c00,uVar17);
            break;
          case 2:
            pcVar25 = *(code **)(param_1 + 0x98);
            uVar17 = FUN_00411038(param_1,pbVar28);
            uVar18 = FUN_00411038(param_1,param_2 + 0x10);
            (*pcVar25)(param_1," %s, source address %s",uVar17,uVar18);
            break;
          case 4:
            pbVar21 = *(byte **)(param_1 + 0x80);
            if ((pbVar21 != (byte *)0x0) && (pbVar23 = pbVar21 + -1, param_2 + 0xe <= pbVar23)) {
              bVar14 = param_2[0xe];
              iVar27 = 0x28;
              while (pbVar24 < pbVar21) {
                pbVar24 = pbVar24 + iVar27;
                if (bVar14 == 0x2b) {
LAB_00432098:
                  if (pbVar23 < pbVar24 + 1) break;
                  bVar14 = *pbVar24;
                  iVar27 = (pbVar24[1] + 1) * 8;
                }
                else {
                  if (bVar14 < 0x2c) {
                    if ((bVar14 == 6) || (bVar14 == 0x11)) {
                      pcVar25 = *(code **)(param_1 + 0x98);
                      if (((byte *)0x1 < pbVar21) &&
                         ((pbVar24 + 2 <= pbVar21 + -2 && (pbVar24 != (byte *)0x0)))) {
                        uVar16 = CONCAT11(pbVar24[2],pbVar24[3]);
                        if (bVar14 == 6) {
                          uVar17 = FUN_00411038(param_1,pbVar28);
                          uVar18 = FUN_004109e8(param_1,uVar16);
                          pcVar19 = ", %s tcp port %s";
                        }
                        else {
                          if (bVar14 != 0x11) {
                            uVar17 = FUN_00411038(param_1,pbVar28);
                            (*pcVar25)(param_1,", %s protocol %d port %d unreachable",uVar17,
                                       param_2[0xe],uVar16);
                            goto LAB_00431fd0;
                          }
                          uVar17 = FUN_00411038(param_1,pbVar28);
                          uVar18 = FUN_00410a8c(param_1,uVar16);
                          pcVar19 = ", %s udp port %s";
                        }
                        (*pcVar25)(param_1,pcVar19,uVar17,uVar18);
                        goto LAB_00431fd0;
                      }
                    }
                    else if (bVar14 == 0) goto LAB_00432098;
                    break;
                  }
                  if (bVar14 == 0x33) {
                    if (pbVar23 < pbVar24 + 1) break;
                    bVar14 = *pbVar24;
                    iVar27 = (pbVar24[1] + 2) * 4;
                  }
                  else {
                    if (bVar14 == 0x3c) goto LAB_00432098;
                    if ((((bVar14 != 0x2c) || (pbVar21 < (byte *)0x2)) ||
                        (pbVar21 + -2 < pbVar24 + 2)) ||
                       ((CONCAT11(pbVar24[2],pbVar24[3]) & 0xfff8) != 0)) break;
                    bVar14 = *pbVar24;
                    iVar27 = 8;
                  }
                }
              }
            }
            goto LAB_004320d0;
          default:
            if (*(int *)(param_1 + 0x28) < 2) goto LAB_00432230;
          }
        }
        else {
          if (bVar14 != 3) {
            if (bVar14 == 4) {
              if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2 + 0x20)) goto LAB_004320d0;
              bVar14 = param_2[1];
              uVar20 = (uint)bVar14;
              if (bVar14 == 1) {
                pcVar19 = ", next header - octet %u";
                uVar20 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
              }
              else if (bVar14 == 0) {
                pcVar19 = ", erroneous - octet %u";
                uVar20 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
              }
              else if (bVar14 == 2) {
                pcVar19 = ", option - octet %u";
                uVar20 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
                uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
              }
              else {
                pcVar19 = ", code-#%d";
              }
              goto LAB_00432290;
            }
LAB_00431d50:
            (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
            if (1 < *(int *)(param_1 + 0x28)) {
              return;
            }
LAB_00432230:
            FUN_0046c5d8(param_1,param_2,&LAB_00489964_3,param_3);
            return;
          }
          if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2 + 0x20)) goto LAB_004320d0;
          bVar14 = param_2[1];
          uVar20 = (uint)bVar14;
          if (bVar14 == 0) {
            uVar17 = FUN_00411038(param_1);
            (*pcVar25)(param_1," for %s",uVar17);
          }
          else {
            if (bVar14 != 1) {
              pcVar19 = ", unknown code (%u)";
              goto LAB_00432290;
            }
            (*pcVar25)(param_1," (reassembly)");
          }
        }
        goto LAB_00431fd0;
      }
      if ((*(ulong *)(param_1 + 0x80) < 4) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < param_2 + 4)) goto LAB_004320d0;
      pcVar19 = ", mtu %u";
      uVar20 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_2 + 4) & 0xff00ff) << 8
      ;
      uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
    }
    else {
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 6)) goto LAB_004320d0;
      pcVar19 = ", seq %u";
      uVar20 = (uint)CONCAT11(param_2[6],param_2[7]);
    }
LAB_00432290:
    (*pcVar25)(param_1,pcVar19,uVar20);
    goto LAB_00431fd0;
  }
  if (0x8e < bVar14) {
    pcVar25 = *(code **)(param_1 + 0x98);
    if (bVar14 == 0x91) {
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 4)) goto LAB_004320d0;
      (*pcVar25)(param_1,", id 0x%04x",CONCAT11(param_2[4],param_2[5]));
      for (; pbVar24 < param_2 + param_3; pbVar24 = pbVar24 + 0x10) {
        pcVar25 = *(code **)(param_1 + 0x98);
        if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar24)) goto LAB_004320d0;
        uVar17 = FUN_00411038(param_1,pbVar24);
        (*pcVar25)(param_1,", %s",uVar17);
      }
      goto LAB_00431fd0;
    }
    if (bVar14 < 0x92) {
      if (bVar14 == 0x8f) {
        if (7 < param_3) {
          if ((*(ulong *)(param_1 + 0x80) < 2) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 6)) goto LAB_00432ed8;
          bVar14 = param_2[7];
          bVar8 = param_2[6];
          (*pcVar25)(param_1,", %d group record(s)",(uint)CONCAT11(bVar8,bVar14));
          if (0 < *(int *)(param_1 + 0x28)) {
            uVar26 = 8;
            for (uVar20 = 0; uVar20 < CONCAT11(bVar8,bVar14); uVar20 = uVar20 + 1) {
              iVar27 = (int)uVar26;
              uVar12 = iVar27 + 0x14;
              pcVar25 = *(code **)(param_1 + 0x98);
              if (param_3 < uVar12) {
                (*pcVar25)(param_1," [invalid number of groups]");
                break;
              }
              if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2 + (iVar27 + 4)))
              goto LAB_00432ed8;
              uVar17 = FUN_00411038(param_1);
              (*pcVar25)(param_1," [gaddr %s",uVar17);
              pcVar25 = *(code **)(param_1 + 0x98);
              uVar17 = FUN_0046c6ac(&DAT_004831e0," [v2-report-#%d]",param_2[uVar26]);
              (*pcVar25)(param_1,&DAT_00475c00,uVar17);
              pcVar25 = *(code **)(param_1 + 0x98);
              uVar1 = (uint)CONCAT11(param_2[iVar27 + 2],param_2[iVar27 + 3]);
              if ((ulong)param_3 < (ulong)uVar12 + (long)(int)uVar1 * 0x10) {
                (*pcVar25)(param_1," [invalid number of sources %d]",uVar1);
                break;
              }
              if (*(int *)(param_1 + 0x28) == 1) {
                (*pcVar25)(param_1,", %d source(s)",uVar1);
              }
              else {
                (*pcVar25)(param_1,&DAT_004836cc);
                pbVar28 = param_2 + uVar12;
                for (uVar22 = 0; pcVar25 = *(code **)(param_1 + 0x98), uVar1 != uVar22;
                    uVar22 = uVar22 + 1) {
                  if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar28)) goto LAB_00432ed8;
                  uVar17 = FUN_00411038(param_1);
                  (*pcVar25)(param_1,&DAT_00475c00,uVar17);
                  pbVar28 = pbVar28 + 0x10;
                }
                (*pcVar25)(param_1,&DAT_004836cf);
              }
              uVar26 = (ulong)(iVar27 + uVar1 * 0x10 + 0x14);
              (**(code **)(param_1 + 0x98))(param_1,&DAT_00480717);
            }
          }
          goto LAB_00431fd0;
        }
        pcVar19 = " [invalid len %d]";
      }
      else {
        if (bVar14 != 0x90) goto LAB_00431d50;
LAB_00431edc:
        if ((*(ulong *)(param_1 + 0x80) < 2) ||
           ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 4)) {
LAB_004320d0:
                    /* WARNING: Could not recover jumptable at 0x004320fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(param_1 + 0x98))(param_1,"[|icmp6]");
          return;
        }
        pcVar19 = ", id 0x%04x";
        uVar20 = (uint)CONCAT11(param_2[4],param_2[5]);
      }
LAB_004325e8:
      (*pcVar25)(param_1,pcVar19,uVar20);
      goto LAB_00431fd0;
    }
    if (bVar14 == 0x93) {
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 4)) goto LAB_004320d0;
      (*pcVar25)(param_1,", id 0x%04x",CONCAT11(param_2[4],param_2[5]));
      if ((*(ulong *)(param_1 + 0x80) < 2) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 6)) goto LAB_004320d0;
      if ((*(ushort *)(param_2 + 6) & 0xc0) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004809a6);
      }
      if ((*(ushort *)(param_2 + 6) >> 7 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,"M");
      }
      if ((*(ushort *)(param_2 + 6) >> 6 & 1) != 0) {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004a8649);
      }
LAB_004325fc:
      iVar27 = param_3 - 8;
      goto LAB_0043269c;
    }
    if (bVar14 < 0x93) goto LAB_00431edc;
    if (bVar14 != 0x9b) goto LAB_00431d50;
    bVar14 = param_2[1];
    if ((char)bVar14 < '\0') {
      pcVar19 = ", (SEC) [worktodo]";
LAB_00431f34:
      (*pcVar25)(param_1,pcVar19);
      goto LAB_00431fd0;
    }
    (*pcVar25)(param_1,", (CLR)");
    pbVar28 = param_2 + 4;
    uVar20 = param_3 - 4;
    pcVar25 = *(code **)(param_1 + 0x98);
    switch(bVar14) {
    case 0:
      pcVar19 = "DODAG Information Solicitation";
      goto LAB_00431f34;
    case 1:
      (*pcVar25)(param_1,"DODAG Information Object");
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
      if ((*(ulong *)(param_1 + 0x80) < 0x18) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - 0x18) < pbVar28)) goto LAB_0043346c;
      uVar17 = FUN_00411038(param_1,param_2 + 0xc);
      bVar14 = param_2[6];
      bVar8 = param_2[4];
      bVar9 = param_2[7];
      pcVar19 = "";
      if ((param_2[8] & 0x80) != 0) {
        pcVar19 = "grounded,";
      }
      bVar10 = param_2[9];
      pcVar25 = *(code **)(param_1 + 0x98);
      uVar18 = FUN_0046c6ac(&DAT_00483250,"mop%u",param_2[8] >> 3 & 7);
      (*pcVar25)(param_1," [dagid:%s,seq:%u,instance:%u,rank:%u,%smop:%s,prf:%u]",uVar17,bVar10,
                 bVar8,CONCAT11(bVar14,bVar9),pcVar19,uVar18,
                 CONCAT44(uVar30,(uint)param_2[8]) & 0xffffffff00000007);
      if (*(int *)(param_1 + 0x28) < 2) goto LAB_00431fd0;
      pbVar24 = param_2 + 0x1c;
      goto LAB_00433384;
    case 2:
      (*pcVar25)(param_1,"Destination Advertisement Object");
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
      uVar26 = *(ulong *)(param_1 + 0x80);
      if ((uVar26 < 0x14) || ((byte *)(uVar26 - 0x14) < pbVar28)) {
LAB_0043346c:
        pcVar19 = " [|truncated]";
        pcVar25 = *(code **)(param_1 + 0x98);
        goto LAB_00432528;
      }
      if (uVar20 < 4) {
LAB_0043347c:
        pcVar19 = " [|length too short]";
        pcVar25 = *(code **)(param_1 + 0x98);
        goto LAB_00432528;
      }
      uVar20 = param_3 - 8;
      if ((param_2[5] >> 6 & 1) == 0) {
        pcVar19 = "<elided>";
      }
      else {
        if ((byte *)(uVar26 - 0x10) < pbVar24) goto LAB_0043346c;
        if (uVar20 < 0x10) goto LAB_0043347c;
        uVar20 = param_3 - 0x18;
        pcVar19 = (char *)FUN_00411038(param_1,pbVar24);
        pbVar24 = param_2 + 0x18;
      }
      puVar2 = &DAT_004a83e6;
      if ((param_2[5] & 0x80) != 0) {
        puVar2 = &DAT_0048351c;
      }
      pcVar5 = "";
      if ((param_2[5] & 0x40) != 0) {
        pcVar5 = ",Dagid";
      }
      (**(code **)(param_1 + 0x98))
                (param_1," [dagid:%s,seq:%u,instance:%u%s%s,%02x]",pcVar19,param_2[7],param_2[4],
                 puVar2,pcVar5);
      break;
    case 3:
      (*pcVar25)(param_1,"Destination Advertisement Object Ack");
      if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
      uVar26 = *(ulong *)(param_1 + 0x80);
      if ((uVar26 < 4) || ((byte *)(uVar26 - 4) < pbVar28)) {
LAB_00433534:
        pcVar19 = " [|dao-truncated]";
        pcVar25 = *(code **)(param_1 + 0x98);
        goto LAB_00432528;
      }
      if (uVar20 < 4) {
LAB_00433544:
        pcVar19 = " [|dao-length too short]";
        pcVar25 = *(code **)(param_1 + 0x98);
        goto LAB_00432528;
      }
      uVar20 = param_3 - 8;
      if ((char)param_2[5] < '\0') {
        if ((uVar26 < 0x10) || ((byte *)(uVar26 - 0x10) < pbVar24)) goto LAB_00433534;
        if (uVar20 < 0x10) goto LAB_00433544;
        uVar20 = param_3 - 0x18;
        pcVar19 = (char *)FUN_00411038(param_1,pbVar24);
        pbVar24 = param_2 + 0x18;
      }
      else {
        pcVar19 = "<elided>";
      }
      (**(code **)(param_1 + 0x98))
                (param_1," [dagid:%s,seq:%u,instance:%u,status:%u]",pcVar19,param_2[6],param_2[4],
                 param_2[7]);
      break;
    default:
      pcVar19 = "RPL message, unknown code %u";
      uVar20 = (uint)param_2[1];
      goto LAB_004325e8;
    }
    if (1 < *(int *)(param_1 + 0x28)) {
LAB_00433384:
      FUN_00431a90(param_1,pbVar24,uVar20);
    }
    goto LAB_00431fd0;
  }
  if (0x8c < bVar14) goto LAB_00431fd0;
  if (bVar14 == 0x8a) {
    FUN_00430e94(param_1,param_2,pbVar28);
    goto LAB_00431fd0;
  }
  if (bVar14 < 0x8b) {
    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2 + 0x18)) goto LAB_004320d0;
    pcVar25 = *(code **)(param_1 + 0x98);
    uVar17 = FUN_00411038(param_1);
    (*pcVar25)(param_1,", %s",uVar17);
    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar24)) goto LAB_004320d0;
    pcVar25 = *(code **)(param_1 + 0x98);
    uVar17 = FUN_00411038(param_1,pbVar24);
    (*pcVar25)(param_1," to %s",uVar17);
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_00431fd8;
    iVar27 = param_3 - 0x28;
    pbVar24 = param_2 + 0x28;
    goto LAB_0043269c;
  }
  if (pbVar28 < param_2) goto LAB_00431fd0;
  uVar26 = (long)pbVar28 - (long)param_2;
  pcVar25 = *(code **)(param_1 + 0x98);
  if (bVar14 == 0x8c) {
    if (uVar26 < param_3) {
      pcVar19 = "[|icmp6: node information reply]";
      goto LAB_00432528;
    }
    if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
       ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2)) goto LAB_00432ed8;
    (*pcVar25)(param_1," node information reply");
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e89);
    bVar14 = param_2[1];
    pcVar25 = *(code **)(param_1 + 0x98);
    if (bVar14 == 1) {
      pcVar19 = "refused";
LAB_00432b88:
      (*pcVar25)(param_1,pcVar19);
      if ((uVar26 != 0x10) && (*(int *)(param_1 + 0x28) != 0)) {
        pcVar19 = ", invalid length";
        pcVar25 = *(code **)(param_1 + 0x98);
LAB_00432b5c:
        (*pcVar25)(param_1,pcVar19);
      }
      bVar13 = true;
    }
    else if (bVar14 == 0) {
      bVar13 = false;
      if (*(int *)(param_1 + 0x28) != 0) {
        pcVar19 = "success";
        goto LAB_00432b5c;
      }
    }
    else {
      if (bVar14 == 2) {
        pcVar19 = "unknown";
        goto LAB_00432b88;
      }
      bVar13 = false;
    }
    pcVar25 = *(code **)(param_1 + 0x98);
    if (param_2[1] == 0) {
      switch(CONCAT11(param_2[4],param_2[5])) {
      case 0:
        if (bVar13) {
          (*pcVar25)(param_1,", ");
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004837a8);
        if ((uVar26 != 0x10) &&
           (pcVar25 = *(code **)(param_1 + 0x98), *(int *)(param_1 + 0x28) != 0)) {
          pcVar19 = ", invalid length";
          goto LAB_00432a78;
        }
        break;
      case 1:
        if (bVar13) {
          (*pcVar25)(param_1,", ");
        }
        (**(code **)(param_1 + 0x98))(param_1,"supported qtypes");
        if (CONCAT11(param_2[6],param_2[7]) != 0) {
          pcVar19 = "";
          if ((param_2[7] & 1) != 0) {
            pcVar19 = "C";
          }
          (**(code **)(param_1 + 0x98))(param_1," [%s]",pcVar19);
        }
        break;
      case 2:
        if (bVar13) {
          (*pcVar25)(param_1,", ");
        }
        (**(code **)(param_1 + 0x98))(param_1,"DNS name");
        pbVar24 = param_2 + 0x14;
        if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar24)
           ) goto LAB_00432ed8;
        if ((byte *)(ulong)param_2[0x14] == pbVar28 + (-1 - (long)pbVar24)) {
          if (*(int *)(param_1 + 0x28) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,", 03 draft");
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f1);
          for (pbVar24 = param_2 + 0x15; pbVar24 < pbVar28; pbVar24 = pbVar24 + 1) {
            FUN_0046c9c0(param_1,*pbVar24);
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
        }
        else {
          FUN_004313c8(param_1,pbVar24,pbVar28);
        }
        if ((param_2[7] & 1) != 0) {
          uVar20 = (*(uint *)(param_2 + 0x10) & 0xff00ff00) >> 8 |
                   (*(uint *)(param_2 + 0x10) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1," [TTL=%u]",uVar20 >> 0x10 | uVar20 << 0x10);
        }
        break;
      case 3:
        if (bVar13) {
          (*pcVar25)(param_1,", ");
        }
        uVar29 = 0x10;
        (**(code **)(param_1 + 0x98))(param_1,"node addresses");
        pbVar28 = param_2 + 0x10;
        while ((pcVar25 = *(code **)(param_1 + 0x98), uVar29 < uVar26 &&
               (uVar29 = uVar29 + 0x14, uVar29 <= uVar26))) {
          uVar17 = FUN_00411038(param_1,pbVar28);
          (*pcVar25)(param_1,&DAT_00475c00,uVar17);
          uVar20 = (*(uint *)(pbVar28 + 0x10) & 0xff00ff00) >> 8 |
                   (*(uint *)(pbVar28 + 0x10) & 0xff00ff) << 8;
          (**(code **)(param_1 + 0x98))(param_1,"(%d)",uVar20 >> 0x10 | uVar20 << 0x10);
          pbVar28 = pbVar28 + 0x14;
        }
        uVar11 = *(ushort *)(param_2 + 6);
        if (uVar11 != 0) {
          puVar2 = &DAT_004a83e6;
          if ((uVar11 & 0x4000) != 0) {
            puVar2 = &DAT_00473e88;
          }
          puVar3 = &DAT_004a83e6;
          if ((uVar11 & 0x2000) != 0) {
            puVar3 = &DAT_0048ec54;
          }
          puVar4 = &DAT_004a83e6;
          if ((uVar11 & 0x1000) != 0) {
            puVar4 = &DAT_0047f677;
          }
          pcVar19 = "";
          if ((uVar11 & 0x800) != 0) {
            pcVar19 = "L";
          }
          pcVar5 = "";
          if ((uVar11 & 0x400) != 0) {
            pcVar5 = "C";
          }
          pcVar6 = "";
          if ((uVar11 & 0x200) != 0) {
            pcVar6 = "A";
          }
          pcVar7 = "";
          if ((uVar11 & 0x100) != 0) {
            pcVar7 = "T";
          }
          (*pcVar25)(param_1," [%s%s%s%s%s%s%s]",puVar2,puVar3,puVar4,pcVar19,pcVar5,pcVar6,pcVar7);
        }
        break;
      default:
        if (bVar13) {
          (*pcVar25)(param_1,", ");
        }
        pcVar19 = "unknown";
        pcVar25 = *(code **)(param_1 + 0x98);
        goto LAB_00432a78;
      }
      goto LAB_00432aa0;
    }
    goto LAB_00432b74;
  }
  if (uVar26 == 0xc) {
    pcVar19 = " who-are-you request";
    goto LAB_00432528;
  }
  (*pcVar25)(param_1," node information query");
  if ((*(ulong *)(param_1 + 0x80) < 0x10) || ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < param_2)
     ) goto LAB_00432ed8;
  (**(code **)(param_1 + 0x98))(param_1,&DAT_004a3e89);
  pcVar25 = *(code **)(param_1 + 0x98);
  switch(CONCAT11(param_2[4],param_2[5])) {
  case 0:
    pcVar19 = "noop";
    break;
  case 1:
    (*pcVar25)(param_1,"supported qtypes");
    if (CONCAT11(param_2[6],param_2[7]) != 0) {
      pcVar19 = "";
      if ((param_2[7] & 1) != 0) {
        pcVar19 = "C";
      }
      (**(code **)(param_1 + 0x98))(param_1," [%s]",pcVar19);
    }
    goto LAB_00432894;
  case 2:
    pcVar19 = "DNS name";
    break;
  case 3:
    (*pcVar25)(param_1,"node addresses");
    uVar11 = *(ushort *)(param_2 + 6);
    if (uVar11 != 0) {
      puVar2 = &DAT_004a83e6;
      if ((uVar11 & 0x4000) != 0) {
        puVar2 = &DAT_00473e88;
      }
      puVar3 = &DAT_004a83e6;
      if ((uVar11 & 0x2000) != 0) {
        puVar3 = &DAT_0048ec54;
      }
      puVar4 = &DAT_004a83e6;
      if ((uVar11 & 0x1000) != 0) {
        puVar4 = &DAT_0047f677;
      }
      pcVar19 = "";
      if ((uVar11 & 0x800) != 0) {
        pcVar19 = "L";
      }
      pcVar5 = "";
      if ((uVar11 & 0x400) != 0) {
        pcVar5 = "C";
      }
      pcVar6 = "";
      if ((uVar11 & 0x200) != 0) {
        pcVar6 = "A";
      }
      (**(code **)(param_1 + 0x98))
                (param_1," [%s%s%s%s%s%s]",puVar2,puVar3,puVar4,pcVar19,pcVar5,pcVar6);
    }
    goto LAB_00432894;
  default:
    pcVar19 = "unknown";
  }
  (*pcVar25)(param_1,pcVar19);
LAB_00432894:
  pcVar25 = *(code **)(param_1 + 0x98);
  if (*(ushort *)(param_2 + 4) < 2) {
    if ((uVar26 != 0x10) && (*(int *)(param_1 + 0x28) != 0)) {
      pcVar19 = ", invalid len";
      goto LAB_004328bc;
    }
  }
  else if (uVar26 == 0x10) {
    pcVar19 = ", 03 draft";
LAB_004328bc:
    (*pcVar25)(param_1,pcVar19);
  }
  else {
    bVar14 = param_2[1];
    if (bVar14 == 1) {
      (*pcVar25)(param_1,", subject=DNS name");
      if ((byte *)(ulong)param_2[0x10] == pbVar28 + (-1 - (long)(param_2 + 0x10))) {
        if (*(int *)(param_1 + 0x28) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,", 03 draft");
        }
        (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f1);
        for (param_2 = param_2 + 0x11; param_2 < pbVar28; param_2 = param_2 + 1) {
          FUN_0046c9c0(param_1,*param_2);
        }
        pcVar25 = *(code **)(param_1 + 0x98);
        pcVar19 = "\"";
LAB_00432a78:
        (*pcVar25)(param_1,pcVar19);
      }
      else {
        FUN_004313c8(param_1,param_2 + 0x10,pbVar28);
      }
    }
    else if (bVar14 == 0) {
      if ((0x1f < *(ulong *)(param_1 + 0x80)) &&
         (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x20))) {
        if (uVar26 == 0x20) {
          uVar17 = FUN_00411038(param_1,param_2 + 0x10);
          goto LAB_004329f0;
        }
LAB_004329d0:
        if (*(int *)(param_1 + 0x28) != 0) {
          pcVar19 = ", invalid subject len";
          goto LAB_004328bc;
        }
      }
    }
    else {
      if (bVar14 != 2) {
        pcVar19 = ", unknown subject";
        goto LAB_004328bc;
      }
      if ((0x13 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 <= (byte *)(*(ulong *)(param_1 + 0x80) - 0x14))) {
        if (uVar26 != 0x14) goto LAB_004329d0;
        uVar17 = FUN_00410814(param_1,param_2 + 0x10);
LAB_004329f0:
        (*pcVar25)(param_1,", subject=%s",uVar17);
      }
    }
  }
LAB_00432aa0:
  pcVar25 = *(code **)(param_1 + 0x98);
LAB_00432b74:
  pcVar19 = ")";
LAB_00432528:
  (*pcVar25)(param_1,pcVar19);
LAB_00431fd0:
  if (*(int *)(param_1 + 0x28) != 0) {
    return;
  }
LAB_00431fd8:
                    /* WARNING: Could not recover jumptable at 0x00432008. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
  return;
}

