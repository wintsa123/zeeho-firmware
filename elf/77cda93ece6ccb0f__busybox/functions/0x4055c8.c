// 功能：功能未能确认；根据 uVar2 >> 8 分派处理分支。
// rea decompile_all
// name: FUN_004055c8
// address: 0x4055c8
// body: available
// range: 0x4055c8-0x4062a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_004055c8(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong *puVar12;
  long lVar13;
  uint *puVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  uint *unaff_x21;
  char *unaff_x22;
  long lVar18;
  ulong uVar19;
  undefined *puVar20;
  uint *unaff_x26;
  double dVar21;
  double unaff_d8;
  double unaff_d9;
  double dVar22;
  undefined8 local_38;
  uint local_2c;
  uint *local_8;
  
  if (param_1 == (uint *)0x0) {
    puVar7 = (uint *)FUN_004c24c8(param_2,0);
    return puVar7;
  }
  lVar8 = FUN_004c15ac(2);
  lVar4 = DAT_00529358;
  do {
    uVar3 = *param_1;
    *(uint *)(lVar4 + -0x48) = param_1[1];
    uVar2 = uVar3 & 0xff00;
    local_8 = *(uint **)(param_1 + 2);
    uVar6 = uVar3 & 0x7f;
    if (uVar2 >> 8 == 1) {
      if ((*local_8 & 0xff00) == 0x2700) {
        lVar18 = *(long *)(local_8 + 2);
      }
      else {
        if ((*local_8 & 0xff00) != 0x1800) {
          pcVar9 = "Not an array";
          goto LAB_00405b78;
        }
        lVar18 = *(long *)(lVar4 + 0xf0) + (long)(int)local_8[2] * 0x20;
      }
      if (*(long *)(local_8 + 4) == 0) {
        FUN_004c154c(lVar18);
        FUN_004c178c();
      }
      else {
        FUN_004055c8(*(long *)(local_8 + 4),lVar8);
        uVar10 = FUN_004c1f00();
        uVar11 = FUN_004c154c(lVar18);
        FUN_004c1c38(uVar11,uVar10);
      }
      goto switchD_00405744_caseD_2;
    }
    if ((uVar3 >> 0x10 & 1) != 0) {
      unaff_x21 = (uint *)FUN_004055c8(local_8,lVar8);
    }
    if ((uVar3 >> 0x11 & 1) != 0) {
      unaff_x26 = (uint *)FUN_004055c8(*(undefined8 *)(param_1 + 4),lVar8 + 0x20);
    }
    if ((uVar3 >> 0x12 & 1) != 0) {
      unaff_x22 = (char *)FUN_004c1f00(unaff_x21);
    }
    if ((uVar3 >> 0x13 & 1) != 0) {
      local_38 = FUN_004c1f00(unaff_x26);
    }
    if ((uVar3 >> 0x14 & 1) != 0) {
      unaff_d9 = (double)FUN_004c19b4(unaff_x21);
    }
    switch(uVar2 >> 8) {
    case 2:
      goto switchD_00405744_caseD_2;
    case 3:
      *(undefined8 *)(lVar4 + -0x50) = *(undefined8 *)(param_1 + 2);
      goto switchD_00405744_caseD_2;
    case 4:
    case 5:
      puVar20 = PTR_DAT_00525948;
      if (*(long *)(param_1 + 4) != 0) {
        plVar15 = (long *)FUN_004c1b04(*(undefined8 *)(lVar4 + -0x60),local_38);
        if (*plVar15 == 0) {
          if (uVar6 == 0x7c) {
            lVar18 = FUN_0042b680(local_38,&DAT_0050eda8);
            *plVar15 = lVar18;
            if (lVar18 == 0) {
              FUN_004a4d8c("popen");
            }
            *(undefined4 *)((long)plVar15 + 0x1c) = 1;
          }
          else {
            if (uVar6 == 0x77) {
              pcVar9 = "w";
            }
            else {
              pcVar9 = "a";
            }
            lVar18 = FUN_004a5a64(local_38,pcVar9);
            *plVar15 = lVar18;
          }
        }
        puVar20 = (undefined *)*plVar15;
      }
      if (uVar2 == 0x400) {
        if (local_8 == (uint *)0x0) {
          uVar10 = FUN_004c1f00(*(undefined8 *)(lVar4 + 0x60));
          FUN_0042ef60(uVar10,puVar20);
        }
        else {
          while (local_8 != (uint *)0x0) {
            uVar10 = FUN_004c14e4(&local_8);
            puVar7 = (uint *)FUN_004055c8(uVar10,lVar8);
            lVar18 = DAT_00529358;
            if ((*puVar7 & 1) == 0) {
              uVar10 = FUN_004c1f00();
            }
            else {
              uVar11 = *(undefined8 *)(DAT_00529358 + -0x20);
              uVar10 = FUN_004c1f00(*(undefined8 *)(DAT_00529358 + 0x20));
              FUN_004c19b4(puVar7);
              FUN_004c1e1c(uVar11,0xf0,uVar10,1);
              uVar10 = *(undefined8 *)(lVar18 + -0x20);
            }
            FUN_0042ef60(uVar10,puVar20);
            if (local_8 != (uint *)0x0) {
              uVar10 = FUN_004c1f00(*(undefined8 *)(DAT_00529358 + 0x30));
              FUN_0042ef60(uVar10,puVar20);
            }
          }
        }
        uVar10 = FUN_004c1f00(*(undefined8 *)(DAT_00529358 + 0x38));
        FUN_0042ef60(uVar10,puVar20);
      }
      else {
        uVar10 = FUN_004c41b4();
        FUN_0042ef60(uVar10,puVar20);
        FUN_00437fd0(uVar10);
      }
      FUN_0042a618(puVar20);
      goto LAB_00406244;
    case 6:
      lVar18 = FUN_004c154c(unaff_x26);
      if ((*unaff_x21 >> 0xb & 1) == 0) {
        lVar13 = 0;
        *unaff_x21 = *unaff_x21 | 0x800;
      }
      else {
        lVar13 = *(long *)(unaff_x21 + 6);
      }
      plVar15 = (long *)FUN_004a5984((ulong)*(uint *)(lVar18 + 0xc) + 0x21);
      *(long **)(unaff_x21 + 6) = plVar15;
      plVar15[2] = lVar13;
      *plVar15 = (long)(plVar15 + 3);
      plVar15[1] = (long)(plVar15 + 3);
      for (uVar6 = 0; uVar6 < *(uint *)(lVar18 + 4); uVar6 = uVar6 + 1) {
        for (lVar13 = *(long *)(*(long *)(lVar18 + 0x10) + (ulong)uVar6 * 8); lVar13 != 0;
            lVar13 = *(long *)(lVar13 + 0x20)) {
          FUN_00401080(*plVar15,lVar13 + 0x28);
          FUN_004c14b0(plVar15);
        }
      }
      goto LAB_00406244;
    case 7:
      iVar5 = FUN_004c1a30(unaff_x21);
LAB_004057b0:
      if (iVar5 == 0) goto LAB_0040586c;
      goto LAB_00405888;
    default:
switchD_00405744_caseD_8:
      pcVar9 = "Possible syntax error";
LAB_00405b78:
      FUN_004c1df8(pcVar9);
      goto LAB_00405b7c;
    case 10:
      FUN_004c3898((int)unaff_d9);
    case 0x27:
      param_2 = *(uint **)(param_1 + 2);
      if (param_2 == *(uint **)(lVar4 + 0x98)) {
        FUN_004c223c();
      }
LAB_00405a7c:
      if (*(long *)(param_1 + 4) != 0) {
        uVar10 = FUN_004c154c(param_2);
        param_2 = (uint *)FUN_004c1b04(uVar10,local_38);
      }
LAB_00406244:
      if (0x600 < uVar2) break;
switchD_00405744_caseD_2:
      param_1 = *(uint **)(param_1 + 6);
      goto LAB_00406264;
    case 0xb:
      goto switchD_00405744_caseD_b;
    case 0xc:
      *(undefined4 *)(lVar4 + -0xc) = 1;
      goto switchD_00405744_caseD_b;
    case 0xd:
      if ((*local_8 & 0xff00) != 0x1300) {
        iVar5 = FUN_004c43e0();
        goto LAB_004057b0;
      }
      if (((uVar3 >> 0x15 & 1) == 0) &&
         (iVar5 = FUN_004c43e0(*(undefined8 *)(local_8 + 2)), iVar5 == 0)) goto LAB_0040586c;
      *param_1 = *param_1 | 0x200000;
      iVar5 = FUN_004c43e0(*(undefined8 *)(local_8 + 4));
      if (iVar5 != 0) {
        *param_1 = *param_1 & 0xffdfffff;
      }
LAB_00405888:
      param_1 = *(uint **)(param_1 + 6);
      break;
    case 0xe:
      puVar12 = *(ulong **)(unaff_x21 + 6);
      if (puVar12[1] < *puVar12) {
        uVar10 = FUN_004c14b0(puVar12 + 1);
        FUN_004c24f8(unaff_x21,uVar10);
        goto LAB_00405888;
      }
      uVar19 = puVar12[2];
      FUN_00437fd0();
      *(ulong *)(unaff_x21 + 6) = uVar19;
LAB_0040586c:
      param_1 = *(uint **)(param_1 + 4);
      break;
    case 0x10:
    case 0x22:
      dVar21 = (double)FUN_004c19b4(unaff_x26);
      switch(uVar6) {
      case 0x25:
        if (dVar21 == 0.0) {
LAB_00406104:
          pcVar9 = "Division by zero";
          goto LAB_00405b78;
        }
        unaff_d9 = unaff_d9 - (double)(long)(unaff_d9 / dVar21) * dVar21;
        break;
      case 0x26:
        unaff_d9 = (double)FUN_00408de0(unaff_d9,dVar21);
        break;
      case 0x2a:
        unaff_d9 = unaff_d9 * dVar21;
        break;
      case 0x2b:
        unaff_d9 = unaff_d9 + dVar21;
        break;
      case 0x2d:
        unaff_d9 = unaff_d9 - dVar21;
        break;
      case 0x2f:
        if (dVar21 == 0.0) goto LAB_00406104;
        unaff_d9 = unaff_d9 / dVar21;
      }
      if (uVar2 != 0x1000) {
        param_2 = unaff_x21;
      }
      param_2 = (uint *)FUN_004c2638(unaff_d9,param_2);
      break;
    case 0x11:
      param_2 = (uint *)FUN_004c3c3c(param_1,param_2);
      break;
    case 0x13:
    case 0x15:
      if (uVar2 == 0x1300) {
        puVar17 = (undefined1 *)FUN_004c1f00(*(undefined8 *)(lVar4 + 0x58));
      }
      else {
        puVar17 = &DAT_0050d36e;
      }
      uVar10 = FUN_004a5d8c("%s%s%s",unaff_x22,puVar17,local_38);
      goto LAB_00406074;
    case 0x14:
      FUN_004c19b4(unaff_x21);
      if ((((*unaff_x21 ^ 0x4000) & 0x4201) == 0) ||
         (FUN_004c19b4(unaff_x26), ((*unaff_x26 ^ 0x4000) & 0x4201) == 0)) {
        uVar10 = FUN_004c1f00(unaff_x21);
        uVar11 = FUN_004c1f00(unaff_x26);
        if (*(int *)(lVar4 + -0x18) == 0) {
          iVar5 = FUN_00400fc0(uVar10,uVar11);
        }
        else {
          iVar5 = FUN_0043b088(uVar10);
        }
        dVar21 = (double)iVar5;
      }
      else {
        dVar21 = (double)FUN_004c19b4(unaff_x21);
        dVar22 = (double)FUN_004c19b4(unaff_x26);
        dVar21 = dVar21 - dVar22;
      }
      uVar6 = uVar3 & 0x7e;
      if (uVar6 == 2) {
        local_2c = (uint)(0.0 <= dVar21);
      }
      else if (uVar6 == 4) {
        local_2c = (uint)(dVar21 == 0.0);
      }
      else if (uVar6 == 0) {
        local_2c = (uint)(0.0 < dVar21);
      }
      uVar6 = (uVar3 ^ 1 ^ local_2c) & 1;
LAB_00406234:
      dVar22 = (double)(int)uVar6;
      goto LAB_00406238;
    case 0x16:
      dVar22 = unaff_d8;
      switch(uVar6) {
      case 0:
        lVar18 = (long)unaff_d9;
        goto LAB_00405df8;
      case 1:
        iVar5 = FUN_0041ba58();
        dVar22 = (double)iVar5 / 2147483647.0;
        break;
      case 2:
        dVar22 = (double)FUN_004081b0(unaff_d9);
        break;
      case 3:
        dVar22 = (double)FUN_00408cd8(unaff_d9);
        break;
      case 4:
        dVar22 = (double)FUN_00408d68(unaff_d9);
        break;
      case 5:
        dVar22 = (double)FUN_00407090(unaff_d9);
        break;
      case 6:
        dVar22 = (double)FUN_00408fb0(unaff_d9);
        break;
      case 7:
        dVar22 = (double)*(uint *)(lVar4 + 0xf8);
        if (local_8 == (uint *)0x0) {
          iVar5 = FUN_0043c3e8(0);
        }
        else {
          iVar5 = (int)unaff_d9;
        }
        *(int *)(lVar4 + 0xf8) = iVar5;
        FUN_0041b390();
        break;
      case 8:
        lVar18 = FUN_0043c3e8(0);
LAB_00405df8:
        dVar22 = (double)lVar18;
        break;
      case 9:
        if (local_8 == (uint *)0x0) {
          unaff_x22 = (char *)FUN_004c1f00(*(undefined8 *)(lVar4 + 0x60));
        }
        else if ((*unaff_x21 >> 1 & 1) != 0) {
          dVar22 = (double)**(uint **)(unaff_x21 + 6);
          break;
        }
        uVar19 = FUN_00401240(unaff_x22);
        dVar22 = (double)uVar19;
        break;
      case 10:
        FUN_004a5d4c();
        dVar22 = 0.0;
        if ((unaff_x22 != (char *)0x0) && (*unaff_x22 != '\0')) {
          iVar5 = FUN_0041ef98(unaff_x22);
          dVar22 = (double)(iVar5 >> 8);
        }
        break;
      case 0xb:
        if (local_8 == (uint *)0x0) {
          puVar20 = PTR_DAT_00525948;
        }
        else {
          if ((unaff_x22 == (char *)0x0) || (*unaff_x22 == '\0')) {
            FUN_004a5d4c();
            break;
          }
          puVar16 = (undefined8 *)FUN_004c1b04(*(undefined8 *)(lVar4 + -0x60),unaff_x22);
          puVar20 = (undefined *)*puVar16;
        }
        FUN_0042a618(puVar20);
        break;
      case 0xc:
        iVar5 = 0;
        plVar15 = (long *)FUN_004c1aa4(*(undefined8 *)(lVar4 + -0x60),unaff_x22);
        if (plVar15 != (long *)0x0) {
          iVar5 = 0;
          if (*plVar15 != 0) {
            if (*(int *)((long)plVar15 + 0x1c) == 0) {
              iVar5 = FUN_0042a198();
            }
            else {
              iVar5 = thunk_FUN_0042a198();
            }
          }
          FUN_00437fd0(plVar15[1]);
          FUN_004c1c38(*(undefined8 *)(lVar4 + -0x60),unaff_x22);
          if (iVar5 != 0) {
            FUN_004c2638((double)*DAT_00529350,*(undefined8 *)(lVar4 + 0x80));
          }
        }
        dVar22 = (double)iVar5;
      }
      unaff_d8 = dVar22;
      goto LAB_00406238;
    case 0x17:
      dVar21 = (double)FUN_004c19b4(unaff_x26);
      uVar6 = (uint)dVar21;
      param_2 = (uint *)(ulong)uVar6;
      if ((int)uVar6 < 0) {
        pcVar9 = "Access to negative field";
        goto LAB_00405b78;
      }
      if (uVar6 == 0) {
        param_2 = *(uint **)(lVar4 + 0x60);
      }
      else {
        FUN_004c223c();
        if (*(int *)(lVar4 + -0x44) < (int)uVar6) {
          FUN_004c16dc(uVar6);
        }
        param_2 = (uint *)(*(long *)(lVar4 + -0x38) + (long)(int)uVar6 * 0x20 + -0x20);
      }
      break;
    case 0x18:
      param_2 = (uint *)(*(long *)(lVar4 + 0xf0) + (long)(int)param_1[2] * 0x20);
      goto LAB_00405a7c;
    case 0x19:
      iVar5 = **(int **)(param_1 + 4);
      if ((iVar5 == 0) && (*(long *)(*(int **)(param_1 + 4) + 2) == 0)) {
        pcVar9 = "Call to undefined function";
        goto LAB_00405b78;
      }
      puVar14 = (uint *)FUN_004c15ac(iVar5 + 1);
      puVar7 = puVar14;
      do {
        if (local_8 == (uint *)0x0) break;
        uVar10 = FUN_004c14e4(&local_8);
        uVar10 = FUN_004055c8(uVar10,lVar8);
        puVar1 = puVar7 + 8;
        FUN_004c297c(puVar7,uVar10);
        *puVar7 = *puVar7 | 0x2000;
        *(undefined8 *)(puVar7 + 6) = uVar10;
        puVar7 = puVar1;
      } while ((long)puVar1 - (long)puVar14 >> 5 < (long)(ulong)**(uint **)(param_1 + 4));
      uVar10 = *(undefined8 *)(lVar4 + 0xf0);
      *(uint **)(lVar4 + 0xf0) = puVar14;
      uVar11 = *(undefined8 *)(lVar4 + -0x50);
      param_2 = (uint *)FUN_004055c8(*(undefined8 *)(*(long *)(param_1 + 4) + 8),param_2);
      *(undefined8 *)(lVar4 + -0x50) = uVar11;
      FUN_004c2ed8(*(undefined8 *)(lVar4 + 0xf0));
      *(undefined8 *)(lVar4 + 0xf0) = uVar10;
      break;
    case 0x1a:
    case 0x20:
      if (local_8 != (uint *)0x0) {
        plVar15 = (long *)FUN_004c1b04(*(undefined8 *)(lVar4 + -0x60),unaff_x22);
        if (*plVar15 == 0) {
          if (uVar2 == 0x2000) {
            lVar18 = FUN_0042b680(unaff_x22,"r");
            *plVar15 = lVar18;
            *(undefined4 *)((long)plVar15 + 0x1c) = 1;
          }
          else {
            lVar18 = FUN_004a5254(unaff_x22);
            *plVar15 = lVar18;
          }
          goto LAB_00405cf8;
        }
LAB_00405d00:
        if (*(long *)(param_1 + 4) == 0) {
          unaff_x26 = *(uint **)(DAT_00529358 + 0x60);
        }
        uVar6 = FUN_004c2694(plVar15,unaff_x26);
        lVar18 = DAT_00529358;
        if ((0 < (int)uVar6) && (local_8 == (uint *)0x0)) {
          FUN_004c2674(*(undefined8 *)(DAT_00529358 + 0x88));
          FUN_004c2674(*(undefined8 *)(lVar18 + 0x90));
        }
        goto LAB_00406234;
      }
      if (*(long *)(lVar4 + -0x78) == 0) {
        uVar10 = FUN_004c29e0();
        *(undefined8 *)(lVar4 + -0x78) = uVar10;
      }
      plVar15 = *(long **)(lVar4 + -0x78);
      if (plVar15 != (long *)0x0) {
LAB_00405cf8:
        if (*plVar15 != 0) goto LAB_00405d00;
      }
      FUN_004c2638((double)*DAT_00529350,*(undefined8 *)(DAT_00529358 + 0x80));
      dVar22 = -1.0;
      goto LAB_00406238;
    case 0x1b:
      uVar10 = FUN_004c154c(unaff_x26);
      lVar18 = FUN_004c1aa4(uVar10,unaff_x22);
      dVar22 = 0.0;
      if (lVar18 != 0) {
        dVar22 = 1.0;
      }
      goto LAB_00406238;
    case 0x1c:
      iVar5 = FUN_004c1a30(unaff_x21);
      dVar22 = 0.0;
      if (iVar5 != 0) {
LAB_004060a8:
        iVar5 = FUN_004c43e0(dVar22,*(undefined8 *)(param_1 + 4));
        dVar22 = (double)iVar5;
      }
      goto LAB_00406238;
    case 0x1d:
      iVar5 = FUN_004c1a30(unaff_x21);
      dVar22 = 1.0;
      if (iVar5 == 0) goto LAB_004060a8;
      goto LAB_00406238;
    case 0x1e:
      local_8 = *(uint **)(param_1 + 4);
      goto LAB_00405adc;
    case 0x1f:
      param_2 = (uint *)FUN_004c297c(unaff_x21,unaff_x26);
      break;
    case 0x21:
      local_8 = param_1;
      unaff_x22 = (char *)FUN_004c1f00(*(undefined8 *)(lVar4 + 0x60));
LAB_00405adc:
      lVar18 = lVar4 + 0x100;
      lVar13 = FUN_004c3924(local_8,lVar18);
      iVar5 = FUN_004597f0(lVar13,unaff_x22,0,0,0);
      if (lVar18 == lVar13) {
        FUN_00459658(lVar18);
      }
      FUN_004c2638((double)((iVar5 == 0) != (uVar6 == 0x21)),param_2);
      goto LAB_00406244;
    case 0x23:
      FUN_004c297c(param_2,unaff_x21);
      break;
    case 0x24:
      uVar10 = FUN_004c41b4(local_8);
LAB_00406074:
      FUN_004c24c8(param_2,uVar10);
      break;
    case 0x25:
      if ((**(uint **)(param_1 + 4) & 0xff00) != 0x1200) goto switchD_00405744_caseD_8;
LAB_00405b7c:
      iVar5 = FUN_004c1a30(unaff_x21);
      if (iVar5 == 0) {
        uVar10 = *(undefined8 *)(*(long *)(param_1 + 4) + 0x10);
      }
      else {
        uVar10 = *(undefined8 *)(*(long *)(param_1 + 4) + 8);
      }
      param_2 = (uint *)FUN_004055c8(uVar10,param_2);
      break;
    case 0x26:
      dVar21 = (double)FUN_004c19b4(unaff_x26);
      if (uVar6 == 0x4d) {
        dVar22 = dVar21 - 1.0;
LAB_00405fa0:
        dVar21 = dVar22;
LAB_00405fb0:
        FUN_004c2638(dVar22,unaff_x26);
        dVar22 = dVar21;
      }
      else {
        if (0x4d < uVar6) {
          if (uVar6 == 0x6d) {
            dVar22 = dVar21 - 1.0;
          }
          else {
            if (uVar6 != 0x70) {
              dVar22 = dVar21;
              if (uVar6 == 0x50) {
                dVar22 = dVar21 + 1.0;
                goto LAB_00405fa0;
              }
              goto LAB_00405fd4;
            }
            dVar22 = dVar21 + 1.0;
          }
          goto LAB_00405fb0;
        }
        if (uVar6 == 0x21) {
          iVar5 = FUN_004c1a30(unaff_x26);
          dVar22 = 0.0;
          if (iVar5 == 0) {
            dVar22 = 1.0;
          }
        }
        else {
          dVar22 = -dVar21;
          if (uVar6 != 0x2d) {
            dVar22 = dVar21;
          }
        }
      }
LAB_00405fd4:
LAB_00406238:
      FUN_004c2638(dVar22,param_2);
      break;
    case 0x28:
      goto switchD_00405744_caseD_28;
    }
    if (0xfff < uVar2) {
LAB_00406274:
      FUN_004c2ed8(lVar8);
      return param_2;
    }
LAB_00406264:
    if ((*(int *)(DAT_00529358 + -0x10) != 0) || (param_1 == (uint *)0x0)) goto LAB_00406274;
  } while( true );
switchD_00405744_caseD_b:
  *(undefined4 *)(lVar4 + -0x10) = 1;
switchD_00405744_caseD_28:
  FUN_004c16a0(param_2);
  goto LAB_00406244;
}

