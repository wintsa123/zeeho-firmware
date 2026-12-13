// 功能：功能未能确认；可见对 H264UpdateSmartFuntion、h264IspUpdateRoi 的调用。
// rea decompile_all
// name: h264GetQP
// address: 0x12d25c
// body: available
// range: 0x12d25c-0x12e04f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012d3a8) */
/* WARNING: Removing unreachable block (ram,0x0012d404) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h264GetQP(long param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_c;
  int local_8;
  int local_4;
  
  if (*(char *)(param_1 + 0x1a18) != '\0') {
    if (*(char *)(param_1 + 0x3bc) == '\0') {
      *(undefined1 *)(param_1 + 0x1a19) = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x1a19) = 0;
    }
    if (*(int *)(param_1 + 0xcd8) == 0) {
      if ((1 < *(int *)(param_1 + 0x3dc)) && (*(int *)(param_1 + 0x3e0) != 2)) {
        if ((*(int *)(param_1 + 0x1f38) == 5) || (*(int *)(param_1 + 0x1f38) == 6)) {
          iVar4 = *(int *)(param_1 + 0x18f8);
          iVar2 = 0;
          if (iVar4 != 0) {
            iVar2 = *(int *)(param_1 + 0x3dc) / iVar4;
          }
          if (*(int *)(param_1 + 0x3dc) - iVar2 * iVar4 != 1) goto LAB_0012d524;
          for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
            if ((*(char *)(param_1 + ((long)local_4 + 0x408) * 4 + 9) != '\0') ||
               (*(char *)(param_1 + ((long)local_4 + 0x408) * 4 + 0xb) != '\0')) {
              uVar3 = *(int *)(param_1 + 0xf38) - 1;
              uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x408) * 4 + 9) + 1;
              if (uVar6 < uVar3) {
                uVar3 = uVar6;
              }
              *(char *)(param_1 + ((long)local_4 + 0x408) * 4 + 9) = (char)uVar3;
              uVar3 = *(int *)(param_1 + 0xf3c) - 1;
              uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x408) * 4 + 0xb) + 1;
              if (uVar6 < uVar3) {
                uVar3 = uVar6;
              }
              *(char *)(param_1 + ((long)local_4 + 0x408) * 4 + 0xb) = (char)uVar3;
              bVar1 = *(byte *)(param_1 + ((long)local_4 + 0x408) * 4 + 9);
              uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x408) * 4 + 8) - 1;
              if ((int)uVar6 < 0) {
                uVar6 = 0;
              }
              uVar3 = (uint)bVar1;
              if ((int)uVar6 < (int)(uint)bVar1) {
                uVar3 = uVar6;
              }
              *(char *)(param_1 + ((long)local_4 + 0x408) * 4 + 8) = (char)uVar3;
              bVar1 = *(byte *)(param_1 + ((long)local_4 + 0x408) * 4 + 0xb);
              uVar6 = *(byte *)(param_1 + ((long)local_4 + 0x408) * 4 + 10) - 1;
              if ((int)uVar6 < 0) {
                uVar6 = 0;
              }
              uVar3 = (uint)bVar1;
              if ((int)uVar6 < (int)(uint)bVar1) {
                uVar3 = uVar6;
              }
              *(char *)(param_1 + ((long)local_4 + 0x408) * 4 + 10) = (char)uVar3;
            }
          }
        }
        else {
LAB_0012d524:
          iVar4 = H264UpdateSmartFuntion(param_1);
          if ((iVar4 < 0) && (_GLOBAL_LOG_LEVEL < 7)) {
            printf("%s: %s <%s:%u>: \x1b[40;31mH264UpdateSmartFuntion error\n\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264GetQP",0xe4c);
          }
        }
        for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: frame:%d, roi_%d[(%d,%d), (%d,%d)]\n",_BitStreamReset,"cedarc",
                   "h264GetQP",0xe57,*(int *)(param_1 + 0x3e0),local_8,
                   (uint)*(byte *)(param_1 + ((long)local_8 + 0x408) * 4 + 8) << 4,
                   (uint)*(byte *)(param_1 + ((long)local_8 + 0x408) * 4 + 9) << 4,
                   (uint)*(byte *)(param_1 + ((long)local_8 + 0x408) * 4 + 10) << 4,
                   (uint)*(byte *)(param_1 + ((long)local_8 + 0x408) * 4 + 0xb) << 4);
          }
        }
      }
      *(char *)(param_1 + 0xff8) = (char)*(undefined4 *)(param_1 + 0x1a1c);
      *(byte *)(param_1 + 0xff9) =
           *(byte *)(param_1 + 0xff9) & 0xfe | *(byte *)(param_1 + 0x1a18) & 1;
      *(byte *)(param_1 + 0xff9) =
           *(byte *)(param_1 + 0xff9) & 0xf8 |
           *(byte *)(param_1 + 0xff9) & 1 | ((byte)*(undefined4 *)(param_1 + 0x1a20) & 3) << 1;
      *(byte *)(param_1 + 0xff9) =
           *(byte *)(param_1 + 0xff9) & 0xf0 |
           *(byte *)(param_1 + 0xff9) & 7 | (*(byte *)(param_1 + 0x1a0c) & 1) << 3;
      *(uint *)(param_1 + 0xff8) =
           *(uint *)(param_1 + 0xff8) & 0xfff00000 |
           *(uint *)(param_1 + 0xff8) & 0xfff | (*(uint *)(param_1 + 0x1a10) & 0xff) << 0xc;
      *(byte *)(param_1 + 0xffa) =
           *(byte *)(param_1 + 0xffa) & 0xf | (char)*(undefined4 *)(param_1 + 0x1a14) << 4;
      *(byte *)(param_1 + 0xffb) =
           *(byte *)(param_1 + 0xffb) & 0xfe | *(byte *)(param_1 + 0x1a78) & 1;
      *(byte *)(param_1 + 0xffb) =
           *(byte *)(param_1 + 0xffb) & 0xfc |
           *(byte *)(param_1 + 0xffb) & 1 | (*(byte *)(param_1 + 0x1ac0) & 1) << 1;
      *(byte *)(param_1 + 0xffb) =
           *(byte *)(param_1 + 0xffb) & 0xe0 |
           *(byte *)(param_1 + 0xffb) & 3 | ((byte)*(undefined4 *)(param_1 + 0x1a84) & 7) << 2;
      *(byte *)(param_1 + 0xffb) =
           *(byte *)(param_1 + 0xffb) & 0x1f | (char)*(undefined4 *)(param_1 + 0x1a80) << 5;
      *(byte *)(param_1 + 0x1002) = *(byte *)(param_1 + 0x1002) & 0x80 | 0x30;
      *(ushort *)(param_1 + 0x1002) =
           *(ushort *)(param_1 + 0x1002) & 0xc000 | *(ushort *)(param_1 + 0x1002) & 0x7f | 0x1800;
    }
  }
  h264IspUpdateRoi(param_1);
  if (*(int *)(param_1 + 0xd28) == 2) {
    *(float *)(param_1 + 0x1b18) =
         (float)((double)*(uint *)(param_1 + 0x1b14) / (double)*(uint *)(param_1 + 0xf50));
    *(undefined4 *)(param_1 + 0x1b0c) = *(undefined4 *)(param_1 + 0x1b08);
    init_mv_state(param_1);
    uVar3 = *(int *)(param_1 + 0xf7c) / 1000;
    uVar6 = 0;
    if (uVar3 != 0) {
      uVar6 = ((uint)(*(int *)(param_1 + 0xd60) * 0x55) / 100) / uVar3;
    }
    *(uint *)(param_1 + 0xd10) = uVar6;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xf7c) / 1000;
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = *(int *)(param_1 + 0xf78) / iVar2;
    }
    *(int *)(param_1 + 0xd10) = iVar4;
  }
  if (*(int *)(param_1 + 0xcd0) == 0) {
    if (*(int *)(param_1 + 0xcd8) == 0) {
      if (*(int *)(param_1 + 0x610) == 0) {
        h264InitRcParam(param_1);
        if ((((*(int *)(param_1 + 0x1850) == 1) && (*(int *)(param_1 + 0x1888) == 1)) &&
            (*(int *)(param_1 + 0x3c0) != 0x12)) && (*(int *)(param_1 + 0x3c0) != 2)) {
          *(undefined4 *)(param_1 + 0xc98) = 1;
          *(float *)(param_1 + 0x670) =
               (float)((double)*(float *)(param_1 + 0x670) * *(double *)(param_1 + 0x1860));
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: bitRate = %d, aw_bitRate = %f\n",_BitStreamReset,"cedarc",
                   "h264GetQP",0xe9f,*(int *)(param_1 + 0xf78),(double)*(float *)(param_1 + 0x670));
          }
        }
        uVar5 = _RCInitPic(param_1 + 0x670);
        *(undefined4 *)(param_1 + 0x60c) = uVar5;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: frame = %d, aw_bitrate = %f, qp = %d, aw_target = %d\n",
                 _BitStreamReset,"cedarc","h264GetQP",0xea6,*(int *)(param_1 + 0x3e0),
                 (double)*(float *)(param_1 + 0x670),*(int *)(param_1 + 0x60c),
                 *(int *)(param_1 + 0xbe8));
        }
        if (((*(int *)(param_1 + 0xf8c) != 0) && (0 < *(int *)(param_1 + 0x3a8))) &&
           (*(int *)(param_1 + 0x3dc) == *(int *)(param_1 + 0x3a8))) {
          *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + -2;
        }
      }
      else {
        if (*(char *)(param_1 + 0x3bc) == '\x02') {
          *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_1 + 0x614);
        }
        else {
          *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_1 + 0x618);
        }
        switch_T_SVC_QP_ver2(param_1);
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x60c) + *(int *)(param_1 + 0xcd4);
      if (0x33 < iVar4) {
        iVar4 = 0x33;
      }
      *(int *)(param_1 + 0x60c) = iVar4;
      if (*(char *)(param_1 + 0x3bc) == '\x12') {
        *(undefined4 *)(param_1 + 0xdbc) = *(undefined4 *)(param_1 + 0x60c);
      }
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x60c) + 1;
    if (0x33 < iVar4) {
      iVar4 = 0x33;
    }
    *(int *)(param_1 + 0x60c) = iVar4;
    *(undefined4 *)(param_1 + 0xcd0) = 0;
  }
  if (*(int *)(param_1 + 0xd28) != 2) goto LAB_0012e030;
  *(undefined4 *)(param_1 + 0x628) = 0;
  *(undefined4 *)(param_1 + 0x620) = 0;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: curr_frm_idx:%d, frameCount:%d, curr_state:%d, eGopMode:%d\n",
           _BitStreamReset,"cedarc","h264GetQP",0xeb9,*(int *)(param_1 + 0x3e0),
           *(int *)(param_1 + 0x3dc),*(int *)(param_1 + 0x1b08),*(int *)(param_1 + 0x1f38));
  }
  if (((*(int *)(param_1 + 0x1b08) != 1) && (1 < *(int *)(param_1 + 0x3dc))) &&
     (*(int *)(param_1 + 0x3e0) != 2)) {
    if ((*(int *)(param_1 + 0x1f38) == 5) || (*(int *)(param_1 + 0x1f38) == 6)) {
      iVar4 = *(int *)(param_1 + 0x18f8);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(param_1 + 0x3dc) / iVar4;
      }
      if (*(int *)(param_1 + 0x3dc) == iVar2 * iVar4) goto LAB_0012dcd0;
    }
    local_c = *(uint *)(param_1 + 0xdb0);
    *(undefined1 *)(param_1 + 0x1ac0) = 1;
    if (*(int *)(param_1 + 0xcd8) != 0) {
      local_c = local_c + *(int *)(param_1 + 0xcd4);
    }
    if ((int)local_c < *(int *)(param_1 + 0x60c)) {
      local_c = *(uint *)(param_1 + 0x60c);
    }
    uVar6 = *(uint *)(param_1 + 0x600);
    if ((int)*(uint *)(param_1 + 0x600) < (int)local_c) {
      uVar6 = local_c;
    }
    uVar3 = *(uint *)(param_1 + 0x5fc);
    if ((int)uVar6 < (int)*(uint *)(param_1 + 0x5fc)) {
      uVar3 = uVar6;
    }
    *(uint *)(param_1 + 0xdb4) = uVar3;
    memset(*(void **)(param_1 + 0x1ab8),(uint)(byte)((byte)uVar3 | 0xc0),
           (ulong)*(uint *)(param_1 + 0x1aac));
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: ctu_mode_ctrl:%02x\n",_BitStreamReset,"cedarc","h264GetQP",0xf04,
             uVar3 & 0xff | 0xc0);
    }
    h264RoiQpMap(param_1,uVar3);
    goto LAB_0012e030;
  }
LAB_0012dcd0:
  *(byte *)(param_1 + 0xfe2) = *(byte *)(param_1 + 0xfe2) & 0xfd;
  *(byte *)(param_1 + 0xff9) = *(byte *)(param_1 + 0xff9) & 0xfe;
  *(undefined1 *)(param_1 + 0x1ac0) = 0;
  *(byte *)(param_1 + 0xffb) = *(byte *)(param_1 + 0xffb) & 0xfd;
  if (*(int *)(param_1 + 0x1b08) == 1) {
    if (3 < *(int *)(param_1 + 0xdb4) - *(int *)(param_1 + 0x60c)) {
      *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0xdb4) + -3;
    }
  }
  else {
    if (((*(int *)(param_1 + 0x1f38) == 5) || (*(int *)(param_1 + 0x1f38) == 6)) &&
       (*(int *)(param_1 + 0x3dc) != 0)) {
      iVar4 = *(int *)(param_1 + 0x18f8);
      iVar2 = 0;
      if (iVar4 != 0) {
        iVar2 = *(int *)(param_1 + 0x3dc) / iVar4;
      }
      if (*(int *)(param_1 + 0x3dc) == iVar2 * iVar4) {
        *(uint *)(param_1 + 0xfe8) =
             *(uint *)(param_1 + 0xfe8) & 0xff000000 | *(uint *)(param_1 + 0xd10) & 0xffffff;
        if (*(int *)(param_1 + 0xdbc) < 0x1a) {
          *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0xdbc) + -1;
        }
        else if (*(int *)(param_1 + 0xdbc) < 0x1e) {
          *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0xdbc) + -2;
        }
        else if (*(int *)(param_1 + 0xdbc) < 0x23) {
          *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0xdbc) + -3;
        }
        else {
          *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0xdbc) + -4;
        }
        goto LAB_0012de64;
      }
    }
    *(undefined4 *)(param_1 + 0x60c) = *(undefined4 *)(param_1 + 0xdbc);
  }
LAB_0012de64:
  iVar4 = *(int *)(param_1 + 0x60c);
  if (*(int *)(param_1 + 0x60c) < *(int *)(param_1 + 0x600)) {
    iVar4 = *(int *)(param_1 + 0x600);
  }
  iVar2 = *(int *)(param_1 + 0x5fc);
  if (iVar4 < *(int *)(param_1 + 0x5fc)) {
    iVar2 = iVar4;
  }
  *(int *)(param_1 + 0x60c) = iVar2;
  *(undefined4 *)(param_1 + 0xdb4) = *(undefined4 *)(param_1 + 0x60c);
LAB_0012e030:
  *(undefined4 *)(param_1 + 0x1b14) = 0;
  *(undefined4 *)(param_1 + 0x1b18) = 0;
  return;
}

