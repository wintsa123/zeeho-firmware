// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0041f1fc
// address: 0x41f1fc
// body: available
// range: 0x41f1fc-0x4200bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0041f1fc(undefined4 *param_1,char *param_2,int param_3)

{
  long lVar1;
  byte *pbVar2;
  ushort uVar3;
  char *pcVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined *puVar21;
  undefined8 uVar22;
  char *pcVar23;
  char *pcVar24;
  code *pcVar25;
  long lVar26;
  char *pcVar27;
  char *__s1;
  ulong uVar28;
  long lVar29;
  byte *pbVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined7 uStack_e8;
  undefined1 local_e1;
  ushort uStack_e0;
  undefined1 uStack_de;
  undefined8 local_d8;
  undefined7 uStack_d0;
  uint local_c9;
  undefined8 local_c0;
  undefined7 uStack_b8;
  uint local_b1;
  undefined8 local_a8;
  undefined5 uStack_a0;
  undefined3 local_9b;
  undefined4 uStack_98;
  char cStack_94;
  byte bStack_93;
  ushort uStack_92;
  undefined4 uStack_90;
  byte bStack_8c;
  
  local_100 = 0xffffffffffffffff;
  uStack_f8 = 0xffffffffffffffff;
  pcVar23 = *(char **)(param_1 + 0x20);
  (**(code **)(param_1 + 0x26))(param_1,": BGP");
  if ((int)param_1[10] < 1) {
    return;
  }
  __s1 = param_2;
  pcVar24 = param_2;
  do {
    while( true ) {
      pcVar27 = pcVar23;
      if (param_2 + param_3 < pcVar23) {
        pcVar27 = param_2 + param_3;
      }
      if (pcVar27 <= __s1) {
        return;
      }
      uVar28 = *(ulong *)(param_1 + 0x20);
      if (uVar28 == 0) {
        return;
      }
      if ((char *)(uVar28 - 1) < __s1) {
        return;
      }
      if (*__s1 == -1) break;
LAB_0041f2a8:
      __s1 = __s1 + 1;
    }
    if (uVar28 < 0x10) {
      return;
    }
    if ((char *)(uVar28 - 0x10) < __s1) {
      return;
    }
    iVar15 = memcmp(__s1,&local_100,0x10);
    if (iVar15 != 0) goto LAB_0041f2a8;
    pcVar25 = *(code **)(param_1 + 0x26);
    if ((uVar28 < 0x13) || ((char *)(uVar28 - 0x13) < __s1)) {
      pcVar23 = " [|BGP]";
      goto LAB_00420074;
    }
    local_f0 = *(undefined8 *)__s1;
    uStack_e8 = (undefined7)*(undefined8 *)(__s1 + 8);
    uVar5 = *(undefined4 *)(__s1 + 0xf);
    local_e1 = (undefined1)uVar5;
    uStack_e0 = (ushort)((uint)uVar5 >> 8);
    uStack_de = (undefined1)((uint)uVar5 >> 0x18);
    if (__s1 != pcVar24) {
      (*pcVar25)(param_1,&DAT_0047913d);
    }
    pcVar25 = *(code **)(param_1 + 0x26);
    uVar31 = (uint)(uStack_e0 >> 8) | (uStack_e0 & 0xff00ff) << 8;
    uVar28 = (ulong)uVar31;
    if (uVar31 < 0x13) {
      (*pcVar25)(param_1,"\n[|BGP Bogus header length %u < %u]",uVar31,0x13);
      return;
    }
    uVar18 = *(ulong *)(param_1 + 0x20);
    if ((uVar18 < uVar28) || ((char *)(uVar18 - uVar28) < __s1)) {
      uVar19 = FUN_0046c6ac(&DAT_00478648,"Unknown Message Type",uStack_de);
      (*pcVar25)(param_1,"\n[|BGP %s]",uVar19);
      return;
    }
    if ((char *)(uVar18 - 0x13) < __s1) goto LAB_00420068;
    local_c9 = *(uint *)(__s1 + 0xf);
    local_d8 = *(undefined8 *)__s1;
    uStack_d0 = (undefined7)*(undefined8 *)(__s1 + 8);
    uVar32 = local_c9 >> 0x18;
    uVar19 = FUN_0046c6ac(&DAT_00478648,"Unknown",uVar32);
    (*pcVar25)(param_1,"\n\t%s Message (%u), length: %u",uVar19,uVar32,uVar31);
    switch(uVar32) {
    case 1:
      if ((*(ulong *)(param_1 + 0x20) < 0x1d) ||
         ((char *)(*(ulong *)(param_1 + 0x20) - 0x1d) < __s1)) goto LAB_00420024;
      local_a8 = *(undefined8 *)__s1;
      uStack_a0 = (undefined5)*(undefined8 *)(__s1 + 8);
      local_9b = (undefined3)((ulong)*(undefined8 *)(__s1 + 8) >> 0x28);
      uVar18 = *(ulong *)(__s1 + 0x10);
      uVar19 = *(undefined8 *)(__s1 + 0x15);
      uStack_98 = (undefined4)uVar18;
      cStack_94 = (char)(uVar18 >> 0x20);
      bStack_93 = (byte)uVar19;
      uStack_92 = (ushort)((ulong)uVar19 >> 8);
      uStack_90 = (undefined4)((ulong)uVar19 >> 0x18);
      bStack_8c = (byte)((ulong)uVar19 >> 0x38);
      (**(code **)(param_1 + 0x26))(param_1,"\n\t  Version %d, ",uVar18 >> 0x18 & 0xff);
      pcVar25 = *(code **)(param_1 + 0x26);
      uVar19 = FUN_0041c618(*param_1,&DAT_00606b01,
                            (ushort)bStack_93 | CONCAT11(bStack_93,cStack_94) << 8);
      (*pcVar25)(param_1,"my AS %s, ",uVar19);
      (**(code **)(param_1 + 0x26))(param_1,"Holdtime %us, ",uStack_92 >> 8 | uStack_92 << 8);
      pcVar25 = *(code **)(param_1 + 0x26);
      uVar19 = FUN_00410814(param_1,&uStack_90);
      (*pcVar25)(param_1,"ID %s",uVar19);
      (**(code **)(param_1 + 0x26))(param_1,"\n\t  Optional parameters, length: %u",bStack_8c);
      if (bStack_8c + 0x1c < uVar31) {
        for (iVar15 = 0; iVar15 < (int)(uint)bStack_8c; iVar15 = iVar15 + uVar31 + 2) {
          pcVar25 = *(code **)(param_1 + 0x26);
          if ((*(ulong *)(param_1 + 0x20) < 2) ||
             (lVar29 = (long)iVar15, (char *)(*(ulong *)(param_1 + 0x20) - 2) < __s1 + lVar29 + 0x1d
             )) goto LAB_00420024;
          uVar13 = *(ushort *)(__s1 + lVar29 + 0x1d) >> 8;
          uVar3 = *(ushort *)(__s1 + lVar29 + 0x1d) & 0xff;
          uVar31 = (uint)uVar13;
          if ((int)(uint)bStack_8c < (int)(iVar15 + 2 + uVar31)) {
            (*pcVar25)(param_1,"\n\t     Option %d, length: %u",uVar3,uVar13);
            break;
          }
          uVar19 = FUN_0046c6ac(&DAT_004786a8,"Unknown",uVar3);
          (*pcVar25)(param_1,"\n\t    Option %s (%u), length: %u",uVar19,uVar3,uVar13);
          if (uVar3 == 2) {
            lVar29 = lVar29 + 0x1f;
            for (iVar17 = 0; iVar17 < (int)uVar31; iVar17 = iVar17 + uVar32 + 2) {
              pcVar25 = *(code **)(param_1 + 0x26);
              if (*(ulong *)(param_1 + 0x20) < 2) {
LAB_0041fa14:
                (**(code **)(param_1 + 0x26))(param_1,"[|BGP]");
                break;
              }
              lVar26 = (long)iVar17;
              if ((char *)(*(ulong *)(param_1 + 0x20) - 2) < __s1 + lVar26 + lVar29)
              goto LAB_0041fa14;
              bVar8 = __s1[lVar26 + lVar29];
              bVar7 = (__s1 + lVar26 + lVar29)[1];
              uVar18 = (ulong)bVar7;
              uVar19 = FUN_0046c6ac(&DAT_004786d8,"Unknown",bVar8);
              (*pcVar25)(param_1,"\n\t      %s (%u), length: %u",uVar19,bVar8,uVar18);
              if (*(ulong *)(param_1 + 0x20) < uVar18) goto LAB_0041fa14;
              lVar1 = lVar26 + 2;
              pcVar24 = __s1 + lVar1 + lVar29;
              if ((char *)(*(ulong *)(param_1 + 0x20) - uVar18) < pcVar24) goto LAB_0041fa14;
              uVar32 = (uint)bVar7;
              if (bVar8 == 0x40) {
                pcVar27 = "none";
                if ((__s1[lVar1 + lVar29] & 0x80U) != 0) {
                  pcVar27 = "R";
                }
                (**(code **)(param_1 + 0x26))
                          (param_1,"\n\t\tRestart Flags: [%s], Restart Time %us",pcVar27,
                           CONCAT11(__s1[lVar1 + lVar29],pcVar24[1]) & 0xfff);
                pcVar27 = __s1 + lVar26 + 4 + lVar29;
                for (iVar12 = uVar32 - 2; 3 < iVar12; iVar12 = iVar12 + -4) {
                  pcVar25 = *(code **)(param_1 + 0x26);
                  uVar19 = FUN_0046c6ac(&DAT_0046fe20,"Unknown",CONCAT11(*pcVar27,pcVar27[1]));
                  cVar9 = pcVar27[1];
                  cVar10 = *pcVar27;
                  uVar22 = FUN_0046c6ac(&DAT_00478088,"Unknown",pcVar27[2]);
                  pcVar4 = "no";
                  if (pcVar27[3] < '\0') {
                    pcVar4 = "yes";
                  }
                  (*pcVar25)(param_1,
                             "\n\t\t  AFI %s (%u), SAFI %s (%u), Forwarding state preserved: %s",
                             uVar19,CONCAT11(cVar10,cVar9),uVar22,pcVar27[2],pcVar4);
                  pcVar27 = pcVar27 + 4;
                }
LAB_0041f7cc:
                if (1 < (int)param_1[10]) goto LAB_0041f7d8;
              }
              else {
                if (0x40 < bVar8) {
                  if (bVar8 == 0x45) {
                    if (uVar32 == 0) {
                      (**(code **)(param_1 + 0x26))(param_1," (bogus)");
                    }
                    else {
                      uVar33 = uVar18;
                      pcVar27 = pcVar24;
                      do {
                        pcVar25 = *(code **)(param_1 + 0x26);
                        if ((int)uVar33 < 4) {
                          (*pcVar25)(param_1,"\n\t\t(invalid)");
                          break;
                        }
                        uVar19 = FUN_0046c6ac(&DAT_0046fe20,"Unknown",CONCAT11(*pcVar27,pcVar27[1]))
                        ;
                        cVar9 = pcVar27[1];
                        cVar10 = *pcVar27;
                        uVar22 = FUN_0046c6ac(&DAT_00478088,"Unknown",pcVar27[2]);
                        cVar6 = pcVar27[2];
                        uVar20 = FUN_0046c6ac(&DAT_004787a8,"Bogus (0x%02x)",pcVar27[3]);
                        (*pcVar25)(param_1,"\n\t\tAFI %s (%u), SAFI %s (%u), Send/Receive: %s",
                                   uVar19,CONCAT11(cVar10,cVar9),uVar22,cVar6,uVar20);
                        uVar11 = (int)uVar33 - 4;
                        uVar33 = (ulong)uVar11;
                        pcVar27 = pcVar27 + 4;
                      } while (uVar11 != 0);
                    }
                  }
                  else if (bVar8 != 0x80) {
                    if (bVar8 != 0x41) goto LAB_0041f6a8;
                    if (uVar32 == 4) {
                      pcVar25 = *(code **)(param_1 + 0x26);
                      uVar11 = (*(uint *)(__s1 + lVar1 + lVar29) & 0xff00ff00) >> 8 |
                               (*(uint *)(__s1 + lVar1 + lVar29) & 0xff00ff) << 8;
                      uVar19 = FUN_0041c618(*param_1,&DAT_00606b01,uVar11 >> 0x10 | uVar11 << 0x10);
                      (*pcVar25)(param_1,"\n\t\t 4 Byte AS %s",uVar19);
                    }
                  }
                  goto LAB_0041f7cc;
                }
                if (bVar8 == 1) {
                  pcVar25 = *(code **)(param_1 + 0x26);
                  uVar19 = FUN_0046c6ac(&DAT_0046fe20,"Unknown",
                                        CONCAT11(__s1[lVar1 + lVar29],pcVar24[1]));
                  cVar9 = pcVar24[1];
                  cVar10 = __s1[lVar1 + lVar29];
                  uVar22 = FUN_0046c6ac(&DAT_00478088,"Unknown",__s1[lVar26 + 5 + lVar29]);
                  (*pcVar25)(param_1,"\n\t\tAFI %s (%u), SAFI %s (%u)",uVar19,CONCAT11(cVar10,cVar9)
                             ,uVar22,__s1[lVar26 + 5 + lVar29]);
                  goto LAB_0041f7cc;
                }
                if (bVar8 == 2) goto LAB_0041f7cc;
LAB_0041f6a8:
                (**(code **)(param_1 + 0x26))(param_1,"\n\t\tno decoder for Capability %u",bVar8);
                if ((int)param_1[10] < 2) {
                  FUN_0046c5d8(param_1,pcVar24,"\n\t\t",uVar18);
                  goto LAB_0041f7cc;
                }
LAB_0041f7d8:
                if (uVar32 != 0) {
                  FUN_0046c5d8(param_1,pcVar24,"\n\t\t",uVar18);
                }
              }
            }
          }
          else {
            (**(code **)(param_1 + 0x26))(param_1,"\n\t      no decoder for option %u",uVar3);
          }
        }
      }
      break;
    case 2:
      uVar18 = *(ulong *)(param_1 + 0x20);
      if ((uVar18 < 0x13) || ((char *)(uVar18 - 0x13) < __s1)) {
LAB_00420024:
        pcVar24 = "[|BGP]";
        pcVar25 = *(code **)(param_1 + 0x26);
      }
      else {
        local_c0 = *(undefined8 *)__s1;
        uStack_b8 = (undefined7)*(undefined8 *)(__s1 + 8);
        local_b1 = *(uint *)(__s1 + 0xf);
        if (((char *)(uVar18 - 2) < __s1 + 0x13) || (uVar31 < 0x15)) goto LAB_00420024;
        cVar9 = __s1[0x13];
        pcVar24 = __s1 + 0x15;
        cVar10 = __s1[0x14];
        iVar15 = uVar31 - 0x15;
        uVar31 = (uint)CONCAT11(cVar9,cVar10);
        uVar33 = (ulong)uVar31;
        if (uVar31 != 0) {
          if (((uVar18 < uVar33) || ((char *)(uVar18 - uVar33) < pcVar24)) || (iVar15 < (int)uVar31)
             ) goto LAB_00420024;
          pcVar24 = pcVar24 + uVar33;
          iVar15 = iVar15 - uVar31;
          (**(code **)(param_1 + 0x26))(param_1,"\n\t  Withdrawn routes: %d bytes",uVar31);
        }
        if (((*(ulong *)(param_1 + 0x20) < 2) ||
            ((char *)(*(ulong *)(param_1 + 0x20) - 2) < pcVar24)) || (iVar15 < 2))
        goto LAB_00420024;
        iVar15 = iVar15 + -2;
        pbVar30 = (byte *)(pcVar24 + 2);
        uVar31 = (uint)CONCAT11(*pcVar24,pcVar24[1]);
        if ((CONCAT11(cVar9,cVar10) != 0 || CONCAT11(*pcVar24,pcVar24[1]) != 0) || iVar15 != 0) {
          while (uVar31 != 0) {
            uVar18 = *(ulong *)(param_1 + 0x20);
            if (((uVar18 < 2) || ((byte *)(uVar18 - 2) < pbVar30)) ||
               (((int)uVar31 < 2 || (iVar15 < 2)))) goto LAB_00420024;
            bVar7 = *pbVar30;
            pbVar2 = pbVar30 + 2;
            bVar8 = pbVar30[1];
            iVar17 = (bVar7 >> 4 & 1) + 1;
            if ((((byte *)(uVar18 - (long)iVar17) < pbVar2) || ((int)(uVar31 - 2) < iVar17)) ||
               (iVar15 + -2 < iVar17)) goto LAB_00420024;
            uVar32 = (uint)pbVar30[2];
            if ((bVar7 & 0x10) != 0) {
              uVar32 = (uint)CONCAT11(pbVar30[2],pbVar30[3]);
            }
            pcVar25 = *(code **)(param_1 + 0x26);
            iVar12 = (uVar31 - 2) - iVar17;
            iVar15 = (iVar15 + -2) - iVar17;
            uVar19 = FUN_0046c6ac(&DAT_00478478,"Unknown Attribute",bVar8);
            (*pcVar25)(param_1,"\n\t  %s (%u), length: %u",uVar19,bVar8,uVar32);
            if (bVar7 != 0) {
              puVar21 = &DAT_004a83e6;
              if ((bVar7 & 0x80) != 0) {
                puVar21 = &DAT_004a8649;
              }
              pcVar24 = "";
              if ((bVar7 & 0x40) != 0) {
                pcVar24 = "T";
              }
              pcVar27 = "";
              if ((bVar7 & 0x20) != 0) {
                pcVar27 = "P";
              }
              pcVar4 = "";
              if ((bVar7 & 0x10) != 0) {
                pcVar4 = "E";
              }
              (**(code **)(param_1 + 0x26))
                        (param_1,", Flags [%s%s%s%s",puVar21,pcVar24,pcVar27,pcVar4);
              if ((bVar7 & 0xf) != 0) {
                (**(code **)(param_1 + 0x26))(param_1,&DAT_00479102,bVar7 & 0xf);
              }
              (**(code **)(param_1 + 0x26))(param_1,&DAT_00479106);
            }
            if (((iVar12 < (int)uVar32) || (iVar15 < (int)uVar32)) ||
               (iVar16 = FUN_0041d4ac(param_1,bVar8,pbVar2 + iVar17,uVar32), iVar16 == 0))
            goto LAB_00420024;
            pbVar30 = pbVar2 + iVar17 + (int)uVar32;
            iVar15 = iVar15 - uVar32;
            uVar31 = iVar12 - uVar32;
          }
          if (iVar15 != 0) {
            (**(code **)(param_1 + 0x26))(param_1,"\n\t  Updated routes:");
            do {
              iVar17 = FUN_0041c680(param_1,pbVar30,iVar15,&local_a8,0xa4);
              if (iVar17 == -1) {
                (**(code **)(param_1 + 0x26))(param_1,"\n\t    (illegal prefix length)");
                break;
              }
              if (iVar17 + 3U < 2) goto LAB_00420024;
              (**(code **)(param_1 + 0x26))(param_1,"\n\t    %s",&local_a8);
              pbVar30 = pbVar30 + iVar17;
              iVar15 = iVar15 - iVar17;
            } while (iVar15 != 0);
          }
          break;
        }
        pcVar25 = *(code **)(param_1 + 0x26);
        pcVar24 = "\n\t  End-of-Rib Marker (empty NLRI)";
      }
      (*pcVar25)(param_1,pcVar24);
      break;
    case 3:
      if ((*(ulong *)(param_1 + 0x20) < 0x15) ||
         ((char *)(*(ulong *)(param_1 + 0x20) - 0x15) < __s1)) goto LAB_00420024;
      local_a8 = *(undefined8 *)__s1;
      uStack_a0 = (undefined5)*(undefined8 *)(__s1 + 8);
      uVar19 = *(undefined8 *)(__s1 + 0xd);
      local_9b = (undefined3)uVar19;
      uStack_98 = (undefined4)((ulong)uVar19 >> 0x18);
      uVar5 = uStack_98;
      cStack_94 = (char)((ulong)uVar19 >> 0x38);
      if (uVar31 < 0x15) break;
      pcVar25 = *(code **)(param_1 + 0x26);
      uStack_98._3_1_ = (undefined1)((ulong)uVar19 >> 0x30);
      uVar14 = uStack_98._3_1_;
      uStack_98 = uVar5;
      uVar19 = FUN_0046c6ac(&DAT_004787e8,"Unknown Error",uVar14);
      (*pcVar25)(param_1,", %s (%u)",uVar19,uVar14);
      cVar9 = cStack_94;
      switch(uVar14) {
      case 1:
        pcVar25 = *(code **)(param_1 + 0x26);
        puVar21 = &DAT_00478868;
        break;
      case 2:
        puVar21 = &DAT_004788a8;
        pcVar25 = *(code **)(param_1 + 0x26);
        break;
      case 3:
        puVar21 = &DAT_00478928;
        pcVar25 = *(code **)(param_1 + 0x26);
        break;
      default:
        goto switchD_0041f400_caseD_4;
      case 5:
        pcVar25 = *(code **)(param_1 + 0x26);
        puVar21 = &DAT_004789e8;
        goto LAB_0041fe64;
      case 6:
        pcVar25 = *(code **)(param_1 + 0x26);
        uVar19 = FUN_0046c6ac(&DAT_00478a78,"Unknown",cStack_94);
        (*pcVar25)(param_1,", subcode %s (%u)",uVar19,cVar9);
        if ((cVar9 == '\x01') && (0x1b < uVar31)) {
          pcVar25 = *(code **)(param_1 + 0x26);
          if ((*(ulong *)(param_1 + 0x20) < 7) ||
             ((char *)(*(ulong *)(param_1 + 0x20) - 7) < __s1 + 0x15)) goto LAB_00420024;
          uVar19 = FUN_0046c6ac(&DAT_0046fe20,"Unknown",CONCAT11(__s1[0x15],__s1[0x16]));
          cVar9 = __s1[0x16];
          cVar10 = __s1[0x15];
          uVar22 = FUN_0046c6ac(&DAT_00478088,"Unknown",__s1[0x17]);
          uVar31 = (*(uint *)(__s1 + 0x18) & 0xff00ff00) >> 8 |
                   (*(uint *)(__s1 + 0x18) & 0xff00ff) << 8;
          (*pcVar25)(param_1,", AFI %s (%u), SAFI %s (%u), Max Prefixes: %u",uVar19,
                     CONCAT11(cVar10,cVar9),uVar22,__s1[0x17],uVar31 >> 0x10 | uVar31 << 0x10);
        }
        goto switchD_0041f400_caseD_4;
      case 7:
        puVar21 = &DAT_00478a28;
        pcVar25 = *(code **)(param_1 + 0x26);
LAB_0041fe64:
        uVar19 = FUN_0046c6ac(puVar21,"Unknown",cStack_94);
        pcVar24 = " subcode %s (%u)";
        goto LAB_0041fe14;
      }
      uVar19 = FUN_0046c6ac(puVar21,"Unknown",cStack_94);
      pcVar24 = ", subcode %s (%u)";
LAB_0041fe14:
      (*pcVar25)(param_1,pcVar24,uVar19,cVar9);
      break;
    case 4:
      break;
    case 5:
      if ((*(ulong *)(param_1 + 0x20) < 0x17) ||
         ((char *)(*(ulong *)(param_1 + 0x20) - 0x17) < __s1)) goto LAB_00420024;
      if (0x16 < uVar31) {
        pcVar25 = *(code **)(param_1 + 0x26);
        uVar19 = FUN_0046c6ac(&DAT_0046fe20,"Unknown",CONCAT11(__s1[0x13],__s1[0x14]));
        cVar9 = __s1[0x14];
        cVar10 = __s1[0x13];
        uVar22 = FUN_0046c6ac(&DAT_00478088,"Unknown",__s1[0x16]);
        (*pcVar25)(param_1,"\n\t  AFI %s (%u), SAFI %s (%u)",uVar19,CONCAT11(cVar10,cVar9),uVar22,
                   __s1[0x16]);
        if (1 < (int)param_1[10]) {
          if ((uVar28 <= *(ulong *)(param_1 + 0x20)) &&
             (__s1 <= (char *)(*(ulong *)(param_1 + 0x20) - uVar28))) goto LAB_00420008;
          goto LAB_00420024;
        }
      }
      break;
    default:
      if ((*(ulong *)(param_1 + 0x20) < uVar28) ||
         ((char *)(*(ulong *)(param_1 + 0x20) - uVar28) < __s1)) {
LAB_00420068:
        pcVar25 = *(code **)(param_1 + 0x26);
        pcVar23 = "[|BGP]";
LAB_00420074:
        (*pcVar25)(param_1,pcVar23);
        return;
      }
      (**(code **)(param_1 + 0x26))(param_1,"\n\t  no Message %u decoder",uVar32);
LAB_00420008:
      FUN_0046c5d8(param_1,__s1,&DAT_00479423,uVar31);
    }
switchD_0041f400_caseD_4:
    __s1 = __s1 + uVar28;
    pcVar24 = __s1;
  } while( true );
}

