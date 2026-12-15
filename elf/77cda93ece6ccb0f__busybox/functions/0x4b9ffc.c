// 功能：功能未能确认；可见将 0xff 写入 DAT_00526d08 的操作。
// rea decompile_all
// name: FUN_004b9ffc
// address: 0x4b9ffc
// body: available
// range: 0x4b9ffc-0x4ba0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b9ffc(uint param_1,undefined8 param_2,char *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  uint *puVar16;
  undefined *puVar17;
  undefined *extraout_x1;
  uint uVar18;
  int iVar19;
  int iStack_b4;
  char *pcStack_b0;
  undefined8 uStack_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  uint *puStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined1 auStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_004a5d4c();
  lVar4 = DAT_00529358;
  if ((((*(int *)(DAT_00529358 + 0x68) < 1) &&
       (*(undefined8 **)(DAT_00529358 + 0xf8) != (undefined8 *)0x0)) &&
      (pcVar12 = (char *)**(undefined8 **)(DAT_00529358 + 0xf8), pcVar12 != (char *)0x0)) &&
     (*pcVar12 != '\0')) {
    local_10 = FUN_004a59b4();
    uStack_8 = 0;
    *(undefined4 *)(lVar4 + 0x68) = 1;
    FUN_004b8ee4(auStack_18);
  }
  FUN_004a5d4c();
  FUN_004b4c98(-(param_1 & 0xff));
  local_50 = 0x4ba060;
  *(undefined4 *)(DAT_00529358 + 0x68) = 1;
  FUN_004b9ffc(DAT_00526d08);
  local_60 = 0x4ba080;
  plVar13 = (long *)FUN_004b4628();
  if (*plVar13 == 0) {
    uVar6 = *(uint *)(DAT_00529358 + 0x6c);
  }
  else {
    param_3 = (char *)0xffffffff;
    DAT_00526d08 = 0xff;
    uVar6 = FUN_004cb25c();
    uVar6 = uVar6 & 0xff;
  }
  plVar13 = (long *)FUN_004b9ffc(uVar6);
  uVar6 = 0;
  iStack_b4 = 0;
  iVar7 = FUN_004b74b0();
  do {
    pcStack_b0 = (char *)FUN_00401f70(param_3,3);
    if (pcStack_b0 == (char *)0x0) {
      if (*param_3 == '\0') {
        if (((int)plVar13[1] ==
             (int)*(undefined8 *)(*plVar13 + (long)iVar7 * 8 + -8) + (iVar7 + 0xfU & 0xfffffff0) * 8
            ) && (uVar6 >> 7 == 0)) {
          iVar7 = iVar7 + -1;
          *(undefined4 *)(plVar13 + 3) = 1;
        }
        else {
          FUN_004b5d10(plVar13,0);
        }
      }
      else {
        if (iStack_b4 != 0) {
          FUN_004b5d10(plVar13,0);
          iVar7 = FUN_004b74b0(plVar13,iVar7);
        }
        FUN_004b60d4(plVar13,param_3);
      }
      return iVar7;
    }
    puStack_80 = (uint *)0x0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_a8 = 0;
    if (iStack_b4 != 0) {
      FUN_004b5d10(plVar13,0);
      iVar7 = FUN_004b74b0(plVar13,iVar7);
      iStack_b4 = 0;
    }
    FUN_004b6084(plVar13,param_3,(int)pcStack_b0 - (int)param_3);
    pcVar5 = pcStack_b0;
    pcVar12 = pcStack_b0 + 1;
    pcStack_b0 = pcVar12;
    pcStack_b0 = (char *)FUN_00401f70(pcVar12,3);
    lVar4 = DAT_00529358;
    uVar11 = *(uint *)(plVar13 + 2);
    uVar18 = (uint)(byte)pcVar5[1];
    bVar2 = (byte)uVar11 & 0x80 | pcVar5[1];
    uVar3 = uVar18 & 0x7f;
    if (uVar3 == 0x40) {
LAB_004ba1fc:
      if (*(long *)(*(long *)(DAT_00529358 + 0x80) + 8) != 0) {
        uVar18 = uVar11 & 0x80 | uVar18;
        uVar6 = uVar18 | uVar6;
        if ((char)bVar2 < '\0') {
          lVar15 = 8;
          if ((uVar18 == 0xc0) && ((uVar11 >> 7 & 1) == 0)) {
            iVar8 = 1;
            while( true ) {
              iVar8 = iVar8 + 1;
              puVar1 = (undefined8 *)(*(long *)(lVar4 + 0x80) + lVar15);
              lVar15 = lVar15 + 8;
              FUN_004b6188(plVar13,*puVar1);
              if (*(int *)(lVar4 + 0x7c) <= iVar8) break;
              FUN_004b5d10(plVar13,0);
              iVar7 = FUN_004b74b0(plVar13,iVar7);
            }
          }
          else {
            while( true ) {
              puVar1 = (undefined8 *)(*(long *)(lVar4 + 0x80) + lVar15);
              lVar15 = lVar15 + 8;
              FUN_004b6188(plVar13,*puVar1);
              if (*(long *)(*(long *)(lVar4 + 0x80) + lVar15) == 0) break;
              if (**(char **)(lVar4 + 0x98) != '\0') {
                FUN_004b5d10(plVar13);
              }
            }
            *(undefined4 *)((long)plVar13 + 0x14) = 1;
          }
        }
        else {
          for (lVar15 = 8; *(long *)(*(long *)(lVar4 + 0x80) + lVar15) != 0; lVar15 = lVar15 + 8) {
            iVar7 = FUN_004b75b0(0,plVar13,iVar7);
            if ((**(char **)(*(long *)(lVar4 + 0x80) + lVar15) != '\0') &&
               (*(long *)(*(long *)(lVar4 + 0x80) + lVar15 + 8) != 0)) {
              FUN_004b5d10(plVar13,0);
              iVar7 = FUN_004b74b0(plVar13,iVar7);
            }
          }
        }
      }
    }
    else {
      uVar6 = uVar6 | uVar11 & 0x80 | uVar18;
      if (uVar3 == 0x2a) goto LAB_004ba1fc;
      if (uVar3 < 0x2b) {
        if (uVar3 == 1) {
          puVar16 = (uint *)&DAT_0050d36d;
LAB_004ba4b0:
          if ((char)*puVar16 != '\0') {
            FUN_004b6188(plVar13,puVar16);
          }
        }
        else {
          if (uVar3 != 3) {
LAB_004ba468:
            puVar16 = (uint *)FUN_004ba7ec(&uStack_a8,pcVar12,&pcStack_b0);
            goto LAB_004ba478;
          }
          uVar6 = 0x80;
          *(undefined4 *)((long)plVar13 + 0x14) = 1;
        }
      }
      else {
        if (uVar3 == 0x40) goto LAB_004ba1fc;
        if (uVar3 != 0x60) {
          if (uVar3 != 0x2b) goto LAB_004ba468;
          *pcStack_b0 = '\0';
          uVar14 = FUN_004ba774(pcVar5 + 2,0);
          FUN_00429700(&uStack_a0,&DAT_0050c97a,uVar14);
          puVar16 = &uStack_a0;
          goto LAB_004ba4b0;
        }
        *pcStack_b0 = '\0';
        lVar4 = DAT_00529358;
        FUN_004a5ba4(&uStack_a0);
        iVar8 = FUN_004a63dc();
        puVar17 = &DAT_00529000;
        if (iVar8 == 0) {
          DAT_00529360 = FUN_004b4c84;
          FUN_004a6a68(0x700000,1);
          *(undefined4 *)(lVar4 + 0x2c) = 0;
          FUN_004024f0(uStack_a0);
          FUN_004a5bec(uStack_9c,1);
          *(undefined4 *)(lVar4 + 0x3c) = 1;
          plVar13 = (long *)FUN_004a4e44(pcVar5 + 2);
          lVar15 = FUN_004a4830(plVar13,&DAT_0050cebe);
          if (lVar15 == 0) {
LAB_004ba3b4:
            FUN_004b5810();
            FUN_004b8ec0(plVar13);
            uVar9 = *(undefined4 *)(lVar4 + 0x6c);
          }
          else {
            pcVar12 = (char *)FUN_004a4e44((long)plVar13 + 4);
            if (*pcVar12 != '\0') goto LAB_004ba3b4;
            FUN_004b55d0(&DAT_004cd728);
            FUN_004a5d4c();
            uVar9 = 0;
          }
          FUN_004458b8(uVar9);
          puVar17 = extraout_x1;
        }
        iVar19 = 0;
        *(undefined8 *)(puVar17 + 0x360) = 0x4ba060;
        FUN_004024f0(uStack_9c);
        FUN_004a5284(uStack_a0);
        uVar14 = FUN_004b65e0();
        while( true ) {
          iVar10 = FUN_0042ee48(uVar14);
          if (iVar10 == -1) break;
          if (iVar10 != 0) {
            if (iVar10 == 10) {
              iVar19 = iVar19 + 1;
            }
            else {
              for (; iVar19 != 0; iVar19 = iVar19 + -1) {
                FUN_004b5d10(&puStack_80,10);
              }
              FUN_004b5c8c(&puStack_80,iVar10);
            }
          }
        }
        FUN_004b6a0c(uVar14);
        FUN_004a5800(iVar8,&uStack_a0,0);
        uVar11 = uStack_a0 >> 8 & 0xff;
        *(uint *)(lVar4 + 0x6c) = uVar11;
        *(uint *)(lVar4 + 0x70) = uVar11;
        puVar16 = puStack_80;
LAB_004ba478:
        if ((char)bVar2 < '\0') {
          *(undefined4 *)((long)plVar13 + 0x14) = 1;
          if (puVar16 != (uint *)0x0) goto LAB_004ba4b0;
        }
        else if (puVar16 != (uint *)0x0) {
          if ((char)*puVar16 == '\0') goto LAB_004ba4b0;
          iVar7 = FUN_004b75b0(&iStack_b4,plVar13,iVar7,puVar16);
        }
      }
    }
    FUN_00437fd0(uStack_a8);
    if (*pcStack_b0 != '\x03') {
      *pcStack_b0 = '\x03';
    }
    FUN_004b5fd0(&puStack_80);
    param_3 = pcStack_b0 + 1;
    pcStack_b0 = param_3;
  } while( true );
}

