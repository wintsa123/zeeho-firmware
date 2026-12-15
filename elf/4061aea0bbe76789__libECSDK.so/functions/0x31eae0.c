// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0031eae0
// address: 0x31eae0
// body: available
// range: 0x31eae0-0x31f777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0031eae0(long *param_1,long *param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  size_t sVar7;
  long lVar8;
  size_t sVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  long lVar19;
  int iVar20;
  char *pcVar21;
  undefined8 uVar22;
  char *pcVar23;
  int *piVar24;
  char *pcVar25;
  long *plVar26;
  undefined1 uStack0000000000000000;
  char *local_120;
  
  iVar20 = -0x30;
  plVar4 = (long *)(*(code *)PTR_calloc_004f1850)(1,0x80);
  if (plVar4 == (long *)0x0) {
    return 1;
  }
  lVar19 = 0;
  bVar2 = false;
  plVar26 = (long *)register0x00000008;
  piVar24 = (int *)0x0;
  plVar10 = plVar4;
LAB_0031ebb8:
  while (piVar24 != (int *)0x0 && bVar2) {
    iVar3 = *piVar24;
    piVar1 = piVar24 + 4;
    lVar19 = *(long *)(piVar24 + 2);
    piVar24 = piVar1;
    if (iVar3 != 0x11) goto LAB_0031ebe8;
    bVar2 = false;
  }
  plVar5 = plVar26;
  if (iVar20 < 0) {
    iVar3 = iVar20 + 8;
    if (iVar3 < 1) {
      plVar5 = (long *)(&uStack0000000000000000 + iVar20);
      iVar20 = iVar3;
    }
    else {
      plVar26 = plVar26 + 1;
      iVar20 = iVar3;
    }
  }
  else {
    plVar26 = plVar26 + 1;
  }
  iVar3 = (int)*plVar5;
  if (iVar3 == 0x11) {
    pcVar21 = (char *)0x0;
    local_120 = "application/octet-stream";
    lVar19 = 0;
    plVar26 = plVar4;
    goto LAB_0031f288;
  }
