// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00240aec
// address: 0x240aec
// body: available
// range: 0x240aec-0x2410df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x240bdc to 0x187b40 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00240aec(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  byte bVar18;
  long lVar19;
  long local_78;
  undefined4 local_60;
  int iStack_5c;
  undefined4 uStack_58;
  int local_54;
  int local_50;
  int iStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_18;
  int iStack_14;
  int local_10;
  int local_c;
  undefined8 local_8;
  
  iVar13 = -1;
  lVar15 = 0;
  (**(code **)(**(long **)(param_1 + 0x20) + 8))
            (*(long **)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x40),
             *(undefined4 *)(param_1 + 0x3c),*(undefined8 *)(param_1 + 0x50),
             *(undefined4 *)(*(long *)(param_1 + 0x28) + 0x4c));
  iVar16 = *(int *)(param_1 + 0x3c);
  local_78 = (long)iVar16;
  lVar8 = *(long *)(param_1 + 0x48);
  lVar14 = local_78 * 2;
  do {
    local_78 = local_78 + -1;
    iVar16 = iVar16 + -1;
    if (iVar16 == -1) {
      return;
    }
    bVar5 = *(byte *)(lVar8 + lVar14 + lVar15 + -2);
    bVar18 = bVar5 & 0x20;
    if (iVar13 == -1) {
      if ((bVar5 & 0x20) != 0) {
        iVar13 = iVar16;
      }
    }
    else if ((bVar5 & 0x20) == 0) {
      iVar13 = iVar13 - iVar16;
      if (iVar13 < 1) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("nmarks > 0","../3rdparty/harfbuzz/src/harfbuzz-shaper.cpp",0x2c,
                      "void positionCluster(HB_ShaperItem*, int, int)");
      }
      lVar2 = *(long *)(param_1 + 0x40);
      lVar3 = *(long *)(param_1 + 0x48);
      lVar19 = (lVar14 + lVar15) * 2;
      lVar9 = lVar19 + -4;
      (**(code **)(**(long **)(param_1 + 0x20) + 0x20))
                (*(long **)(param_1 + 0x20),*(undefined4 *)(lVar2 + lVar9),&local_60);
      if (*(int *)(param_1 + 0x14) == 4) {
        if (local_54 < -iStack_5c) {
          local_54 = -iStack_5c;
        }
      }
      iVar7 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))(*(long **)(param_1 + 0x20),0);
      iVar12 = local_54;
      iVar7 = iVar7 / 10;
      iVar6 = (iVar7 + -0x100) / 4;
      iVar11 = iVar7 + iVar6 + 0x40;
      if (0x100 < iVar7) {
        iVar11 = iVar6 + 0x140;
      }
      if ((iVar13 == 2) &&
         ((bVar5 = *(byte *)(lVar3 + lVar14 + lVar15 + 1), bVar5 == 0xe8 || ((bVar5 & 0xfd) == 0xe4)
          ))) {
        lVar1 = lVar14 + 2 + lVar15;
        bVar5 = *(byte *)(lVar3 + lVar1 + 1);
        if (bVar5 < 0x25) {
          if ((0x1edb800000U >> ((ulong)bVar5 & 0x3f) & 1) == 0) goto LAB_00240cd4;
        }
        else if (bVar5 != 0x6b) {
LAB_00240cd4:
          if (bVar5 != 0x7a) goto LAB_00240cdc;
        }
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))
                  (*(long **)(param_1 + 0x20),*(undefined4 *)(lVar2 + lVar19),&local_18);
        iVar12 = iVar12 + local_c;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))
                  (*(long **)(param_1 + 0x20),*(undefined4 *)(lVar2 + lVar1 * 2),&local_18);
        iVar12 = iVar12 + local_c;
        if (iVar7 * 10 < iVar12 + iVar11 * 2) {
          iVar11 = (iVar7 * 10 - iVar12) / 2;
        }
      }
