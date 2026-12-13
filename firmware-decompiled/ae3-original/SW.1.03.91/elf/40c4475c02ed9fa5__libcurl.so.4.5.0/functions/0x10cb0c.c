// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: curl_formadd
// address: 0x10cb0c
// body: available
// range: 0x10cb0c-0x10d6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 curl_formadd(long *param_1,long *param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  char *pcVar7;
  size_t sVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  long *plVar18;
  long lVar19;
  char *pcVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  undefined1 uStack0000000000000000;
  char *local_120;
  
  iVar23 = -0x30;
  plVar4 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x80);
  if (plVar4 == (long *)0x0) {
    return 1;
  }
  lVar19 = 0;
  bVar2 = false;
  plVar15 = plVar4;
  piVar21 = (int *)0x0;
  plVar18 = (long *)register0x00000008;
LAB_0010cbd4:
  while( true ) {
    iVar22 = iVar23;
    if (!(piVar21 != (int *)0x0 && bVar2)) break;
    iVar3 = *piVar21;
    lVar19 = *(long *)(piVar21 + 2);
    if (iVar3 != 0x11) {
      piVar21 = piVar21 + 4;
      goto LAB_0010cbfc;
    }
    bVar2 = false;
    piVar21 = piVar21 + 4;
  }
  plVar14 = plVar18;
  if (iVar23 < 0) {
    iVar22 = iVar23 + 8;
    if (iVar22 < 1) {
      plVar14 = (long *)(&uStack0000000000000000 + iVar23);
    }
    else {
      plVar18 = plVar18 + 1;
    }
  }
  else {
    plVar18 = plVar18 + 1;
  }
  iVar3 = (int)*plVar14;
  if (iVar3 == 0x11) {
    pcVar20 = (char *)0x0;
    local_120 = "application/octet-stream";
    lVar19 = 0;
    plVar18 = plVar4;
    goto LAB_0010cc5c;
  }
