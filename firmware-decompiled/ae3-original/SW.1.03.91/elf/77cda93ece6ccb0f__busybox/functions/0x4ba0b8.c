// 功能：功能未能确认；可见将 1 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_004ba0b8
// address: 0x4ba0b8
// body: available
// range: 0x4ba0b8-0x4ba5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004ba0b8(long *param_1,undefined8 param_2,char *param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  char *pcVar13;
  uint *puVar14;
  undefined *puVar15;
  undefined *extraout_x1;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int local_54;
  char *local_50;
  undefined8 local_48;
  uint local_40;
  undefined4 local_3c;
  uint *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar17 = 0;
  local_54 = 0;
  iVar6 = FUN_004b74b0();
  do {
    local_50 = (char *)FUN_00401f70(param_3,3);
    if (local_50 == (char *)0x0) {
      if (*param_3 == '\0') {
        if (((int)param_1[1] ==
             (int)*(undefined8 *)(*param_1 + (long)iVar6 * 8 + -8) + (iVar6 + 0xfU & 0xfffffff0) * 8
            ) && (uVar17 >> 7 == 0)) {
          iVar6 = iVar6 + -1;
          *(undefined4 *)(param_1 + 3) = 1;
        }
        else {
          FUN_004b5d10(param_1,0);
        }
      }
      else {
        if (local_54 != 0) {
          FUN_004b5d10(param_1,0);
          iVar6 = FUN_004b74b0(param_1,iVar6);
        }
        FUN_004b60d4(param_1,param_3);
      }
      return iVar6;
    }
    local_20 = (uint *)0x0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    local_48 = 0;
    if (local_54 != 0) {
      FUN_004b5d10(param_1,0);
      iVar6 = FUN_004b74b0(param_1,iVar6);
      local_54 = 0;
    }
    FUN_004b6084(param_1,param_3,(int)local_50 - (int)param_3);
    pcVar5 = local_50;
    pcVar13 = local_50 + 1;
    local_50 = pcVar13;
    local_50 = (char *)FUN_00401f70(pcVar13,3);
    lVar4 = DAT_00529358;
    uVar10 = *(uint *)(param_1 + 2);
    uVar16 = (uint)(byte)pcVar5[1];
    bVar2 = (byte)uVar10 & 0x80 | pcVar5[1];
    uVar3 = uVar16 & 0x7f;
    if (uVar3 == 0x40) {
LAB_004ba1fc:
      if (*(long *)(*(long *)(DAT_00529358 + 0x80) + 8) != 0) {
        uVar16 = uVar10 & 0x80 | uVar16;
        uVar17 = uVar16 | uVar17;
        if ((char)bVar2 < '\0') {
          lVar12 = 8;
          if ((uVar16 == 0xc0) && ((uVar10 >> 7 & 1) == 0)) {
            iVar7 = 1;
            while( true ) {
              iVar7 = iVar7 + 1;
              puVar1 = (undefined8 *)(*(long *)(lVar4 + 0x80) + lVar12);
              lVar12 = lVar12 + 8;
              FUN_004b6188(param_1,*puVar1);
              if (*(int *)(lVar4 + 0x7c) <= iVar7) break;
              FUN_004b5d10(param_1,0);
              iVar6 = FUN_004b74b0(param_1,iVar6);
            }
          }
          else {
            while( true ) {
              puVar1 = (undefined8 *)(*(long *)(lVar4 + 0x80) + lVar12);
              lVar12 = lVar12 + 8;
              FUN_004b6188(param_1,*puVar1);
              if (*(long *)(*(long *)(lVar4 + 0x80) + lVar12) == 0) break;
              if (**(char **)(lVar4 + 0x98) != '\0') {
                FUN_004b5d10(param_1);
              }
            }
            *(undefined4 *)((long)param_1 + 0x14) = 1;
          }
        }
        else {
          for (lVar12 = 8; *(long *)(*(long *)(lVar4 + 0x80) + lVar12) != 0; lVar12 = lVar12 + 8) {
            iVar6 = FUN_004b75b0(0,param_1,iVar6);
            if ((**(char **)(*(long *)(lVar4 + 0x80) + lVar12) != '\0') &&
               (*(long *)(*(long *)(lVar4 + 0x80) + lVar12 + 8) != 0)) {
              FUN_004b5d10(param_1,0);
              iVar6 = FUN_004b74b0(param_1,iVar6);
            }
          }
        }
      }
    }
    else {
      uVar17 = uVar17 | uVar10 & 0x80 | uVar16;
      if (uVar3 == 0x2a) goto LAB_004ba1fc;
      if (uVar3 < 0x2b) {
        if (uVar3 == 1) {
          puVar14 = (uint *)&DAT_0050d36d;
LAB_004ba4b0:
          if ((char)*puVar14 != '\0') {
            FUN_004b6188(param_1,puVar14);
          }
        }
        else {
          if (uVar3 != 3) {
LAB_004ba468:
            puVar14 = (uint *)FUN_004ba7ec(&local_48,pcVar13,&local_50);
            goto LAB_004ba478;
          }
          uVar17 = 0x80;
          *(undefined4 *)((long)param_1 + 0x14) = 1;
        }
      }
      else {
        if (uVar3 == 0x40) goto LAB_004ba1fc;
        if (uVar3 != 0x60) {
          if (uVar3 != 0x2b) goto LAB_004ba468;
          *local_50 = '\0';
          uVar11 = FUN_004ba774(pcVar5 + 2,0);
          FUN_00429700(&local_40,&DAT_0050c97a,uVar11);
          puVar14 = &local_40;
          goto LAB_004ba4b0;
        }
        *local_50 = '\0';
        lVar4 = DAT_00529358;
        FUN_004a5ba4(&local_40);
        iVar7 = FUN_004a63dc();
        puVar15 = &DAT_00529000;
        if (iVar7 == 0) {
          DAT_00529360 = FUN_004b4c84;
          FUN_004a6a68(0x700000,1);
          *(undefined4 *)(lVar4 + 0x2c) = 0;
          FUN_004024f0(local_40);
          FUN_004a5bec(local_3c,1);
          *(undefined4 *)(lVar4 + 0x3c) = 1;
          param_1 = (long *)FUN_004a4e44(pcVar5 + 2);
          lVar12 = FUN_004a4830(param_1,&DAT_0050cebe);
          if (lVar12 == 0) {
LAB_004ba3b4:
            FUN_004b5810();
            FUN_004b8ec0(param_1);
            uVar8 = *(undefined4 *)(lVar4 + 0x6c);
          }
          else {
            pcVar13 = (char *)FUN_004a4e44((long)param_1 + 4);
            if (*pcVar13 != '\0') goto LAB_004ba3b4;
            FUN_004b55d0(&DAT_004cd728);
            FUN_004a5d4c();
            uVar8 = 0;
          }
          FUN_004458b8(uVar8);
          puVar15 = extraout_x1;
        }
        iVar18 = 0;
        *(undefined8 *)(puVar15 + 0x360) = 0x4ba060;
        FUN_004024f0(local_3c);
        FUN_004a5284(local_40);
        uVar11 = FUN_004b65e0();
        while( true ) {
          iVar9 = FUN_0042ee48(uVar11);
          if (iVar9 == -1) break;
          if (iVar9 != 0) {
            if (iVar9 == 10) {
              iVar18 = iVar18 + 1;
            }
            else {
              for (; iVar18 != 0; iVar18 = iVar18 + -1) {
                FUN_004b5d10(&local_20,10);
              }
              FUN_004b5c8c(&local_20,iVar9);
            }
          }
        }
        FUN_004b6a0c(uVar11);
        FUN_004a5800(iVar7,&local_40,0);
        uVar10 = local_40 >> 8 & 0xff;
        *(uint *)(lVar4 + 0x6c) = uVar10;
        *(uint *)(lVar4 + 0x70) = uVar10;
        puVar14 = local_20;
LAB_004ba478:
        if ((char)bVar2 < '\0') {
          *(undefined4 *)((long)param_1 + 0x14) = 1;
          if (puVar14 != (uint *)0x0) goto LAB_004ba4b0;
        }
        else if (puVar14 != (uint *)0x0) {
          if ((char)*puVar14 == '\0') goto LAB_004ba4b0;
          iVar6 = FUN_004b75b0(&local_54,param_1,iVar6,puVar14);
        }
      }
    }
    FUN_00437fd0(local_48);
    if (*local_50 != '\x03') {
      *local_50 = '\x03';
    }
    FUN_004b5fd0(&local_20);
    param_3 = local_50 + 1;
    local_50 = param_3;
  } while( true );
}

