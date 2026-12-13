// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_001312dc
// address: 0x1312dc
// body: available
// range: 0x1312dc-0x1318bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001312dc(long *param_1)

{
  long *plVar1;
  char *__s1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int local_14;
  undefined8 local_10;
  int local_8;
  undefined4 uStack_4;
  
  plVar1 = param_1 + 0xa6;
  lVar2 = param_1[0x4b];
  lVar12 = *param_1;
  local_10 = 0;
  if ((int)param_1[0xb4] == 5) {
    iVar5 = FUN_00131244();
  }
  else {
    if (param_1[0xac] == 0) {
      do {
        iVar6 = FUN_00131dc8((int)lVar2,plVar1,&local_14,&local_10);
        iVar5 = local_14;
        if (iVar6 != 0) {
          return iVar6;
        }
        lVar16 = param_1[0xb4];
        if ((int)lVar16 == 0xc) {
          if (local_14 == 0) {
            return 0;
          }
          goto switchD_001313a8_caseD_5;
        }
        if ((local_14 != 1) && (*(int *)(lVar12 + 0x15e8) = local_14, local_14 == 0)) {
          return 0;
        }
        switch((int)lVar16) {
        case 1:
          if (99 < local_14 - 200U) {
            FUN_00113d60(*param_1,"Got unexpected smtp-server response: %d",local_14);
            return 8;
          }
          *(undefined4 *)((long)param_1 + 0x5bc) = 0;
          *(undefined4 *)((long)param_1 + 0x5c4) = 0;
          *(undefined1 *)(param_1 + 0xba) = 0;
          *(undefined1 *)((long)param_1 + 0x5d2) = 0;
          iVar5 = FUN_00131d54(plVar1,"EHLO %s",param_1[0xb5]);
          if (iVar5 != 0) {
            return iVar5;
          }
          uVar8 = 2;
          break;
        case 2:
          lVar16 = *param_1;
          pcVar13 = *(char **)(lVar16 + 0x1110);
          sVar10 = strlen(pcVar13);
          if (iVar5 - 200U < 100 || iVar5 == 1) {
            uVar17 = sVar10 - 4;
            __s1 = pcVar13 + 4;
            if (uVar17 < 8) {
              if (3 < uVar17) goto LAB_00131504;
LAB_001314f0:
              if (iVar5 == 1) goto LAB_00131434;
            }
            else {
              iVar6 = memcmp(__s1,"STARTTLS",8);
              if (iVar6 == 0) {
                *(undefined1 *)(param_1 + 0xba) = 1;
                goto LAB_001314f0;
              }
LAB_00131504:
              iVar6 = memcmp(__s1,&DAT_0014d33c,4);
              if (iVar6 == 0) {
                *(undefined1 *)((long)param_1 + 0x5d1) = 1;
                goto LAB_001314f0;
              }
              if ((uVar17 < 5) || (iVar6 = memcmp(__s1,"AUTH ",5), iVar6 != 0)) goto LAB_001314f0;
              lVar11 = sVar10 - 9;
              *(undefined1 *)((long)param_1 + 0x5d2) = 1;
              pbVar9 = (byte *)(pcVar13 + 9);
              while (lVar11 != 0) {
                if ((*pbVar9 < 0x21) && ((0x100002600U >> ((ulong)*pbVar9 & 0x3f) & 1) != 0)) {
                  pbVar9 = pbVar9 + 1;
                  lVar11 = lVar11 + -1;
                }
                else {
                  for (lVar14 = 0; lVar11 != lVar14; lVar14 = lVar14 + 1) {
                    if ((pbVar9[lVar14] < 0x21) &&
                       (lVar15 = lVar14, (0x100002600U >> ((ulong)pbVar9[lVar14] & 0x3f) & 1) != 0))
                    goto LAB_001315ac;
                  }
                  lVar15 = lVar11;
LAB_001315ac:
                  uVar7 = FUN_00135354(pbVar9,lVar15,&local_8);
                  if ((uVar7 != 0) && (CONCAT44(uStack_4,local_8) == lVar15)) {
                    *(uint *)((long)param_1 + 0x5bc) = *(uint *)((long)param_1 + 0x5bc) | uVar7;
                  }
                  lVar11 = lVar11 - lVar15;
                  pbVar9 = pbVar9 + lVar14;
                }
              }
              if (iVar5 == 1) goto LAB_0013142c;
            }
            if ((*(int *)(lVar16 + 0xc14) != 0) && ((*(byte *)(param_1 + 0x54) & 1) == 0)) {
              if ((char)param_1[0xba] != '\0') {
                iVar5 = FUN_00131d54(plVar1,"%s","STARTTLS");
                if (iVar5 != 0) {
                  return iVar5;
                }
                uVar8 = 4;
                break;
              }
              if (*(int *)(lVar16 + 0xc14) != 1) {
                FUN_00113d60(lVar16,"STARTTLS not supported.");
                return 0x40;
              }
            }
LAB_0013163c:
            iVar6 = FUN_00130894(param_1);
            goto LAB_00131644;
          }
          if ((1 < *(uint *)(lVar16 + 0xc14)) && ((*(byte *)(param_1 + 0x54) & 1) == 0))
          goto LAB_001314b4;
          *(undefined4 *)((long)param_1 + 0x5c4) = 0;
          iVar5 = FUN_00131d54(plVar1,"HELO %s",param_1[0xb5]);
          if (iVar5 != 0) {
            return iVar5;
          }
          uVar8 = 3;
          break;
        case 3:
          if (99 < local_14 - 200U) {
            lVar16 = *param_1;
LAB_001314b4:
            FUN_00113d60(lVar16,"Remote access denied: %d",iVar5);
            return 9;
          }
          goto switchD_001313a8_caseD_5;
        case 4:
          if (local_14 != 0xdc) {
            if (*(int *)(*param_1 + 0xc14) != 1) {
              FUN_00113d60(*param_1,"STARTTLS denied, code %d",local_14);
              return 0x40;
            }
            goto LAB_0013163c;
          }
          iVar6 = FUN_00131244(param_1);
          goto LAB_00131644;
        default:
          goto switchD_001313a8_caseD_5;
        case 6:
          lVar16 = *param_1;
          iVar5 = FUN_0013592c(param_1 + 0xb6,param_1,local_14,&local_8);
          if (iVar5 != 0) {
            return iVar5;
          }
          if (local_8 == 0) {
            FUN_00113d60(lVar16,"Authentication cancelled");
            return 0x43;
          }
          if (local_8 == 2) goto switchD_001313a8_caseD_5;
          goto LAB_0013142c;
        case 7:
          lVar16 = *param_1;
          lVar11 = *(long *)(lVar16 + 0x1e8);
          pcVar13 = *(char **)(lVar16 + 0x1110);
          sVar10 = strlen(pcVar13);
          if (*(long *)(lVar11 + 0x10) == 0) {
            if (99 < iVar5 - 200U) {
              bVar3 = iVar5 == 1;
              goto LAB_0013173c;
            }
          }
          else if (99 < iVar5 - 200U) {
            bVar3 = true;
            if (iVar5 != 0x229) {
              bVar3 = iVar5 == 1;
            }
LAB_0013173c:
            if (!bVar3) {
              FUN_00113d60(lVar16,"Command failed: %d",iVar5);
              return 0x38;
            }
          }
          if ((*(byte *)(lVar16 + 0xf23) & 1) == 0) {
            pcVar13[sVar10] = '\n';
            iVar6 = FUN_00114058(param_1,1,pcVar13,sVar10 + 1);
            pcVar13[sVar10] = '\0';
            if (iVar5 != 1) goto LAB_001317a0;
            goto LAB_00131644;
          }
          if (iVar5 != 1) {
            iVar6 = 0;
LAB_001317a0:
            if ((*(long *)(lVar11 + 0x10) == 0) ||
               (lVar16 = *(long *)(*(long *)(lVar11 + 0x10) + 8), *(long *)(lVar11 + 0x10) = lVar16,
               lVar16 == 0)) goto LAB_001318a0;
            iVar6 = FUN_00130698(param_1);
            goto LAB_00131644;
          }
          goto LAB_00131434;
        case 8:
          if (99 < local_14 - 200U) {
            lVar16 = *param_1;
            pcVar13 = "MAIL failed: %d";
LAB_001317dc:
            FUN_00113d60(lVar16,pcVar13,local_14);
            return 0x37;
          }
LAB_0013181c:
          iVar6 = FUN_0013072c(param_1);
          goto LAB_00131644;
        case 9:
          lVar16 = *param_1;
          if (99 < local_14 - 200U) {
            pcVar13 = "RCPT failed: %d";
            goto LAB_001317dc;
          }
          lVar11 = *(long *)(*(long *)(*(long *)(lVar16 + 0x1e8) + 0x10) + 8);
          *(long *)(*(long *)(lVar16 + 0x1e8) + 0x10) = lVar11;
          if (lVar11 != 0) goto LAB_0013181c;
          iVar5 = FUN_00131d54(plVar1,"%s",&DAT_0014d393);
          if (iVar5 != 0) {
            return iVar5;
          }
          uVar8 = 10;
          break;
        case 10:
          lVar16 = *param_1;
          if (local_14 != 0x162) {
            pcVar13 = "DATA failed: %d";
            goto LAB_001317dc;
          }
          FUN_0010c504(lVar16,*(undefined8 *)(lVar16 + 0x1508));
          FUN_00121db4(lVar16,0xffffffff,0xffffffffffffffff,0,0);
          goto switchD_001313a8_caseD_5;
        case 0xb:
          iVar6 = 0x38;
          if (local_14 == 0xfa) {
            iVar6 = 0;
          }
LAB_001318a0:
          *(undefined4 *)(param_1 + 0xb4) = 0;
LAB_00131644:
          if (iVar6 != 0) {
            return iVar6;
          }
          goto LAB_0013142c;
        }
        *(undefined4 *)(param_1 + 0xb4) = uVar8;
LAB_0013142c:
        if ((int)param_1[0xb4] == 0) {
          return 0;
        }
LAB_00131434:
        cVar4 = FUN_00132198(plVar1);
        if (cVar4 == '\0') {
          return 0;
        }
      } while( true );
    }
    iVar5 = FUN_001320d8(plVar1);
  }
  return iVar5;
switchD_001313a8_caseD_5:
  *(undefined4 *)(param_1 + 0xb4) = 0;
  goto LAB_0013142c;
}