LAB_0010cbfc:
  lVar6 = lVar19;
  iVar23 = iVar22;
  switch(iVar3) {
  case 1:
    goto switchD_0010cc18_caseD_1;
  case 2:
    plVar15[8] = plVar15[8] | 4;
switchD_0010cc18_caseD_1:
    if (*plVar15 != 0) {
LAB_0010d6ec:
      uVar17 = 2;
      goto LAB_0010d518;
    }
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (lVar6 == 0) goto LAB_0010ced4;
    *plVar15 = lVar6;
    iVar23 = iVar22;
    break;
  case 3:
    if (plVar15[2] == 0) {
      if (bVar2) {
      }
      else {
        plVar14 = plVar18;
        if (iVar22 < 0) {
          iVar23 = iVar22 + 8;
          if (iVar23 < 1) {
            plVar14 = (long *)(&uStack0000000000000000 + iVar22);
            iVar22 = iVar23;
          }
          else {
            plVar18 = plVar18 + 1;
            iVar22 = iVar23;
          }
        }
        else {
          plVar18 = plVar18 + 1;
        }
        lVar6 = *plVar14;
      }
      plVar15[2] = lVar6;
      iVar23 = iVar22;
      break;
    }
    goto LAB_0010d6ec;
  case 4:
    goto switchD_0010cc18_caseD_4;
  case 5:
    plVar15[8] = plVar15[8] | 8;
switchD_0010cc18_caseD_4:
    if (plVar15[3] == 0) {
      if (!bVar2) {
        plVar14 = plVar18;
        if (iVar22 < 0) {
          iVar23 = iVar22 + 8;
          if (iVar23 < 1) {
            plVar14 = (long *)(&uStack0000000000000000 + iVar22);
            iVar22 = iVar23;
          }
          else {
            plVar18 = plVar18 + 1;
            iVar22 = iVar23;
          }
        }
        else {
          plVar18 = plVar18 + 1;
        }
        lVar6 = *plVar14;
      }
      if (lVar6 == 0) goto LAB_0010ced4;
LAB_0010d008:
      plVar15[3] = lVar6;
      iVar23 = iVar22;
      break;
    }
    goto LAB_0010d6ec;
  case 6:
    goto switchD_0010cc18_caseD_6;
  case 7:
    if ((plVar15[8] & 10U) != 0) goto LAB_0010d6ec;
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (lVar6 == 0) goto LAB_0010ced4;
    lVar6 = (*(code *)PTR_strdup_00161b30)();
    plVar15[3] = lVar6;
    if (lVar6 != 0) {
      plVar15[8] = plVar15[8] | 2;
      *(undefined1 *)(plVar15 + 4) = 1;
      iVar23 = iVar22;
      break;
    }
    goto LAB_0010d1a0;
  case 8:
    if (bVar2) {
      uVar17 = 6;
      goto LAB_0010d518;
    }
    plVar14 = plVar18;
    if (iVar22 < 0) {
      iVar23 = iVar22 + 8;
      if (iVar23 < 1) {
        plVar14 = (long *)(&uStack0000000000000000 + iVar22);
      }
      else {
        plVar18 = plVar18 + 1;
      }
    }
    else {
      plVar18 = plVar18 + 1;
    }
    piVar21 = (int *)*plVar14;
    if (piVar21 == (int *)0x0) goto LAB_0010ced4;
    bVar2 = true;
    goto LAB_0010cbd4;
  default:
    uVar17 = 4;
    goto LAB_0010d518;
  case 10:
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
        }
        else {
          plVar18 = plVar18 + 1;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (plVar15[3] == 0) {
      if (lVar6 == 0) goto LAB_0010ced4;
      lVar6 = (*(code *)PTR_strdup_00161b30)();
      plVar15[3] = lVar6;
      if (lVar6 == 0) goto LAB_0010d1a0;
      plVar15[8] = plVar15[8] | 1;
      *(undefined1 *)(plVar15 + 4) = 1;
      goto LAB_0010cbd4;
    }
    if ((plVar15[8] & 1U) == 0) goto LAB_0010d6ec;
    if (lVar6 != 0) {
      lVar6 = (*(code *)PTR_strdup_00161b30)();
      if (lVar6 == 0) goto LAB_0010d1a0;
      plVar14 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x80);
      if (plVar14 != (long *)0x0) {
        lVar16 = plVar15[0xf];
        plVar14[3] = lVar6;
        plVar14[8] = 1;
        plVar14[0xf] = lVar16;
        plVar15[0xf] = (long)plVar14;
        *(undefined1 *)(plVar14 + 4) = 1;
LAB_0010d1f8:
        plVar15 = plVar14;
        goto LAB_0010cbd4;
      }
LAB_0010d18c:
      (*(code *)PTR_free_00161b20)(lVar6);
LAB_0010d1a0:
      uVar17 = 1;
LAB_0010d518:
      plVar18 = plVar4;
      do {
        if ((char)plVar18[1] != '\0') {
          (*(code *)PTR_free_00161b20)(*plVar18);
          *plVar18 = 0;
          *(undefined1 *)(plVar18 + 1) = 0;
        }
        if ((char)plVar18[4] != '\0') {
          (*(code *)PTR_free_00161b20)(plVar18[3]);
          plVar18[3] = 0;
          *(undefined1 *)(plVar18 + 4) = 0;
        }
        if ((char)plVar18[7] != '\0') {
          (*(code *)PTR_free_00161b20)(plVar18[6]);
          plVar18[6] = 0;
          *(undefined1 *)(plVar18 + 7) = 0;
        }
        if ((char)plVar18[0xc] != '\0') {
          (*(code *)PTR_free_00161b20)(plVar18[0xb]);
          plVar18[0xb] = 0;
          *(undefined1 *)(plVar18 + 0xc) = 0;
        }
        plVar18 = (long *)plVar18[0xf];
      } while (plVar18 != (long *)0x0);
      goto LAB_0010d5b4;
    }
    goto LAB_0010ced4;
  case 0xb:
  case 0x10:
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (plVar15[0xb] != 0) goto LAB_0010d6ec;
    lVar6 = (*(code *)PTR_strdup_00161b30)(lVar6);
    plVar15[0xb] = lVar6;
    if (lVar6 == 0) goto LAB_0010d1a0;
    *(undefined1 *)(plVar15 + 0xc) = 1;
    iVar23 = iVar22;
    break;
  case 0xc:
    plVar15[8] = plVar15[8] | 0x30;
    if (plVar15[9] != 0) goto LAB_0010d6ec;
    if (!bVar2) {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (lVar6 == 0) goto LAB_0010ced4;
    plVar15[9] = lVar6;
    goto LAB_0010d008;
  case 0xd:
    if (plVar15[10] != 0) goto LAB_0010d6ec;
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    plVar15[10] = lVar6;
    iVar23 = iVar22;
    break;
  case 0xe:
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
        }
        else {
          plVar18 = plVar18 + 1;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (plVar15[6] == 0) {
      if (lVar6 == 0) goto LAB_0010ced4;
      lVar6 = (*(code *)PTR_strdup_00161b30)();
      plVar15[6] = lVar6;
      if (lVar6 == 0) goto LAB_0010d1a0;
      *(undefined1 *)(plVar15 + 7) = 1;
      goto LAB_0010cbd4;
    }
    if ((plVar15[8] & 1U) == 0) goto LAB_0010d6ec;
    if (lVar6 != 0) {
      lVar6 = (*(code *)PTR_strdup_00161b30)();
      if (lVar6 != 0) {
        plVar14 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x80);
        if (plVar14 != (long *)0x0) {
          lVar16 = plVar15[0xf];
          plVar14[6] = lVar6;
          plVar14[8] = 1;
          plVar14[0xf] = lVar16;
          plVar15[0xf] = (long)plVar14;
          *(undefined1 *)(plVar14 + 7) = 1;
          goto LAB_0010d1f8;
        }
        goto LAB_0010d18c;
      }
      goto LAB_0010d1a0;
    }
    goto LAB_0010ced4;
  case 0xf:
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (plVar15[0xe] != 0) goto LAB_0010d6ec;
    plVar15[0xe] = lVar6;
    iVar23 = iVar22;
    break;
  case 0x13:
    plVar15[8] = plVar15[8] | 0x40;
    if (plVar15[0xd] != 0) goto LAB_0010d6ec;
    if (!bVar2) {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    if (lVar6 != 0) {
      plVar15[0xd] = lVar6;
      goto LAB_0010d008;
    }
LAB_0010ced4:
    uVar17 = 3;
    goto LAB_0010d518;
  case 0x14:
    plVar15[8] = plVar15[8] | 0x80;
switchD_0010cc18_caseD_6:
    if (bVar2) {
    }
    else {
      plVar14 = plVar18;
      if (iVar22 < 0) {
        iVar23 = iVar22 + 8;
        if (iVar23 < 1) {
          plVar14 = (long *)(&uStack0000000000000000 + iVar22);
          iVar22 = iVar23;
        }
        else {
          plVar18 = plVar18 + 1;
          iVar22 = iVar23;
        }
      }
      else {
        plVar18 = plVar18 + 1;
      }
      lVar6 = *plVar14;
    }
    plVar15[5] = lVar6;
    iVar23 = iVar22;
  }
  goto LAB_0010cbd4;