LAB_0031ebe8:
  switch(iVar3) {
  case 1:
    goto switchD_0031ece4_caseD_1;
  case 2:
    plVar10[8] = plVar10[8] | 4;
switchD_0031ece4_caseD_1:
    if (*plVar10 == 0) {
      lVar11 = lVar19;
      if (!bVar2) {
        if (iVar20 < 0) {
          iVar3 = iVar20 + 8;
          if (iVar3 < 1) {
            lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
            iVar20 = iVar3;
          }
          else {
            lVar11 = *plVar26;
            plVar26 = plVar26 + 1;
            iVar20 = iVar3;
          }
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
        }
      }
      if (lVar11 == 0) goto LAB_0031f078;
      *plVar10 = lVar11;
      goto LAB_0031ebb8;
    }
    break;
  case 3:
    if (plVar10[2] == 0) {
      lVar11 = lVar19;
      if (!bVar2) {
        if (iVar20 < 0) {
          iVar3 = iVar20 + 8;
          if (iVar3 < 1) {
            lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
            iVar20 = iVar3;
          }
          else {
            lVar11 = *plVar26;
            plVar26 = plVar26 + 1;
            iVar20 = iVar3;
          }
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
        }
      }
      plVar10[2] = lVar11;
      goto LAB_0031ebb8;
    }
    break;
  case 4:
    goto switchD_0031ece4_caseD_4;
  case 5:
    plVar10[8] = plVar10[8] | 8;
switchD_0031ece4_caseD_4:
    if (plVar10[3] == 0) {
      lVar11 = lVar19;
      if (!bVar2) {
        if (iVar20 < 0) {
          iVar3 = iVar20 + 8;
          if (iVar3 < 1) {
            lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
            iVar20 = iVar3;
          }
          else {
            lVar11 = *plVar26;
            plVar26 = plVar26 + 1;
            iVar20 = iVar3;
          }
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
        }
      }
      if (lVar11 == 0) goto LAB_0031f078;
      plVar10[3] = lVar11;
      goto LAB_0031ebb8;
    }
    break;
  case 6:
    lVar11 = lVar19;
    if (!bVar2) {
      if (iVar20 < 0) {
        iVar3 = iVar20 + 8;
        if (iVar3 < 1) {
          lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
          iVar20 = iVar3;
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
          iVar20 = iVar3;
        }
      }
      else {
        lVar11 = *plVar26;
        plVar26 = plVar26 + 1;
      }
    }
    plVar10[5] = lVar11;
    goto LAB_0031ebb8;
  case 7:
    if ((plVar10[8] & 10U) == 0) {
      lVar11 = lVar19;
      if (!bVar2) {
        if (iVar20 < 0) {
          iVar3 = iVar20 + 8;
          if (iVar3 < 1) {
            lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
            iVar20 = iVar3;
          }
          else {
            lVar11 = *plVar26;
            plVar26 = plVar26 + 1;
            iVar20 = iVar3;
          }
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
        }
      }
      if (lVar11 == 0) goto LAB_0031f078;
      lVar11 = (*(code *)PTR_strdup_004f1848)();
      plVar10[3] = lVar11;
      if (lVar11 == 0) goto LAB_0031f06c;
      *(undefined1 *)(plVar10 + 4) = 1;
      plVar10[8] = plVar10[8] | 2;
      goto LAB_0031ebb8;
    }
    break;
  case 8:
    if (bVar2) {
      uVar22 = 6;
      goto LAB_0031ec00;
    }
    plVar5 = plVar26;
    if (iVar20 < 0) {
      iVar3 = iVar20 + 8;
      if (iVar3 < 1) {
        plVar5 = (long *)(&uStack0000000000000000 + iVar20);
        iVar20 = iVar3;
      }
      else {
        plVar26 = plVar26 + 1;
        iVar20 = iVar3;
      }
    }
    else {
      plVar26 = plVar26 + 1;
    }
    piVar24 = (int *)*plVar5;
    if (piVar24 == (int *)0x0) goto LAB_0031f078;
    bVar2 = true;
    goto LAB_0031ebb8;
  default:
    uVar22 = 4;
    goto LAB_0031ec00;
  case 10:
    lVar11 = lVar19;
    if (!bVar2) {
      if (iVar20 < 0) {
        iVar3 = iVar20 + 8;
        if (iVar3 < 1) {
          lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
          iVar20 = iVar3;
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
          iVar20 = iVar3;
        }
      }
      else {
        lVar11 = *plVar26;
        plVar26 = plVar26 + 1;
      }
    }
    if (plVar10[3] == 0) {
      if (lVar11 == 0) goto LAB_0031f078;
      lVar11 = (*(code *)PTR_strdup_004f1848)();
      plVar10[3] = lVar11;
      if (lVar11 == 0) goto LAB_0031f06c;
      *(undefined1 *)(plVar10 + 4) = 1;
      plVar10[8] = plVar10[8] | 1;
      goto LAB_0031ebb8;
    }
    if ((plVar10[8] & 1U) == 0) break;
    if (lVar11 == 0) goto LAB_0031f078;
    lVar11 = (*(code *)PTR_strdup_004f1848)();
    if (lVar11 != 0) {
      plVar5 = (long *)(*(code *)PTR_calloc_004f1850)(1,0x80);
      if (plVar5 == (long *)0x0) {
LAB_0031f004:
        uVar22 = 1;
        (*(code *)PTR_free_004f1838)(lVar11);
        goto LAB_0031ec00;
      }
      lVar8 = plVar10[0xf];
      plVar5[3] = lVar11;
      plVar5[8] = 1;
      plVar5[0xf] = lVar8;
      plVar10[0xf] = (long)plVar5;
      *(undefined1 *)(plVar5 + 4) = 1;
      plVar10 = plVar5;
      goto LAB_0031ebb8;
    }
    goto LAB_0031f06c;
  case 0xb:
  case 0x10:
    lVar11 = lVar19;
    if (!bVar2) {
      if (iVar20 < 0) {
        iVar3 = iVar20 + 8;
        if (iVar3 < 1) {
          lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
          iVar20 = iVar3;
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
          iVar20 = iVar3;
        }
      }
      else {
        lVar11 = *plVar26;
        plVar26 = plVar26 + 1;
      }
    }
    if (plVar10[0xb] == 0) {
      lVar11 = (*(code *)PTR_strdup_004f1848)(lVar11);
      plVar10[0xb] = lVar11;
      if (lVar11 == 0) goto LAB_0031f06c;
      *(undefined1 *)(plVar10 + 0xc) = 1;
      goto LAB_0031ebb8;
    }
    break;
  case 0xc:
    plVar10[8] = plVar10[8] | 0x30;
    if (plVar10[9] == 0) {
      lVar11 = lVar19;
      if (!bVar2) {
        if (iVar20 < 0) {
          iVar3 = iVar20 + 8;
          if (iVar3 < 1) {
            lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
            iVar20 = iVar3;
          }
          else {
            lVar11 = *plVar26;
            plVar26 = plVar26 + 1;
            iVar20 = iVar3;
          }
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
        }
      }
      if (lVar11 == 0) goto LAB_0031f078;
      plVar10[3] = lVar11;
      plVar10[9] = lVar11;
      goto LAB_0031ebb8;
    }
    break;
  case 0xd:
    if (plVar10[10] == 0) {
      lVar11 = lVar19;
      if (!bVar2) {
        if (iVar20 < 0) {
          iVar3 = iVar20 + 8;
          if (iVar3 < 1) {
            lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
            iVar20 = iVar3;
          }
          else {
            lVar11 = *plVar26;
            plVar26 = plVar26 + 1;
            iVar20 = iVar3;
          }
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
        }
      }
      plVar10[10] = lVar11;
      goto LAB_0031ebb8;
    }
    break;
  case 0xe:
    lVar11 = lVar19;
    if (!bVar2) {
      if (iVar20 < 0) {
        iVar3 = iVar20 + 8;
        if (iVar3 < 1) {
          lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
          iVar20 = iVar3;
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
          iVar20 = iVar3;
        }
      }
      else {
        lVar11 = *plVar26;
        plVar26 = plVar26 + 1;
      }
    }
    if (plVar10[6] == 0) {
      if (lVar11 == 0) goto LAB_0031f078;
      lVar11 = (*(code *)PTR_strdup_004f1848)();
      plVar10[6] = lVar11;
      if (lVar11 != 0) {
        *(undefined1 *)(plVar10 + 7) = 1;
        goto LAB_0031ebb8;
      }
    }
    else {
      if ((plVar10[8] & 1U) == 0) break;
      if (lVar11 == 0) goto LAB_0031f078;
      lVar11 = (*(code *)PTR_strdup_004f1848)();
      if (lVar11 != 0) {
        plVar5 = (long *)(*(code *)PTR_calloc_004f1850)(1,0x80);
        if (plVar5 == (long *)0x0) goto LAB_0031f004;
        lVar8 = plVar10[0xf];
        plVar5[6] = lVar11;
        plVar5[8] = 1;
        plVar5[0xf] = lVar8;
        plVar10[0xf] = (long)plVar5;
        *(undefined1 *)(plVar5 + 7) = 1;
        plVar10 = plVar5;
        goto LAB_0031ebb8;
      }
    }
LAB_0031f06c:
    uVar22 = 1;
    goto LAB_0031ec00;
  case 0xf:
    lVar11 = lVar19;
    if (!bVar2) {
      if (iVar20 < 0) {
        iVar3 = iVar20 + 8;
        if (iVar3 < 1) {
          lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
          iVar20 = iVar3;
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
          iVar20 = iVar3;
        }
      }
      else {
        lVar11 = *plVar26;
        plVar26 = plVar26 + 1;
      }
    }
    if (plVar10[0xe] == 0) {
      plVar10[0xe] = lVar11;
      goto LAB_0031ebb8;
    }
    break;
  case 0x13:
    plVar10[8] = plVar10[8] | 0x40;
    if (plVar10[0xd] == 0) {
      lVar11 = lVar19;
      if (!bVar2) {
        if (iVar20 < 0) {
          iVar3 = iVar20 + 8;
          if (iVar3 < 1) {
            lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
            iVar20 = iVar3;
          }
          else {
            lVar11 = *plVar26;
            plVar26 = plVar26 + 1;
            iVar20 = iVar3;
          }
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
        }
      }
      if (lVar11 == 0) goto LAB_0031f078;
      plVar10[3] = lVar11;
      plVar10[0xd] = lVar11;
      goto LAB_0031ebb8;
    }
    break;
  case 0x14:
    plVar10[8] = plVar10[8] | 0x80;
    lVar11 = lVar19;
    if (!bVar2) {
      if (iVar20 < 0) {
        iVar3 = iVar20 + 8;
        if (iVar3 < 1) {
          lVar11 = *(long *)(&uStack0000000000000000 + iVar20);
          iVar20 = iVar3;
        }
        else {
          lVar11 = *plVar26;
          plVar26 = plVar26 + 1;
          iVar20 = iVar3;
        }
      }
      else {
        lVar11 = *plVar26;
        plVar26 = plVar26 + 1;
      }
    }
    plVar10[5] = lVar11;
    goto LAB_0031ebb8;
  }
  uVar22 = 2;
  goto LAB_0031ec00;
