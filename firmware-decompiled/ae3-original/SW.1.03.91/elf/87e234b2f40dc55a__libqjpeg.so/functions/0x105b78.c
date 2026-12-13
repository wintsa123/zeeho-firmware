// 功能：功能未能确认；可见对 _setjmp、QImage::size 的调用。
// rea decompile_all
// name: FUN_00105b78
// address: 0x105b78
// body: available
// range: 0x105b78-0x1063c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x105d60 to 0x1052c0 <EXTERNAL>::longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00105b78(QRect *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,int param_7,code *param_8,long param_9,
                 long param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  char cVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  QRect *this;
  undefined8 uVar14;
  long *plVar15;
  uint *puVar16;
  void *__dest;
  long lVar17;
  byte *pbVar18;
  double dVar19;
  double dVar20;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  int local_78;
  int local_74;
  undefined1 local_70 [16];
  QImage aQStack_60 [24];
  undefined8 local_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  local_b8._0_8_ = param_5;
  local_b8._8_8_ = param_6;
  local_a8 = param_3;
  local_a0 = param_4;
  local_98 = param_2;
  iVar11 = _setjmp((__jmp_buf_tag *)(param_10 + 0xa8));
  if (iVar11 != 0) {
    return 0;
  }
  if (param_7 < 0) {
    param_7 = 0x4b;
  }
  cVar9 = FUN_00107a6c(&local_a8);
  uVar1 = (uint)local_98;
  if (cVar9 == '\0') {
    if (((int)(uint)local_98 < 1) || ((int)local_98._4_4_ < 1)) {
      cVar9 = FUN_00107a6c(local_b8);
      if (cVar9 == '\0') {
        if (0 < (int)uVar1) goto LAB_00105c28;
        goto LAB_00105d64;
      }
      local_b8._8_8_ = local_a0;
      local_b8._0_8_ = local_a8;
    }
    else {
LAB_00105c28:
      uVar2 = local_98._4_4_;
      if (0 < (int)local_98._4_4_) {
        cVar9 = FUN_00107a6c(local_b8);
        auVar8._8_8_ = local_b8._8_8_;
        auVar8._0_8_ = local_b8._0_8_;
        auVar7._8_8_ = local_b8._8_8_;
        auVar7._0_8_ = local_b8._0_8_;
        if (cVar9 != '\0') {
          uVar4 = *(uint *)(param_9 + 0x30);
          uVar5 = 0;
          if (uVar1 != 0) {
            uVar5 = uVar4 / uVar1;
          }
          local_b8 = auVar7;
          if (uVar4 == uVar5 * uVar1) {
            uVar5 = *(uint *)(param_9 + 0x34);
            uVar6 = 0;
            if (uVar2 != 0) {
              uVar6 = uVar5 / uVar2;
            }
            local_b8 = auVar8;
            if (uVar5 == uVar6 * uVar2) {
              local_b8._0_4_ = 0;
              if (uVar1 != 0) {
                local_b8._0_4_ = (uVar4 * (int)local_a8) / uVar1;
              }
              uVar6 = 0;
              if (uVar1 != 0) {
                uVar6 = (uVar4 + (int)local_a0 * uVar4) / uVar1;
              }
              local_b8._4_4_ = 0;
              if (uVar2 != 0) {
                local_b8._4_4_ = (uVar5 * local_a8._4_4_) / uVar2;
              }
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = (uVar5 + local_a0._4_4_ * uVar5) / uVar2;
              }
              local_b8._12_4_ = uVar1 - 1;
              local_b8._8_4_ = uVar6 - 1;
              local_98 = FUN_00107a98(&local_a8);
              goto LAB_00105c14;
            }
          }
        }
        goto LAB_00105c44;
      }
LAB_00105d64:
      local_a8 = CONCAT44(local_a8._4_4_ + local_b8._4_4_,(int)local_a8 + local_b8._0_4_);
      local_a0 = CONCAT44(local_a0._4_4_ + local_b8._4_4_,(int)local_a0 + local_b8._0_4_);
      local_b8 = QRect::operator&((QRect *)&local_a8,(QRect *)local_b8);
    }
LAB_00105c14:
    local_a8 = 0;
    local_a0 = 0xffffffffffffffff;
  }
