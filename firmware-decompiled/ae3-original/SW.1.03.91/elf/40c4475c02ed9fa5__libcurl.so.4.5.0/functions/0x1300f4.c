// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001300f4
// address: 0x1300f4
// body: available
// range: 0x1300f4-0x130683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001300f4(long *param_1)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  void *__dest;
  size_t sVar8;
  byte *pbVar9;
  ulong uVar10;
  char *pcVar11;
  int *piVar12;
  undefined1 *puVar13;
  char *__s;
  long lVar14;
  long lVar15;
  long lVar16;
  int local_14;
  undefined8 local_10;
  int local_8;
  undefined4 uStack_4;
  
  plVar1 = param_1 + 0xa6;
  local_10 = 0;
  lVar2 = param_1[0x4b];
  if ((int)param_1[0xb4] == 4) {
    iVar4 = FUN_0012fda4();
  }
  else {
    if (param_1[0xac] == 0) {
      do {
        iVar5 = FUN_00131dc8((int)lVar2,plVar1,&local_14,&local_10);
        iVar4 = local_14;
        if (iVar5 != 0) {
          return iVar5;
        }
        if (local_14 == 0) {
          return 0;
        }
        switch((int)param_1[0xb4]) {
        case 1:
          lVar16 = *param_1;
          pcVar11 = *(char **)(lVar16 + 0x1110);
          sVar8 = strlen(pcVar11);
          if (iVar4 != 0x2b) {
            FUN_00113d60(lVar16,"Got unexpected pop3-server response");
            return 8;
          }
          if ((3 < sVar8) && (pcVar11[sVar8 - 2] == '>')) {
            for (uVar10 = 3; uVar10 < sVar8 - 2; uVar10 = uVar10 + 1) {
              if (pcVar11[uVar10] == '<') {
                sVar8 = (sVar8 - uVar10) - 1;
                if (sVar8 != 0) {
                  __dest = (void *)(*(code *)PTR_calloc_00161b38)(1);
                  param_1[0xbc] = (long)__dest;
                  if (__dest != (void *)0x0) {
                    memcpy(__dest,pcVar11 + uVar10,sVar8);
                    *(undefined1 *)(param_1[0xbc] + sVar8) = 0;
                    __s = (char *)param_1[0xbc];
                    pcVar11 = strchr(__s,0x40);
                    if (pcVar11 == (char *)0x0) {
                      (*(code *)PTR_free_00161b20)(__s);
                      param_1[0xbc] = 0;
                    }
                    else {
                      *(uint *)(param_1 + 0xbb) = *(uint *)(param_1 + 0xbb) | 2;
                    }
                  }
                }
                break;
              }
            }
          }
          *(undefined4 *)((long)param_1 + 0x5c4) = 0;
          *(undefined4 *)((long)param_1 + 0x5cc) = 0;
          *(undefined1 *)(param_1 + 0xbd) = 0;
          iVar4 = FUN_00131d54(plVar1,"%s",&DAT_0014d1e0);
          if (iVar4 != 0) {
            return iVar4;
          }
          uVar7 = 2;
          goto LAB_001302d4;
        case 2:
          lVar16 = *param_1;
          pcVar11 = *(char **)(lVar16 + 0x1110);
          sVar8 = strlen(pcVar11);
          if (iVar4 != 0x2a) {
            if (iVar4 == 0x2b) {
              if ((*(int *)(lVar16 + 0xc14) != 0) && ((*(byte *)(param_1 + 0x54) & 1) == 0)) {
                if ((char)param_1[0xbd] != '\0') {
                  iVar4 = FUN_00131d54(plVar1,"%s",&DAT_0014d20f);
                  if (iVar4 != 0) {
                    return iVar4;
                  }
                  uVar7 = 3;
                  goto LAB_001302d4;
                }
                if (*(int *)(lVar16 + 0xc14) != 1) {
                  pcVar11 = "STLS not supported.";
                  goto LAB_001304a0;
                }
              }
            }
            else {
              *(uint *)(param_1 + 0xbb) = *(uint *)(param_1 + 0xbb) | 1;
            }
LAB_00130484:
            iVar4 = FUN_0012fe3c(param_1);
            goto LAB_0013048c;
          }
          if (3 < sVar8) {
            iVar4 = memcmp(pcVar11,&DAT_0014d20f,4);
            if (iVar4 == 0) {
              *(undefined1 *)(param_1 + 0xbd) = 1;
            }
            else {
              iVar4 = memcmp(pcVar11,&DAT_0014d214,4);
              if (iVar4 == 0) {
                *(uint *)(param_1 + 0xbb) = *(uint *)(param_1 + 0xbb) | 1;
              }
              else {
                if ((sVar8 == 4) || (iVar4 = memcmp(pcVar11,"SASL ",5), iVar4 != 0))
                goto LAB_00130330;
                lVar16 = sVar8 - 5;
                *(uint *)(param_1 + 0xbb) = *(uint *)(param_1 + 0xbb) | 4;
                pbVar9 = (byte *)(pcVar11 + 5);
                while (lVar16 != 0) {
                  if ((*pbVar9 < 0x21) && ((0x100002600U >> ((ulong)*pbVar9 & 0x3f) & 1) != 0)) {
                    pbVar9 = pbVar9 + 1;
                    lVar16 = lVar16 + -1;
                  }
                  else {
                    for (lVar14 = 0; lVar16 != lVar14; lVar14 = lVar14 + 1) {
                      if ((pbVar9[lVar14] < 0x21) &&
                         (lVar15 = lVar14, (0x100002600U >> ((ulong)pbVar9[lVar14] & 0x3f) & 1) != 0
                         )) goto LAB_001303f4;
                    }
                    lVar15 = lVar16;
LAB_001303f4:
                    uVar6 = FUN_00135354(pbVar9,lVar15,&local_8);
                    if ((uVar6 != 0) && (CONCAT44(uStack_4,local_8) == lVar15)) {
                      *(uint *)((long)param_1 + 0x5c4) = *(uint *)((long)param_1 + 0x5c4) | uVar6;
                    }
                    lVar16 = lVar16 - lVar15;
                    pbVar9 = pbVar9 + lVar14;
                  }
                }
              }
            }
            goto LAB_00130328;
          }
          goto LAB_00130330;
        case 3:
          if (local_14 != 0x2b) {
            lVar16 = *param_1;
            if (*(int *)(lVar16 + 0xc14) != 1) {
              pcVar11 = "STARTTLS denied";
LAB_001304a0:
              FUN_00113d60(lVar16,pcVar11);
              return 0x40;
            }
            goto LAB_00130484;
          }
          iVar4 = FUN_0012fda4(param_1);
LAB_0013048c:
          if (iVar4 != 0) {
            return iVar4;
          }
          goto LAB_00130328;
        case 5:
          lVar16 = *param_1;
          iVar4 = FUN_0013592c(param_1 + 0xb7,param_1,local_14,&local_8);
          if (iVar4 != 0) {
            return iVar4;
          }
          if (local_8 == 0) {
            uVar6 = *(uint *)(param_1 + 0xbb) & *(uint *)((long)param_1 + 0x5dc);
            if ((uVar6 >> 1 & 1) == 0) {
              if ((uVar6 & 1) == 0) {
                FUN_00113d60(lVar16,"Authentication cancelled");
                return 0x43;
              }
              if (*(char *)((long)param_1 + 0x39c) < '\0') {
                puVar13 = (undefined1 *)param_1[0x42];
                if (puVar13 == (undefined1 *)0x0) {
                  puVar13 = &DAT_0014e745;
                }
                iVar4 = FUN_00131d54(plVar1,"USER %s",puVar13);
                if (iVar4 != 0) {
                  return iVar4;
                }
                uVar7 = 7;
                goto LAB_001302d4;
              }
            }
            else if (*(char *)((long)param_1 + 0x39c) < '\0') {
              iVar4 = FUN_0012f8b0(param_1);
              goto LAB_0013048c;
            }
          }
          else if (local_8 != 2) goto LAB_00130328;
          break;
        case 6:
          if (local_14 != 0x2b) {
            pcVar11 = "Authentication failed: %d";
            goto LAB_001305a4;
          }
          break;
        case 7:
          if (local_14 != 0x2b) {
LAB_001305b8:
            pcVar11 = "Access denied. %c";
LAB_001305a4:
            FUN_00113d60(*param_1,pcVar11,local_14);
            return 0x43;
          }
          puVar13 = (undefined1 *)param_1[0x43];
          if (puVar13 == (undefined1 *)0x0) {
            puVar13 = &DAT_0014e745;
          }
          iVar4 = FUN_00131d54(plVar1,"PASS %s",puVar13);
          if (iVar4 != 0) {
            return iVar4;
          }
          uVar7 = 8;
LAB_001302d4:
          *(undefined4 *)(param_1 + 0xb4) = uVar7;
          goto LAB_00130328;
        case 8:
          if (local_14 != 0x2b) goto LAB_001305b8;
          break;
        case 9:
          if (local_14 != 0x2b) {
            *(undefined4 *)(param_1 + 0xb4) = 0;
            return 0x38;
          }
          lVar16 = *param_1;
          piVar12 = *(int **)(lVar16 + 0x1e8);
          param_1[0xb5] = 2;
          param_1[0xb6] = 2;
          if (*piVar12 == 0) {
            FUN_00121db4(lVar16,0,0xffffffffffffffff,0,0xffffffff);
            if (*plVar1 != 0) {
              if (((*(byte *)(lVar16 + 0xf23) & 1) == 0) &&
                 (iVar4 = FUN_0012ff2c(param_1,*plVar1,param_1[0xa7]), iVar4 != 0)) {
                return iVar4;
              }
              (*(code *)PTR_free_00161b20)(*plVar1);
              *plVar1 = 0;
              param_1[0xa7] = 0;
            }
          }
        }
        *(undefined4 *)(param_1 + 0xb4) = 0;
LAB_00130328:
        if ((int)param_1[0xb4] == 0) {
          return 0;
        }
LAB_00130330:
        cVar3 = FUN_00132198(plVar1);
        if (cVar3 == '\0') {
          return 0;
        }
      } while( true );
    }
    iVar4 = FUN_001320d8(plVar1);
  }
  return iVar4;
}

