// 功能：功能未能确认；可见将 0 写入 puVar17 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00169920
// address: 0x169920
// body: available
// range: 0x169920-0x169dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00169920(undefined8 *param_1,char *param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int *piVar15;
  ulong uVar16;
  undefined8 *puVar17;
  int *piVar18;
  undefined8 uVar19;
  byte local_21;
  uint local_20;
  int local_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar12 = FUN_0013a18c();
  if (lVar12 == 0) {
LAB_00169a60:
    iVar7 = 0;
  }
  else {
    if ((*(uint *)(param_2 + 4) >> 5 & 1) == 0) {
      iVar4 = FUN_0013a1bc(lVar12,0x11);
    }
    else {
      iVar4 = -1;
    }
    if (*param_2 == '1') {
      uVar19 = *(undefined8 *)(param_2 + 0x10);
      iVar5 = FUN_0011520c(uVar19);
      iVar10 = *(int *)((long)param_1 + 0x34);
      iVar7 = iVar5;
      if (param_4 != 0) {
        iVar7 = 0;
      }
      *(int *)((long)param_1 + 0x34) = iVar10 + 1;
      *(int *)(param_2 + 0x2c) = iVar10;
      uVar6 = FUN_0013a0f4(lVar12,0x71,iVar10,iVar7);
      if (param_4 == 0) {
        lVar13 = FUN_00125334(*param_1,iVar5,1);
      }
      else {
        lVar13 = 0;
      }
      piVar15 = *(int **)(param_2 + 0x20);
      if ((*(uint *)(param_2 + 4) >> 0xb & 1) == 0) {
        if (piVar15 != (int *)0x0) {
          local_21 = FUN_0012bc9c(uVar19);
          if (local_21 == 0) {
            local_21 = 0x41;
          }
          if (lVar13 != 0) {
            uVar19 = FUN_00148544(param_1,*(undefined8 *)(param_2 + 0x10));
            *(undefined8 *)(lVar13 + 0x20) = uVar19;
          }
          uVar8 = FUN_001154cc(param_1);
          uVar9 = FUN_001154cc(param_1);
          if (param_4 != 0) {
            FUN_0013a214(lVar12,0x4b,0,uVar9,0,"",0xffffffff);
          }
          piVar18 = piVar15 + 2;
          for (iVar7 = *piVar15; 0 < iVar7; iVar7 = iVar7 + -1) {
            uVar19 = *(undefined8 *)piVar18;
            if ((-1 < iVar4) && (iVar10 = FUN_0011e0e8(uVar19), iVar10 == 0)) {
              FUN_0012875c(lVar12,iVar4);
              iVar4 = -1;
            }
            if ((param_4 == 0) || (iVar10 = FUN_0011e408(uVar19,&local_20), iVar10 == 0)) {
              uVar11 = FUN_0016a2f8(param_1,uVar19,uVar8);
              if (param_4 != 0) {
                FUN_0013a0f4(lVar12,0xf,uVar11,*(int *)(lVar12 + 0xb8) + 2);
                uVar19 = 0x7a;
                uVar2 = *(undefined4 *)(param_2 + 0x2c);
                goto LAB_00169bc8;
              }
              FUN_0013a214(lVar12,0x66,uVar11,1,uVar9,&local_21);
              FUN_0013a1cc(lVar12,0x85,*(undefined4 *)(param_2 + 0x2c),uVar9,uVar11,1);
            }
            else {
              uVar2 = *(undefined4 *)(param_2 + 0x2c);
              uVar19 = 0x7b;
              uVar11 = local_20;
LAB_00169bc8:
              FUN_0013a098(lVar12,uVar19,uVar2,uVar9,uVar11);
            }
            piVar18 = piVar18 + 8;
          }
          uVar19 = FUN_0011e894(param_1,uVar8);
          FUN_0011e894(uVar19,uVar9);
        }
      }
      else {
        piVar18 = *(int **)piVar15;
        pcVar1 = "CORRELATED ";
        if (-1 < iVar4) {
          pcVar1 = "";
        }
        FUN_0014ddd0(param_1,1,"%sLIST SUBQUERY",pcVar1);
        if (*piVar18 == iVar5) {
          local_1c = *(int *)(param_2 + 0x2c);
          local_20 = CONCAT31(local_20._1_3_,0xb);
          local_18 = 0;
          local_10 = 0;
          local_10 = FUN_0012be44(*param_1,param_2);
          piVar15[4] = 0;
          iVar7 = FUN_001674a4(param_1,piVar15,&local_20);
          if (iVar7 != 0) {
            FUN_001269e8(*param_1,local_10);
            FUN_00127400(lVar13);
            goto LAB_00169a60;
          }
          FUN_001269e8(*param_1,local_10);
          for (uVar16 = 0; (int)uVar16 < iVar5; uVar16 = uVar16 + 1) {
            uVar14 = FUN_0011e250(uVar19,uVar16 & 0xffffffff);
            uVar14 = FUN_00148690(param_1,uVar14,*(undefined8 *)(piVar18 + uVar16 * 8 + 2));
            *(undefined8 *)(lVar13 + uVar16 * 8 + 0x20) = uVar14;
          }
        }
      }
      if (lVar13 != 0) {
        FUN_001287c4(lVar12,uVar6,lVar13,0xfffffff7);
      }
      iVar7 = 0;
    }
    else {
      pcVar1 = "CORRELATED ";
      if (-1 < iVar4) {
        pcVar1 = "";
      }
      puVar17 = *(undefined8 **)(param_2 + 0x20);
      FUN_0014ddd0(param_1,1,"%sSCALAR SUBQUERY",pcVar1);
      cVar3 = *param_2;
      if (cVar3 == '\x7f') {
        iVar7 = *(int *)*puVar17;
      }
      else {
        iVar7 = 1;
      }
      local_18 = 0;
      local_10 = 0;
      local_1c = *(int *)(param_1 + 7) + 1;
      *(int *)(param_1 + 7) = *(int *)(param_1 + 7) + iVar7;
      if (cVar3 == '\x7f') {
        local_18 = CONCAT44(iVar7,local_1c);
        local_20 = CONCAT31(local_20._1_3_,10);
        FUN_0013a098(lVar12,0x49,0,local_1c,local_1c + iVar7 + -1);
      }
      else {
        local_20 = CONCAT31(local_20._1_3_,3);
        FUN_0013a0f4(lVar12,0x46,0);
      }
      uVar19 = FUN_00125584(*param_1,0x8f,&PTR_s_1_001b6f70_0x3f_001c9190,0);
      if (puVar17[0xc] == 0) {
        uVar19 = FUN_00145c6c(param_1,0x89,uVar19,0);
        puVar17[0xc] = uVar19;
      }
      else {
        FUN_0012d1c4(*param_1,*(undefined8 *)(puVar17[0xc] + 0x10));
        *(undefined8 *)(puVar17[0xc] + 0x10) = uVar19;
      }
      *(undefined4 *)(puVar17 + 2) = 0;
      iVar7 = FUN_001674a4(param_1,puVar17,&local_20);
      if (iVar7 != 0) goto LAB_00169a60;
      iVar7 = local_1c;
    }
    if (param_3 != 0) {
      FUN_0013a7ac(lVar12,*(undefined4 *)(param_2 + 0x2c),param_3);
    }
    if (-1 < iVar4) {
      FUN_00124204(lVar12,iVar4);
    }
  }
  return iVar7;
}

