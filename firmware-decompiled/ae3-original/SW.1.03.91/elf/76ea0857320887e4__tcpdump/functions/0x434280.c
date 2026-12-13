// 功能：功能未能确认；根据 pbVar19[3] & 0xf 分派处理分支。
// rea decompile_all
// name: FUN_00434280
// address: 0x434280
// body: available
// range: 0x434280-0x434c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434280(long param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  undefined2 uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined *puVar12;
  char *pcVar13;
  undefined *puVar14;
  uint uVar15;
  ulong uVar16;
  code *pcVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  ulong uVar21;
  uint uVar22;
  undefined *local_60;
  undefined *local_50;
  byte *local_30;
  uint local_28;
  byte *local_20;
  byte *local_18;
  uint local_10;
  uint local_c;
  byte local_8;
  
  local_20 = param_2;
  if ((*(long *)(param_1 + 0x80) == 0) || ((byte *)(*(long *)(param_1 + 0x80) + -1) < param_2)) {
LAB_00434c2c:
    puVar14 = &DAT_00494094;
    pcVar13 = "[|ip]";
    pcVar17 = *(code **)(param_1 + 0x98);
    goto LAB_00434c08;
  }
  bVar1 = *param_2 >> 4;
  if (bVar1 != 4) {
    pcVar17 = *(code **)(param_1 + 0x98);
    if (bVar1 == 6) {
      (*pcVar17)(param_1,"IP6, wrong link-layer encapsulation ");
      return;
    }
    pcVar13 = "IP%u ";
    uVar15 = (uint)bVar1;
    goto LAB_0043430c;
  }
  if (*(int *)(param_1 + 4) == 0) {
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004841bd);
  }
  if ((*(ulong *)(param_1 + 0x80) < 0x14) ||
     ((byte *)(*(ulong *)(param_1 + 0x80) - 0x14) < local_20)) goto LAB_00434c2c;
  if (param_3 < 0x14) {
    pcVar17 = *(code **)(param_1 + 0x98);
    pcVar13 = "truncated-ip %u";
    uVar15 = param_3;
    goto LAB_0043430c;
  }
  uVar7 = *local_20 & 0xf;
  uVar15 = uVar7 * 4;
  if (uVar15 < 0x14) {
    pcVar13 = "bad-hlen %u";
    pcVar17 = *(code **)(param_1 + 0x98);
    goto LAB_0043430c;
  }
  local_10 = (uint)CONCAT11(local_20[2],local_20[3]);
  if (param_3 < local_10) {
    (**(code **)(param_1 + 0x98))(param_1,"truncated-ip - %u bytes missing! ",local_10 - param_3);
  }
  if (local_10 < uVar15) {
    pcVar13 = "bad-len %u";
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar15 = local_10;
    goto LAB_0043430c;
  }
  if (param_2 + local_10 < *(byte **)(param_1 + 0x80)) {
    *(byte **)(param_1 + 0x80) = param_2 + local_10;
  }
  local_10 = local_10 + uVar7 * -4;
  local_c = (uint)CONCAT11(local_20[6],local_20[7]);
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(param_1 + 0x98))(param_1,"(tos 0x%x",local_20[1]);
    bVar1 = local_20[1] & 3;
    if (bVar1 == 2) {
      pcVar13 = ",ECT(0)";
LAB_00434458:
      (**(code **)(param_1 + 0x98))(param_1,pcVar13);
    }
    else {
      if (bVar1 == 3) {
        pcVar13 = ",CE";
        goto LAB_00434458;
      }
      if (bVar1 == 1) {
        pcVar13 = ",ECT(1)";
        goto LAB_00434458;
      }
    }
    if (local_20[8] != 0) {
      (**(code **)(param_1 + 0x98))(param_1,", ttl %u");
    }
    uVar20 = local_c;
    bVar1 = local_20[4];
    bVar2 = local_20[5];
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar9 = FUN_0046c6e4(&DAT_004840a8,"none",local_c & 0xe000);
    uVar10 = FUN_0046c6ac(&DAT_004718e8,"unknown",local_20[9]);
    (*pcVar17)(param_1,", id %u, offset %u, flags [%s], proto %s (%u)",CONCAT11(bVar1,bVar2),
               (uVar20 & 0x1fff) << 3,uVar9,uVar10,local_20[9]);
    (**(code **)(param_1 + 0x98))(param_1,", length %u",CONCAT11(local_20[2],local_20[3]));
    if (uVar7 != 5) {
      uVar7 = uVar15 - 0x14;
      (**(code **)(param_1 + 0x98))(param_1,", options (");
      pcVar13 = "";
      pbVar19 = local_20 + 0x14;
      local_60 = &DAT_004809a6;
      do {
        (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,pcVar13);
        if ((*(long *)(param_1 + 0x80) == 0) ||
           (pcVar17 = *(code **)(param_1 + 0x98), (byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar19
           )) {
LAB_00434b28:
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,"[|ip]");
          break;
        }
        bVar1 = *pbVar19;
        uVar9 = FUN_0046c6ac(&DAT_004840e8,"unknown %u",bVar1);
        (*pcVar17)(param_1,&DAT_00494094,uVar9);
        pcVar17 = *(code **)(param_1 + 0x98);
        if (1 < bVar1) {
          if ((*(long *)(param_1 + 0x80) != 0) &&
             (pbVar19 + 1 <= (byte *)(*(long *)(param_1 + 0x80) + -1))) {
            uVar21 = (ulong)pbVar19[1];
            if (1 < pbVar19[1]) goto LAB_0043470c;
            goto LAB_004345f8;
          }
          goto LAB_00434b28;
        }
        uVar21 = 1;
LAB_0043470c:
        uVar20 = (uint)uVar21;
        if (uVar7 < uVar20) {
LAB_004345f8:
          (*pcVar17)(param_1," [bad length %u]",uVar21);
          break;
        }
        uVar11 = *(ulong *)(param_1 + 0x80);
        if ((uVar11 < uVar21) || ((byte *)(uVar11 - uVar21) < pbVar19)) goto LAB_00434b28;
        uVar16 = uVar21;
        if (bVar1 == 0x44) {
          if (uVar20 < 4) {
            pcVar13 = "[bad length %u]";
            goto LAB_0043478c;
          }
          (*pcVar17)(param_1,&DAT_0048427e);
          iVar8 = 4;
          if ((pbVar19[3] & 0xf) != 0) {
            iVar8 = 8;
          }
          if ((uVar20 - 4 & iVar8 - 1U) != 0) {
            (**(code **)(param_1 + 0x98))(param_1,"[bad length %u]",uVar21);
          }
          if ((*(long *)(param_1 + 0x80) == 0) ||
             ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar19 + 2)) goto LAB_00434b28;
          uVar4 = pbVar19[2] - 1;
          if ((uVar4 < 4) || (((pbVar19[2] - 5 & iVar8 - 1U) != 0 || (uVar20 + 1 < uVar4)))) {
            (**(code **)(param_1 + 0x98))(param_1,"[bad ptr %u]");
          }
          if ((*(long *)(param_1 + 0x80) == 0) ||
             ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar19 + 3)) goto LAB_00434b28;
          switch(pbVar19[3] & 0xf) {
          case 0:
            pcVar13 = "TSONLY";
            break;
          case 1:
            pcVar13 = "TS+ADDR";
            break;
          case 2:
            pcVar13 = "PRESPEC2.0";
            break;
          case 3:
            pcVar13 = "PRESPEC";
            break;
          default:
            uVar22 = 0;
            (**(code **)(param_1 + 0x98))(param_1,"[bad ts type %d]");
            goto LAB_00434964;
          }
          (**(code **)(param_1 + 0x98))(param_1,pcVar13);
          uVar22 = 4;
          local_50 = &DAT_0048418e;
          while (uVar22 < uVar20) {
            puVar14 = local_50;
            if (uVar4 != uVar22) {
              puVar14 = local_60;
            }
            if ((*(ulong *)(param_1 + 0x80) < (ulong)(long)iVar8) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - (long)iVar8) < pbVar19 + uVar22))
            goto LAB_00434b28;
            uVar22 = uVar22 + iVar8;
            pcVar17 = *(code **)(param_1 + 0x98);
            uVar3 = (*(uint *)(pbVar19 + (uVar22 - 4)) & 0xff00ff00) >> 8 |
                    (*(uint *)(pbVar19 + (uVar22 - 4)) & 0xff00ff) << 8;
            if (iVar8 == 8) {
              puVar12 = (undefined *)FUN_00410814(param_1);
            }
            else {
              puVar12 = &DAT_004a83e6;
            }
            (*pcVar17)(param_1,"%s%d@%s",puVar14,uVar3 >> 0x10 | uVar3 << 0x10,puVar12);
          }
