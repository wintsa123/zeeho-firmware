// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0043cc6c
// address: 0x43cc6c
// body: available
// range: 0x43cc6c-0x43d40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0043cc6c(void)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  char *pcVar13;
  ulong uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  int *unaff_x19;
  undefined4 **ppuVar17;
  long *plVar18;
  int iVar19;
  undefined **unaff_x23;
  long *local_60;
  undefined4 *local_28;
  long local_20;
  long local_18;
  long local_10;
  undefined *local_8;
  
  local_20 = 0;
  iVar19 = *(int *)(PTR_DAT_004bdaf8 + 8);
  uVar3 = FUN_0043912c();
  switch(uVar3) {
  case 2:
  case 3:
  case 0x16:
    plVar18 = &local_18;
    iVar5 = 1;
    iVar4 = *(int *)(PTR_DAT_004bdaf8 + 8);
    iVar19 = 0;
    local_60 = &local_10;
    DAT_004bdff8 = 1;
    unaff_x23 = &local_8;
    local_8 = (undefined *)0x0;
    bVar1 = false;
    local_18 = 0;
    local_10 = 0;
    unaff_x19 = (int *)0x0;
LAB_0043d160:
    do {
      DAT_004bdfc0 = iVar5;
      iVar6 = FUN_0043912c();
      piVar12 = DAT_004bdf18;
      if (iVar6 < 8) {
        if (iVar6 < 6) {
          if (iVar6 == 2) {
            *unaff_x23 = (undefined *)DAT_004bdf18;
            unaff_x23 = (undefined **)(DAT_004bdf18 + 2);
            FUN_00439208();
            unaff_x19 = piVar12;
            goto LAB_0043d160;
          }
          if (iVar6 != 3) goto LAB_0043d188;
        }
        else {
          if (!bVar1) goto LAB_0043d188;
          DAT_004bdf20 = "-o";
          if (iVar6 == 6) {
            DAT_004bdf20 = "-a";
          }
        }
        unaff_x19 = (int *)FUN_004350e0(0x20);
        pcVar15 = DAT_004bdf20;
        *unaff_x19 = 0xf;
        *(char **)(unaff_x19 + 4) = pcVar15;
        iVar6 = strcmp("[[",pcVar15);
        if (iVar6 == 0) {
          bVar1 = true;
        }
        else {
          iVar6 = strcmp("]]",pcVar15);
          if (iVar6 == 0) {
            bVar1 = false;
          }
        }
        *(undefined8 *)(unaff_x19 + 6) = DAT_004bdde0;
        if (((iVar5 == 0) || (pcVar13 = (char *)FUN_0047b570(pcVar15), pcVar15 == pcVar13)) ||
           (*pcVar13 != '=')) {
          *plVar18 = (long)unaff_x19;
          iVar5 = 0;
          plVar18 = (long *)(unaff_x19 + 2);
        }
        else {
          *local_60 = (long)unaff_x19;
          local_60 = (long *)(unaff_x19 + 2);
        }
        if (iVar19 != 0) {
          DAT_004bdfc0 = 6;
          uVar14 = FUN_0043912c();
          DAT_004bdff8 = 1;
          if (0x1c < (uint)uVar14) goto switchD_0043ccb8_caseD_4;
          uVar14 = 1L << (uVar14 & 0x3f);
          if ((uVar14 & 0x1ca04000) == 0) {
            uVar7 = (uint)uVar14;
            if ((uVar7 >> 9 & 1) != 0) {
              iVar19 = 0;
              goto LAB_0043d160;
            }
            if (((uVar7 >> 3 & 1) == 0) || (iVar5 = strcmp("[[",DAT_004bdf20), iVar5 != 0))
            goto switchD_0043ccb8_caseD_4;
          }
LAB_0043d310:
          if (((local_18 == 0) || (plVar18 != (long *)(local_18 + 8))) ||
             ((local_10 != 0 || (local_8 != (undefined *)0x0)))) {
LAB_0043d188:
            DAT_004bdff8 = 1;
            *plVar18 = 0;
            *local_60 = 0;
            *unaff_x23 = (undefined *)0x0;
            piVar12 = (int *)FUN_004350e0(0x20);
            piVar12[1] = iVar4;
            *(long *)(piVar12 + 4) = local_18;
            *(long *)(piVar12 + 2) = local_10;
            *(undefined **)(piVar12 + 6) = local_8;
            return piVar12;
          }
          if ((iVar19 == 0) && (iVar4 = FUN_0043912c(), iVar4 != 10)) goto LAB_0043d030;
          uVar8 = *(undefined8 *)(unaff_x19 + 4);
          pcVar15 = (char *)FUN_0047b570(uVar8);
          if ((*pcVar15 == '\0') &&
             ((puVar16 = (undefined8 *)FUN_00435174(uVar8), puVar16 == (undefined8 *)0x0 ||
              ((*(byte *)*puVar16 & 1) == 0)))) {
            *unaff_x19 = 0xe;
            DAT_004bdfc0 = 7;
            *(undefined8 *)(unaff_x19 + 2) = *(undefined8 *)(unaff_x19 + 4);
            unaff_x19[1] = *(int *)(PTR_DAT_004bdaf8 + 8);
            uVar8 = FUN_0043cc6c();
            *(undefined8 *)(unaff_x19 + 4) = uVar8;
            return unaff_x19;
          }
          pcVar15 = "bad function name";
          goto LAB_0043cdec;
        }
        goto LAB_0043d160;
      }
      if (iVar6 == 9) goto LAB_0043d310;
      if (iVar6 != 0x16) goto LAB_0043d188;
      iVar6 = FUN_0043912c();
      iVar19 = 1;
      DAT_004bdff8 = 1;
    } while (iVar6 == 3);
    break;
  default:
switchD_0043ccb8_caseD_4:
    iVar4 = -1;
    goto LAB_0043ccec;
  case 9:
    unaff_x19 = (int *)FUN_004350e0(0x18);
    iVar4 = 10;
    *unaff_x19 = 4;
    unaff_x19[1] = iVar19;
    uVar8 = FUN_00439328(0);
    *(undefined8 *)(unaff_x19 + 2) = uVar8;
    goto LAB_0043cd2c;
  case 0xe:
    unaff_x19 = (int *)FUN_004350e0(0x18);
    *unaff_x19 = 0xc;
    unaff_x19[1] = iVar19;
    iVar4 = FUN_0043912c();
    if (iVar4 == 3) {
      puVar10 = (undefined4 *)FUN_004350e0(0x20);
      *(undefined4 **)(unaff_x19 + 2) = puVar10;
      *puVar10 = 0xf;
      *(char **)(puVar10 + 4) = DAT_004bdf20;
      unaff_x23 = &PTR_memcpy_004bd000;
      *(undefined8 *)(puVar10 + 6) = DAT_004bdde0;
      DAT_004bdfc0 = 7;
      iVar4 = FUN_0043912c();
      if (iVar4 == 0x18) {
        piVar12 = unaff_x19 + 4;
        do {
          DAT_004bdfc0 = 6;
          iVar4 = FUN_0043912c();
          if (iVar4 == 0x13) {
LAB_0043d068:
            piVar12[0] = 0;
            piVar12[1] = 0;
            goto LAB_0043d06c;
          }
          if (DAT_004bdfe0 == 9) {
            FUN_0043912c();
          }
          puVar10 = (undefined4 *)FUN_004350e0(0x20);
          *(undefined4 **)piVar12 = puVar10;
          puVar16 = (undefined8 *)(puVar10 + 4);
          *puVar10 = 0xd;
          while( true ) {
            puVar11 = (undefined4 *)FUN_004350e0(0x20);
            *puVar16 = puVar11;
            *puVar11 = 0xf;
            *(char **)(puVar11 + 4) = DAT_004bdf20;
            *(undefined8 *)(puVar11 + 6) = DAT_004bdde0;
            local_28 = puVar11;
            iVar4 = FUN_0043912c();
            if (iVar4 != 8) break;
            puVar16 = (undefined8 *)(puVar11 + 2);
            FUN_0043912c();
          }
          if (DAT_004bdfe0 != 10) goto LAB_0043d030;
          uVar8 = FUN_00439328(2);
          *(undefined8 *)(puVar10 + 6) = uVar8;
          piVar12 = puVar10 + 2;
          DAT_004bdfc0 = 6;
          iVar4 = FUN_0043912c();
          if (iVar4 == 0x13) goto LAB_0043d068;
        } while (iVar4 == 0xb);
        iVar4 = 0xb;
      }
      else {
        iVar4 = 0x18;
      }
      goto LAB_0043ccec;
    }
    break;
  case 0x15:
    iVar4 = FUN_0043912c();
    if (iVar4 == 3) goto LAB_0043cdf0;
    goto LAB_0043cde4;
  case 0x17:
    unaff_x19 = (int *)FUN_004350e0(0x20);
    unaff_x23 = (undefined **)0x8;
    *unaff_x19 = 8;
    uVar8 = FUN_00439328(0);
    *(undefined8 *)(unaff_x19 + 2) = uVar8;
    iVar4 = FUN_0043912c();
    if (iVar4 == 0x19) goto LAB_0043ccf0;
    goto LAB_0043cce8;
  case 0x1a:
  case 0x1b:
    unaff_x19 = (int *)FUN_004350e0(0x18);
    *unaff_x19 = (DAT_004bdfe0 != 0x1b) + 9;
    uVar8 = FUN_00439328(0);
    *(undefined8 *)(unaff_x19 + 2) = uVar8;
    goto LAB_0043cdc4;
  case 0x1c:
    iVar4 = 0x1d;
    unaff_x19 = (int *)FUN_00439328(0);
    goto LAB_0043cd2c;
  }
  iVar4 = 3;
  goto LAB_0043ccec;
