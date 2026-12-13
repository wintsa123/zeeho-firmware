// 功能：功能未能确认；可见对 sqlite3_value_type、sqlite3_value_double 的调用。
// rea decompile_all
// name: FUN_0013e074
// address: 0x13e074
// body: available
// range: 0x13e074-0x13e8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0013e074(undefined8 param_1,int param_2,undefined8 *param_3,ulong *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  byte *pbVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int extraout_w8;
  int iVar14;
  char *pcVar15;
  long lVar16;
  byte *pbVar17;
  double dVar18;
  double dVar19;
  int local_3c;
  double local_38;
  double local_30 [6];
  
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  param_4[3] = 0;
  param_4[4] = 0;
  param_4[5] = 0;
  if (param_2 == 0) {
    uVar7 = FUN_00114f48();
    *param_4 = uVar7;
    if ((long)uVar7 < 1) {
      return true;
    }
    *(undefined1 *)(param_4 + 5) = 1;
    return false;
  }
  iVar3 = sqlite3_value_type(*param_3);
  if (iVar3 - 1U < 2) {
    dVar18 = (double)sqlite3_value_double();
  }
  else {
    pcVar8 = (char *)sqlite3_value_text(*param_3);
    if (pcVar8 == (char *)0x0) {
      return true;
    }
    cVar1 = *pcVar8;
    if (cVar1 != '-') {
      pcVar15 = pcVar8;
    }
    else {
      pcVar15 = pcVar8 + 1;
    }
    iVar3 = FUN_0011a79c(pcVar15,"40f-21a-21d",&local_3c,&local_38,local_30);
    if (iVar3 == 3) {
      for (pbVar9 = (byte *)(pcVar15 + 10);
          (((&DAT_001aa320)[(int)(uint)*pbVar9] & 1) != 0 || (*pbVar9 == 0x54)); pbVar9 = pbVar9 + 1
          ) {
      }
      iVar3 = FUN_0011a8ac(pbVar9,param_4);
      if (iVar3 != 0) {
        if (*pbVar9 != 0) goto LAB_0013e1a4;
        *(undefined1 *)((long)param_4 + 0x2b) = 0;
      }
      *(undefined1 *)(param_4 + 5) = 0;
      *(undefined1 *)((long)param_4 + 0x2a) = 1;
      iVar3 = local_3c;
      if (cVar1 == '-') {
        iVar3 = -local_3c;
      }
      *(int *)(param_4 + 1) = iVar3;
      *(undefined4 *)((long)param_4 + 0xc) = local_38._0_4_;
      *(undefined4 *)(param_4 + 2) = local_30[0]._0_4_;
      if (*(char *)((long)param_4 + 0x2c) != '\0') {
        FUN_0012ae88(param_4);
      }
      goto LAB_0013e27c;
    }
LAB_0013e1a4:
    iVar3 = FUN_0011a8ac(pcVar8,param_4);
    if (iVar3 == 0) goto LAB_0013e27c;
    iVar3 = FUN_00112fe0(pcVar8,&DAT_001b176c);
    if ((iVar3 == 0) && (iVar3 = FUN_00138098(param_1), iVar3 != 0)) {
      uVar7 = FUN_00114f48(param_1);
      *param_4 = uVar7;
      if ((long)uVar7 < 1) {
        return true;
      }
      *(undefined1 *)(param_4 + 5) = 1;
      goto LAB_0013e27c;
    }
    uVar4 = FUN_0011a6a4(pcVar8);
    iVar3 = FUN_0012e744(pcVar8,local_30,uVar4,1);
    if (iVar3 == 0) {
      return true;
    }
    dVar18 = local_30[0];
  }
  *(undefined1 *)((long)param_4 + 0x29) = 1;
  param_4[4] = (ulong)dVar18;
  if ((0.0 <= dVar18) && (dVar18 < 5373484.5)) {
    *(undefined1 *)(param_4 + 5) = 1;
    *param_4 = (long)(dVar18 * 86400000.0 + 0.5);
  }
