// 功能：功能未能确认；可见对 QRectF::contains、sqrt 的调用。
// rea decompile_all
// name: FUN_0035c948
// address: 0x35c948
// body: available
// range: 0x35c948-0x35de37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035c948(double param_1,long *param_2,double *param_3,double *param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  char cVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  long lVar31;
  double *pdVar32;
  ulong uVar33;
  int *piVar34;
  int extraout_w1;
  int iVar35;
  int extraout_w1_00;
  int iVar36;
  ulong uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int extraout_w9;
  int extraout_w9_00;
  int extraout_w9_01;
  int extraout_w9_02;
  int extraout_w9_03;
  int extraout_w10;
  int iVar44;
  ulong uVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  ulong uVar49;
  char *pcVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  float fVar59;
  double dVar60;
  double dVar61;
  double extraout_d16;
  double extraout_d16_00;
  double extraout_d17;
  double extraout_d17_00;
  undefined8 extraout_d17_01;
  double extraout_d17_02;
  undefined1 auVar62 [12];
  uint local_920;
  uint local_91c;
  uint local_918;
  uint local_914;
  uint local_910;
  uint local_908;
  uint local_904;
  int local_8ec;
  int local_8e8;
  int local_8e4;
  double local_8e0;
  double local_8d8;
  double local_8d0;
  double local_8c8;
  double local_8c0;
  double local_8b8;
  double local_8b0;
  double local_8a8;
  double dStack_8a0;
  double local_898;
  double dStack_890;
  double local_888 [2];
  undefined8 local_878;
  double local_870;
  undefined8 local_868;
  double local_860;
  undefined8 local_858;
  double local_850;
  double local_848;
  double local_840;
  double local_838;
  double local_830;
  double local_828;
  double local_820;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  param_5 = param_5 & 0xff;
  dVar56 = *param_4;
  if ((*param_3 == 0.0) || (dVar56 == 0.0)) {
    dVar51 = *param_3 - dVar56;
    if (dVar51 < 0.0) {
      dVar51 = -dVar51;
    }
    dVar56 = 1e-12;
    if (1e-12 < dVar51) goto LAB_0035c9c4;
  }
  else {
    cVar16 = FUN_0035c19c();
    if (cVar16 == '\0') goto LAB_0035c9c4;
  }
  dVar56 = param_4[1];
  if ((param_3[1] == 0.0) || (dVar56 == 0.0)) {
    dVar51 = param_3[1] - dVar56;
    if (dVar51 < 0.0) {
      dVar51 = -dVar51;
    }
    dVar56 = 1e-12;
    if (dVar51 <= 1e-12) {
      return;
    }
  }
  else {
    cVar16 = FUN_0035c19c();
    if (cVar16 != '\0') {
      return;
    }
  }
