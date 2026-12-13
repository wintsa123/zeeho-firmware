// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: H264SetParameter
// address: 0x121160
// body: available
// range: 0x121160-0x12231f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 H264SetParameter(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  
  if (param_2 == 0x13) {
    param_1[0x187] = *param_3;
    return 0;
  }
  if (param_2 < 0x14) {
    if (param_2 == 7) {
      memcpy(param_1 + 0x614,param_3,0x28);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: set motion_detect_par: nMotionDetectRatio=%d...\n\n",_BitStreamReset
               ,"cedarc","H264SetParameter",0xe03,param_1[0x615]);
        return 0;
      }
      return 0;
    }
    if (param_2 < 8) {
      if (param_2 == 3) {
        param_1[0x59e] = *param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set I_filter_enable: %d...\n\n",_BitStreamReset,"cedarc",
                 "H264SetParameter",0xddf,param_1[0x59e]);
          return 0;
        }
        return 0;
      }
      if (3 < param_2) {
        if (param_2 == 5) {
          param_1[0xf5] = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set slice height: pEnc->nSliceHeight = %d...\n\n",
                   _BitStreamReset,"cedarc","H264SetParameter",0xde5,param_1[0xf5]);
            return 0;
          }
          return 0;
        }
        if (param_2 < 6) {
          param_1[0x3e2] = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set rot angle: pEnc->rot_angle = %d...\n\n",_BitStreamReset,
                   "cedarc","H264SetParameter",0xdeb,param_1[0x3e2]);
            return 0;
          }
          return 0;
        }
        param_1[0x337] = 1;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set ForceKeyFrame...\n\n",_BitStreamReset,"cedarc",
                 "H264SetParameter",0xdd9);
          return 0;
        }
        return 0;
      }
      if (param_2 == 1) {
        param_1[0x3df] = *param_3 * 1000;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set frameRate: frameRate=%d...\n\n",_BitStreamReset,"cedarc",
                 "H264SetParameter",0xdcd,param_1[0x3df]);
          return 0;
        }
        return 0;
      }
      if (1 < param_2) {
        param_1[0x3dc] = *param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set maxKeyItl: maxKeyItl=%d...\n\n",_BitStreamReset,"cedarc",
                 "H264SetParameter",0xdd3,param_1[0x3dc]);
          return 0;
        }
        return 0;
      }
      if (param_2 == 0) {
        param_1[0x3de] = *param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set bitRate: bitRate=%d...\n\n",_BitStreamReset,"cedarc",
                 "H264SetParameter",0xdb9,param_1[0x3de]);
          return 0;
        }
        return 0;
      }
    }
    else {
      if (param_2 == 0xc) {
        param_1[0x3db] = *param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set nStride: nStride=%d...\n\n",_BitStreamReset,"cedarc",
                 "H264SetParameter",0xdb3,param_1[0x3db]);
          return 0;
        }
        return 0;
      }
      if (param_2 < 0xd) {
        if (param_2 == 10) {
          if (param_1[7] == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merror: the ic %04x do not support to config color_space....\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameter",
                     0xe2f,(ulong)*param_1);
            }
            return 0xffffffff;
          }
          param_1[0x57] = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set color_space convert ,use color_space=%d...\n\n",
                   _BitStreamReset,"cedarc","H264SetParameter",0xe29,param_1[0x57]);
            return 0;
          }
          return 0;
        }
        if (10 < param_2) {
          if (((int)param_3[1] < 8) && (-1 < (int)param_3[1])) {
            memcpy(param_1 + ((long)(int)param_3[1] + 0x85) * 8 + 2,param_3,0x20);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set roi...\n\n",_BitStreamReset,"cedarc","H264SetParameter",
                     0xe3a);
              return 0;
            }
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mset roi error index: %d\x1b[0m\n",
                   CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameter",
                   0xe3e,(ulong)param_3[1]);
            return 0;
          }
          return 0;
        }
        if (param_2 == 9) {
          if (param_1[7] == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31merror: the ic %04x do not support to config color_space....\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameter",
                     0xe1e,(ulong)*param_1);
            }
            return 0xffffffff;
          }
          uVar1 = *param_3;
          if (uVar1 == 5) {
            param_1[0x56] = 0;
          }
          else if (uVar1 == 1) {
            param_1[0x56] = 1;
          }
          else {
            if (uVar1 != 8) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mthe encoder does not support the color space:%d\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameter"
                       ,0xe13,(ulong)uVar1);
              }
              return 0xffffffff;
            }
            param_1[0x56] = 2;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set color_space convert ,use color_space=%d...\n\n",
                   _BitStreamReset,"cedarc","H264SetParameter",0xe18,param_1[0x56]);
            return 0;
          }
          return 0;
        }
      }
      else {
        if (param_2 == 0xf) {
          param_1[0x4d2] = *param_3;
          return 0;
        }
        if (param_2 < 0x10) {
          if (param_2 == 0xd) {
            param_1[0x3be] = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: pEnc->baseConfig.eInputFormat=%d\n\n",_BitStreamReset,"cedarc"
                     ,"H264SetParameter",0xe4a,param_1[0x3be]);
              return 0;
            }
            return 0;
          }
        }
        else {
          if (param_2 == 0x11) {
            memcpy(param_1 + 0x331,param_3,0xc);
            return 0;
          }
          if (param_2 == 0x12) {
            param_1[0x609] = *param_3;
            if (param_1[0x609] == 0) {
              return 0;
            }
            if (param_1[0x623] == 0) {
              cVar3 = *(char *)((long)param_1 + 0x3a3);
            }
            else {
              cVar3 = *(char *)((long)param_1 + 0x3a3) << 1;
            }
            *(char *)((long)param_1 + 0x3a3) = cVar3;
            return 0;
          }
        }
      }
    }
  }
  else {
    if (param_2 == 0x109) {
      param_1[0x63b] = *param_3;
      return 0;
    }
    if (param_2 < 0x10a) {
      if (param_2 == 0x104) {
        uVar1 = *param_3;
        if ((param_1[0xe6] == 0x42) || (uVar1 == 0)) {
          *(undefined1 *)((long)param_1 + 0x3a2) = 0;
        }
        else {
          *(undefined1 *)((long)param_1 + 0x3a2) = 1;
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set entropyCodingModeFlag = %d...\n\n",_BitStreamReset,"cedarc",
                 "H264SetParameter",0xdc7,uVar1);
          return 0;
        }
        return 0;
      }
      if (param_2 < 0x105) {
        if (param_2 == 0x102) {
          param_1[0x180] = param_3[1];
          param_1[0x17f] = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set qp_range: qpMin=%d, qpMax=%d...\n\n",_BitStreamReset,
                   "cedarc","H264SetParameter",0xdf3,param_1[0x180],param_1[0x17f]);
            return 0;
          }
          return 0;
        }
        if (0x102 < param_2) {
          param_1[0xe6] = *param_3;
          param_1[0xe7] = param_3[1];
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set profile_level: profileIdc=%d, levelIdc=%d...\n\n",
                   _BitStreamReset,"cedarc","H264SetParameter",0xdfc,param_1[0xe6],param_1[0xe7]);
            return 0;
          }
          return 0;
        }
        if (param_2 == 0x100) {
          param_1[0xe6] = *param_3;
          param_1[0xe7] = param_3[1];
          param_1[0x3e1] = param_3[8];
          param_1[0x3df] = param_3[5] * 1000;
          param_1[0x3de] = param_3[6];
          param_1[0x3dc] = param_3[7];
          param_1[0x180] = param_3[4];
          param_1[0x17f] = param_3[3];
          if ((param_1[0xe6] == 0x42) || (param_3[2] == 0)) {
            *(undefined1 *)((long)param_1 + 0x3a2) = 0;
          }
          else {
            *(undefined1 *)((long)param_1 + 0x3a2) = 1;
          }
          if ((char)param_3[9] != '\0') {
            memcpy(param_1 + 0x7cd,param_3 + 9,0x20);
          }
          if (param_1[0x7ce] == 1) {
            param_1[0x3e3] = 0;
            param_1[2000] = 0;
            *(undefined1 *)(param_1 + 0x7d1) = 0;
            param_1[0x63e] = param_1[1999];
          }
          else if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31mIcVersion %x don\'t support this eGopMode:%d\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameter",
                   0xd9a,(ulong)*param_1,(ulong)param_1[0x7ce]);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: H264SetParameter VENC_IndexParamH264Param...\n\n",
                   _BitStreamReset,"cedarc","H264SetParameter",0xd9d);
            return 0;
          }
          return 0;
        }
      }
      else {
        if (param_2 == 0x106) {
          memcpy(param_1 + 0x184,param_3,0xc);
          return 0;
        }
        if (param_2 < 0x106) {
          memcpy(param_1 + 0x32c,param_3,8);
          return 0;
        }
        if (param_2 == 0x107) {
          param_1[0x624] = *param_3;
          param_1[0x623] = param_3[1];
          if (param_1[0x623] == 8) {
            uVar2 = 4;
          }
          else if (param_1[0x623] == 4) {
            uVar2 = 2;
          }
          else {
            uVar2 = 1;
          }
          *(undefined1 *)((long)param_1 + 0x3a3) = uVar2;
          if (param_1[0x609] != 0) {
            if (param_1[0x623] == 0) {
              cVar3 = *(char *)((long)param_1 + 0x3a3);
            }
            else {
              cVar3 = *(char *)((long)param_1 + 0x3a3) << 1;
            }
            *(char *)((long)param_1 + 0x3a3) = cVar3;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set SVCSkip: TemporalSVC=%d, SkipFrame=%d...\n\n",
                   _BitStreamReset,"cedarc","H264SetParameter",0xdad,param_1[0x624],param_1[0x623]);
            return 0;
          }
          return 0;
        }
        if (param_2 == 0x108) {
          memcpy((void *)((long)param_1 + 0x18ae),param_3,6);
          param_1[0x62a] = 1;
          *(undefined1 *)(param_1 + 0x62b) = 1;
          return 0;
        }
      }
    }
    else {
      if (param_2 == 0x205) {
        param_1[0x4e3] = *param_3;
        return 0;
      }
      if (param_2 < 0x206) {
        if (param_2 == 0x10b) {
          memcpy(param_1 + 0x634,param_3,0x18);
          param_1[0x62a] = 1;
          *(undefined1 *)((long)param_1 + 0x18c9) = 1;
          if (*(long *)(param_1 + 0x636) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mtime_scale error\n\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameter",
                     0xe79);
              return 0;
            }
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: time_scale is %lu\n\n",_BitStreamReset,"cedarc",
                   "H264SetParameter",0xe7e,*(ulong *)(param_1 + 0x636));
          }
          if (*(long *)(param_1 + 0x634) == 0) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mnum_units error\n\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameter",
                     0xe83);
              return 0;
            }
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: num_units_in_tick is %lu\n\n",_BitStreamReset,"cedarc",
                   "H264SetParameter",0xe88,*(ulong *)(param_1 + 0x634));
            return 0;
          }
          return 0;
        }
        if (param_2 < 0x10b) {
          memcpy(param_1 + 0x62e,param_3,0x10);
          param_1[0x62a] = 1;
          *(undefined1 *)((long)param_1 + 0x18b5) = 1;
          if ((param_1[0x630] == 5) && (param_1[0x631] == 8)) {
            param_1[0x57] = 1;
          }
          else if ((param_1[0x630] == 8) && (param_1[0x631] == 5)) {
            param_1[0x57] = 2;
          }
          else {
            param_1[0x57] = 0;
          }
          if (param_1[0x631] == 8) {
            param_1[0x631] = 5;
            *(undefined1 *)(param_1 + 0x62f) = 1;
            return 0;
          }
          *(undefined1 *)(param_1 + 0x62f) = 0;
          return 0;
        }
        if (param_2 == 0x10d) {
          param_1[0x187] = *param_3;
          return 0;
        }
      }
      else {
        if (param_2 == 0x500) {
          param_1[0x612] = *param_3;
          return 0;
        }
        if (param_2 < 0x501) {
          if (param_2 == 0x206) {
            param_1[0x63c] = *param_3;
            return 0;
          }
        }
        else {
          if (param_2 == 0x502) {
            param_1[0x3d6] = *param_3;
            return 0;
          }
          if (param_2 == 0x505) {
            *(char *)((long)param_1 + 0x1a79) = (char)*param_3;
            return 0;
          }
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: h264 do not support this %d indexType\n",___gmon_start__,"cedarc",
           "H264SetParameter",0xeca,param_2);
  }
  return 0xffffffff;
}