code_r0x0010ce8c:
  uVar17 = 0;
  goto LAB_0010d5b4;
LAB_0010cc5c:
  if (((*plVar18 != 0) && (plVar18[3] != 0)) || (lVar19 != 0)) {
    uVar5 = plVar18[8];
    if ((((plVar18[5] != 0) && ((uVar5 & 1) != 0)) ||
        (((uVar5 & 9) == 9 || ((plVar18[9] == 0 && ((uVar5 & 0x30) == 0x30)))))) ||
       ((uVar5 & 10) == 10)) goto LAB_0010d630;
    if (((uVar5 & 0x11) != 0) && (plVar18[6] == 0)) {
      if (((uint)uVar5 >> 4 & 1) == 0) {
        lVar6 = plVar18[3];
      }
      else {
        lVar6 = plVar18[0xb];
      }
      pcVar7 = (char *)FUN_00139d90(lVar6);
      if ((pcVar7 == (char *)0x0) && (pcVar7 = local_120, pcVar20 != (char *)0x0)) {
        pcVar7 = pcVar20;
      }
      lVar6 = (*(code *)PTR_strdup_00161b30)(pcVar7);
      plVar18[6] = lVar6;
      if (lVar6 != 0) {
        *(undefined1 *)(plVar18 + 7) = 1;
        goto LAB_0010ccf8;
      }
LAB_0010d6cc:
      uVar17 = 1;
      goto LAB_0010d648;
    }
LAB_0010ccf8:
    pcVar7 = (char *)*plVar18;
    if ((pcVar7 != (char *)0x0) && (plVar18[2] != 0)) {
      lVar6 = 0;
      do {
        if (pcVar7[lVar6] == '\0') {
          uVar17 = 3;
          goto LAB_0010d648;
        }
        lVar6 = lVar6 + 1;
      } while (plVar18[2] != lVar6);
    }
    if ((((uint)plVar18[8] >> 2 & 1) == 0) && (plVar4 == plVar18)) {
      if (pcVar7 != (char *)0x0) {
        lVar6 = plVar4[2];
        if (lVar6 == 0) {
          sVar8 = strlen(pcVar7);
          lVar6 = sVar8 + 1;
        }
        lVar6 = FUN_0012c270(pcVar7,lVar6);
        *plVar18 = lVar6;
      }
      if (*plVar18 == 0) goto LAB_0010d6cc;
      *(undefined1 *)(plVar18 + 1) = 1;
    }
    if (((plVar18[8] & 0x6bU) == 0) && (pcVar7 = (char *)plVar18[3], pcVar7 != (char *)0x0)) {
      lVar6 = plVar18[5];
      if (lVar6 == 0) {
        sVar8 = strlen(pcVar7);
        lVar6 = sVar8 + 1;
      }
      lVar6 = FUN_0012c270(pcVar7,lVar6);
      plVar18[3] = lVar6;
      if (lVar6 == 0) goto LAB_0010d6cc;
      *(undefined1 *)(plVar18 + 4) = 1;
    }
    lVar6 = plVar18[9];
    lVar16 = plVar18[10];
    lVar9 = plVar18[6];
    uVar5 = plVar18[8];
    lVar10 = plVar18[0xe];
    lVar11 = plVar18[0xb];
    lVar12 = plVar18[0xd];
    pcVar7 = (char *)*plVar18;
    sVar8 = plVar18[2];
    lVar1 = plVar18[3];
    lVar24 = plVar18[5];
    lVar13 = (*(code *)PTR_calloc_00161b38)(1,0x70);
    if (lVar13 == 0) goto LAB_0010d6cc;
    *(char **)(lVar13 + 8) = pcVar7;
    if (pcVar7 == (char *)0x0) {
      sVar8 = 0;
    }
    else if (sVar8 == 0) {
      sVar8 = strlen(pcVar7);
    }
    *(size_t *)(lVar13 + 0x10) = sVar8;
    *(long *)(lVar13 + 0x18) = lVar1;
    *(long *)(lVar13 + 0x30) = lVar16;
    *(long *)(lVar13 + 0x38) = lVar9;
    *(long *)(lVar13 + 0x40) = lVar10;
    *(long *)(lVar13 + 0x58) = lVar11;
    *(long *)(lVar13 + 0x60) = lVar12;
    *(long *)(lVar13 + 0x28) = lVar6;
    *(ulong *)(lVar13 + 0x50) = uVar5 | 0x80;
    *(long *)(lVar13 + 0x68) = lVar24;
    if (lVar19 == 0) {
      plVar15 = (long *)*param_2;
      if ((long *)*param_2 == (long *)0x0) {
        plVar15 = param_1;
      }
      *plVar15 = lVar13;
      *param_2 = lVar13;
    }
    else {
      *(undefined8 *)(lVar13 + 0x48) = *(undefined8 *)(lVar19 + 0x48);
      *(long *)(lVar19 + 0x48) = lVar13;
    }
    plVar15 = plVar18 + 6;
    plVar18 = (long *)plVar18[0xf];
    if ((char *)*plVar15 != (char *)0x0) {
      pcVar20 = (char *)*plVar15;
    }
    lVar19 = lVar13;
    if (plVar18 == (long *)0x0) goto code_r0x0010ce8c;
    goto LAB_0010cc5c;
  }