LAB_0043d030:
  iVar4 = 10;
  goto LAB_0043ccec;
LAB_0043cdec:
  FUN_00434134(pcVar15);
LAB_0043cdf0:
  if (DAT_004bdff0 == 0) {
    unaff_x23 = &PTR_memcpy_004bd000;
    pcVar15 = (char *)FUN_0047b570(DAT_004bdf20);
    if (*pcVar15 == '\0') goto code_r0x0043ce14;
  }
LAB_0043cde4:
  pcVar15 = "bad for loop variable";
  goto LAB_0043cdec;
LAB_0043cce8:
  iVar4 = 0x19;
  goto LAB_0043ccec;
code_r0x0043ce14:
  unaff_x19 = (int *)FUN_004350e0(0x20);
  *unaff_x19 = 0xb;
  unaff_x19[1] = iVar19;
  *(char **)(unaff_x19 + 6) = DAT_004bdf20;
  DAT_004bdfc0 = 7;
  iVar4 = FUN_0043912c();
  if (iVar4 == 0x18) {
    ppuVar17 = &local_28;
    while (iVar4 = FUN_0043912c(), iVar4 == 3) {
      puVar10 = (undefined4 *)FUN_004350e0(0x20);
      *(char **)(puVar10 + 4) = DAT_004bdf20;
      uVar8 = DAT_004bdde0;
      *puVar10 = 0xf;
      *(undefined8 *)(puVar10 + 6) = uVar8;
      *ppuVar17 = puVar10;
      ppuVar17 = (undefined4 **)(puVar10 + 2);
    }
    *ppuVar17 = (undefined4 *)0x0;
    *(undefined4 **)(unaff_x19 + 2) = local_28;
    if (DAT_004bdfe0 != 1 && DAT_004bdfe0 != 4) goto switchD_0043ccb8_caseD_4;
  }
  else {
    puVar10 = (undefined4 *)FUN_004350e0(0x20);
    *puVar10 = 0xf;
    *(undefined **)(puVar10 + 4) = &DAT_004a3232;
    *(undefined4 **)(unaff_x19 + 2) = puVar10;
    if (DAT_004bdfe0 != 4) {
      DAT_004bdff8 = 1;
    }
  }
  DAT_004bdfc0 = 7;
