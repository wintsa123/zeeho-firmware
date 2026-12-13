// 功能：功能未能确认；可见将 1 写入 DAT_005292f0 的操作。
// rea decompile_all
// name: FUN_004b1a80
// address: 0x4b1a80
// body: available
// range: 0x4b1a80-0x4b224f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_004b1a80(void)

{
  bool bVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  ulong uVar12;
  int *piVar13;
  char *pcVar14;
  undefined8 *puVar15;
  long *plVar16;
  int *unaff_x19;
  int *unaff_x20;
  long *plVar17;
  undefined4 **ppuVar18;
  long *plVar19;
  long *plVar20;
  undefined4 *local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  local_20 = 0;
  uVar6 = *(uint *)(PTR_DAT_00525218 + 8);
  plVar17 = (long *)(ulong)uVar6;
  uVar3 = FUN_004b187c();
  switch(uVar3) {
  case 2:
  case 3:
  case 0x16:
    plVar20 = &local_10;
    plVar17 = &local_18;
    DAT_005292f0 = 1;
    iVar4 = *(int *)(PTR_DAT_00525218 + 8);
    unaff_x20 = (int *)0x0;
    plVar19 = &local_8;
    local_8 = 0;
    bVar1 = false;
    iVar7 = 1;
    local_18 = 0;
    local_10 = 0;
    unaff_x19 = (int *)0x0;
LAB_004b1f04:
    do {
      DAT_005292dc = iVar7;
      iVar5 = FUN_004b187c();
      piVar13 = DAT_00526e38;
      if (iVar5 < 8) {
        if (iVar5 < 6) {
          if (iVar5 == 2) {
            *plVar19 = (long)DAT_00526e38;
            plVar19 = (long *)(DAT_00526e38 + 2);
            FUN_004b195c();
            unaff_x19 = piVar13;
            goto LAB_004b1f04;
          }
          if (iVar5 != 3) goto LAB_004b215c;
        }
        else {
          if (!bVar1) goto LAB_004b216c;
          if (iVar5 == 6) {
            DAT_00526d90 = "-a";
          }
          else {
            DAT_00526d90 = "-o";
          }
        }
        unaff_x19 = (int *)FUN_004aa4f4(0x20);
        *unaff_x19 = 0xf;
        pcVar14 = DAT_00526d90;
        *(char **)(unaff_x19 + 4) = DAT_00526d90;
        iVar5 = FUN_00400fc0(&DAT_0050cde3,pcVar14);
        if (iVar5 == 0) {
          bVar1 = true;
        }
        else {
          iVar5 = FUN_00400fc0("]]",pcVar14);
          if (iVar5 == 0) {
            bVar1 = false;
          }
        }
        *(undefined8 *)(unaff_x19 + 6) = DAT_00526e68;
        if (((iVar7 == 0) || (pcVar11 = (char *)FUN_004c59d8(pcVar14), pcVar14 == pcVar11)) ||
           (*pcVar11 != '=')) {
          *plVar17 = (long)unaff_x19;
          iVar7 = 0;
          plVar17 = (long *)(unaff_x19 + 2);
        }
        else {
          *plVar20 = (long)unaff_x19;
          plVar20 = (long *)(unaff_x19 + 2);
        }
        if ((int)unaff_x20 != 0) {
          DAT_005292dc = 6;
          uVar12 = FUN_004b187c();
          DAT_005292f0 = 1;
          if (0x1c < (uint)uVar12) goto switchD_004b1acc_caseD_4;
          unaff_x20 = (int *)0x1;
          uVar12 = 1L << (uVar12 & 0x3f);
          if ((uVar12 & 0x1ca04000) == 0) {
            uVar6 = (uint)uVar12;
            if ((uVar6 >> 9 & 1) != 0) {
              unaff_x20 = (int *)0x0;
              goto LAB_004b1f04;
            }
            if (((uVar6 >> 3 & 1) == 0) ||
               (iVar7 = FUN_00400fc0(&DAT_0050cde3,DAT_00526d90), iVar7 != 0))
            goto switchD_004b1acc_caseD_4;
          }
LAB_004b20b8:
          if (local_18 == 0) {
LAB_004b215c:
            plVar16 = plVar17;
          }
          else {
            plVar16 = (long *)(local_18 + 8);
            if (plVar16 != plVar17) goto LAB_004b215c;
            if ((local_10 == 0) && (local_8 == 0)) {
              if (((int)unaff_x20 != 0) || (iVar4 = FUN_004b187c(), iVar4 == 10)) {
                unaff_x20 = *(int **)(unaff_x19 + 4);
                pcVar14 = (char *)FUN_004c59d8(unaff_x20);
                if (*pcVar14 == '\0') goto LAB_004b210c;
                do {
                  pcVar14 = "bad function name";
LAB_004b2108:
                  FUN_004a956c(pcVar14);
LAB_004b210c:
                  puVar15 = (undefined8 *)FUN_004aa588(unaff_x20);
                } while ((puVar15 != (undefined8 *)0x0) && ((*(byte *)*puVar15 & 1) != 0));
                *unaff_x19 = 0xe;
                DAT_005292dc = 7;
                *(undefined8 *)(unaff_x19 + 2) = *(undefined8 *)(unaff_x19 + 4);
                unaff_x19[1] = *(int *)(PTR_DAT_00525218 + 8);
                uVar8 = FUN_004b1a80();
                *(undefined8 *)(unaff_x19 + 4) = uVar8;
                return unaff_x19;
              }
LAB_004b1e34:
              piVar13 = (int *)0xa;
              goto LAB_004b1b00;
            }
          }
          plVar17 = plVar16;
LAB_004b216c:
          DAT_005292f0 = 1;
          *plVar17 = 0;
          *plVar20 = 0;
          *plVar19 = 0;
          piVar13 = (int *)FUN_004aa4f4(0x20);
          piVar13[1] = iVar4;
          *(long *)(piVar13 + 4) = local_18;
          *(long *)(piVar13 + 2) = local_10;
          *(long *)(piVar13 + 6) = local_8;
          return piVar13;
        }
        goto LAB_004b1f04;
      }
      if (iVar5 == 9) goto LAB_004b20b8;
      if (iVar5 != 0x16) goto LAB_004b215c;
      unaff_x20 = (int *)0x1;
      iVar5 = FUN_004b187c();
      DAT_005292f0 = 1;
    } while (iVar5 == 3);
    break;
  default:
switchD_004b1acc_caseD_4:
    piVar13 = (int *)0xffffffff;
    goto LAB_004b1b00;
  case 9:
    piVar13 = (int *)0xa;
    unaff_x20 = (int *)FUN_004aa4f4(0x18);
    *unaff_x20 = 4;
    unaff_x20[1] = uVar6;
    uVar8 = FUN_004ae530(0);
    *(undefined8 *)(unaff_x20 + 2) = uVar8;
    goto LAB_004b21a4;
  case 0xe:
    unaff_x20 = (int *)FUN_004aa4f4(0x18);
    *unaff_x20 = 0xc;
    unaff_x20[1] = uVar6;
    iVar4 = FUN_004b187c();
    if (iVar4 == 3) {
      unaff_x19 = (int *)&DAT_00529000;
      puVar9 = (undefined4 *)FUN_004aa4f4(0x20);
      *(undefined4 **)(unaff_x20 + 2) = puVar9;
      *puVar9 = 0xf;
      *(char **)(puVar9 + 4) = DAT_00526d90;
      *(undefined8 *)(puVar9 + 6) = DAT_00526e68;
      DAT_005292dc = 7;
      iVar4 = FUN_004b187c();
      if (iVar4 == 0x18) {
        piVar13 = unaff_x20 + 4;
        unaff_x19 = &DAT_005292dc;
        do {
          DAT_005292dc = 6;
          iVar4 = FUN_004b187c();
          if (iVar4 == 0x13) {
LAB_004b1e6c:
            piVar13[0] = 0;
            piVar13[1] = 0;
            goto LAB_004b21b8;
          }
          if (DAT_005292d8 == 9) {
            FUN_004b187c();
          }
          puVar9 = (undefined4 *)FUN_004aa4f4(0x20);
          *(undefined4 **)piVar13 = puVar9;
          puVar15 = (undefined8 *)(puVar9 + 4);
          *puVar9 = 0xd;
          while( true ) {
            puVar10 = (undefined4 *)FUN_004aa4f4(0x20);
            *puVar15 = puVar10;
            *puVar10 = 0xf;
            *(char **)(puVar10 + 4) = DAT_00526d90;
            *(undefined8 *)(puVar10 + 6) = DAT_00526e68;
            local_28 = puVar10;
            iVar4 = FUN_004b187c();
            if (iVar4 != 8) break;
            puVar15 = (undefined8 *)(puVar10 + 2);
            FUN_004b187c();
          }
          if (DAT_005292d8 != 10) goto LAB_004b1e34;
          piVar13 = puVar9 + 2;
          uVar8 = FUN_004ae530(2);
          *(undefined8 *)(puVar9 + 6) = uVar8;
          DAT_005292dc = 6;
          iVar4 = FUN_004b187c();
          if (iVar4 == 0x13) goto LAB_004b1e6c;
        } while (iVar4 == 0xb);
        piVar13 = (int *)0xb;
      }
      else {
        piVar13 = (int *)0x18;
      }
      goto LAB_004b1b00;
    }
    break;
  case 0x15:
    iVar4 = FUN_004b187c();
    if ((iVar4 != 3) || (DAT_005292fc != 0)) {
LAB_004b1bec:
      pcVar14 = "bad for loop variable";
      goto LAB_004b2108;
    }
    unaff_x19 = (int *)&DAT_00526000;
    pcVar14 = (char *)FUN_004c59d8(DAT_00526d90);
    if (*pcVar14 != '\0') goto LAB_004b1bec;
    unaff_x20 = (int *)FUN_004aa4f4(0x20);
    *unaff_x20 = 0xb;
    unaff_x20[1] = uVar6;
    *(char **)(unaff_x20 + 6) = DAT_00526d90;
    DAT_005292dc = 7;
    iVar4 = FUN_004b187c();
    if (iVar4 == 0x18) {
      ppuVar18 = &local_28;
      while (iVar4 = FUN_004b187c(), iVar4 == 3) {
        puVar9 = (undefined4 *)FUN_004aa4f4(0x20);
        *puVar9 = 0xf;
        *(char **)(puVar9 + 4) = DAT_00526d90;
        *(undefined8 *)(puVar9 + 6) = DAT_00526e68;
        *ppuVar18 = puVar9;
        ppuVar18 = (undefined4 **)(puVar9 + 2);
      }
      *ppuVar18 = (undefined4 *)0x0;
      *(undefined4 **)(unaff_x20 + 2) = local_28;
      if (DAT_005292d8 != 1 && DAT_005292d8 != 4) goto switchD_004b1acc_caseD_4;
    }
    else {
      puVar9 = (undefined4 *)FUN_004aa4f4(0x20);
      *puVar9 = 0xf;
      *(undefined **)(puVar9 + 4) = &DAT_0050c67e;
      *(undefined4 **)(unaff_x20 + 2) = puVar9;
      if (DAT_005292d8 != 4) {
        DAT_005292f0 = 1;
      }
    }
    DAT_005292dc = 7;
    goto LAB_004b1bcc;
  case 0x17:
    unaff_x19 = (int *)0x8;
    iVar7 = 8;
    unaff_x20 = (int *)FUN_004aa4f4(0x20);
    *unaff_x20 = 8;
    uVar8 = FUN_004ae530(0);
    *(undefined8 *)(unaff_x20 + 2) = uVar8;
    iVar4 = FUN_004b187c();
    if (iVar4 == 0x19) goto LAB_004b1b04;
    goto LAB_004b1afc;
  case 0x1a:
  case 0x1b:
    unaff_x20 = (int *)FUN_004aa4f4(0x18);
    *unaff_x20 = (DAT_005292d8 != 0x1b) + 9;
    uVar8 = FUN_004ae530(0);
    *(undefined8 *)(unaff_x20 + 2) = uVar8;
LAB_004b1bcc:
    iVar4 = FUN_004b187c();
    if (iVar4 == 0xf) {
      piVar13 = (int *)0x10;
      uVar8 = FUN_004ae530(0);
      *(undefined8 *)(unaff_x20 + 4) = uVar8;
      goto LAB_004b21a4;
    }
    piVar13 = (int *)0xf;
    goto LAB_004b1b00;
  case 0x1c:
    piVar13 = (int *)0x1d;
    unaff_x20 = (int *)FUN_004ae530(0);
    goto LAB_004b21a4;
  }
  piVar13 = (int *)0x3;
LAB_004b1b00:
  while( true ) {
    iVar7 = (int)unaff_x19;
    FUN_004ac9b0(piVar13);
LAB_004b1b04:
    uVar8 = FUN_004ae530(0);
    *(undefined8 *)(unaff_x20 + 4) = uVar8;
    piVar13 = unaff_x20;
    while (iVar4 = FUN_004b187c(), iVar4 == 0x11) {
      unaff_x19 = (int *)FUN_004aa4f4(0x20);
      *(int **)(piVar13 + 6) = unaff_x19;
      *unaff_x19 = iVar7;
      uVar8 = FUN_004ae530(0);
      *(undefined8 *)(unaff_x19 + 2) = uVar8;
      iVar4 = FUN_004b187c();
      if (iVar4 != 0x19) goto LAB_004b1afc;
      uVar8 = FUN_004ae530(0);
      *(undefined8 *)(unaff_x19 + 4) = uVar8;
      piVar13 = unaff_x19;
    }
    if (DAT_005292d8 == 0x12) {
      uVar8 = FUN_004ae530(0);
      *(undefined8 *)(piVar13 + 6) = uVar8;
    }
    else {
      piVar13[6] = 0;
      piVar13[7] = 0;
      DAT_005292f0 = 1;
    }
    piVar13 = (int *)0x14;
LAB_004b21a4:
    uVar6 = (uint)plVar17;
    iVar4 = FUN_004b187c();
    if ((int)piVar13 == iVar4) break;
    unaff_x19 = piVar13;
  }
LAB_004b21b8:
  plVar17 = &local_20;
  DAT_005292dc = 3;
  while (iVar4 = FUN_004b187c(), iVar4 == 2) {
    *plVar17 = (long)DAT_00526e38;
    plVar17 = (long *)(DAT_00526e38 + 2);
    FUN_004b195c();
  }
  *plVar17 = 0;
  lVar2 = local_20;
  DAT_005292f0 = 1;
  if (local_20 != 0) {
    if (*unaff_x20 != 4) {
      piVar13 = (int *)FUN_004aa4f4(0x18);
      *(int **)(piVar13 + 2) = unaff_x20;
      *piVar13 = 2;
      piVar13[1] = uVar6;
      unaff_x20 = piVar13;
    }
    *(long *)(unaff_x20 + 4) = lVar2;
  }
  return unaff_x20;
LAB_004b1afc:
  piVar13 = (int *)0x19;
  goto LAB_004b1b00;
}

