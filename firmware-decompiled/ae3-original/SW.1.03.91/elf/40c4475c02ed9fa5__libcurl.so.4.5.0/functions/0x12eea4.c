// 功能：功能未能确认；可见对 memcmp、__isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_0012eea4
// address: 0x12eea4
// body: available
// range: 0x12eea4-0x12f52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012eea4(long *param_1)

{
  long *plVar1;
  byte bVar2;
  char *pcVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  byte *__s1;
  int local_2c;
  undefined8 local_28;
  ulong local_20;
  int local_18;
  undefined4 uStack_14;
  
  plVar1 = param_1 + 0xa6;
  lVar4 = param_1[0x4b];
  local_28 = 0;
  if ((int)param_1[0xb4] == 4) {
    iVar6 = FUN_0012ed68();
  }
  else {
    if (param_1[0xac] == 0) {
      do {
        iVar6 = FUN_00131dc8((int)lVar4,plVar1,&local_2c,&local_28);
        if (iVar6 != 0) {
          return iVar6;
        }
        if (local_2c == -1) {
          return 8;
        }
        if (local_2c == 0) {
          return 0;
        }
        switch((int)param_1[0xb4]) {
        case 1:
          if (local_2c == 3) {
            *(undefined1 *)((long)param_1 + 0x5a5) = 1;
          }
          else if (local_2c != 1) {
            FUN_00113d60(*param_1,"Got unexpected imap-server response");
            return 8;
          }
          *(undefined4 *)((long)param_1 + 0x5b4) = 0;
          *(undefined4 *)((long)param_1 + 0x5bc) = 0;
          *(undefined1 *)((long)param_1 + 0x5d5) = 0;
          iVar6 = FUN_0012d7d0(param_1,"CAPABILITY");
          if (iVar6 != 0) {
            return iVar6;
          }
          uVar8 = 2;
LAB_0012efb4:
          *(undefined4 *)(param_1 + 0xb4) = uVar8;
          break;
        case 2:
          lVar14 = *param_1;
          if (local_2c != 0x2a) {
            if (((local_2c == 1) && (*(int *)(lVar14 + 0xc14) != 0)) &&
               ((*(byte *)(param_1 + 0x54) & 1) == 0)) {
              if (*(char *)((long)param_1 + 0x5d5) != '\0') {
                iVar6 = FUN_0012d7d0(param_1,"STARTTLS");
                if (iVar6 != 0) {
                  return iVar6;
                }
                uVar8 = 3;
                goto LAB_0012efb4;
              }
              if (*(int *)(lVar14 + 0xc14) != 1) {
                pcVar13 = "STARTTLS not supported.";
                goto LAB_0012f194;
              }
            }
LAB_0012f17c:
            iVar6 = FUN_0012edf8(param_1);
            goto LAB_0012f184;
          }
          __s1 = (byte *)(*(long *)(lVar14 + 0x1110) + 2);
          while( true ) {
            bVar2 = *__s1;
            if (bVar2 == 0) break;
            if ((bVar2 < 0x21) && ((0x100002600U >> ((ulong)bVar2 & 0x3f) & 1) != 0)) {
              __s1 = __s1 + 1;
            }
            else {
              uVar12 = 0;
              while ((0x20 < __s1[uVar12] ||
                     ((0x100002601U >> ((ulong)__s1[uVar12] & 0x3f) & 1) == 0))) {
                uVar12 = uVar12 + 1;
              }
              if (uVar12 == 8) {
                iVar6 = memcmp(__s1,"STARTTLS",8);
                if (iVar6 != 0) goto LAB_0012f0ec;
                *(undefined1 *)((long)param_1 + 0x5d5) = 1;
              }
              else if (uVar12 == 0xd) {
                iVar6 = memcmp(__s1,"LOGINDISABLED",0xd);
                if (iVar6 != 0) goto LAB_0012f0ec;
                *(undefined1 *)((long)param_1 + 0x5d6) = 1;
              }
              else if (uVar12 == 7) {
                iVar6 = memcmp(__s1,"SASL-IR",7);
                if (iVar6 == 0) {
                  *(undefined1 *)((long)param_1 + 0x5d7) = 1;
                }
                else {
LAB_0012f0ec:
                  iVar6 = memcmp(__s1,"AUTH=",5);
                  if (iVar6 == 0) {
                    __s1 = __s1 + 5;
                    uVar12 = uVar12 - 5;
                    uVar7 = FUN_00135354(__s1,uVar12,&local_18);
                    if ((uVar7 != 0) && (uVar12 == CONCAT44(uStack_14,local_18))) {
                      *(uint *)((long)param_1 + 0x5b4) = *(uint *)((long)param_1 + 0x5b4) | uVar7;
                    }
                  }
                }
              }
              else if (5 < uVar12) goto LAB_0012f0ec;
              __s1 = __s1 + uVar12;
            }
          }
          break;
        case 3:
          if (local_2c != 1) {
            lVar14 = *param_1;
            if (*(int *)(lVar14 + 0xc14) != 1) {
              pcVar13 = "STARTTLS denied";
LAB_0012f194:
              FUN_00113d60(lVar14,pcVar13);
              return 0x40;
            }
            goto LAB_0012f17c;
          }
          iVar6 = FUN_0012ed68(param_1);
          goto LAB_0012f184;
        default:
          goto switchD_0012ef70_caseD_4;
        case 5:
          lVar14 = *param_1;
          iVar6 = FUN_0013592c(param_1 + 0xb5,param_1,local_2c,&local_18);
          if (iVar6 != 0) {
            return iVar6;
          }
          if (local_18 == 0) {
            if ((*(char *)((long)param_1 + 0x5d6) != '\0') || ((*(uint *)(param_1 + 0xb9) & 1) == 0)
               ) {
              pcVar13 = "Authentication cancelled";
LAB_0012f234:
              FUN_00113d60(lVar14,pcVar13);
              return 0x43;
            }
            if (-1 < *(char *)((long)param_1 + 0x39c)) goto switchD_0012ef70_caseD_4;
            iVar6 = FUN_0012e3c4(param_1);
            goto LAB_0012f184;
          }
          if (local_18 == 2) goto switchD_0012ef70_caseD_4;
          break;
        case 6:
          if (local_2c != 1) {
            FUN_00113d60(*param_1,"Access denied. %c",local_2c);
            return 0x43;
          }
          goto switchD_0012ef70_caseD_4;
        case 7:
        case 0xd:
          iVar6 = FUN_0012e46c(param_1);
          goto LAB_0012f184;
        case 8:
          lVar14 = *param_1;
          if (local_2c != 0x2a) {
            if (local_2c != 1) {
              pcVar13 = "Select failed";
              goto LAB_0012f234;
            }
            lVar14 = *(long *)(lVar14 + 0x1e8);
            if (((*(long *)(lVar14 + 0x10) != 0) && (param_1[0xbc] != 0)) &&
               (iVar6 = FUN_00121f5c(), iVar6 == 0)) {
              FUN_00113d60(*param_1,"Mailbox UIDVALIDITY has changed");
              return 0x4e;
            }
            lVar9 = (*(code *)PTR_strdup_00161b30)(*(undefined8 *)(lVar14 + 8));
            param_1[0xbb] = lVar9;
            if (*(long *)(lVar14 + 0x40) == 0) {
              if (*(long *)(lVar14 + 0x38) == 0) {
                iVar6 = FUN_0012de20(param_1);
              }
              else {
                iVar6 = FUN_0012ddc4(param_1);
              }
            }
            else {
              iVar6 = FUN_0012db54(param_1);
            }
            goto LAB_0012f184;
          }
          iVar6 = __isoc99_sscanf(*(long *)(lVar14 + 0x1110) + 2,"OK [UIDVALIDITY %19[0123456789]]",
                                  &local_18);
          if (iVar6 == 1) {
            (*(code *)PTR_free_00161b20)(param_1[0xbc]);
            param_1[0xbc] = 0;
            lVar14 = (*(code *)PTR_strdup_00161b30)(&local_18);
            param_1[0xbc] = lVar14;
          }
          break;
        case 9:
          lVar14 = *param_1;
          local_20 = 0;
          pcVar13 = *(char **)(lVar14 + 0x1110);
          if (local_2c != 0x2a) {
            FUN_0010c4e0(lVar14,0xffffffffffffffff);
            *(undefined4 *)(param_1 + 0xb4) = 0;
            return 0x4e;
          }
          for (; cVar5 = *pcVar13, cVar5 != '{' && cVar5 != '\0'; pcVar13 = pcVar13 + 1) {
          }
          if (((((cVar5 == '{') &&
                (iVar6 = FUN_00129d08(pcVar13 + 1,&local_18,10,&local_20), iVar6 == 0)) &&
               (pcVar3 = (char *)CONCAT44(uStack_14,local_18), 1 < (long)pcVar3 - (long)pcVar13)) &&
              ((*pcVar3 == '}' && (pcVar3[1] == '\r')))) && (pcVar3[2] == '\0')) {
            FUN_0010c4e0(lVar14,local_20);
            if (*plVar1 != 0) {
              uVar12 = local_20;
              if ((ulong)param_1[0xa7] < local_20) {
                uVar12 = param_1[0xa7];
              }
              if (uVar12 == 0) goto switchD_0012ef70_caseD_4;
              iVar6 = FUN_00114058(param_1,1,*plVar1,uVar12);
              if (iVar6 != 0) {
                return iVar6;
              }
              uVar11 = param_1[0xa7];
              *(ulong *)(lVar14 + 0x100) = *(long *)(lVar14 + 0x100) + uVar12;
              if (uVar12 < uVar11) {
                memmove((void *)*plVar1,(void *)(*plVar1 + uVar12),uVar11 - uVar12);
                param_1[0xa7] = param_1[0xa7] - uVar12;
              }
              else {
                (*(code *)PTR_free_00161b20)();
                *plVar1 = 0;
                param_1[0xa7] = 0;
              }
            }
            if (*(ulong *)(lVar14 + 0x100) == local_20) {
              uVar10 = 0xffffffff;
              uVar12 = 0xffffffffffffffff;
            }
            else {
              uVar10 = 0;
              *(ulong *)(lVar14 + 0xf8) = local_20;
              uVar12 = local_20;
            }
            FUN_00121db4(lVar14,uVar10,uVar12,0,0xffffffff);
            iVar6 = 0;
          }
          else {
            FUN_00113d60(*(undefined8 *)param_1[0xb1],"Failed to parse FETCH response.");
            iVar6 = 8;
          }
          *(undefined4 *)(param_1 + 0xb4) = 0;
LAB_0012f184:
          if (iVar6 != 0) {
            return iVar6;
          }
          break;
        case 10:
          if (local_2c != 1) {
            return 8;
          }
          goto switchD_0012ef70_caseD_4;
        case 0xb:
          if (local_2c != 0x2b) {
            return 0x19;
          }
          lVar14 = *param_1;
          FUN_0010c504(lVar14,*(undefined8 *)(lVar14 + 0x1508));
          FUN_00121db4(lVar14,0xffffffff,0xffffffffffffffff,0,0);
          goto switchD_0012ef70_caseD_4;
        case 0xc:
          if (local_2c != 1) {
            return 0x19;
          }
switchD_0012ef70_caseD_4:
          *(undefined4 *)(param_1 + 0xb4) = 0;
        }
        if ((int)param_1[0xb4] == 0) {
          return 0;
        }
        cVar5 = FUN_00132198(plVar1);
        if (cVar5 == '\0') {
          return 0;
        }
      } while( true );
    }
    iVar6 = FUN_001320d8(plVar1);
  }
  return iVar6;
}