LAB_0043cdc4:
  iVar4 = FUN_0043912c();
  if (iVar4 == 0xf) {
    iVar4 = 0x10;
    uVar8 = FUN_00439328(0);
    *(undefined8 *)(unaff_x19 + 4) = uVar8;
    goto LAB_0043cd2c;
  }
  iVar4 = 0xf;
LAB_0043ccec:
  do {
    FUN_00437560(iVar4);
LAB_0043ccf0:
    uVar8 = FUN_00439328(0);
    *(undefined8 *)(unaff_x19 + 4) = uVar8;
    piVar12 = unaff_x19;
    while (iVar4 = FUN_0043912c(), iVar4 == 0x11) {
      piVar9 = (int *)FUN_004350e0(0x20);
      *(int **)(piVar12 + 6) = piVar9;
      *piVar9 = (int)unaff_x23;
      uVar8 = FUN_00439328(0);
      *(undefined8 *)(piVar9 + 2) = uVar8;
      iVar4 = FUN_0043912c();
      if (iVar4 != 0x19) goto LAB_0043cce8;
      uVar8 = FUN_00439328(0);
      *(undefined8 *)(piVar9 + 4) = uVar8;
      piVar12 = piVar9;
    }
    if (DAT_004bdfe0 == 0x12) {
      uVar8 = FUN_00439328(0);
      *(undefined8 *)(piVar12 + 6) = uVar8;
    }
    else {
      piVar12[6] = 0;
      piVar12[7] = 0;
      DAT_004bdff8 = 1;
    }
    iVar4 = 0x14;
LAB_0043cd2c:
    iVar5 = FUN_0043912c();
  } while (iVar5 != iVar4);
LAB_0043d06c:
  plVar18 = &local_20;
  DAT_004bdfc0 = 3;
  while (iVar4 = FUN_0043912c(), iVar4 == 2) {
    *plVar18 = (long)DAT_004bdf18;
    plVar18 = (long *)(DAT_004bdf18 + 2);
    FUN_00439208();
  }
  *plVar18 = 0;
  lVar2 = local_20;
  DAT_004bdff8 = 1;
  piVar12 = unaff_x19;
  if (local_20 != 0) {
    if (*unaff_x19 != 4) {
      piVar12 = (int *)FUN_004350e0(0x18);
      *(int **)(piVar12 + 2) = unaff_x19;
      *piVar12 = 2;
      piVar12[1] = iVar19;
    }
    *(long *)(piVar12 + 4) = lVar2;
  }
  return piVar12;
}