LAB_0013e27c:
  lVar16 = 1;
  do {
    if (param_2 <= (int)lVar16) {
      FUN_0012ae88(param_4);
      if (*(char *)((long)param_4 + 0x2e) == '\0') {
        return 0x1a6401072fdff < *param_4;
      }
      return true;
    }
    pbVar9 = (byte *)sqlite3_value_text(param_3[lVar16]);
    sqlite3_value_bytes(param_3[lVar16]);
    if (pbVar9 == (byte *)0x0) {
      return true;
    }
    local_3c = 1;
    bVar2 = (&DAT_001aa420)[*pbVar9];
    if (bVar2 < 0x3a) {
      if (((0x2f < bVar2) || (bVar2 == 0x2b)) || (bVar2 == 0x2d)) {
        uVar7 = 1;
        do {
          bVar2 = pbVar9[uVar7];
          uVar13 = uVar7 & 0xffffffff;
          pbVar17 = pbVar9 + uVar7;
          if (bVar2 == 0x3a || bVar2 == 0) break;
          uVar7 = uVar7 + 1;
        } while (((&DAT_001aa320)[(int)(uint)bVar2] & 1) == 0);
        iVar3 = FUN_0012e744(pbVar9,&local_38,uVar13,1);
        if (iVar3 == 0) {
          local_3c = 1;
        }
        else if (*pbVar17 == 0x3a) {
          local_30[0] = 0.0;
          local_30[1] = 0.0;
          local_30[2] = 0.0;
          local_30[3] = 0.0;
          local_30[4] = 0.0;
          local_30[5] = 0.0;
          pbVar17 = pbVar9;
          if (((&DAT_001aa320)[*pbVar9] & 4) == 0) {
            pbVar17 = pbVar9 + 1;
          }
          iVar3 = FUN_0011a8ac(pbVar17,local_30);
          if (iVar3 == 0) {
            FUN_0012ae88(local_30);
            local_30[0] = (double)(((long)local_30[0] + -43200000) % 86400000);
            if (*pbVar9 == 0x2d) {
              local_30[0] = (double)-(long)local_30[0];
            }
            FUN_0012ae88(param_4);
            *(undefined2 *)((long)param_4 + 0x2a) = 0;
            *param_4 = *param_4 + (long)local_30[0];
            *(undefined1 *)((long)param_4 + 0x2c) = 0;
            goto LAB_0013e544;
          }
        }
        else {
          while (((&DAT_001aa320)[*pbVar17] & 1) != 0) {
            pbVar17 = pbVar17 + 1;
          }
          iVar3 = FUN_0011a6a4(pbVar17);
          if (iVar3 - 3U < 8) {
            iVar14 = 0;
            uVar5 = iVar3 - (uint)((&DAT_001aa420)[pbVar17[(long)iVar3 + -1]] == 's');
            FUN_0012ae88(param_4);
            pbVar9 = &DAT_001c9429;
            local_3c = 1;
            dVar18 = -0.5;
            if (0.0 <= local_38) {
              dVar18 = 0.5;
            }
            do {
              if ((((*pbVar9 == uVar5) &&
                   (iVar3 = sqlite3_strnicmp(*(undefined8 *)(pbVar9 + 7),pbVar17,uVar5), iVar3 == 0)
                   ) && (-*(double *)(pbVar9 + 0xf) < local_38)) &&
                 (local_38 < *(double *)(pbVar9 + 0xf))) {
                if ((&DAT_001c9428)[(long)iVar14 * 0x20] == '\x01') {
                  FUN_0012af30(param_4);
                  iVar6 = (int)local_38;
                  iVar3 = iVar6 + *(int *)((long)param_4 + 0xc);
                  if (iVar3 < 1) {
                    uVar5 = (iVar3 + -0xc) / 0xc;
                  }
                  else {
                    uVar5 = (iVar3 - 1U) / 0xc;
                  }
                  *(undefined1 *)(param_4 + 5) = 0;
                  *(uint *)(param_4 + 1) = (int)param_4[1] + uVar5;
                  *(uint *)((long)param_4 + 0xc) = iVar3 + uVar5 * -0xc;
LAB_0013e880:
                  local_38 = local_38 - (double)iVar6;
                }
                else if ((&DAT_001c9428)[(long)iVar14 * 0x20] == '\x02') {
                  dVar19 = local_38;
                  FUN_0012af30(param_4);
                  *(undefined1 *)(param_4 + 5) = 0;
                  *(int *)(param_4 + 1) = (int)param_4[1] + (int)dVar19;
                  iVar6 = (int)local_38;
                  goto LAB_0013e880;
                }
                FUN_0012ae88(param_4);
                local_3c = 0;
                *param_4 = *param_4 +
                           (long)(dVar18 + local_38 * (double)(&DAT_001c9440)[(long)iVar14 * 4]);
                break;
              }
              iVar14 = iVar14 + 1;
              pbVar9 = pbVar9 + 0x20;
            } while (iVar14 != 6);
            goto LAB_0013e4d0;
          }
        }
      }
    }
    else if (bVar2 == 0x73) {
      iVar3 = sqlite3_strnicmp(pbVar9,"start of ",9);
      if ((iVar3 == 0) &&
         (((param_4[5] & 0xff00ff) != 0 || (*(char *)((long)param_4 + 0x2b) != '\0')))) {
        FUN_00121798(param_4);
        *(undefined8 *)((long)param_4 + 0x14) = 0;
        param_4[4] = 0;
        pbVar9 = pbVar9 + 9;
        *(undefined2 *)(param_4 + 5) = 0;
        *(undefined2 *)((long)param_4 + 0x2b) = 1;
        iVar3 = sqlite3_stricmp(pbVar9,"month");
        if (iVar3 == 0) {
          *(undefined4 *)(param_4 + 2) = 1;
        }
        else {
          iVar3 = sqlite3_stricmp(pbVar9,&DAT_001b17a1);
          if (iVar3 == 0) {
            *(undefined8 *)((long)param_4 + 0xc) = 0x100000001;
          }
          else {
            iVar3 = sqlite3_stricmp(pbVar9,"day");
            if (iVar3 != 0) goto LAB_0013e374;
          }
        }
LAB_0013e544:
        local_3c = 0;
      }
    }
    else if (bVar2 < 0x74) {
      if (((bVar2 == 0x6c) && (iVar3 = sqlite3_stricmp(pbVar9,"localtime"), iVar3 == 0)) &&
         (iVar3 = FUN_00138098(param_1), iVar3 != 0)) {
        uVar10 = FUN_0012ae88(param_4);
        lVar11 = FUN_001380e4(uVar10,param_1,&local_3c);
        *param_4 = *param_4 + lVar11;
LAB_0013e4d0:
        *(undefined2 *)((long)param_4 + 0x2a) = 0;
        *(undefined1 *)((long)param_4 + 0x2c) = 0;
      }
    }
    else if (bVar2 == 0x75) {
      iVar3 = sqlite3_stricmp(pbVar9,"unixepoch");
      if ((iVar3 == 0) && (*(char *)((long)param_4 + 0x29) != '\0')) {
        local_38 = (double)param_4[4] * 1000.0 + 210866760000000.0;
        if ((0.0 <= local_38) && (local_38 < 464269060800000.0)) {
          *param_4 = (long)local_38;
          *(undefined4 *)(param_4 + 5) = 1;
          goto LAB_0013e540;
        }
      }
      else {
        iVar3 = sqlite3_stricmp(pbVar9,&DAT_001b1784);
        if ((iVar3 == 0) && (iVar3 = FUN_00138098(param_1), iVar3 != 0)) {
          if (*(char *)((long)param_4 + 0x2d) != '\0') goto LAB_0013e544;
          uVar10 = FUN_0012ae88(param_4);
          lVar11 = FUN_001380e4(uVar10,param_1,&local_3c);
          if (local_3c == 0) {
            *(undefined2 *)((long)param_4 + 0x2a) = 0;
            *param_4 = *param_4 - lVar11;
            *(undefined1 *)((long)param_4 + 0x2c) = 0;
            lVar12 = FUN_001380e4(param_4,param_1,&local_3c);
            *param_4 = *param_4 + (lVar11 - lVar12);
          }
          *(undefined1 *)((long)param_4 + 0x2d) = 1;
        }
      }
    }
    else if ((bVar2 == 0x77) && (iVar3 = sqlite3_strnicmp(pbVar9,"weekday ",8), iVar3 == 0)) {
      uVar4 = FUN_0011a6a4(pbVar9 + 8);
      iVar3 = FUN_0012e744(pbVar9 + 8,&local_38,uVar4,1);
      if ((iVar3 != 0) &&
         (((local_38 == (double)(int)local_38 && (-1 < (int)local_38)) && (local_38 < 7.0)))) {
        FUN_0012af30(param_4);
        *(undefined1 *)(param_4 + 5) = 0;
        *(undefined1 *)((long)param_4 + 0x2c) = 0;
        FUN_0012ad38(param_4);
        lVar11 = ((long)(*param_4 + 0x7b98a00) / 86400000) % 7;
        if (extraout_w8 < lVar11) {
          lVar11 = lVar11 + -7;
        }
        *(undefined2 *)((long)param_4 + 0x2a) = 0;
        *param_4 = *param_4 + (extraout_w8 - lVar11) * 86400000;
LAB_0013e540:
        *(undefined1 *)((long)param_4 + 0x2c) = 0;
        goto LAB_0013e544;
      }
    }
LAB_0013e374:
    lVar16 = lVar16 + 1;
    if (local_3c != 0) {
      return true;
    }
  } while( true );
}