LAB_0031f078:
  uVar22 = 3;
LAB_0031ec00:
  pcVar18 = (code *)PTR_free_004f1838;
  plVar26 = plVar4;
  do {
    if ((char)plVar26[1] != '\0') {
      (*pcVar18)(*plVar26);
      *(undefined1 *)(plVar26 + 1) = 0;
      pcVar18 = (code *)PTR_free_004f1838;
      *plVar26 = 0;
    }
    if ((char)plVar26[4] != '\0') {
      (*pcVar18)(plVar26[3]);
      plVar26[3] = 0;
      pcVar18 = (code *)PTR_free_004f1838;
      *(undefined1 *)(plVar26 + 4) = 0;
    }
    if ((char)plVar26[7] != '\0') {
      (*pcVar18)(plVar26[6]);
      plVar26[6] = 0;
      pcVar18 = (code *)PTR_free_004f1838;
      *(undefined1 *)(plVar26 + 7) = 0;
    }
    if ((char)plVar26[0xc] != '\0') {
      (*pcVar18)(plVar26[0xb]);
      plVar26[0xb] = 0;
      pcVar18 = (code *)PTR_free_004f1838;
      *(undefined1 *)(plVar26 + 0xc) = 0;
    }
    plVar26 = (long *)plVar26[0xf];
  } while (plVar26 != (long *)0x0);
  goto LAB_0031eca4;
