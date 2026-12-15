// 功能：功能未能确认；可见对 dbgprintf、cnfexprEval 的调用。
// rea decompile_all
// name: cnfexprEval
// address: 0x451508
// body: available
// range: 0x451508-0x4529df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cnfexprEval(uint *param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  char *pcVar12;
  size_t sVar13;
  void *pvVar14;
  int *piVar15;
  ulong uVar16;
  long lVar17;
  undefined4 *puVar18;
  uint *puVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 local_38 [8];
  undefined8 local_30;
  ulong local_28;
  ulong local_20;
  char local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  char local_8;
  
  if (Debug != 0) {
    uVar7 = FUN_004503c8(*param_1);
    dbgprintf("eval expr %p, type \'%s\'\n",param_1,uVar7);
  }
  uVar1 = *param_1;
  if (uVar1 == 0x11e) {
    cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
    *(undefined1 *)(param_2 + 1) = 0x4e;
    lVar8 = FUN_00450e14(&local_10,&local_44);
    if (lVar8 != 0) {
      uVar16 = 1;
      goto LAB_004518cc;
    }
LAB_00452588:
    cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
    lVar8 = FUN_00450e14(&local_20,&local_48);
    bVar5 = lVar8 == 0;
LAB_00451bf0:
    uVar16 = (ulong)!bVar5;
LAB_00451948:
    *param_2 = uVar16;
LAB_0045194c:
    FUN_0045099c(&local_20);
    goto LAB_004518d0;
  }
  if (0x11e < uVar1) {
    if (uVar1 == 0x127) {
      cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
      cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
      *(undefined1 *)(param_2 + 1) = 0x4e;
      if (local_8 == 'S') {
        if (local_18 == 'S') {
          uVar16 = FUN_0045093c(CONCAT44(uStack_c,local_10),local_20);
          uVar16 = uVar16 ^ 0x80000000;
LAB_00451e78:
          uVar16 = uVar16 >> 0x1f & 1;
          goto LAB_00451948;
        }
        uVar16 = FUN_00450e14(&local_10,&local_44);
        if (local_44 != 0) goto LAB_00451df0;
        uVar10 = FUN_00450b80(&local_20,&local_40);
        uVar16 = CONCAT44(uStack_c,local_10);
        uVar11 = uVar10;
LAB_00451eb4:
        uVar16 = FUN_0045093c(uVar16,uVar10);
        uVar16 = uVar16 ^ 0x80000000;
LAB_00451ebc:
        uVar16 = uVar16 >> 0x1f & 1;
      }
      else {
        if (local_8 != 'J') {
          if (local_18 == 'S') {
            uVar10 = FUN_00450e14(&local_20,&local_48);
            if (local_48 == 0) {
              uVar10 = FUN_00450b80(&local_10,&local_40);
              uVar16 = local_20;
              uVar11 = uVar10;
              goto LAB_00451eb4;
            }
            uVar16 = CONCAT44(uStack_c,local_10);
          }
          else {
            uVar16 = CONCAT44(uStack_c,local_10);
            uVar10 = local_20;
          }
LAB_00451d20:
          uVar16 = (ulong)((long)uVar10 <= (long)uVar16);
          goto LAB_00451948;
        }
        uVar11 = FUN_00450b80(&local_10,&local_40);
        if (local_18 == 'S') {
          uVar16 = uVar11;
          uVar10 = local_20;
          goto LAB_00451eb4;
        }
        uVar16 = FUN_00450e14(&local_10,&local_44);
        if (local_44 == 0) {
          uVar7 = FUN_00450b80(&local_20,&local_3c);
          uVar16 = FUN_0045093c(uVar11,uVar7);
          uVar16 = uVar16 ^ 0x80000000;
LAB_00451f30:
          uVar16 = uVar16 >> 0x1f & 1;
          goto LAB_00451c90;
        }
        bVar3 = SBORROW8(local_20,uVar16);
        bVar5 = (long)(local_20 - uVar16) < 0;
        bVar4 = local_20 == uVar16;
LAB_00451d4c:
        uVar16 = (ulong)(bVar4 || bVar5 != bVar3);
      }
LAB_0045199c:
      *param_2 = uVar16;
LAB_00451ca4:
      if (local_40 != 0) {
        es_deleteStr(uVar11);
      }
      goto LAB_0045194c;
    }
    if (0x127 < uVar1) {
      if (uVar1 != 0x12a) {
        if (uVar1 < 299) {
          if (uVar1 != 0x128) {
            if (uVar1 != 0x129) goto LAB_00451590;
            cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
            cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
            *(undefined1 *)(param_2 + 1) = 0x4e;
            if (local_8 == 'S') {
              if (local_18 != 'S') {
                uVar16 = FUN_00450e14(&local_10,&local_44);
                if (local_44 != 0) {
                  uVar10 = local_20;
                  goto LAB_004520b8;
                }
                uVar10 = FUN_00450b80(&local_20,&local_40);
                uVar16 = CONCAT44(uStack_c,local_10);
                uVar11 = uVar10;
                goto LAB_00452120;
              }
              iVar6 = FUN_0045093c(CONCAT44(uStack_c,local_10),local_20);
              bVar5 = iVar6 < 0;
              bVar4 = iVar6 == 0;
              bVar3 = false;
            }
            else {
              if (local_8 == 'J') {
                uVar11 = FUN_00450b80(&local_10,&local_40);
                if (local_18 != 'S') {
                  lVar8 = FUN_00450e14(&local_10,&local_44);
                  if (local_44 != 0) {
                    uVar16 = (ulong)((long)local_20 < lVar8);
                    goto LAB_0045199c;
                  }
                  uVar7 = FUN_00450b80(&local_20,&local_3c);
                  iVar6 = FUN_0045093c(uVar11,uVar7);
                  uVar16 = (ulong)(0 < iVar6);
                  goto LAB_00451c90;
                }
                uVar16 = uVar11;
                uVar10 = local_20;
LAB_00452120:
                iVar6 = FUN_0045093c(uVar16,uVar10);
                bVar5 = iVar6 < 0;
                bVar4 = iVar6 == 0;
                bVar3 = false;
                goto LAB_0045206c;
              }
              if (local_18 == 'S') {
                uVar16 = FUN_00450e14(&local_20,&local_48);
                if (local_48 == 0) {
                  uVar10 = FUN_00450b80(&local_10,&local_40);
                  uVar16 = local_20;
                  uVar11 = uVar10;
                  goto LAB_00452120;
                }
                local_20 = CONCAT44(uStack_c,local_10);
              }
              else {
                uVar16 = local_20;
                local_20 = CONCAT44(uStack_c,local_10);
              }
LAB_00451ff8:
              bVar3 = SBORROW8(local_20,uVar16);
              bVar5 = (long)(local_20 - uVar16) < 0;
              bVar4 = local_20 == uVar16;
            }
            uVar16 = (ulong)(!bVar4 && bVar5 == bVar3);
            goto LAB_00451948;
          }
          cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
          cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
          *(undefined1 *)(param_2 + 1) = 0x4e;
          if (local_8 == 'S') {
            if (local_18 == 'S') {
              uVar16 = FUN_0045093c(CONCAT44(uStack_c,local_10),local_20);
              goto LAB_00451e78;
            }
            uVar16 = FUN_00450e14(&local_10,&local_44);
            if (local_44 != 0) goto LAB_00451ff8;
            uVar10 = FUN_00450b80(&local_20,&local_40);
            uVar16 = CONCAT44(uStack_c,local_10);
            uVar11 = uVar10;
          }
          else {
            if (local_8 != 'J') {
              if (local_18 == 'S') {
                uVar16 = FUN_00450e14(&local_20,&local_48);
                if (local_48 == 0) {
                  uVar10 = FUN_00450b80(&local_10,&local_40);
                  uVar16 = local_20;
                  uVar11 = uVar10;
                  goto LAB_00452018;
                }
                uVar10 = CONCAT44(uStack_c,local_10);
              }
              else {
                uVar10 = CONCAT44(uStack_c,local_10);
                uVar16 = local_20;
              }
LAB_004520b8:
              uVar16 = (ulong)((long)uVar10 < (long)uVar16);
              goto LAB_00451948;
            }
            uVar11 = FUN_00450b80(&local_10,&local_40);
            if (local_18 != 'S') {
              uVar16 = FUN_00450e14(&local_10,&local_44);
              if (local_44 == 0) {
                uVar7 = FUN_00450b80(&local_20,&local_3c);
                uVar16 = FUN_0045093c(uVar11,uVar7);
                goto LAB_00451f30;
              }
              bVar3 = SBORROW8(local_20,uVar16);
              bVar5 = (long)(local_20 - uVar16) < 0;
              bVar4 = local_20 == uVar16;
LAB_0045206c:
              uVar16 = (ulong)(!bVar4 && bVar5 == bVar3);
              goto LAB_0045199c;
            }
            uVar16 = uVar11;
            uVar10 = local_20;
          }
LAB_00452018:
          uVar16 = FUN_0045093c(uVar16,uVar10);
          goto LAB_00451ebc;
        }
        if (uVar1 == 300) {
          cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
          uVar7 = FUN_00450b80(&local_10,&local_3c);
          piVar15 = *(int **)(param_1 + 4);
          if (*piVar15 == 0x53) {
            puVar21 = *(undefined4 **)(piVar15 + 2);
            local_40 = 0;
          }
          else if (*piVar15 == 0x41) {
            puVar21 = (undefined4 *)0x0;
          }
          else {
            cnfexprEval(piVar15,&local_20,param_3);
            puVar21 = (undefined4 *)FUN_00450b80(&local_20,&local_40);
          }
          piVar15 = *(int **)(param_1 + 4);
          *(undefined1 *)(param_2 + 1) = 0x4e;
          if (*piVar15 != 0x41) {
            iVar6 = es_strncmp(uVar7,puVar21,*puVar21);
LAB_00452304:
            bVar5 = iVar6 == 0;
            goto LAB_0045230c;
          }
          lVar8 = 0;
          do {
            if (piVar15[1] <= (int)lVar8) goto LAB_00452258;
            puVar18 = *(undefined4 **)(*(long *)(piVar15 + 2) + lVar8 * 8);
            lVar8 = lVar8 + 1;
            iVar6 = es_strncmp(uVar7,puVar18,*puVar18);
          } while (iVar6 != 0);
        }
        else if (uVar1 < 300) {
          cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
          uVar7 = FUN_00450b80(&local_10,&local_3c);
          piVar15 = *(int **)(param_1 + 4);
          if (*piVar15 == 0x53) {
            puVar21 = *(undefined4 **)(piVar15 + 2);
            local_40 = 0;
          }
          else if (*piVar15 == 0x41) {
            puVar21 = (undefined4 *)0x0;
          }
          else {
            cnfexprEval(piVar15,&local_20,param_3);
            puVar21 = (undefined4 *)FUN_00450b80(&local_20,&local_40);
          }
          piVar15 = *(int **)(param_1 + 4);
          *(undefined1 *)(param_2 + 1) = 0x4e;
          if (*piVar15 != 0x41) {
            iVar6 = es_strCaseContains(uVar7,puVar21);
            goto LAB_00452450;
          }
          lVar8 = 0;
          do {
            if (piVar15[1] <= (int)lVar8) goto LAB_00452258;
            lVar17 = lVar8 * 8;
            lVar8 = lVar8 + 1;
            iVar6 = es_strCaseContains(uVar7,*(undefined8 *)(*(long *)(piVar15 + 2) + lVar17));
          } while (iVar6 == -1);
        }
        else {
          if (uVar1 != 0x12d) goto LAB_00451590;
          cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
          uVar7 = FUN_00450b80(&local_10,&local_3c);
          piVar15 = *(int **)(param_1 + 4);
          if (*piVar15 == 0x53) {
            puVar21 = *(undefined4 **)(piVar15 + 2);
            local_40 = 0;
          }
          else if (*piVar15 == 0x41) {
            puVar21 = (undefined4 *)0x0;
          }
          else {
            cnfexprEval(piVar15,&local_20,param_3);
            puVar21 = (undefined4 *)FUN_00450b80(&local_20,&local_40);
          }
          piVar15 = *(int **)(param_1 + 4);
          *(undefined1 *)(param_2 + 1) = 0x4e;
          if (*piVar15 != 0x41) {
            iVar6 = es_strncasecmp(uVar7,puVar21,*puVar21);
            goto LAB_00452304;
          }
          lVar8 = 0;
          do {
            if (piVar15[1] <= (int)lVar8) goto LAB_00452258;
            puVar18 = *(undefined4 **)(*(long *)(piVar15 + 2) + lVar8 * 8);
            lVar8 = lVar8 + 1;
            iVar6 = es_strncasecmp(uVar7,puVar18,*puVar18);
          } while (iVar6 != 0);
        }
LAB_004522ec:
        uVar16 = 1;
        goto LAB_0045225c;
      }
      cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
      uVar7 = FUN_00450b80(&local_10,&local_3c);
      piVar15 = *(int **)(param_1 + 4);
      if (*piVar15 == 0x53) {
        puVar21 = *(undefined4 **)(piVar15 + 2);
        local_40 = 0;
      }
      else if (*piVar15 == 0x41) {
        puVar21 = (undefined4 *)0x0;
      }
      else {
        cnfexprEval(piVar15,&local_20,param_3);
        puVar21 = (undefined4 *)FUN_00450b80(&local_20,&local_40);
      }
      piVar15 = *(int **)(param_1 + 4);
      *(undefined1 *)(param_2 + 1) = 0x4e;
      if (*piVar15 == 0x41) {
        lVar8 = 0;
        do {
          if (piVar15[1] <= (int)lVar8) goto LAB_00452258;
          lVar17 = lVar8 * 8;
          lVar8 = lVar8 + 1;
          iVar6 = es_strContains(uVar7,*(undefined8 *)(*(long *)(piVar15 + 2) + lVar17));
        } while (iVar6 == -1);
        goto LAB_004522ec;
      }
      iVar6 = es_strContains(uVar7,puVar21);
LAB_00452450:
      bVar5 = iVar6 != -1;
LAB_0045230c:
      *param_2 = (ulong)bVar5;
      goto LAB_00452264;
    }
    if (uVar1 == 0x124) {
      cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
      *(undefined1 *)(param_2 + 1) = 0x4e;
      if (local_8 != 'S') {
        if (local_8 != 'J') {
          cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
          if (local_18 == 'S') {
            uVar10 = FUN_00450e14(&local_20,&local_48);
            if (local_48 == 0) {
              uVar11 = FUN_00450b80(&local_10,&local_40);
LAB_00451990:
              iVar6 = FUN_0045093c(local_20,uVar11);
              uVar16 = (ulong)(iVar6 == 0);
              goto LAB_0045199c;
            }
            uVar16 = CONCAT44(uStack_c,local_10);
          }
          else {
            uVar16 = CONCAT44(uStack_c,local_10);
            uVar10 = local_20;
          }
LAB_00451970:
          bVar5 = uVar16 == uVar10;
LAB_00451944:
          uVar16 = (ulong)bVar5;
          goto LAB_00451948;
        }
        uVar7 = FUN_00450b80(&local_10,&local_40);
        piVar15 = *(int **)(param_1 + 4);
        if (*piVar15 == 0x53) {
          iVar6 = FUN_0045093c(uVar7,*(undefined8 *)(piVar15 + 2));
          bVar5 = iVar6 == 0;
LAB_004519dc:
          *param_2 = (ulong)bVar5;
        }
        else {
          if (*piVar15 == 0x41) {
            local_30 = uVar7;
            pvVar14 = bsearch(&local_30,*(void **)(piVar15 + 2),(long)piVar15[1],8,
                              (__compar_fn_t)&LAB_00450948);
            bVar5 = pvVar14 != (void *)0x0;
            goto LAB_004519dc;
          }
          cnfexprEval(piVar15,&local_20,param_3);
          if (local_18 == 'S') {
            iVar6 = FUN_0045093c(uVar7,local_20);
            bVar5 = iVar6 == 0;
LAB_00451a58:
            *param_2 = (ulong)bVar5;
          }
          else {
            uVar16 = FUN_00450e14(&local_10,&local_44);
            if (local_44 != 0) {
              bVar5 = local_20 == uVar16;
              goto LAB_00451a58;
            }
            uVar22 = FUN_00450b80(&local_20,&local_3c);
            iVar6 = FUN_0045093c(uVar7,uVar22);
            *param_2 = (ulong)(iVar6 == 0);
            if (local_3c != 0) {
              es_deleteStr(uVar22);
            }
          }
          FUN_0045099c(&local_20);
        }
        local_3c = local_40;
        goto LAB_004519e4;
      }
      piVar15 = *(int **)(param_1 + 4);
      if (*piVar15 == 0x53) {
        iVar6 = FUN_0045093c(CONCAT44(uStack_c,local_10),*(undefined8 *)(piVar15 + 2));
        uVar16 = (ulong)(iVar6 == 0);
      }
      else {
        if (*piVar15 != 0x41) {
          cnfexprEval(piVar15,&local_20,param_3);
          if (local_18 != 'S') {
            uVar10 = FUN_00450e14(&local_10,&local_44);
            if (local_44 == 0) {
              uVar11 = FUN_00450b80(&local_20,&local_40);
              local_20 = CONCAT44(uStack_c,local_10);
              goto LAB_00451990;
            }
            uVar16 = local_20;
            goto LAB_00451970;
          }
          iVar6 = FUN_0045093c(CONCAT44(uStack_c,local_10),local_20);
          bVar5 = iVar6 == 0;
          goto LAB_00451944;
        }
        pvVar14 = bsearch(local_38,*(void **)(piVar15 + 2),(long)piVar15[1],8,
                          (__compar_fn_t)&LAB_00450948);
        uVar16 = (ulong)(pvVar14 != (void *)0x0);
      }
LAB_004518cc:
      *param_2 = uVar16;
    }
    else {
      if (0x124 < uVar1) {
        if (uVar1 != 0x125) {
          if (uVar1 != 0x126) goto LAB_00451590;
          cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
          cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
          *(undefined1 *)(param_2 + 1) = 0x4e;
          if (local_8 == 'S') {
            if (local_18 != 'S') {
              uVar10 = FUN_00450e14(&local_10,&local_44);
              if (local_44 != 0) {
                uVar16 = local_20;
                goto LAB_00451d20;
              }
              uVar10 = FUN_00450b80(&local_20,&local_40);
              uVar16 = CONCAT44(uStack_c,local_10);
              uVar11 = uVar10;
              goto LAB_00451d44;
            }
            iVar6 = FUN_0045093c(CONCAT44(uStack_c,local_10),local_20);
            bVar5 = iVar6 < 0;
            bVar4 = iVar6 == 0;
            bVar3 = false;
          }
          else {
            if (local_8 == 'J') {
              uVar11 = FUN_00450b80(&local_10,&local_40);
              if (local_18 != 'S') {
                lVar8 = FUN_00450e14(&local_10,&local_44);
                if (local_44 != 0) {
                  uVar16 = (ulong)(lVar8 <= (long)local_20);
                  goto LAB_0045199c;
                }
                uVar7 = FUN_00450b80(&local_20,&local_3c);
                iVar6 = FUN_0045093c(uVar11,uVar7);
                uVar16 = (ulong)(iVar6 < 1);
                goto LAB_00451c90;
              }
              uVar16 = uVar11;
              uVar10 = local_20;
LAB_00451d44:
              iVar6 = FUN_0045093c(uVar16,uVar10);
              bVar5 = iVar6 < 0;
              bVar4 = iVar6 == 0;
              bVar3 = false;
              goto LAB_00451d4c;
            }
            if (local_18 == 'S') {
              uVar16 = FUN_00450e14(&local_20,&local_48);
              if (local_48 == 0) {
                uVar10 = FUN_00450b80(&local_10,&local_40);
                uVar16 = local_20;
                uVar11 = uVar10;
                goto LAB_00451d44;
              }
              local_20 = CONCAT44(uStack_c,local_10);
            }
            else {
              uVar16 = local_20;
              local_20 = CONCAT44(uStack_c,local_10);
            }
LAB_00451df0:
            bVar3 = SBORROW8(local_20,uVar16);
            bVar5 = (long)(local_20 - uVar16) < 0;
            bVar4 = local_20 == uVar16;
          }
          uVar16 = (ulong)(bVar4 || bVar5 != bVar3);
          goto LAB_00451948;
        }
        cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
        cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
        *(undefined1 *)(param_2 + 1) = 0x4e;
        if (local_8 == 'S') {
          piVar15 = *(int **)(param_1 + 4);
          if (*piVar15 == 0x53) {
            local_20 = *(ulong *)(piVar15 + 2);
          }
          else {
            if (*piVar15 == 0x41) {
              local_28 = CONCAT44(uStack_c,local_10);
              pvVar14 = bsearch(&local_28,*(void **)(piVar15 + 2),(long)piVar15[1],8,
                                (__compar_fn_t)&LAB_00450948);
              bVar5 = pvVar14 == (void *)0x0;
              goto LAB_00451944;
            }
            if (local_18 != 'S') {
              uVar16 = FUN_00450e14(&local_10,&local_44);
              if (local_44 != 0) {
                uVar10 = local_20;
                goto LAB_00451bec;
              }
              uVar10 = FUN_00450b80(&local_20,&local_40);
              uVar16 = CONCAT44(uStack_c,local_10);
              uVar11 = uVar10;
              goto LAB_00451c10;
            }
          }
          iVar6 = FUN_0045093c(CONCAT44(uStack_c,local_10),local_20);
          uVar16 = (ulong)iVar6;
          goto LAB_00451948;
        }
        if (local_8 != 'J') {
          if (local_18 == 'S') {
            uVar16 = FUN_00450e14(&local_20,&local_48);
            if (local_48 == 0) {
              uVar10 = FUN_00450b80(&local_10,&local_40);
              uVar16 = local_20;
              uVar11 = uVar10;
              goto LAB_00451c10;
            }
            uVar10 = CONCAT44(uStack_c,local_10);
          }
          else {
            uVar10 = CONCAT44(uStack_c,local_10);
            uVar16 = local_20;
          }
LAB_00451bec:
          bVar5 = uVar10 == uVar16;
          goto LAB_00451bf0;
        }
        uVar11 = FUN_00450b80(&local_10,&local_40);
        if (local_18 == 'S') {
          uVar16 = uVar11;
          uVar10 = local_20;
LAB_00451c10:
          iVar6 = FUN_0045093c(uVar16,uVar10);
          uVar16 = (ulong)iVar6;
          goto LAB_0045199c;
        }
        uVar16 = FUN_00450e14(&local_10,&local_44);
        if (local_44 != 0) {
          uVar16 = (ulong)(local_20 != uVar16);
          goto LAB_0045199c;
        }
        uVar7 = FUN_00450b80(&local_20,&local_3c);
        iVar6 = FUN_0045093c(uVar11,uVar7);
        uVar16 = (ulong)iVar6;
LAB_00451c90:
        *param_2 = uVar16;
        if (local_3c != 0) {
          es_deleteStr(uVar7);
        }
        goto LAB_00451ca4;
      }
      if (uVar1 != 0x11f) {
        if (uVar1 == 0x120) {
          cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
          *(undefined1 *)(param_2 + 1) = 0x4e;
          lVar8 = FUN_00450e14(&local_20,&local_48);
          uVar16 = (ulong)(lVar8 == 0);
          goto LAB_00451718;
        }
LAB_00451590:
        *(undefined1 *)(param_2 + 1) = 0x4e;
        *param_2 = 0;
        if (Debug != 0) {
          dbgprintf("eval error: unknown nodetype %u[\'%c\']\n",uVar1,uVar1 & 0xff);
        }
        goto LAB_00451678;
      }
      cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
      *(undefined1 *)(param_2 + 1) = 0x4e;
      lVar8 = FUN_00450e14(&local_10,&local_44);
      if (lVar8 != 0) goto LAB_00452588;
      *param_2 = 0;
    }
    goto LAB_004518d0;
  }
  if (uVar1 == 0x2f) {
    cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
    cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
    *(undefined1 *)(param_2 + 1) = 0x4e;
    uVar16 = FUN_00450e14(&local_20,&local_48);
    *param_2 = uVar16;
    if (uVar16 != 0) {
      lVar8 = FUN_00450e14(&local_10,&local_44);
      uVar16 = 0;
      if (*param_2 != 0) {
        uVar16 = lVar8 / (long)*param_2;
      }
      goto LAB_00451948;
    }
    goto LAB_0045194c;
  }
  if (uVar1 < 0x30) {
    if (uVar1 == 0x2a) {
      cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
      cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
      *(undefined1 *)(param_2 + 1) = 0x4e;
      lVar8 = FUN_00450e14(&local_10,&local_44);
      lVar17 = FUN_00450e14(&local_20,&local_48);
      uVar16 = lVar8 * lVar17;
    }
    else {
      if (uVar1 < 0x2b) {
        if (uVar1 == 0x25) {
          cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
          cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
          *(undefined1 *)(param_2 + 1) = 0x4e;
          uVar16 = FUN_00450e14(&local_20,&local_48);
          *param_2 = uVar16;
          if (uVar16 != 0) {
            lVar17 = FUN_00450e14(&local_10,&local_44);
            uVar16 = *param_2;
            lVar8 = 0;
            if (uVar16 != 0) {
              lVar8 = lVar17 / (long)uVar16;
            }
            uVar16 = lVar17 - lVar8 * uVar16;
            goto LAB_00451948;
          }
          goto LAB_0045194c;
        }
        if (uVar1 != 0x26) goto LAB_00451590;
        cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
        uVar7 = FUN_00450b80(&local_10,&local_3c);
        piVar15 = *(int **)(param_1 + 4);
        if (*piVar15 == 0x53) {
          uVar22 = *(undefined8 *)(piVar15 + 2);
          local_40 = 0;
        }
        else if (*piVar15 == 0x41) {
          uVar22 = 0;
        }
        else {
          cnfexprEval(piVar15,&local_20,param_3);
          uVar22 = FUN_00450b80(&local_20,&local_40);
        }
        if (**(int **)(param_1 + 4) == 0x41) {
          uVar22 = **(undefined8 **)(*(int **)(param_1 + 4) + 2);
          local_40 = 0;
        }
        *(undefined1 *)(param_2 + 1) = 0x53;
        uVar16 = FUN_00450954(uVar7);
        *param_2 = uVar16;
        FUN_004502f8(param_2,uVar22);
        if (local_40 != 0) {
          es_deleteStr(uVar22);
        }
        if (**(int **)(param_1 + 4) != 0x53 && **(int **)(param_1 + 4) != 0x41) {
          FUN_0045099c(&local_20);
        }
        if (local_3c == 0) goto LAB_004518d0;
        goto LAB_004519ec;
      }
      if (uVar1 == 0x2b) {
        cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
        cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
        *(undefined1 *)(param_2 + 1) = 0x4e;
        lVar8 = FUN_00450e14(&local_10,&local_44);
        lVar17 = FUN_00450e14(&local_20,&local_48);
        uVar16 = lVar8 + lVar17;
      }
      else {
        if (uVar1 != 0x2d) goto LAB_00451590;
        cnfexprEval(*(undefined8 *)(param_1 + 2),&local_10,param_3);
        cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
        *(undefined1 *)(param_2 + 1) = 0x4e;
        lVar8 = FUN_00450e14(&local_10,&local_44);
        lVar17 = FUN_00450e14(&local_20,&local_48);
        uVar16 = lVar8 - lVar17;
      }
    }
    puVar9 = (ulong *)&local_10;
    *param_2 = uVar16;
    FUN_0045099c(&local_20);
  }
  else {
    if (uVar1 != 0x4d) {
      if (uVar1 < 0x4e) {
        if (uVar1 != 0x41) {
          if (uVar1 == 0x46) {
            FUN_004529e0(param_1,param_2,param_3);
            goto LAB_00451678;
          }
          goto LAB_00451590;
        }
        *(undefined1 *)(param_2 + 1) = 0x53;
        uVar7 = **(undefined8 **)(param_1 + 2);
LAB_004525c4:
        uVar16 = FUN_00450954(uVar7);
      }
      else {
        if (uVar1 == 0x53) {
          uVar7 = *(undefined8 *)(param_1 + 2);
          *(undefined1 *)(param_2 + 1) = 0x53;
          goto LAB_004525c4;
        }
        if (uVar1 == 0x56) {
          local_28 = local_28 & 0xffffffffffff0000;
          puVar19 = param_1 + 4;
          cVar2 = (char)*puVar19;
          if ((cVar2 == -0x38 || cVar2 == -0x36) || cVar2 == -0x35) {
            iVar6 = msgGetJSONPropJSONorString(param_3,puVar19,&local_20);
            if (local_20 != 0) {
              if (iVar6 != 0) {
                local_20 = 0;
              }
              *param_2 = local_20;
              *(undefined1 *)(param_2 + 1) = 0x4a;
              if (Debug != 0) {
                uVar1 = param_1[4];
                uVar7 = *(undefined8 *)(param_1 + 6);
                if (local_20 == 0) {
                  pcVar12 = "";
                }
                else {
                  pcVar12 = (char *)fjson_object_get_string();
                }
                dbgprintf("rainerscript: (json) var %d:%s: \'%s\'\n",(char)uVar1,uVar7,pcVar12);
              }
              goto LAB_00451678;
            }
            *(undefined1 *)(param_2 + 1) = 0x53;
            if (iVar6 == 0) {
              pcVar12 = (char *)CONCAT44(uStack_c,local_10);
              sVar13 = strlen(pcVar12);
              uVar16 = es_newStrFromCStr(pcVar12,sVar13 & 0xffffffff);
            }
            else {
              uVar16 = es_newStr(1);
            }
            *param_2 = uVar16;
            if (Debug != 0) {
              dbgprintf("rainerscript: (json/string) var %d: \'%s\'\n",(char)param_1[4],
                        CONCAT44(uStack_c,local_10));
            }
            pvVar14 = (void *)CONCAT44(uStack_c,local_10);
          }
          else {
            *(undefined1 *)(param_2 + 1) = 0x53;
            pvVar14 = (void *)MsgGetProp(param_3,0,puVar19,&local_10,&local_28,0);
            uVar16 = es_newStrFromCStr(pvVar14,local_10);
            *param_2 = uVar16;
            if (Debug != 0) {
              dbgprintf("rainerscript: (string) var %d: \'%s\'\n",(char)param_1[4],pvVar14);
            }
            if ((short)local_28 == 0) goto LAB_00451678;
          }
          free(pvVar14);
          goto LAB_00451678;
        }
        if (uVar1 != 0x4e) goto LAB_00451590;
        uVar16 = *(ulong *)(param_1 + 2);
        *(undefined1 *)(param_2 + 1) = 0x4e;
      }
      *param_2 = uVar16;
      goto LAB_00451678;
    }
    cnfexprEval(*(undefined8 *)(param_1 + 4),&local_20,param_3);
    *(undefined1 *)(param_2 + 1) = 0x4e;
    lVar8 = FUN_00450e14(&local_20,&local_48);
    uVar16 = -lVar8;
LAB_00451718:
    puVar9 = &local_20;
    *param_2 = uVar16;
  }
LAB_004518d4:
  FUN_0045099c(puVar9);
LAB_00451678:
  if (Debug != 0) {
    if ((char)param_2[1] == 'N') {
      uVar20 = (undefined4)*param_2;
    }
    else {
      uVar20 = 0;
    }
    dbgprintf("eval expr %p, return datatype \'%c\':%d\n",param_1,(char)param_2[1],uVar20);
  }
  return;
LAB_00452258:
  uVar16 = 0;
LAB_0045225c:
  *param_2 = uVar16;
  local_40 = 0;
LAB_00452264:
  if (local_40 != 0) {
    es_deleteStr(puVar21);
  }
  if (**(int **)(param_1 + 4) != 0x53 && **(int **)(param_1 + 4) != 0x41) {
    FUN_0045099c(&local_20);
  }
LAB_004519e4:
  if (local_3c != 0) {
LAB_004519ec:
    es_deleteStr(uVar7);
  }
LAB_004518d0:
  puVar9 = (ulong *)&local_10;
  goto LAB_004518d4;
}