LAB_00434964:
          puVar14 = &DAT_004a83e6;
          if (uVar4 == uVar22) {
            puVar14 = &DAT_0048418e;
          }
          (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,puVar14);
          pcVar17 = *(code **)(param_1 + 0x98);
          uVar16 = (ulong)(pbVar19[3] >> 4);
          if (pbVar19[3] >> 4 != 0) {
            pcVar13 = " [%d hops not recorded]} ";
            goto LAB_0043478c;
          }
          (*pcVar17)(param_1,&DAT_004836d0);
        }
        else if (bVar1 < 0x45) {
          if (bVar1 == 0) break;
          bVar5 = bVar1 == 7;
LAB_00434744:
          if (bVar5) {
LAB_00434748:
            if (uVar20 < 3) goto LAB_00434750;
            if ((uVar20 + 1 & 3) != 0) {
              (*pcVar17)(param_1," [bad length %u]",uVar21);
            }
            if ((*(long *)(param_1 + 0x80) == 0) ||
               ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar19 + 2)) goto LAB_00434b28;
            uVar4 = pbVar19[2] - 1;
            if ((uVar4 < 3) || (((pbVar19[2] & 3) != 0 || (uVar20 + 1 < uVar4)))) {
              (**(code **)(param_1 + 0x98))(param_1," [bad ptr %u]");
            }
            pbVar18 = pbVar19 + 3;
            for (uVar22 = 3; pcVar17 = *(code **)(param_1 + 0x98), uVar22 < uVar20;
                uVar22 = uVar22 + 4) {
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar18)) goto LAB_00434b28;
              uVar9 = FUN_00410814(param_1,pbVar18);
              (*pcVar17)(param_1,&DAT_00475c00,uVar9);
              if (uVar22 < uVar4) {
                (**(code **)(param_1 + 0x98))(param_1,",");
              }
              pbVar18 = pbVar18 + 4;
            }
          }
        }
        else {
          if (bVar1 == 0x89) goto LAB_00434748;
          if (bVar1 != 0x94) {
            bVar5 = bVar1 == 0x83;
            goto LAB_00434744;
          }
          if (3 < uVar20) {
            if ((uVar11 == 0) || ((byte *)(uVar11 - 1) < pbVar19 + 3)) goto LAB_00434b28;
            if (CONCAT11(pbVar19[2],pbVar19[3]) != 0) {
              pcVar13 = " value %u";
              uVar16 = (ulong)CONCAT11(pbVar19[2],pbVar19[3]);
              goto LAB_0043478c;
            }
            goto LAB_004349c4;
          }
LAB_00434750:
          pcVar13 = " [bad length %u]";
LAB_0043478c:
          (*pcVar17)(param_1,pcVar13,uVar16);
        }