LAB_00240cdc:
      bVar5 = *(byte *)(param_1 + 0x18);
      local_48 = 0;
      local_40 = 0;
      lVar19 = 1;
      local_38 = 0;
      do {
        lVar1 = lVar19 + local_78;
        (**(code **)(**(long **)(param_1 + 0x20) + 0x20))
                  (*(long **)(param_1 + 0x20),*(undefined4 *)(lVar2 + lVar9 + lVar19 * 4),&local_30)
        ;
        bVar4 = *(byte *)(lVar3 + lVar1 * 2 + 1);
        iVar12 = iVar11;
        if (bVar4 < 200) {
          if (((byte)(bVar4 - 0x1b) < 10) && (iVar11 < 3)) {
            iVar12 = iVar11 + 1;
          }
          if (0x20 < bVar4) {
            if (bVar4 < 0x25) goto LAB_00240d84;
LAB_00240e50:
            if ((bVar4 != 0x67 && bVar4 != 9) && (bVar4 != 0x76)) {
              if ((bVar4 == 0x6b || bVar4 == 0x18) || (bVar4 == 0x7a)) {
                if (bVar18 != 0xe8) {
                  bVar4 = 0xe8;
                  goto LAB_00240ed8;
                }
                goto switchD_00240ed0_caseD_e8;
              }
              if (bVar4 != 0x19) goto LAB_00240eac;
              if (bVar18 != 0xe4) {
                bVar4 = 0xe4;
                goto LAB_00240ed8;
              }
              goto switchD_00240ed0_caseD_e4;
            }
            if (bVar18 != 0xde) {
              bVar4 = 0xde;
LAB_00240ed8:
              bVar18 = bVar4;
              local_48 = CONCAT44(iStack_5c,local_60);
              local_40 = CONCAT44(local_54,uStack_58);
              local_38 = CONCAT44(iStack_4c,local_50);
              goto LAB_00240eb4;
            }
            goto switchD_00240ed0_caseD_de;
          }
          if ((0x12057fc00U >> ((ulong)bVar4 & 0x3f) & 1) == 0) {
LAB_00240d84:
            if ((0x1ed8800000U >> ((ulong)bVar4 & 0x3f) & 1) == 0) goto LAB_00240e50;
            if (bVar18 != 0xe6) {
              bVar4 = 0xe6;
              goto LAB_00240ed8;
            }
            goto switchD_00240ed0_caseD_e6;
          }
          if (bVar18 != 0xdc) {
            bVar4 = 0xdc;
            goto LAB_00240ed8;
          }
          goto switchD_00240ed0_caseD_dc;
        }
LAB_00240eac:
        if (bVar4 != bVar18) goto LAB_00240ed8;
LAB_00240eb4:
        switch(bVar18) {
        case 200:
          iVar12 = 0;
        case 0xda:
        case 0xe9:
          iVar7 = ((local_48._4_4_ + local_40._4_4_) - iStack_2c) + iVar12;
          iVar12 = (int)local_48 - local_30;
          break;
        default:
          iVar7 = 0;
          iVar12 = 0;
          break;
        case 0xca:
          iVar12 = 0;
        case 0xdc:
switchD_00240ed0_caseD_dc:
          iVar7 = (local_48._4_4_ + local_40._4_4_) - iStack_2c;
LAB_00240ff8:
          iVar7 = iVar7 + iVar12;
          iVar12 = ((int)local_40 - local_28) / 2 + ((int)local_48 - local_30);
          break;
        case 0xcc:
          iVar12 = 0;
        case 0xde:
switchD_00240ed0_caseD_de:
          iVar7 = ((local_48._4_4_ + local_40._4_4_) - iStack_2c) + iVar12;
          iVar12 = (((int)local_48 + (int)local_40) - local_28) - local_30;
          break;
        case 0xd4:
          iVar7 = 0;
          goto LAB_00240e8c;
        case 0xd6:
          iVar12 = 0;
          goto LAB_00240da4;
        case 0xd8:
          iVar7 = 0;
          goto LAB_002410ac;
        case 0xe0:
          iVar12 = -iVar12;
        case 0xe2:
          iVar7 = 0;
          break;
        case 0xe4:
        case 0xea:
switchD_00240ed0_caseD_e4:
          iVar7 = -iVar12;
LAB_00240e8c:
          iVar12 = (int)local_48 - local_30;
LAB_00240e94:
          iVar7 = ((local_48._4_4_ - iStack_2c) - local_24) + iVar7;
          break;
        case 0xe6:
switchD_00240ed0_caseD_e6:
          iVar12 = -iVar12;
          bVar18 = 0xe6;
LAB_00240da4:
          iVar7 = (local_48._4_4_ - iStack_2c) - local_24;
          goto LAB_00240ff8;
        case 0xe8:
switchD_00240ed0_caseD_e8:
          iVar7 = -iVar12;
          bVar18 = 0xe8;
LAB_002410ac:
          iVar12 = (((int)local_48 + (int)local_40) - local_30) - local_28;
          goto LAB_00240e94;
        }
        local_30 = iVar12 + local_30;
        iStack_2c = iVar7 + iStack_2c;
        local_18 = (int)local_48;
        if (local_30 < (int)local_48) {
          local_18 = local_30;
        }
        lVar17 = lVar1 * 8;
        local_8 = local_38;
        iStack_14 = local_48._4_4_;
        if (iStack_2c < local_48._4_4_) {
          iStack_14 = iStack_2c;
        }
        local_10 = local_30 + local_28;
        if (local_30 + local_28 < (int)local_48 + (int)local_40) {
          local_10 = (int)local_48 + (int)local_40;
        }
        local_10 = local_10 - local_18;
        local_c = iStack_2c + local_24;
        if (iStack_2c + local_24 < local_48._4_4_ + local_40._4_4_) {
          local_c = local_48._4_4_ + local_40._4_4_;
        }
        local_c = local_c - iStack_14;
        lVar10 = *(long *)(param_1 + 0x58);
        local_48 = CONCAT44(iStack_14,local_18);
        local_40 = CONCAT44(local_c,local_10);
        if ((bVar5 & 1) == 0) {
          *(int *)(lVar10 + lVar17) = iVar12 - local_50;
          iVar7 = iVar7 - iStack_4c;
        }
        else {
          *(int *)(lVar10 + lVar17) = iVar12;
        }
        *(int *)(lVar10 + lVar17 + 4) = iVar7;
        lVar19 = lVar19 + 1;
        *(undefined4 *)(*(long *)(param_1 + 0x50) + lVar1 * 4) = 0;
      } while ((int)lVar19 <= iVar13);
      iVar13 = -1;
    }
    lVar15 = lVar15 + -2;
  } while( true );
}