LAB_0010d630:
  uVar17 = 5;
LAB_0010d648:
  do {
    if ((char)plVar18[1] != '\0') {
      (*(code *)PTR_free_00161b20)(*plVar18);
      *plVar18 = 0;
      *(undefined1 *)(plVar18 + 1) = 0;
    }
    if ((char)plVar18[4] != '\0') {
      (*(code *)PTR_free_00161b20)(plVar18[3]);
      plVar18[3] = 0;
      *(undefined1 *)(plVar18 + 4) = 0;
    }
    if ((char)plVar18[7] != '\0') {
      (*(code *)PTR_free_00161b20)(plVar18[6]);
      plVar18[6] = 0;
      *(undefined1 *)(plVar18 + 7) = 0;
    }
    if ((char)plVar18[0xc] != '\0') {
      (*(code *)PTR_free_00161b20)(plVar18[0xb]);
      plVar18[0xb] = 0;
      *(undefined1 *)(plVar18 + 0xc) = 0;
    }
    plVar18 = (long *)plVar18[0xf];
  } while (plVar18 != (long *)0x0);
LAB_0010d5b4:
  do {
    plVar18 = (long *)plVar4[0xf];
    (*(code *)PTR_free_00161b20)(plVar4);
    plVar4 = plVar18;
  } while (plVar18 != (long *)0x0);
  return uVar17;
}