LAB_0035c9c4:
  if (((0.0 < param_1) && (lVar31 = *param_2, *(int *)(lVar31 + 0x18) <= *(int *)(lVar31 + 0x20)))
     && (*(int *)(lVar31 + 0x1c) <= *(int *)(lVar31 + 0x24))) {
    local_8c8 = *param_3;
    local_8c0 = param_3[1];
    local_8b8 = *param_4;
    local_8b0 = param_4[1];
    if (param_5 != 0) {
      dVar51 = (double)FUN_0020da94(&local_8b8,&local_8c8);
      dVar57 = param_1 * 0.5;
      local_8c8 = local_8c8 - dVar51 * dVar57;
      local_8c0 = local_8c0 - dVar56 * dVar57;
      local_8b8 = local_8b8 + dVar51 * dVar57;
      local_8b0 = local_8b0 + dVar56 * dVar57;
    }
    dVar56 = param_4[1] - param_3[1];
    if (dVar56 < 0.0) {
      dVar56 = -dVar56;
    }
    dVar51 = *param_4 - *param_3;
    if (dVar51 < 0.0) {
      dVar51 = -dVar51;
    }
    dVar57 = param_1 * dVar56 * 0.5;
    dStack_8a0 = param_1 * dVar51 * 0.5;
    local_858 = (double)*(int *)(*param_2 + 0x18);
    local_850 = (double)*(int *)(*param_2 + 0x1c);
    local_8a8 = dVar57;
    dVar51 = (double)FUN_0020da94(&local_858,&local_8a8);
    local_828 = (double)(*(int *)(*param_2 + 0x20) + 1);
    local_820 = (double)(*(int *)(*param_2 + 0x24) + 1);
    dVar56 = dVar57;
    local_838 = (double)FUN_0020da80(&local_828,&local_8a8);
    local_838 = local_838 - dVar51;
    dVar56 = dVar56 - dVar57;
    local_848 = dVar51;
    local_840 = dVar57;
    local_830 = dVar56;
    cVar16 = QRectF::contains((QPointF *)&local_848);
    if ((cVar16 == '\0') || (cVar16 = QRectF::contains((QPointF *)&local_848), cVar16 == '\0')) {
      dVar51 = 1.0;
      dVar56 = 0.0;
      local_888[0] = local_8c8;
      local_888[1] = local_8c0;
      lVar31 = 0;
      local_878 = local_8b8 - local_8c8;
      local_870 = local_8b0 - local_8c0;
      local_860 = local_840;
      local_868 = local_848;
      local_858 = local_838 + local_848;
      local_850 = local_830 + local_840;
      do {
        dVar52 = *(double *)((long)local_888 + lVar31 + 0x10);
        dVar57 = *(double *)((long)&local_868 + lVar31);
        dVar58 = *(double *)((long)local_888 + lVar31);
        if (dVar52 == 0.0) {
          if (dVar58 <= dVar57) {
            return;
          }
          if (*(double *)((long)&local_858 + lVar31) <= dVar58) {
            return;
          }
        }
        else {
          dVar52 = 1.0 / dVar52;
          dVar53 = (dVar57 - dVar58) * dVar52;
          dVar52 = (*(double *)((long)&local_858 + lVar31) - dVar58) * dVar52;
          dVar57 = dVar53;
          if (dVar53 <= dVar52) {
            dVar57 = dVar52;
            dVar52 = dVar53;
          }
          if (dVar56 < dVar52) {
            dVar56 = dVar52;
          }
          if (dVar51 <= dVar57) {
            dVar57 = dVar51;
          }
          if (dVar57 <= dVar56) {
            return;
          }
          dVar51 = dVar57;
        }
        lVar31 = lVar31 + 8;
      } while (lVar31 != 0x10);
      local_828 = (double)FUN_0020da94(&local_8b8,&local_8c8);
      dVar57 = dVar56 * dVar57;
      local_828 = dVar56 * local_828;
      local_820 = dVar57;
      dVar52 = (double)FUN_0020da80(&local_8c8,&local_828);
      dVar56 = dVar57;
      local_828 = (double)FUN_0020da94(&local_8b8,&local_8c8);
      dVar56 = dVar51 * dVar56;
      local_828 = dVar51 * local_828;
      local_820 = dVar56;
      local_8b8 = (double)FUN_0020da80(&local_8c8,&local_828);
      local_8c8 = dVar52;
      local_8c0 = dVar57;
      local_8b0 = dVar56;
    }
    if (*(char *)*param_2 == '\0') {
      if (((char *)*param_2)[1] != '\0') {
        local_8c8 = local_8c8 + 0.484375;
        local_8c0 = local_8c0 + 0.484375;
        local_8b8 = local_8b8 + 0.484375;
        dVar56 = local_8b0;
        local_8b0 = local_8b0 + 0.484375;
      }
    }
    dVar57 = (double)FUN_0020da94(param_3,param_4);
    dVar51 = dVar56;
    dVar52 = (double)FUN_0020da94(&local_8c8,&local_8b8);
    dVar51 = dVar51 * dVar51 + dVar52 * dVar52;
    if (dVar51 != 0.0) {
      dVar56 = sqrt((dVar57 * dVar57 + dVar56 * dVar56) / dVar51);
      pcVar50 = (char *)*param_2;
      param_1 = param_1 * dVar56;
      local_20 = *(undefined8 *)(pcVar50 + 8);
      local_18 = *(undefined8 *)(pcVar50 + 0x10);
      local_10 = *(undefined8 *)(pcVar50 + 0x18);
      uStack_8 = *(undefined8 *)(pcVar50 + 0x20);
      local_28 = 0;
      if ((int)((local_8b0 - local_8c0) * 64.0) == 0) {
        dVar56 = local_8b8 - local_8c8;
        local_8c8 = (local_8c8 + local_8b8) * 0.5;
        if (dVar56 < 0.0) {
          dVar56 = -dVar56;
        }
        dVar51 = dVar56 * 0.5 * param_1;
        local_8b0 = local_8c0 + dVar56 * 0.5 * param_1;
        param_1 = 1.0 / param_1;
        local_8c0 = local_8c0 - dVar51;
        local_8b8 = local_8c8;
      }
      dVar51 = local_8c0;
      dVar56 = local_8c8;
      if ((int)((local_8b8 - local_8c8) * 64.0) == 0) {
        if (local_8b0 < local_8c0) {
          local_8c8 = local_8b8;
          local_8c0 = local_8b0;
          local_8b8 = dVar56;
          local_8b0 = dVar51;
        }
        dVar51 = local_8b0;
        dVar56 = local_8c0;
        local_898 = local_8c8 - (local_8b0 - local_8c0) * param_1 * 0.5;
        local_888[0] = local_8c8 + (local_8b0 - local_8c0) * param_1 * 0.5;
        local_868 = (double)*(int *)(pcVar50 + 0x18);
        local_858 = (double)(*(int *)(pcVar50 + 0x20) + 1);
        pdVar32 = (double *)FUN_0035e8ec(&local_868,&local_898,&local_858);
        dVar58 = *pdVar32;
        local_898 = dVar58;
        pdVar32 = (double *)FUN_0035e8ec(&local_868,local_888,&local_858);
        dVar57 = *pdVar32;
        local_878 = (double)*(int *)(pcVar50 + 0x1c);
        local_868 = dVar56;
        local_858 = (double)(*(int *)(pcVar50 + 0x24) + 1);
        local_888[0] = dVar57;
        pdVar32 = (double *)FUN_0035e8ec(&local_878,&local_868,&local_858);
        dVar52 = *pdVar32;
        local_868 = dVar51;
        local_8c0 = dVar52;
        pdVar32 = (double *)FUN_0035e8ec(&local_878,&local_868,&local_858);
        dVar56 = *pdVar32;
        local_8b0 = dVar56;
        if (((int)((dVar57 - dVar58) * 64.0) != 0) && ((int)((dVar56 - dVar52) * 64.0) != 0)) {
          if (*pcVar50 == '\0') {
            iVar46 = (int)(dVar52 + 0.5);
            if (dVar56 < 0.5) {
              iVar47 = -1;
            }
            else {
              iVar47 = (int)(dVar56 - 0.5);
            }
            if (dVar57 < 0.5) {
              iVar36 = -1;
            }
            else {
              iVar36 = (int)(dVar57 - 0.5);
            }
            for (; iVar46 <= iVar47; iVar46 = iVar46 + 1) {
              FUN_0035e5e4(&local_828,(int)(dVar58 + 0.5),(iVar36 - (int)(dVar58 + 0.5)) + 1,iVar46,
                           0xffffffff);
            }
          }
          else {
            iVar38 = (int)dVar57;
            iVar46 = (int)dVar58 + 1;
            iVar47 = FUN_0035c310(dVar58);
            iVar47 = iVar46 * 0x10000 - iVar47;
            iVar36 = FUN_0035c310(dVar57);
            iVar36 = iVar36 + iVar38 * -0x10000;
            if (extraout_w1 == iVar38) {
              uVar45 = 1;
              local_868 = (double)CONCAT44(local_868._4_4_,extraout_w1);
              local_858 = (double)CONCAT44(local_858._4_4_,1);
              local_878 = (double)CONCAT44(local_878._4_4_,(iVar47 + iVar36) * 0xff);
            }
            else {
              uVar45 = 1;
              local_878 = (double)CONCAT44(local_878._4_4_,iVar47 * 0xff);
              local_868 = (double)CONCAT44(local_868._4_4_,extraout_w1);
              iVar44 = iVar38 - extraout_w1;
              local_858 = (double)CONCAT44(local_858._4_4_,1);
              if (iVar47 == 0x10000) {
                local_858 = (double)CONCAT44(local_858._4_4_,iVar44);
              }
              else if (1 < iVar44) {
                uVar45 = 2;
                local_878 = (double)CONCAT44(0xff0000,iVar47 * 0xff);
                local_868 = (double)CONCAT44(iVar46,extraout_w1);
                local_858 = (double)CONCAT44(iVar44 + -1,1);
              }
              if (iVar36 != 0) {
                lVar31 = uVar45 * 4;
                *(int *)((long)&local_878 + lVar31) = iVar36 * 0xff;
                uVar45 = (ulong)((int)uVar45 + 1);
                *(int *)((long)&local_868 + lVar31) = iVar38;
                *(undefined4 *)((long)&local_858 + lVar31) = 1;
              }
            }
            iVar38 = (int)dVar56;
            iVar47 = FUN_0035c310(dVar52);
            iVar36 = FUN_0035c310(dVar56);
            iVar46 = (int)dVar52 << 0x10;
            while (iVar46 <= iVar38 * 0x10000) {
              iVar44 = iVar46 + 0x10000;
              iVar42 = iVar46 >> 0x10;
              iVar43 = iVar36;
              if (iVar44 < iVar36) {
                iVar43 = iVar44;
              }
              iVar29 = iVar47;
              if (iVar47 < iVar46) {
                iVar29 = iVar46;
              }
              if (*(int *)(*param_2 + 0x24) < iVar42) break;
              lVar31 = 0;
              do {
                lVar1 = lVar31 * 4;
                lVar2 = lVar31 * 4;
                lVar3 = lVar31 * 4;
                lVar31 = lVar31 + 1;
                FUN_0035e5e4(&local_828,*(undefined4 *)((long)&local_868 + lVar3),
                             *(undefined4 *)((long)&local_858 + lVar2),iVar42,
                             (ulong)((long)(iVar43 - iVar29) *
                                    (long)*(int *)((long)&local_878 + lVar1)) >> 0x20 & 0xff);
                iVar46 = iVar44;
              } while ((int)lVar31 < (int)uVar45);
            }
          }
        }
      }
      else {
        if (local_8b0 < local_8c0) {
          local_8c8 = local_8b8;
          local_8c0 = local_8b0;
          local_8b8 = dVar56;
          local_8b0 = dVar51;
        }
        dVar56 = (double)FUN_0020da94(&local_8b8,&local_8c8);
        local_888[0] = 0.0;
        local_888[1] = 0.0;
        local_878 = 0.0;
        local_870 = 0.0;
        local_868 = 0.0;
        local_860 = 0.0;
        local_858 = 0.0;
        local_850 = 0.0;
        local_898 = param_1 * 0.5 * dVar51;
        dStack_890 = -(dVar56 * param_1 * 0.5);
        dVar56 = local_8c8;
        if (local_8b8 <= local_8c8) {
          local_888[0] = (double)FUN_0020da94(&local_8c8,&local_898);
          local_888[1] = dVar56;
          local_878 = (double)FUN_0020da94(&local_8b8,&local_898);
          local_870 = dVar56;
          local_868 = (double)FUN_0020da80(&local_8c8,&local_898);
          local_860 = dVar56;
          local_858 = (double)FUN_0020da80(&local_8b8,&local_898);
        }
        else {
          local_888[0] = (double)FUN_0020da80();
          local_888[1] = dVar56;
          local_878 = (double)FUN_0020da94(&local_8c8,&local_898);
          local_870 = dVar56;
          local_868 = (double)FUN_0020da80(&local_8b8,&local_898);
          local_860 = dVar56;
          local_858 = (double)FUN_0020da94(&local_8b8,&local_898);
        }
        local_850 = dVar56;
        local_888[0] = (double)FUN_0035c358(local_888);
        local_888[1] = dVar56;
        local_858 = (double)FUN_0035c358(&local_858);
        local_850 = dVar56;
        local_878 = (double)FUN_0035c358(&local_878);
        local_870 = dVar56;
        local_868 = (double)FUN_0035c358(&local_868);
        local_8e0 = (double)*(int *)(*param_2 + 0x1c);
        local_8d8 = local_888[1];
        local_8d0 = (double)*(int *)(*param_2 + 0x24);
        local_860 = dVar56;
        pdVar32 = (double *)FUN_0035e8ec(&local_8e0,&local_8d8,&local_8d0);
        dVar60 = *pdVar32;
        local_8d8 = local_850;
        pdVar32 = (double *)FUN_0035e8ec(&local_8e0,&local_8d8,&local_8d0);
        dVar61 = *pdVar32;
        dVar58 = (double)FUN_0020da94(&local_878,local_888);
        dVar51 = dVar56;
        dVar53 = (double)FUN_0020da94(&local_868,local_888);
        dVar57 = dVar51;
        dVar54 = (double)FUN_0020da94(&local_858,&local_878);
        dVar52 = dVar57;
        dVar55 = (double)FUN_0020da94(&local_858,&local_868);
        if (dVar56 == 0.0) {
          dVar56 = -1e+20;
          if (0.0 < dVar58) {
            dVar56 = 1e+20;
          }
        }
        else {
          dVar56 = dVar58 / dVar56;
        }
        if (dVar57 == 0.0) {
          dVar57 = -1e+20;
          if (0.0 < dVar54) {
            dVar57 = 1e+20;
          }
        }
        else {
          dVar57 = dVar54 / dVar57;
        }
        if (dVar51 == 0.0) {
          dVar51 = -1e+20;
          if (0.0 < dVar53) {
            dVar51 = 1e+20;
          }
        }
        else {
          dVar51 = dVar53 / dVar51;
        }
        if (dVar52 == 0.0) {
          dVar52 = -1e+20;
          if (0.0 < dVar55) {
            dVar52 = 1e+20;
          }
        }
        else {
          dVar52 = dVar55 / dVar52;
        }
        iVar46 = FUN_0035c310(dVar56);
        iVar47 = FUN_0035c310(dVar51);
        iVar36 = FUN_0035c310(dVar57);
        iVar38 = FUN_0035c310(dVar52);
        if (extraout_d16 == 0.0) {
          dVar56 = 1e+20;
        }
        else {
          dVar56 = 1.0 / extraout_d16;
        }
        uVar17 = FUN_0035c310(dVar56);
        if (dVar51 == 0.0) {
          dVar56 = 1e+20;
        }
        else {
          dVar56 = 1.0 / dVar51;
        }
        uVar18 = FUN_0035c310(dVar56);
        if (dVar57 == 0.0) {
          dVar56 = 1e+20;
        }
        else {
          dVar56 = 1.0 / dVar57;
        }
        uVar19 = FUN_0035c310(dVar56);
        if (dVar52 == 0.0) {
          dVar56 = 1e+20;
        }
        else {
          dVar56 = 1.0 / dVar52;
        }
        uVar20 = FUN_0035c310(dVar56);
        dVar56 = local_870;
        pcVar50 = (char *)*param_2;
        if (*pcVar50 == '\0') {
          iVar44 = (int)(local_888[1] + 0.5);
          if (local_870 < 0.5) {
            iVar42 = -1;
          }
          else {
            iVar42 = (int)(local_870 - 0.5);
          }
          if (local_860 < 0.5) {
            iVar43 = -1;
          }
          else {
            iVar43 = (int)(local_860 - 0.5);
          }
          if (local_850 < 0.5) {
            iVar29 = -1;
          }
          else {
            iVar29 = (int)(local_850 - 0.5);
          }
          iVar30 = iVar42;
          if (iVar43 < iVar42) {
            iVar30 = iVar43;
          }
          dVar53 = (double)((float)iVar44 + 0.5) - local_888[1];
          dVar58 = local_888[0];
          iVar22 = FUN_0035c310(local_888[0] + 0.5 + extraout_d16_00 * dVar53,iVar29,iVar30);
          fVar59 = 1.5;
          iVar35 = FUN_0035c310(local_878 + 0.5 + dVar57 * ((double)((float)iVar42 + 1.5) - dVar56))
          ;
          iVar30 = FUN_0035c310((dVar58 - 0.5) + dVar51 * dVar53);
          auVar62 = FUN_0035c310((local_868 - 0.5) +
                                 dVar52 * ((double)((float)iVar43 + fVar59) - extraout_d17_02));
          iVar40 = auVar62._8_4_;
          uVar45 = auVar62._0_8_ & 0xffffffff;
          iVar23 = iVar40 + 1;
          if (*(int *)(pcVar50 + 0x1c) < iVar40 + 1) {
            iVar23 = *(int *)(pcVar50 + 0x1c);
          }
          if (iVar44 < iVar23) {
            iVar22 = iVar22 + (iVar23 - iVar44) * iVar46;
            iVar30 = iVar30 + (iVar23 - iVar44) * iVar47;
            iVar44 = iVar23;
          }
          iVar23 = *(int *)(pcVar50 + 0x24);
          if (iVar40 < *(int *)(pcVar50 + 0x24)) {
            iVar23 = iVar40;
          }
          for (; lVar31 = *param_2, iVar44 <= iVar23; iVar44 = iVar44 + 1) {
            iVar40 = iVar22 >> 0x10;
            if (iVar22 >> 0x10 < *(int *)(lVar31 + 0x18)) {
              iVar40 = *(int *)(lVar31 + 0x18);
            }
            iVar41 = iVar30 >> 0x10;
            if (*(int *)(lVar31 + 0x20) < iVar30 >> 0x10) {
              iVar41 = *(int *)(lVar31 + 0x20);
            }
            if (iVar40 <= iVar41) {
              FUN_0035e5e4(&local_828,iVar40,(iVar41 - iVar40) + 1,iVar44,0xffffffff);
            }
            iVar22 = iVar22 + iVar46;
            iVar30 = iVar30 + iVar47;
          }
          iVar23 = iVar43 + 1;
          if (*(int *)(lVar31 + 0x1c) < iVar43 + 1) {
            iVar23 = *(int *)(lVar31 + 0x1c);
          }
          if (iVar44 < iVar23) {
            iVar35 = iVar35 + (iVar23 - iVar44) * iVar36;
            iVar30 = iVar30 + (iVar23 - iVar44) * iVar47;
            iVar44 = iVar23;
          }
          iVar23 = *(int *)(lVar31 + 0x24);
          if (iVar43 < *(int *)(lVar31 + 0x24)) {
            iVar23 = iVar43;
          }
          for (; lVar31 = *param_2, iVar44 <= iVar23; iVar44 = iVar44 + 1) {
            iVar43 = iVar35 >> 0x10;
            if (iVar35 >> 0x10 < *(int *)(lVar31 + 0x18)) {
              iVar43 = *(int *)(lVar31 + 0x18);
            }
            iVar40 = iVar30 >> 0x10;
            if (*(int *)(lVar31 + 0x20) < iVar30 >> 0x10) {
              iVar40 = *(int *)(lVar31 + 0x20);
            }
            if (iVar43 <= iVar40) {
              FUN_0035e5e4(&local_828,iVar43,(iVar40 - iVar43) + 1,iVar44,0xffffffff);
            }
            iVar35 = iVar35 + iVar36;
            iVar30 = iVar30 + iVar47;
          }
          iVar47 = iVar42 + 1;
          if (*(int *)(lVar31 + 0x1c) < iVar42 + 1) {
            iVar47 = *(int *)(lVar31 + 0x1c);
          }
          if (iVar44 < iVar47) {
            iVar22 = iVar22 + (iVar47 - iVar44) * iVar46;
            uVar45 = (ulong)(uint)(auVar62._0_4_ + (iVar47 - iVar44) * iVar38);
            iVar44 = iVar47;
          }
          iVar47 = *(int *)(lVar31 + 0x24);
          if (iVar42 < *(int *)(lVar31 + 0x24)) {
            iVar47 = iVar42;
          }
          while( true ) {
            lVar31 = *param_2;
            iVar42 = (int)uVar45;
            if (iVar47 < iVar44) break;
            iVar43 = iVar22 >> 0x10;
            if (iVar22 >> 0x10 < *(int *)(lVar31 + 0x18)) {
              iVar43 = *(int *)(lVar31 + 0x18);
            }
            iVar30 = iVar42 >> 0x10;
            if (*(int *)(lVar31 + 0x20) < iVar42 >> 0x10) {
              iVar30 = *(int *)(lVar31 + 0x20);
            }
            if (iVar43 <= iVar30) {
              FUN_0035e5e4(&local_828,iVar43,(iVar30 - iVar43) + 1,iVar44,0xffffffff);
            }
            iVar22 = iVar22 + iVar46;
            uVar45 = (ulong)(uint)(iVar42 + iVar38);
            iVar44 = iVar44 + 1;
          }
          iVar46 = iVar29 + 1;
          if (*(int *)(lVar31 + 0x1c) < iVar29 + 1) {
            iVar46 = *(int *)(lVar31 + 0x1c);
          }
          if (iVar44 < iVar46) {
            iVar35 = iVar35 + (iVar46 - iVar44) * iVar36;
            uVar45 = (ulong)(uint)(iVar42 + (iVar46 - iVar44) * iVar38);
            iVar44 = iVar46;
          }
          iVar46 = *(int *)(lVar31 + 0x24);
          if (iVar29 < *(int *)(lVar31 + 0x24)) {
            iVar46 = iVar29;
          }
          for (; iVar44 <= iVar46; iVar44 = iVar44 + 1) {
            iVar42 = *(int *)(*param_2 + 0x18);
            iVar43 = *(int *)(*param_2 + 0x20);
            iVar47 = iVar35 >> 0x10;
            if (iVar35 >> 0x10 < iVar42) {
              iVar47 = iVar42;
            }
            iVar42 = (int)uVar45 >> 0x10;
            if (iVar43 < iVar42) {
              iVar42 = iVar43;
            }
            if (iVar47 <= iVar42) {
              FUN_0035e5e4(&local_828,iVar47,(iVar42 - iVar47) + 1,iVar44,0xffffffff);
            }
            iVar35 = iVar35 + iVar36;
            uVar45 = (ulong)(uint)((int)uVar45 + iVar38);
          }
        }
        else {
          iVar35 = (int)dVar60;
          iVar41 = (int)local_870;
          iVar40 = (int)local_860;
          dVar55 = (double)iVar35;
          iVar44 = iVar41 * 0x10000;
          iVar42 = iVar40 * 0x10000;
          iVar43 = iVar35 * 0x10000;
          dVar54 = dVar55 - local_888[1];
          iVar29 = (int)dVar61 * 0x10000;
          dVar58 = local_888[0];
          dVar53 = local_888[1];
          iVar30 = iVar41;
          iVar22 = iVar40;
          uVar45 = FUN_0035c310(local_888[0] + extraout_d16_00 * dVar54);
          uVar45 = uVar45 & 0xffffffff;
          auVar62 = FUN_0035c310(dVar58 + dVar51 * dVar54);
          iVar23 = auVar62._8_4_;
          uVar37 = auVar62._0_8_ & 0xffffffff;
          if (iVar30 < iVar23) {
            auVar62 = FUN_0035c310(local_878 + dVar57 * (dVar55 - dVar56));
            iVar23 = auVar62._8_4_;
            uVar49 = auVar62._0_8_ & 0xffffffff;
            dVar51 = extraout_d17_00;
          }
          else {
            uVar49 = 0;
            dVar51 = extraout_d17;
          }
          if (iVar22 < iVar23) {
            uVar21 = FUN_0035c310(local_868 + dVar52 * (dVar55 - dVar51));
          }
          else {
            uVar21 = 0;
          }
          uVar33 = FUN_0035c310(dVar53);
          iVar22 = FUN_0035c310(dVar56,uVar33,uVar33 & 0xffffffff);
          iVar23 = FUN_0035c310(extraout_d17_01);
          iVar24 = FUN_0035c310(local_850);
          iVar30 = iVar43;
          if (iVar43 < extraout_w1_00) {
            iVar30 = extraout_w1_00;
          }
          iVar35 = iVar30 + iVar35 * -0x10000;
          local_920 = (int)uVar45 + (int)((ulong)((long)iVar46 * (long)iVar35) >> 0x10);
          local_908 = (int)uVar37 + (int)((ulong)((long)iVar35 * (long)iVar47) >> 0x10);
          while( true ) {
            iVar35 = (int)uVar37;
            uVar25 = (uint)uVar49;
            iVar39 = (int)uVar45;
            if (iVar29 < iVar43) break;
            iVar4 = iVar43 + 0x10000;
            iVar28 = iVar22;
            if (iVar4 < iVar22) {
              iVar28 = iVar4;
            }
            iVar8 = iVar23;
            if (iVar4 < iVar23) {
              iVar8 = iVar4;
            }
            iVar9 = iVar22;
            if (iVar22 < iVar43) {
              iVar9 = iVar43;
            }
            iVar10 = iVar23;
            if (iVar23 < iVar43) {
              iVar10 = iVar43;
            }
            iVar11 = iVar24;
            if (iVar4 < iVar24) {
              iVar11 = iVar4;
            }
            iVar7 = iVar43 >> 0x10;
            uVar5 = iVar39 + iVar46;
            if (iVar44 == iVar43) {
              uVar25 = FUN_0035c310(local_878 + dVar57 * ((double)iVar7 - local_870));
              local_91c = uVar25 + (int)((ulong)((long)(iVar9 + iVar41 * -0x10000) * (long)iVar36)
                                        >> 0x10);
              local_918 = iVar39 + (int)((ulong)((long)(iVar28 + iVar41 * -0x10000) * (long)iVar46)
                                        >> 0x10);
            }
            else {
              local_91c = uVar25;
              local_918 = uVar5;
            }
            uVar6 = iVar35 + iVar47;
            if (iVar42 == iVar43) {
              uVar21 = FUN_0035c310(local_868 + dVar52 * ((double)iVar7 - local_860));
              local_914 = iVar35 + (int)((ulong)((long)(iVar8 + iVar40 * -0x10000) * (long)iVar47)
                                        >> 0x10);
              local_904 = uVar21 + (int)((ulong)((long)(iVar10 + iVar40 * -0x10000) * (long)iVar38)
                                        >> 0x10);
            }
            else {
              local_914 = uVar6;
              local_904 = uVar21;
            }
            if (iVar29 == iVar43) {
              iVar35 = iVar11 + (int)dVar61 * -0x10000;
              uVar48 = uVar25 + (int)((ulong)((long)iVar36 * (long)iVar35) >> 0x10);
              local_910 = uVar21 + (int)((ulong)((long)iVar35 * (long)iVar38) >> 0x10);
            }
            else {
              uVar48 = uVar25 + iVar36;
              local_910 = uVar21 + iVar38;
            }
            uVar12 = local_920;
            uVar26 = local_918;
            if (iVar44 <= iVar43) {
              uVar12 = uVar48;
              uVar26 = local_91c;
              if (iVar44 == iVar43) {
                uVar26 = local_918;
                if ((int)local_918 < (int)local_91c) {
                  uVar26 = local_91c;
                }
                if ((int)uVar48 < (int)local_920) {
                  uVar12 = local_920;
                }
              }
            }
            local_8ec = (int)uVar26 >> 0x10;
            local_8e8 = (int)uVar12 >> 0x10;
            uVar13 = *(undefined4 *)(*param_2 + 0x18);
            uVar14 = *(undefined4 *)(*param_2 + 0x20);
            local_8d8._0_4_ = uVar13;
            local_8d0._0_4_ = uVar14;
            piVar34 = (int *)FUN_002e7614(&local_8d8,&local_8ec,&local_8d0);
            iVar35 = *piVar34;
            local_8ec = iVar35;
            piVar34 = (int *)FUN_002e7614(&local_8d8,&local_8e8,&local_8d0);
            iVar39 = *piVar34;
            if (iVar43 < iVar42) {
              local_8e4 = (int)local_908 >> 0x10;
              uVar26 = local_914;
            }
            else {
              uVar26 = local_904;
              if (iVar42 == iVar43) {
                uVar12 = local_908;
                if ((int)local_910 < (int)local_908) {
                  uVar12 = local_910;
                }
                local_8e4 = (int)uVar12 >> 0x10;
                if ((int)local_914 < (int)local_904) {
                  uVar26 = local_914;
                }
              }
              else {
                local_8e4 = (int)local_910 >> 0x10;
              }
            }
            local_8d8 = (double)CONCAT44(local_8d8._4_4_,uVar13);
            local_8d0 = (double)CONCAT44(local_8d0._4_4_,uVar14);
            local_8e8 = iVar39;
            local_8e0._0_4_ = (int)uVar26 >> 0x10;
            piVar34 = (int *)FUN_002e7614(&local_8d8,&local_8e4,&local_8d0);
            iVar27 = *piVar34;
            local_8e4 = iVar27;
            piVar34 = (int *)FUN_002e7614(&local_8d8,&local_8e0,&local_8d0);
            iVar15 = *piVar34;
            local_8e0 = (double)CONCAT44(local_8e0._4_4_,iVar15);
            if (iVar15 < iVar39) {
              local_8e8 = iVar15;
            }
            if (iVar27 < iVar35) {
              local_8e4 = iVar35;
            }
            iVar39 = iVar11 - iVar30;
            for (; iVar27 = local_8e4, iVar35 <= local_8e8; iVar35 = iVar35 + 1) {
              if ((iVar44 < iVar43) ||
                 (iVar27 = FUN_0035c214(iVar35,iVar30,iVar28,local_918,local_920,iVar46,uVar17),
                 iVar44 <= iVar43)) {
                iVar27 = FUN_0035c214(iVar35,iVar9,iVar11,local_91c,uVar48,iVar36,uVar19);
                iVar27 = extraout_w9 + iVar27;
              }
              if (local_8e4 <= iVar35) {
                if (iVar43 <= iVar42) {
                  iVar27 = FUN_0035c214(iVar35,iVar30,iVar8,local_908,local_914,iVar47,uVar18);
                  iVar27 = extraout_w9_00 + ((iVar8 - iVar30) - iVar27);
                  if (iVar43 < iVar42) goto LAB_0035d82c;
                }
                iVar27 = FUN_0035c214(iVar35,iVar10,iVar11,local_910,local_904,iVar38,uVar20);
                iVar27 = extraout_w9_01 + ((iVar11 - iVar10) - iVar27);
              }
LAB_0035d82c:
              FUN_0035e5e4(&local_828,iVar35,1,iVar7,(uint)((iVar39 - iVar27) * 0xff) >> 0x10 & 0xff
                          );
            }
            if (iVar35 < local_8e4) {
              FUN_0035e5e4(&local_828,iVar35,local_8e4 - iVar35,iVar7,
                           (uint)(iVar39 * 0xff) >> 0x10 & 0xff);
              iVar35 = iVar27;
            }
            uVar49 = (ulong)(uVar25 + iVar36);
            while( true ) {
              uVar45 = (ulong)uVar5;
              uVar37 = (ulong)uVar6;
              if (iVar15 < iVar35) break;
              if (iVar42 < iVar43) {
LAB_0035da48:
                iVar28 = FUN_0035c214(iVar35,iVar10,iVar11,local_910,local_904,iVar38,uVar20);
                iVar28 = extraout_w9_03 + (extraout_w10 - iVar28);
              }
              else {
                iVar28 = FUN_0035c214(iVar35,iVar30,iVar8,local_908,local_914,iVar47,uVar18);
                iVar28 = extraout_w9_02 - iVar28;
                if (iVar42 <= iVar43) goto LAB_0035da48;
              }
              FUN_0035e5e4(&local_828,iVar35,1,iVar7,(uint)((iVar39 - iVar28) * 0xff) >> 0x10 & 0xff
                          );
              iVar35 = iVar35 + 1;
            }
            iVar43 = iVar4;
            local_920 = uVar5;
            local_908 = uVar6;
            iVar30 = iVar4;
            uVar21 = uVar21 + iVar38;
          }
        }
      }
      FUN_0035e5b0(&local_828);
    }
  }
  return;
}