LAB_0031f288:
  do {
    pcVar23 = (char *)*plVar26;
    if (((pcVar23 == (char *)0x0) || (plVar26[3] == 0)) && (lVar19 == 0)) {
LAB_0031f4a0:
      uVar22 = 5;
LAB_0031f4a4:
      pcVar18 = (code *)PTR_free_004f1838;
      do {
        if ((char)plVar26[1] != '\0') {
          (*pcVar18)(*plVar26);
          *(undefined1 *)(plVar26 + 1) = 0;
          pcVar18 = (code *)PTR_free_004f1838;
          *plVar26 = 0;
        }
        if ((char)plVar26[4] != '\0') {
          (*pcVar18)(plVar26[3]);
          plVar26[3] = 0;
          pcVar18 = (code *)PTR_free_004f1838;
          *(undefined1 *)(plVar26 + 4) = 0;
        }
        if ((char)plVar26[7] != '\0') {
          (*pcVar18)(plVar26[6]);
          plVar26[6] = 0;
          pcVar18 = (code *)PTR_free_004f1838;
          *(undefined1 *)(plVar26 + 7) = 0;
        }
        if ((char)plVar26[0xc] != '\0') {
          (*pcVar18)(plVar26[0xb]);
          plVar26[0xb] = 0;
          pcVar18 = (code *)PTR_free_004f1838;
          *(undefined1 *)(plVar26 + 0xc) = 0;
        }
        plVar26 = (long *)plVar26[0xf];
      } while (plVar26 != (long *)0x0);
      goto LAB_0031eca4;
    }
    uVar6 = plVar26[8];
    if ((((plVar26[5] != 0) && ((uVar6 & 1) != 0)) ||
        (((uVar6 & 9) == 9 || ((plVar26[9] == 0 && ((uVar6 & 0x30) == 0x30)))))) ||
       ((uVar6 & 10) == 10)) goto LAB_0031f4a0;
    if (((uVar6 & 0x11) != 0) && (plVar26[6] == 0)) {
      if (((uint)uVar6 >> 4 & 1) == 0) {
        lVar11 = plVar26[3];
      }
      else {
        lVar11 = plVar26[0xb];
      }
      pcVar23 = (char *)FUN_0032dcb0(lVar11);
      if ((pcVar23 == (char *)0x0) && (pcVar23 = local_120, pcVar21 != (char *)0x0)) {
        pcVar23 = pcVar21;
      }
      lVar11 = (*(code *)PTR_strdup_004f1848)(pcVar23);
      plVar26[6] = lVar11;
      if (lVar11 != 0) {
        pcVar23 = (char *)*plVar26;
        *(undefined1 *)(plVar26 + 7) = 1;
        if (pcVar23 != (char *)0x0) goto LAB_0031f2e8;
        goto LAB_0031f480;
      }
LAB_0031f490:
      uVar22 = 1;
      goto LAB_0031f4a4;
    }
    if (pcVar23 == (char *)0x0) {
LAB_0031f480:
      uVar6 = plVar26[8];
      if (!((uVar6 & 4) == 0 && plVar4 == plVar26)) goto LAB_0031f300;
      goto LAB_0031f490;
    }
LAB_0031f2e8:
    lVar11 = plVar26[2];
    if (lVar11 != 0) {
      if (*pcVar23 != '\0') {
        pcVar25 = pcVar23;
        while (pcVar25 = pcVar25 + 1, pcVar23 + lVar11 != pcVar25) {
          if (*pcVar25 == '\0') goto LAB_0031f5b4;
        }
        uVar6 = plVar26[8];
        if ((uVar6 & 4) == 0 && plVar4 == plVar26) goto LAB_0031f594;
        goto LAB_0031f300;
      }
LAB_0031f5b4:
      uVar22 = 3;
      goto LAB_0031f4a4;
    }
    uVar6 = plVar26[8];
    if ((uVar6 & 4) == 0 && plVar4 == plVar26) {
      sVar7 = strlen(pcVar23);
      lVar11 = sVar7 + 1;
LAB_0031f594:
      lVar11 = FUN_00328720(pcVar23,lVar11);
      *plVar26 = lVar11;
      if (lVar11 == 0) goto LAB_0031f490;
      uVar6 = plVar26[8];
      *(undefined1 *)(plVar26 + 1) = 1;
    }
LAB_0031f300:
    pcVar23 = (char *)plVar26[3];
    lVar11 = plVar26[5];
    if (((uVar6 & 0x6b) == 0) && (pcVar23 != (char *)0x0)) {
      if (lVar11 == 0) {
        sVar7 = strlen(pcVar23);
        lVar11 = sVar7 + 1;
      }
      pcVar23 = (char *)FUN_00328720(pcVar23,lVar11);
      plVar26[3] = (long)pcVar23;
      if (pcVar23 == (char *)0x0) goto LAB_0031f490;
      lVar11 = plVar26[5];
      uVar6 = plVar26[8];
      *(undefined1 *)(plVar26 + 4) = 1;
    }
    sVar7 = plVar26[2];
    lVar12 = plVar26[6];
    lVar13 = plVar26[9];
    lVar14 = plVar26[10];
    lVar15 = plVar26[0xe];
    lVar16 = plVar26[0xb];
    lVar17 = plVar26[0xd];
    pcVar25 = (char *)*plVar26;
    lVar8 = (*(code *)PTR_calloc_004f1850)(1,0x70);
    if (lVar8 == 0) goto LAB_0031f490;
    *(char **)(lVar8 + 8) = pcVar25;
    sVar9 = 0;
    if ((pcVar25 != (char *)0x0) && (sVar9 = sVar7, sVar7 == 0)) {
      sVar9 = strlen(pcVar25);
    }
    *(size_t *)(lVar8 + 0x10) = sVar9;
    *(char **)(lVar8 + 0x18) = pcVar23;
    *(long *)(lVar8 + 0x28) = lVar13;
    *(long *)(lVar8 + 0x30) = lVar14;
    *(long *)(lVar8 + 0x38) = lVar12;
    *(long *)(lVar8 + 0x40) = lVar15;
    *(long *)(lVar8 + 0x58) = lVar16;
    *(ulong *)(lVar8 + 0x50) = uVar6 | 0x80;
    *(long *)(lVar8 + 0x60) = lVar17;
    *(long *)(lVar8 + 0x68) = lVar11;
    if (lVar19 == 0) {
      plVar10 = (long *)*param_2;
      if ((long *)*param_2 == (long *)0x0) {
        plVar10 = param_1;
      }
      *plVar10 = lVar8;
      *param_2 = lVar8;
    }
    else {
      *(undefined8 *)(lVar8 + 0x48) = *(undefined8 *)(lVar19 + 0x48);
      *(long *)(lVar19 + 0x48) = lVar8;
    }
    plVar10 = plVar26 + 6;
    plVar26 = (long *)plVar26[0xf];
    if ((char *)*plVar10 != (char *)0x0) {
      pcVar21 = (char *)*plVar10;
    }
    lVar19 = lVar8;
  } while (plVar26 != (long *)0x0);
  uVar22 = 0;
  pcVar18 = (code *)PTR_free_004f1838;
LAB_0031eca4:
  while( true ) {
    plVar26 = (long *)plVar4[0xf];
    (*pcVar18)(plVar4);
    if (plVar26 == (long *)0x0) break;
    pcVar18 = (code *)PTR_free_004f1838;
    plVar4 = plVar26;
  }
  return uVar22;
}

