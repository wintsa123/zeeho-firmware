// 功能：功能未能确认；可见将 0x11 写入 *DAT_00529350 的操作。
// rea decompile_all
// name: FUN_004b0034
// address: 0x4b0034
// body: available
// range: 0x4b0034-0x4b054f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4b03e8 to 0x4a5298 FUN_004a5298 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b0034(int *param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  ulong unaff_x20;
  undefined8 uVar12;
  long lVar13;
  uint local_80;
  int local_7c;
  uint local_70;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  lVar13 = 0;
  if ((param_2 & 1) != 0) {
    lVar13 = *(long *)(DAT_00529378 + 0x18);
  }
  do {
    iVar2 = *param_1;
    iVar11 = param_1[4];
    if (iVar2 - 0x16U < 2) {
      iVar2 = param_1[5];
      if (iVar11 != iVar2) {
        unaff_x20 = 0xffffffff;
        goto LAB_004b0350;
      }
    }
    else {
      if (iVar2 - 0x18U < 2) {
        iVar2 = FUN_0045f060(&local_80);
        if (iVar2 < 0) {
          FUN_004a8ccc("can\'t create pipe: %m");
        }
        if (*param_1 == 0x18) {
          uVar12 = *(undefined8 *)(*(long *)(param_1 + 6) + 0x10);
          uVar6 = FUN_00401240(uVar12);
          if (0x1000 < uVar6) goto LAB_004b0110;
          FUN_004a6848(local_7c,uVar12,uVar6);
        }
        else {
          uVar6 = 0;
LAB_004b0110:
          iVar2 = FUN_004aced4(0,0,2);
          if (iVar2 == 0) {
            FUN_004024f0(local_80);
            FUN_004a822c(2);
            FUN_004a822c(3);
            FUN_004a822c(1);
            FUN_004a822c(0x14);
            FUN_00419868(0xd,0);
            iVar2 = local_7c;
            if (*param_1 == 0x18) {
              lVar10 = *(long *)(*(long *)(param_1 + 6) + 0x10);
            }
            else {
              FUN_004afbc8(*(undefined8 *)(param_1 + 6),0,0x80);
              lVar10 = *(long *)(DAT_00529368 + 8);
              uVar6 = DAT_00526d80 - lVar10;
              iVar11 = iVar2;
            }
            FUN_004a6848(iVar2,lVar10,uVar6);
            FUN_004458b8(0);
          }
        }
        FUN_004024f0(local_7c);
        unaff_x20 = (ulong)local_80;
      }
      else {
        uVar12 = *(undefined8 *)(param_1 + 8);
        switch(iVar2) {
        case 0x10:
        case 0x11:
          if (*(char *)(DAT_00529370 + 0x5e) == '\0') goto switchD_004b01e8_caseD_12;
          iVar2 = FUN_0045e770(uVar12,&local_80);
          if (iVar2 < 0) {
            uVar7 = 0xc1;
            break;
          }
          if ((local_70 & 0xf000) == 0x8000) {
LAB_004b02ac:
            *DAT_00529350 = 0x11;
          }
          else {
            uVar6 = FUN_0045eb20(uVar12,1,0x1b6);
            unaff_x20 = uVar6 & 0xffffffff;
            if (-1 < (int)uVar6) {
              iVar2 = FUN_0045e780(uVar6,&local_80);
              if ((iVar2 != 0) || ((local_70 & 0xf000) != 0x8000)) goto LAB_004b0310;
              FUN_004024f0(unaff_x20);
              goto LAB_004b02ac;
            }
          }
          goto LAB_004b02e4;
        case 0x12:
switchD_004b01e8_caseD_12:
          uVar7 = 0x241;
          break;
        default:
          uVar6 = FUN_0045eb20(uVar12,0);
          unaff_x20 = uVar6 & 0xffffffff;
          if (-1 < (int)uVar6) goto LAB_004b0310;
          uVar7 = FUN_004ac138(*DAT_00529350,"no such file");
          FUN_004a8ccc("can\'t open %s: %s",uVar12,uVar7);
        case 0x14:
          uVar7 = 0x42;
          break;
        case 0x15:
          uVar7 = 0x441;
        }
        uVar6 = FUN_0045eb20(uVar12,uVar7,0x1b6);
        unaff_x20 = uVar6 & 0xffffffff;
        if ((int)uVar6 < 0) {
LAB_004b02e4:
          uVar7 = FUN_004ac138(*DAT_00529350,"nonexistent directory");
          FUN_004a8ccc("can\'t create %s: %s",uVar12,uVar7);
        }
      }
LAB_004b0310:
      iVar2 = (int)unaff_x20;
      if (iVar11 == iVar2) {
        iVar2 = 0;
        if (lVar13 != 0) {
          while( true ) {
            lVar10 = lVar13 + (long)iVar2 * 8;
            if (*(int *)(lVar10 + 0xc) == -2) break;
            if (iVar11 == *(int *)(lVar10 + 0xc)) goto LAB_004b0504;
            iVar2 = iVar2 + 1;
          }
          *(int *)(lVar10 + 0xc) = iVar11;
          *(undefined4 *)(lVar10 + 0x10) = 0xffffffff;
        }
      }
      else {
LAB_004b0350:
        iVar5 = iVar2;
        if (iVar2 < 9) {
          iVar5 = 9;
        }
        do {
          if (DAT_00526cc4 == iVar11) {
            DAT_00526cc4 = FUN_004a99b8(iVar11);
LAB_004b03b0:
            bVar1 = true;
          }
          else {
            if (lVar13 != 0) {
              if (iVar11 != 0) {
                for (puVar8 = (undefined8 *)PTR_DAT_00525218; puVar8 != (undefined8 *)0x0;
                    puVar8 = (undefined8 *)*puVar8) {
                  if (*(int *)((long)puVar8 + 0xc) == iVar11) {
                    uVar3 = FUN_004a99b8(iVar11);
                    *(undefined4 *)((long)puVar8 + 0xc) = uVar3;
                    goto LAB_004b03b0;
                  }
                }
              }
              iVar4 = 0;
              while( true ) {
                lVar10 = lVar13 + (long)iVar4 * 8;
                if (*(int *)(lVar10 + 0xc) == -2) break;
                if (*(int *)(lVar10 + 0x10) == iVar11) {
                  iVar5 = FUN_004a8b7c(iVar11,iVar5);
                  *(int *)(lVar10 + 0x10) = iVar5;
                  if (iVar5 < 0) goto LAB_004b03e8;
                  goto LAB_004b0438;
                }
                if (*(int *)(lVar10 + 0xc) == iVar11) goto LAB_004b0438;
                iVar4 = iVar4 + 1;
              }
              iVar5 = FUN_004a8b7c(iVar11,iVar5);
              if ((iVar5 < 0) && (*DAT_00529350 != 9)) {
LAB_004b03e8:
                    /* WARNING: Subroutine does not return */
                FUN_004a5298();
              }
              *(int *)(lVar10 + 0xc) = iVar11;
              *(int *)(lVar10 + 0x10) = iVar5;
              if (*(int *)(DAT_00529378 + 0x20) == iVar11) {
                *(int *)(DAT_00529378 + 0x20) = iVar5;
              }
            }
LAB_004b0438:
            bVar1 = false;
          }
          if (iVar2 == -1) {
            if (!bVar1) {
              FUN_004024f0(iVar11);
            }
            break;
          }
          if (DAT_00526cc4 == iVar2) {
LAB_004b052c:
            *DAT_00529350 = 9;
            FUN_004a8ccc("%d: %m",iVar2);
            return;
          }
          if (iVar2 != 0) {
            for (puVar8 = (undefined8 *)PTR_DAT_00525218; puVar8 != (undefined8 *)0x0;
                puVar8 = (undefined8 *)*puVar8) {
              if (*(int *)((long)puVar8 + 0xc) == iVar2) goto LAB_004b052c;
            }
          }
          if (lVar13 != 0) {
            iVar5 = 0;
            for (piVar9 = (int *)(lVar13 + 0xc); (iVar5 < *(int *)(lVar13 + 8) && (*piVar9 != -2));
                piVar9 = piVar9 + 2) {
              if (piVar9[1] == iVar2) goto LAB_004b052c;
              iVar5 = iVar5 + 1;
            }
          }
          FUN_004a921c(iVar2,iVar11);
          if (-1 < (int)unaff_x20) {
            FUN_004024f0(unaff_x20 & 0xffffffff);
          }
          iVar5 = 9;
          iVar2 = 1;
          unaff_x20 = 0xffffffff;
          bVar1 = iVar11 == 1;
          iVar11 = 2;
        } while (*param_1 == 0x11 && bVar1);
      }
    }
LAB_004b0504:
    param_1 = *(int **)(param_1 + 2);
    if (param_1 == (int *)0x0) {
      FUN_004a8358();
      return;
    }
  } while( true );
}