LAB_00105c44:
  iVar11 = (uint)local_98;
  if (0 < (int)(uint)local_98) {
    iVar13 = local_98._4_4_;
    if (((0 < (int)local_98._4_4_) && (uVar1 = *(uint *)(param_9 + 0x30), uVar1 != 0)) &&
       (uVar2 = *(uint *)(param_9 + 0x34), uVar2 != 0)) {
      cVar9 = FUN_00107a6c(local_b8);
      if (cVar9 == '\0') {
        uVar1 = (local_b8._8_4_ - local_b8._0_4_) + 1;
        uVar2 = (local_b8._12_4_ - local_b8._4_4_) + 1;
        uVar4 = 0;
        if (iVar11 != 0) {
          uVar4 = (int)uVar1 / iVar11;
        }
        uVar5 = 0;
        if (iVar13 != 0) {
          uVar5 = (int)uVar2 / iVar13;
        }
        if ((int)uVar5 < (int)uVar4) {
          uVar4 = uVar5;
        }
        *(uint *)(param_9 + 0x48) = uVar4;
        if (uVar4 < 2) {
          uVar12 = 1;
        }
        else if (uVar4 < 4) {
          uVar12 = 2;
        }
        else {
          uVar12 = 4;
          if (7 < uVar4) {
            uVar12 = 8;
          }
        }
        *(undefined4 *)(param_9 + 0x48) = uVar12;
        *(undefined4 *)(param_9 + 0x44) = 1;
        while (uVar4 = *(uint *)(param_9 + 0x48), 1 < uVar4) {
          uVar5 = 0;
          if (uVar4 != 0) {
            uVar5 = (uint)local_b8._0_4_ / uVar4;
          }
          if (local_b8._0_4_ == uVar5 * uVar4) {
            uVar5 = 0;
            if (uVar4 != 0) {
              uVar5 = (uint)local_b8._4_4_ / uVar4;
            }
            if (local_b8._4_4_ == uVar5 * uVar4) {
              uVar5 = 0;
              if (uVar4 != 0) {
                uVar5 = uVar1 / uVar4;
              }
              if (uVar1 == uVar5 * uVar4) {
                uVar5 = 0;
                if (uVar4 != 0) {
                  uVar5 = uVar2 / uVar4;
                }
                if (uVar2 == uVar5 * uVar4) break;
              }
            }
          }
          *(uint *)(param_9 + 0x48) = uVar4 >> 1;
        }
      }
      else {
        dVar20 = (double)uVar1 / (double)iVar11;
        *(undefined4 *)(param_9 + 0x48) = 8;
        dVar19 = (double)uVar2 / (double)iVar13;
        if (dVar19 <= dVar20) {
          dVar20 = dVar19;
        }
        iVar11 = (int)(8.0 / dVar20);
        if (iVar11 < 1) {
          iVar11 = 1;
        }
        if (8 < iVar11) {
          iVar11 = 8;
        }
        *(int *)(param_9 + 0x44) = iVar11;
      }
    }
  }
  if (param_7 < 0x32) {
    *(undefined4 *)(param_9 + 0x60) = 1;
    *(undefined4 *)(param_9 + 100) = 0;
  }
  this = (QRect *)local_b8;
  FUN_00122430(param_9);
  local_80 = 0;
  local_70._0_8_ = 0;
  local_78 = *(int *)(param_9 + 0x88) + -1;
  local_74 = *(int *)(param_9 + 0x8c) + -1;
  local_70._8_8_ = 0xffffffffffffffff;
  cVar9 = FUN_00107a6c(this);
  if (cVar9 == '\0') {
    iVar11 = *(int *)(param_9 + 0x48);
    if (iVar11 != *(int *)(param_9 + 0x44)) {
      local_70._0_4_ = 0;
      if (iVar11 != 0) {
        local_70._0_4_ = (int)local_b8._0_4_ / iVar11;
      }
      local_70._4_4_ = 0;
      if (iVar11 != 0) {
        local_70._4_4_ = (int)local_b8._4_4_ / iVar11;
      }
      iVar13 = 0;
      if (iVar11 != 0) {
        iVar13 = ((local_b8._8_4_ - local_b8._0_4_) + 1) / iVar11;
      }
      iVar3 = 0;
      if (iVar11 != 0) {
        iVar3 = ((local_b8._12_4_ - local_b8._4_4_) + 1) / iVar11;
      }
      local_70._12_4_ = iVar3 + local_70._4_4_ + -1;
      local_70._8_4_ = iVar13 + local_70._0_4_ + -1;
      this = (QRect *)local_70;
    }
    local_70 = QRect::operator&(this,(QRect *)&local_80);
  }
  else {
    local_70._12_4_ = local_74;
    local_70._8_4_ = local_78;
    local_70._0_8_ = local_80;
  }
  local_90 = FUN_00107a98(local_70);
  iVar11 = *(int *)(param_9 + 0x94);
  if (iVar11 == 1) {
    iVar11 = 0x18;
  }
  else {
    if ((iVar11 < 1) || (1 < iVar11 - 3U)) goto LAB_00105d58;
    iVar11 = 4;
  }
  uVar14 = QImage::size();
  if (((int)local_90 == (int)uVar14) && (local_90._4_4_ == (int)((ulong)uVar14 >> 0x20))) {
    iVar13 = QImage::format();
    if (iVar13 != iVar11) goto LAB_00105f88;
  }
  else {
LAB_00105f88:
    QImage::QImage(aQStack_20,&local_90,iVar11);
    uVar14 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = local_8;
    local_8 = uVar14;
    QImage::~QImage(aQStack_20);
  }
  cVar9 = QImage::isNull();
  if (cVar9 != '\0') {
LAB_00105d58:
                    /* WARNING: Subroutine does not return */
    longjmp((__jmp_buf_tag *)(param_10 + 0xa8),1);
  }
  iVar11 = (int)param_1;
  if (*(int *)(param_9 + 0x94) == 1) {
    if ((local_70._0_4_ != (int)local_80) || (local_70._8_4_ != local_78)) goto LAB_00106088;
    if ((local_70._4_4_ != local_80._4_4_) || (local_70._12_4_ != local_74)) goto LAB_00106088;
    FUN_001189b0(param_9);
    while (*(uint *)(param_9 + 0xa8) < *(uint *)(param_9 + 0x8c)) {
      local_88 = QImage::scanLine(iVar11);
      FUN_00118cdc(param_9,&local_88,1);
    }
  }
  else {
LAB_00106088:
    plVar15 = (long *)(**(code **)(*(long *)(param_9 + 8) + 0x10))
                                (param_9,1,*(int *)(param_9 + 0x94) * *(int *)(param_9 + 0x88));
    FUN_001189b0(param_9);
    while (*(uint *)(param_9 + 0xa8) < *(uint *)(param_9 + 0x8c)) {
      iVar13 = *(uint *)(param_9 + 0xa8) - local_70._4_4_;
      if ((int)(local_70._12_4_ - local_70._4_4_) < iVar13) break;
      FUN_00118cdc(param_9,plVar15,1);
      if (-1 < iVar13) {
        if (*(int *)(param_9 + 0x94) == 3) {
          lVar17 = *plVar15;
          iVar13 = local_70._0_4_ * 3;
          uVar14 = QImage::scanLine(iVar11);
          (*param_8)(uVar14,lVar17 + iVar13,(local_70._8_4_ - local_70._0_4_) + 1);
        }
        else if (*(int *)(param_9 + 0x40) == 4) {
          lVar17 = *plVar15;
          iVar3 = local_70._0_4_ << 2;
          puVar16 = (uint *)QImage::scanLine(iVar11);
          iVar13 = 0;
          pbVar18 = (byte *)(lVar17 + iVar3);
          while( true ) {
            if ((int)(local_70._8_4_ - local_70._0_4_) < iVar13) break;
            bVar10 = pbVar18[3];
            iVar13 = iVar13 + 1;
            *puVar16 = ((uint)pbVar18[1] * (uint)bVar10) / 0xff << 8 |
                       ((uint)*pbVar18 * (uint)bVar10) / 0xff << 0x10 |
                       ((uint)pbVar18[2] * (uint)bVar10) / 0xff | 0xff000000;
            puVar16 = puVar16 + 1;
            pbVar18 = pbVar18 + 4;
          }
        }
        else if (*(int *)(param_9 + 0x94) == 1) {
          __dest = (void *)QImage::scanLine(iVar11);
          memcpy(__dest,(void *)(*plVar15 + (long)(int)local_70._0_4_),
                 (long)((local_70._8_4_ - local_70._0_4_) + 1));
        }
      }
    }
  }
  if (*(int *)(param_9 + 0xa8) == *(int *)(param_9 + 0x8c)) {
    FUN_001187d0(param_9);
  }
  if (*(char *)(param_9 + 0x17e) == '\x01') {
    QImage::setDotsPerMeterX(iVar11);
  }
  else {
    if (*(char *)(param_9 + 0x17e) != '\x02') goto LAB_00106284;
    QImage::setDotsPerMeterX(iVar11);
  }
  QImage::setDotsPerMeterY(iVar11);
LAB_00106284:
  if ((-1 < (int)(uint)local_98) && (-1 < local_98)) {
    uVar14 = FUN_00107a98(local_70);
    if (((uint)local_98 != (int)uVar14) || (local_98._4_4_ != (int)((ulong)uVar14 >> 0x20))) {
      QImage::scaled(aQStack_60,param_1,&local_98,0,0x31 < param_7);
      uVar14 = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x18) = local_48;
      local_48 = uVar14;
      QImage::~QImage(aQStack_60);
    }
  }
  cVar9 = FUN_00107a6c(&local_a8);
  if (cVar9 == '\0') {
    QImage::copy(param_1);
    uVar14 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = local_28;
    local_28 = uVar14;
    QImage::~QImage(aQStack_40);
  }
  bVar10 = QImage::isNull();
  return bVar10 ^ 1;
}