LAB_004349c4:
        pcVar13 = ",";
        pbVar19 = pbVar19 + uVar21;
        uVar7 = uVar7 - uVar20;
      } while (uVar7 != 0);
      (**(code **)(param_1 + 0x98))(param_1,")");
    }
    if ((*(int *)(param_1 + 0xc) == 0) && (local_20 + uVar15 <= *(byte **)(param_1 + 0x80))) {
      local_30 = local_20;
      local_28 = uVar15;
      uVar7 = FUN_004118f4(&local_30,1);
      if ((uVar7 & 0xffff) != 0) {
        pcVar17 = *(code **)(param_1 + 0x98);
        bVar1 = local_20[0xb];
        bVar2 = local_20[10];
        uVar6 = FUN_00411af0(CONCAT11(bVar2,bVar1),uVar7);
        (*pcVar17)(param_1,", bad cksum %x (->%x)!",CONCAT11(bVar2,bVar1),uVar6);
      }
    }
    (**(code **)(param_1 + 0x98))(param_1,&DAT_004842fd);
  }
  if ((local_c & 0x1fff) != 0) {
    if (1 < *(int *)(param_1 + 0x18)) {
      return;
    }
    pcVar17 = *(code **)(param_1 + 0x98);
    uVar9 = FUN_00410814(param_1,local_20 + 0xc);
    uVar10 = FUN_00410814(param_1,local_20 + 0x10);
    (*pcVar17)(param_1,"%s > %s:",uVar9,uVar10);
    if ((*(int *)(param_1 + 0x10) != 0) ||
       (pcVar13 = (char *)FUN_00411b10(local_20[9]), pcVar13 == (char *)0x0)) {
      pcVar13 = " ip-proto-%d";
      pcVar17 = *(code **)(param_1 + 0x98);
      uVar15 = (uint)local_20[9];
LAB_0043430c:
      (*pcVar17)(param_1,pcVar13,uVar15);
      return;
    }
    pcVar17 = *(code **)(param_1 + 0x98);
    puVar14 = &DAT_00475c00;
LAB_00434c08:
    (*pcVar17)(param_1,puVar14,pcVar13);
    return;
  }
  local_18 = local_20 + uVar15;
  local_8 = local_20[9];
  if (local_8 < 0x22) {
    if ((0x200020040U >> ((ulong)local_8 & 0x3f) & 1) != 0) goto LAB_004346e0;
  }
  else if (local_8 == 0x84) goto LAB_004346e0;
  pcVar17 = *(code **)(param_1 + 0x98);
  uVar9 = FUN_00410814(param_1,local_20 + 0xc);
  uVar10 = FUN_00410814(param_1,local_20 + 0x10);
  (*pcVar17)(param_1,"%s > %s: ",uVar9,uVar10);
LAB_004346e0:
  FUN_00434c48(param_1,&local_20);
  return;
}

