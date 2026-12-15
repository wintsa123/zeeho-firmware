// 功能：功能未能确认；可见对 FcPatternCreate、FcConfigSubstituteWithPat 的调用。
// rea decompile_all
// name: FcFontRenderPrepare
// address: 0x118d5c
// body: available
// range: 0x118d5c-0x11939b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118da4 to 0x107600 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcFontRenderPrepare(undefined8 param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  uint uVar12;
  ulong uVar13;
  ulong extraout_x8;
  ulong extraout_x8_00;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong *puVar18;
  ulong *puVar19;
  double param3;
  undefined1 auVar20 [16];
  int local_13c;
  long local_138;
  undefined1 auStack_130 [4];
  int local_12c;
  undefined1 local_128 [16];
  ulong local_118 [16];
  undefined1 auStack_98 [16];
  int local_88;
  
  auVar20._8_8_ = local_128._8_8_;
  auVar20._0_8_ = local_128._0_8_;
  local_12c = 0;
  if (param_2 == (int *)0x0) {
    pcVar3 = "pat != NULL";
    uVar12 = 0x219;
    local_128 = auVar20;
  }
  else if (param_3 == (int *)0x0) {
    pcVar3 = "font != NULL";
    uVar12 = 0x21a;
  }
  else {
    FUN_0011c2bc(param_3,0x32,0,&local_12c);
    if (local_12c != 2) {
      if (local_12c != 0) {
        FUN_0011e92c(auStack_98,0,0);
      }
      lVar4 = FcPatternCreate();
      if (lVar4 == 0) {
        return 0;
      }
      local_138 = 0;
LAB_00118e5c:
      if (*param_3 <= (int)local_138) {
        for (lVar15 = 0; (int)lVar15 < *param_2; lVar15 = lVar15 + 1) {
          lVar14 = *(long *)(param_2 + 2);
          lVar16 = lVar15 * 0x10;
          lVar9 = FUN_0011b5e0(param_3,*(undefined4 *)((long)param_2 + lVar16 + lVar14));
          if (((lVar9 == 0) &&
              (uVar12 = *(uint *)((long)param_2 + lVar16 + lVar14), (uVar12 & 0xfffffffb) != 2)) &&
             (uVar12 != 4)) {
            uVar10 = *(ulong *)((long)param_2 + lVar16 + lVar14 + 8);
            if ((uVar10 & 1) != 0) {
              uVar10 = (long)param_2 + (uVar10 & 0xfffffffffffffffe) + lVar16 + lVar14;
            }
            uVar5 = FUN_0011b1dc(uVar10);
            FUN_0011b9bc(lVar4,uVar12,uVar5,0);
          }
        }
        if ((local_12c != 0) && (local_88 != 0)) {
          local_118[0] = 0;
          iVar2 = FUN_0011c1f8(lVar4,0x31,0,local_118);
          if (iVar2 == 0) {
            FUN_0011ea04(auStack_98,0x2c);
            FUN_0011eb00(auStack_98,local_118[0]);
            FUN_0011bca8(lVar4,0x31);
          }
          uVar5 = FUN_0011eac8(auStack_98);
          FUN_0011be88(lVar4,0x31,uVar5);
          FUN_0011e958(auStack_98);
        }
        FcConfigSubstituteWithPat(param_1,lVar4,param_2,1);
        return lVar4;
      }
      lVar9 = *(long *)(param_3 + 2);
      lVar14 = local_138 * 0x10;
      lVar15 = lVar14 + lVar9;
      uVar12 = *(uint *)((long)param_3 + lVar14 + lVar9);
      if ((uVar12 & 0xfffffffb) != 2 && uVar12 != 4) {
        if (((uVar12 & 0xfffffffd) == 1) || (uVar12 == 5)) {
          puVar6 = (undefined4 *)FUN_0011b5e0(param_3,uVar12 + 1);
          puVar7 = (undefined4 *)FUN_0011b5e0(param_2,*(int *)((long)param_3 + lVar14 + lVar9) + 1);
          if (puVar6 == (undefined4 *)0x0 || puVar7 == (undefined4 *)0x0) {
            if (puVar6 == (undefined4 *)0x0) goto LAB_00119188;
            uVar10 = *(ulong *)((long)param_3 + lVar15 + 8);
            if ((uVar10 & 1) != 0) {
              uVar10 = (long)param_3 + (uVar10 & 0xfffffffffffffffe) + lVar15;
            }
            uVar5 = FUN_0011b1dc(uVar10);
            uVar10 = *(ulong *)(puVar6 + 2);
            if ((uVar10 & 1) != 0) {
              uVar10 = (long)puVar6 + (uVar10 & 0xfffffffffffffffe);
            }
            uVar17 = FUN_0011b1dc(uVar10);
          }
          else {
            local_118[0] = CONCAT44(local_118[0]._4_4_,1);
            lVar16 = FUN_00117fdc(*puVar7);
            uVar10 = *(ulong *)(puVar7 + 2);
            if ((uVar10 & 1) != 0) {
              uVar10 = (long)puVar7 + (uVar10 & 0xfffffffffffffffe);
            }
            uVar13 = *(ulong *)(puVar6 + 2);
            if ((uVar13 & 1) != 0) {
              uVar13 = (long)puVar6 + (uVar13 & 0xfffffffffffffffe);
            }
            if (lVar16 == 0) {
              local_118[0] = local_118[0] & 0xffffffff00000000;
            }
            else {
              iVar2 = FUN_00118788(extraout_x8 & 0xffffffff,lVar16,uVar10,uVar13,0,0,local_118,
                                   auStack_130);
              if (iVar2 == 0) goto LAB_00119034;
            }
            puVar18 = *(ulong **)((long)param_3 + lVar15 + 8);
            if (((ulong)puVar18 & 1) != 0) {
              puVar18 = (ulong *)((long)param_3 + ((ulong)puVar18 & 0xfffffffffffffffe) + lVar15);
            }
            puVar19 = *(ulong **)(puVar6 + 2);
            if (((ulong)puVar19 & 1) != 0) {
              puVar19 = (ulong *)((long)puVar6 + ((ulong)puVar19 & 0xfffffffffffffffe));
            }
            uVar17 = 0;
            uVar5 = 0;
            local_13c = 0;
            while (puVar18 != (ulong *)0x0 || puVar19 != (ulong *)0x0) {
              if ((int)local_118[0] == local_13c) {
                if (puVar18 != (ulong *)0x0) {
                  auVar20 = FUN_0011af14(puVar18 + 1);
                  uVar5 = FUN_0011b0d4(uVar5,auVar20._0_8_,auVar20._8_8_,1);
                  if (puVar19 == (ulong *)0x0) goto LAB_001190bc;
                }
                auVar20 = FUN_0011af14(puVar19 + 1);
                uVar17 = FUN_0011b0d4(uVar17,auVar20._0_8_,auVar20._8_8_,1);
              }
              else {
                if (puVar18 != (ulong *)0x0) {
                  auVar20 = FUN_0011af14(puVar18 + 1);
                  uVar5 = FUN_0011b140(uVar5,auVar20._0_8_,auVar20._8_8_,1);
                  if (puVar19 == (ulong *)0x0) goto LAB_001190bc;
                }
                auVar20 = FUN_0011af14(puVar19 + 1);
                uVar17 = FUN_0011b140(uVar17,auVar20._0_8_,auVar20._8_8_,1);
              }
LAB_001190bc:
              local_13c = local_13c + 1;
              if (puVar18 == (ulong *)0x0) {
                puVar8 = (ulong *)0x0;
LAB_00119134:
                puVar11 = (ulong *)*puVar19;
                if (((ulong)puVar11 & 1) != 0) {
                  puVar11 = (ulong *)((long)puVar19 + ((ulong)puVar11 & 0xfffffffffffffffe));
                }
              }
              else {
                puVar8 = (ulong *)*puVar18;
                if (((ulong)puVar8 & 1) != 0) {
                  puVar8 = (ulong *)((long)puVar18 + ((ulong)puVar8 & 0xfffffffffffffffe));
                }
                if (puVar19 != (ulong *)0x0) goto LAB_00119134;
                puVar11 = (ulong *)0x0;
              }
              puVar19 = puVar11;
              puVar18 = puVar8;
            }
          }
          FUN_0011b9bc(lVar4,*(undefined4 *)((long)param_3 + lVar14 + lVar9),uVar5,0);
          uVar1 = *puVar6;
          uVar5 = 0;
        }
        else {
LAB_00119188:
          puVar6 = (undefined4 *)
                   FUN_0011b5e0(param_2,*(undefined4 *)((long)param_3 + lVar14 + lVar9));
          uVar10 = *(ulong *)((long)param_3 + lVar15 + 8);
          if (puVar6 != (undefined4 *)0x0) {
            lVar16 = FUN_00117fdc(*puVar6,0);
            uVar13 = *(ulong *)(puVar6 + 2);
            if ((uVar13 & 1) != 0) {
              uVar13 = (long)puVar6 + (uVar13 & 0xfffffffffffffffe);
            }
            if ((uVar10 & 1) != 0) {
              uVar10 = (long)param_3 + (uVar10 & 0xfffffffffffffffe) + lVar15;
            }
            if (lVar16 == 0) {
              auVar20 = FUN_0011af14(uVar10 + 8);
              local_128 = auVar20;
            }
            else {
              iVar2 = FUN_00118788(extraout_x8_00 & 0xffffffff,lVar16,uVar13,uVar10,local_128,0,0,
                                   auStack_130);
              if (iVar2 == 0) {
LAB_00119034:
                FcPatternDestroy(lVar4);
                return 0;
              }
            }
            FUN_0011bc1c(lVar4,*(undefined4 *)((long)param_3 + lVar14 + lVar9),local_128._0_8_,
                         local_128._8_8_,0);
            param3 = (double)local_128._8_8_;
            if (local_12c != 0) {
              uVar10 = *(ulong *)((long)param_3 + lVar15 + 8);
              if ((uVar10 & 1) != 0) {
                uVar10 = (long)param_3 + (uVar10 & 0xfffffffffffffffe) + lVar15;
              }
              if ((*(int *)(uVar10 + 8) == 9) && (*(int *)((long)param_3 + lVar14 + lVar9) - 8U < 3)
                 ) {
                if (local_128._0_4_ == 2) {
                  if (local_88 != 0) {
                    FUN_0011ea04(auStack_98,0x2c);
                  }
                  iVar2 = *(int *)((long)param_3 + lVar14 + lVar9);
                  if (iVar2 == 9) {
                    pcVar3 = "wdth";
                  }
                  else if (iVar2 == 10) {
                    pcVar3 = "opsz";
                  }
                  else if (iVar2 == 8) {
                    iVar2 = FcWeightToOpenType((int)param3);
                    param3 = (double)iVar2;
                    pcVar3 = "wght";
                  }
                  else {
                    pcVar3 = "    ";
                  }
                  sprintf((char *)local_118,"%4s=%g",pcVar3,param3);
                  FUN_0011eb00(auStack_98,local_118);
                  goto LAB_001192e4;
                }
                pcVar3 = "v.type == FcTypeDouble";
                uVar12 = 0x294;
                goto LAB_00118da4;
              }
            }
            goto LAB_001192e4;
          }
          uVar1 = *(undefined4 *)((long)param_3 + lVar14 + lVar9);
          if ((uVar10 & 1) != 0) {
            uVar10 = (long)param_3 + (uVar10 & 0xfffffffffffffffe) + lVar15;
          }
          uVar17 = FUN_0011b1dc(uVar10);
          uVar5 = 1;
        }
        FUN_0011b9bc(lVar4,uVar1,uVar17,uVar5);
      }
LAB_001192e4:
      local_138 = local_138 + 1;
      goto LAB_00118e5c;
    }
    pcVar3 = "variable != FcDontCare";
    uVar12 = 0x21d;
  }
LAB_00118da4:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"fcmatch.c",uVar12,"IA__FcFontRenderPrepare");
}

