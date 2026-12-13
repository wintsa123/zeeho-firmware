// 功能：功能未能确认；可见对 memcpy、h265InitGop 的调用。
// rea decompile_all
// name: H265SetParameter
// address: 0x159434
// body: available
// range: 0x159434-0x15b7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H265SetParameter(undefined8 *param_1,int param_2,uint *param_3)

{
  uint param5;
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint local_c;
  byte local_5;
  int local_4;
  
  local_4 = 0;
  if (param_2 == 0x303) {
    if (*(char *)((long)param_1 + 0x2095) == '\0') {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mit is not be set use_lt_ref_flag to 1 when init encoder\x1b[0m\n"
               ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",0x17e4)
        ;
      }
      return -1;
    }
    if (*(int *)((long)param_1 + 0x10c) == *(int *)((long)param_1 + 0x104) + -1) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcurrent is the last frame of a gop\n\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",0x17ea);
        return 0;
      }
      return 0;
    }
    if (*(char *)((long)param_1 + 0x2097) == '\0') {
      *(undefined1 *)((long)param_1 + 0x2097) = 1;
      return 0;
    }
    if (*(char *)((long)param_1 + 0x2097) == '\x05') {
      *(undefined1 *)((long)param_1 + 0x2097) = 3;
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mupdate_lt_ref_id is neither 0 nor 5\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",0x17f8);
      return 0;
    }
    return 0;
  }
  if (param_2 < 0x304) {
    if (param_2 == 0x12) {
      *(uint *)(param_1 + 0xee5) = *param_3;
      return 0;
    }
    if (param_2 < 0x13) {
      if (param_2 == 9) {
        if (*(int *)(param_1 + 0xc72) == 0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31merror: the ic %04x do not support to config color_space....\n\x1b[0m\n"
                   ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                   0x1931,(ulong)*(uint *)(param_1 + 0xcd4));
          }
          return -1;
        }
        *(uint *)(param_1 + 0xc76) = *param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set color_space convert ,use color_space=%d...\n\n",
                 _BitStreamReset,"cedarc","H265SetParameter",0x192b,*(int *)(param_1 + 0xc76));
          return 0;
        }
        return 0;
      }
      if (param_2 < 10) {
        if (param_2 == 2) {
          *(uint *)((long)param_1 + 0xfc) = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set I_frame_period: I_frame_period=%d...\n\n",_BitStreamReset,
                   "cedarc","H265SetParameter",0x18f2,*(int *)((long)param_1 + 0xfc));
            return 0;
          }
          return 0;
        }
        if (param_2 < 3) {
          if (param_2 == 0) {
            *(uint *)(param_1 + 6) = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set bit_rate: bit_rate=%d...\n\n",_BitStreamReset,"cedarc",
                     "H265SetParameter",0x18d4,*(int *)(param_1 + 6));
              return 0;
            }
            return 0;
          }
          if (param_2 == 1) {
            *(uint *)(param_1 + 8) = *param_3 * 1000;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set frame_rate: frame_rate=%d...\n\n",_BitStreamReset,"cedarc"
                     ,"H265SetParameter",0x18eb,*(int *)(param_1 + 8));
              return 0;
            }
            return 0;
          }
        }
        else {
          if (param_2 == 5) {
            *(uint *)((long)param_1 + 0x3c) = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set slice height: p_enc->slice_height = %d...\n\n",
                     _BitStreamReset,"cedarc","H265SetParameter",0x1907,
                     *(int *)((long)param_1 + 0x3c));
              return 0;
            }
            return 0;
          }
          if (param_2 == 6) {
            *(undefined4 *)(param_1 + 0xbf5) = 1;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set force_key_frame...\n\n",_BitStreamReset,"cedarc",
                     "H265SetParameter",0x1900);
              return 0;
            }
            return 0;
          }
          if (param_2 == 4) {
            *(uint *)(param_1 + 0xee0) = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set rot angle: p_enc->rot_angle = %d...\n\n",_BitStreamReset,
                     "cedarc","H265SetParameter",0x190e,*(int *)(param_1 + 0xee0));
              return 0;
            }
            return 0;
          }
        }
      }
      else {
        if (param_2 == 0xc) {
          *(uint *)(param_1 + 0xc03) = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set nStride: nStride=%d...\n\n",_BitStreamReset,"cedarc",
                   "H265SetParameter",0x18cd,*(int *)(param_1 + 0xc03));
            return 0;
          }
          return 0;
        }
        if (param_2 < 0xd) {
          if (param_2 == 10) {
            if (*(int *)(param_1 + 0xc72) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merror: the ic %04x do not support to config color_space....\n\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter"
                       ,0x1943,(ulong)*(uint *)(param_1 + 0xcd4));
              }
              return -1;
            }
            *(uint *)((long)param_1 + 0x63b4) = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set color_space convert ,use color_space=%d...\n\n",
                     _BitStreamReset,"cedarc","H265SetParameter",0x193d,
                     *(int *)((long)param_1 + 0x63b4));
              return 0;
            }
            return 0;
          }
          if (param_2 == 0xb) {
            if ((*(char *)(param_1 + 0xd9d) != '\0') || (*(char *)(param_1 + 0xec7) != '\0')) {
              if (_GLOBAL_LOG_LEVEL < 6) {
                printf("%s: %s <%s:%u>: already set AlterFrameRate or smartFunc, do not support roi again\n\n"
                       ,___gmon_start__,"cedarc","H265SetParameter",0x194e);
                return 0;
              }
              return 0;
            }
            if (((int)param_3[1] < 8) && (-1 < (int)param_3[1])) {
              memcpy(param_1 + (long)(int)param_3[1] * 4 + 0xddf,param_3,0x20);
              if (_GLOBAL_LOG_LEVEL < 3) {
                printf("%s: %s <%s:%u>: set roi...\n\n",_BitStreamReset,"cedarc","H265SetParameter",
                       0x1955);
              }
            }
            else if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mset roi error index: %d\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                     0x1959,(ulong)param_3[1]);
            }
            *(undefined1 *)(param_1 + 0xdde) = 1;
            *(undefined1 *)(param_1 + 0xec7) = 0;
            *(undefined1 *)(param_1 + 0xd9d) = *(undefined1 *)(param_1 + 0xec7);
            return 0;
          }
        }
        else {
          if (param_2 == 0xf) {
            *(uint *)(param_1 + 0xcdb) = *param_3;
            return 0;
          }
          if (param_2 == 0x11) {
            memcpy(param_1 + 0xee3,param_3,0xc);
            return 0;
          }
          if (param_2 == 0xd) {
            *(uint *)(param_1 + 0xbfa) = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: p_enc->base_config.eInputFormat=%d\n\n",_BitStreamReset,
                     "cedarc","H265SetParameter",0x1969,*(int *)(param_1 + 0xbfa));
              return 0;
            }
            return 0;
          }
        }
      }
    }
    else {
      if (param_2 == 0x106) {
        memcpy(param_1 + 0xd8d,param_3,0xc);
        return 0;
      }
      if (param_2 < 0x107) {
        if (param_2 == 0x102) {
          *(uint *)((long)param_1 + 0x6cbc) = param_3[1];
          *(uint *)(param_1 + 0xd97) = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set qp_range: qp_min=%d, qp_max=%d...\n\n",_BitStreamReset,
                   "cedarc","H265SetParameter",0x1917,*(int *)((long)param_1 + 0x6cbc),
                   *(int *)(param_1 + 0xd97));
            return 0;
          }
          return 0;
        }
        if (0x102 < param_2) {
          if (param_2 == 0x104) {
            param5 = *param_3;
            if ((*(int *)((long)param_1 + 0x4c) == 0x42) || (param5 == 0)) {
              *(undefined1 *)((long)param_1 + 0x54) = 0;
            }
            else {
              *(undefined1 *)((long)param_1 + 0x54) = 1;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set entropy_mode = %d...\n\n",_BitStreamReset,"cedarc",
                     "H265SetParameter",0x18e4,param5);
              return 0;
            }
            return 0;
          }
          if (0x104 < param_2) {
            memcpy(param_1 + 0xe86,param_3,8);
            return 0;
          }
          *(uint *)((long)param_1 + 0x4c) = *param_3;
          *(uint *)(param_1 + 10) = param_3[1];
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set profile_level: profile_idc=%d, level_idc=%d...\n\n",
                   _BitStreamReset,"cedarc","H265SetParameter",0x1921,*(int *)((long)param_1 + 0x4c)
                   ,*(int *)(param_1 + 10));
            return 0;
          }
          return 0;
        }
        if (param_2 == 0x14) {
          memcpy(param_1 + 0xe88,param_3,0x10c);
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: save bs filename:%s, save_start_time:%d, save_end_time:%d\n\n",
                   _close,"cedarc","H265SetParameter",0x1855,(char *)param_3,param_3[0x41],
                   param_3[0x42]);
            return 0;
          }
          return 0;
        }
        if (param_2 == 0x15) {
          *(uint *)((long)param_1 + 0x743c) = *param_3;
          return 0;
        }
      }
      else {
        if (param_2 == 0x205) {
          *(uint *)(param_1 + 7) = *param_3;
          return 0;
        }
        if (param_2 < 0x206) {
          if (param_2 == 0x10c) {
            *(char *)((long)param_1 + 0x7d1c) = (char)*param_3;
            return 0;
          }
          if (param_2 == 0x10d) {
            *(uint *)((long)param_1 + 0x6ccc) = *param_3;
            return 0;
          }
          if (param_2 == 0x109) {
            *(uint *)((long)param_1 + 0x7d14) = (uint)(byte)*param_3;
            if (*(int *)((long)param_1 + 0x7d14) == 0) {
              return 0;
            }
            *(undefined1 *)((long)param_1 + 0x75fd) = 0;
            *(byte *)((long)param_1 + 0x75f1) = *(byte *)((long)param_1 + 0x75f1) | 0x40;
            return 0;
          }
        }
        else {
          if (param_2 == 0x301) {
            memcpy((void *)((long)param_1 + 0x4014),param_3,0x1f90);
            h265InitGop(param_1,(long)param_1 + 0x4014);
            return 0;
          }
          if (0x301 < param_2) {
            *(uint *)(param_1 + 3) = *param_3;
            return 0;
          }
          if (param_2 == 0x300) {
            h265SetH265Param(param_1,param_3);
            return 0;
          }
        }
      }
    }
  }
  else {
    if (param_2 == 0x401) {
      *(uint *)((long)param_1 + 0x77ac) = *param_3;
      if ((*(int *)((long)param_1 + 0xfc) <= *(int *)((long)param_1 + 0x77ac)) &&
         (*(undefined4 *)((long)param_1 + 0x77ac) = 0, _GLOBAL_LOG_LEVEL < 6)) {
        printf("%s: %s <%s:%u>: the set virtual_period[%d] is not less than idr_period[%d]\n\n",
               ___gmon_start__,"cedarc","H265SetParameter",0x1993,*(int *)((long)param_1 + 0x77ac),
               *(int *)((long)param_1 + 0xfc));
      }
      if (*(int *)((long)param_1 + 0x77ac) < 1) {
        return 0;
      }
      *(undefined1 *)((long)param_1 + 0x755a) = 0;
      return 0;
    }
    if (param_2 < 0x402) {
      if (param_2 == 0x30b) {
        memcpy(param_1 + 0xec3,param_3,0x10);
        return 0;
      }
      if (param_2 < 0x30c) {
        if (param_2 == 0x307) {
          if (0x2100f < *(uint *)(param_1 + 0xcd4)) {
            memcpy((void *)((long)param_1 + 0xca),param_3,2);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the set transform_skip_enabled_flag:%d, chroma_qp_offset:%d\n\n"
                     ,_BitStreamReset,"cedarc","H265SetParameter",0x19d0,
                     (uint)*(byte *)((long)param_1 + 0xca),(uint)*(byte *)((long)param_1 + 0xcb));
              return 0;
            }
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: not support H265Sao setting, encoder default enable luma and chroma sao\n\n"
                   ,___gmon_start__,"cedarc","H265SetParameter",0x19ca);
            return 0;
          }
          return 0;
        }
        if (0x307 < param_2) {
          if (param_2 == 0x309) {
            memcpy(param_1 + 0x1a,param_3,0x10);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the set timing_info_present_flag:%d, num_units_in_tick:%d, time_scale:%d, num_ticks_poc_diff_one:%d\n\n"
                     ,_BitStreamReset,"cedarc","H265SetParameter",0x19e8,
                     (uint)*(byte *)(param_1 + 0x1a),*(int *)((long)param_1 + 0xd4),
                     *(int *)(param_1 + 0x1b),*(int *)((long)param_1 + 0xdc));
              return 0;
            }
            return 0;
          }
          if (param_2 < 0x30a) {
            memcpy((void *)((long)param_1 + 0xcc),param_3,3);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the set slice_deblocking_filter_disabled_flag:%d, slice_beta_offset_div2:%d, slice_tc_offset_div2:%d\n\n"
                     ,_BitStreamReset,"cedarc","H265SetParameter",0x19dc,
                     (uint)*(byte *)((long)param_1 + 0xcc),(uint)*(byte *)((long)param_1 + 0xcd),
                     (uint)*(byte *)((long)param_1 + 0xcd));
              return 0;
            }
            return 0;
          }
          *(uint *)(param_1 + 0x21) = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set I_frame_period: I_frame_period=%d...\n\n",_BitStreamReset,
                   "cedarc","H265SetParameter",0x18f9,*(int *)(param_1 + 0x21));
            return 0;
          }
          return 0;
        }
        if (param_2 == 0x305) {
          *(uint *)(param_1 + 0xebc) = *param_3;
          *(uint *)((long)param_1 + 0x75dc) = param_3[1];
          *(uint *)(param_1 + 0xebb) = param_3[2];
          return 0;
        }
        if (param_2 == 0x306) {
          memcpy(param_1 + 0x19,param_3,2);
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: the set transform_skip_enabled_flag:%d, chroma_qp_offset:%d\n\n"
                   ,_BitStreamReset,"cedarc","H265SetParameter",0x19c1,
                   (uint)*(byte *)(param_1 + 0x19),(uint)*(byte *)((long)param_1 + 0xc9));
            return 0;
          }
          return 0;
        }
      }
      else {
        if (param_2 == 0x310) {
          memcpy((void *)((long)param_1 + 0x7774),param_3,8);
          *(undefined1 *)((long)param_1 + 0x6232) = 1;
          *(undefined1 *)(param_1 + 0xeee) = 1;
          return 0;
        }
        if (param_2 < 0x311) {
          if (param_2 == 0x30e) {
            memcpy((void *)((long)param_1 + 0x7756),param_3,6);
            *(undefined1 *)((long)param_1 + 0x6232) = 1;
            *(undefined1 *)((long)param_1 + 0x7754) = 1;
            return 0;
          }
          if (0x30e < param_2) {
            memcpy(param_1 + 0xeec,param_3,0x10);
            *(undefined1 *)((long)param_1 + 0x6232) = 1;
            *(undefined1 *)((long)param_1 + 0x775e) = 1;
            if ((*(int *)(param_1 + 0xeed) == 5) && (*(int *)((long)param_1 + 0x776c) == 8)) {
              *(undefined4 *)((long)param_1 + 0x63b4) = 1;
            }
            else if ((*(int *)(param_1 + 0xeed) == 8) && (*(int *)((long)param_1 + 0x776c) == 5)) {
              *(undefined4 *)((long)param_1 + 0x63b4) = 2;
            }
            else {
              *(undefined4 *)((long)param_1 + 0x63b4) = 0;
            }
            if (*(int *)((long)param_1 + 0x776c) == 8) {
              *(undefined4 *)((long)param_1 + 0x776c) = 5;
              *(undefined1 *)((long)param_1 + 0x7764) = 1;
              return 0;
            }
            *(undefined1 *)((long)param_1 + 0x7764) = 0;
            return 0;
          }
          if (param_2 == 0x30d) {
            if (param_3 != (uint *)0x0) {
              *(undefined1 *)((long)param_1 + 0x6c74) = 1;
              param_1[0xd94] = param_3;
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mpointer of VencMBInfo can\'t be NULL\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                     0x187d);
            }
            return -1;
          }
        }
        else {
          if (param_2 == 0x312) {
            memcpy((void *)((long)param_1 + 0x7794),param_3,0x18);
            *(undefined1 *)((long)param_1 + 0x6232) = 1;
            *(undefined1 *)((long)param_1 + 0x7792) = 1;
            return 0;
          }
          if (param_2 < 0x312) {
            memcpy(param_1 + 0xef0,param_3,0x10);
            *(undefined1 *)((long)param_1 + 0x6232) = 1;
            *(undefined1 *)((long)param_1 + 0x777f) = 1;
            return 0;
          }
          if (param_2 == 0x400) {
            if ((int)param_3[2] < (int)param_3[1]) {
              *(char *)(param_1 + 0xd9d) = (char)*param_3;
              if (*(char *)(param_1 + 0xd9d) == '\0') {
                return 0;
              }
              if (*(char *)(param_1 + 0xec7) != '\0') {
                if (_GLOBAL_LOG_LEVEL < 6) {
                  printf("%s: %s <%s:%u>: close SmartFuntion, use AlterFrame\n\n",___gmon_start__,
                         "cedarc","H265SetParameter",0x1810);
                }
                *(undefined1 *)(param_1 + 0xec7) = 0;
              }
              memcpy((void *)((long)param_1 + 0x6cec),param_3,0x10c);
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: the set srcFrameRate:%d is not large than                             dstFrameRate:%d, do not use alterFrame\n\n"
                     ,___gmon_start__,"cedarc","H265SetParameter",0x1808,param_3[1],param_3[2]);
              return 0;
            }
            return 0;
          }
        }
      }
    }
    else {
      if (param_2 == 0x409) {
        *(char *)((long)param_1 + 0x75fe) = (char)*param_3;
        return 0;
      }
      if (param_2 < 0x40a) {
        if (param_2 == 0x404) {
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: VENC_IndexParamSetOverlay\n",_close,"cedarc","H265SetParameter",
                   0x19ed);
          }
          if (*(uint *)(param_1 + 0xcd4) < 0x1667) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mthe current encoder version do not support overlay\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                     0x19f1);
            }
            return -1;
          }
          if (0x40 < (byte)*param_3) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mthe set overlay num[%d] is large than MAX_OVERLAY_SIZE[%d]\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                     0x19fa,(ulong)(byte)*param_3,0x40);
            }
            return -1;
          }
          uVar2 = *param_1;
          uVar3 = param_1[1];
          uVar4 = param_1[2];
          local_c = 0;
          for (local_5 = 0; local_5 < (byte)*param_3; local_5 = local_5 + 1) {
            local_c = local_c + (param_3[(long)(int)(uint)local_5 * 0xc + 10] + 0xff & 0xffffff00);
          }
          if ((*(uint *)((long)param_1 + 0x7cac) < local_c) || (param_1[0xf93] == 0)) {
            if (param_1[0xf93] != 0) {
              __EncAdapterMemPfree(uVar2,param_1[0xf93],uVar3,uVar4);
              param_1[0xf93] = 0;
            }
            *(uint *)((long)param_1 + 0x7cac) = local_c + 0x1000;
            uVar5 = __EncAdapterMemPalloc(uVar2,*(undefined4 *)((long)param_1 + 0x7cac),uVar3,uVar4)
            ;
            param_1[0xf93] = uVar5;
            if (param_1[0xf93] == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->pOverlayBlkVir == NULL\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                       0x1a1d);
              }
              return -1;
            }
            __EncAdapterMemFlushCache(uVar2,param_1[0xf93],*(undefined4 *)((long)param_1 + 0x7cac));
            uVar5 = __EncAdapterMemGetPhysicAddress(uVar2,param_1[0xf93]);
            param_1[0xf94] = uVar5;
            param_1[0xf94] = (ulong)param_1[0xf94] >> 8;
          }
          if (param_1[0xf91] == 0) {
            *(undefined4 *)(param_1 + 0xf95) = 0x400;
            uVar5 = __EncAdapterMemPalloc(uVar2,*(undefined4 *)(param_1 + 0xf95),uVar3,uVar4);
            param_1[0xf91] = uVar5;
            if (param_1[0xf91] == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mp_enc->pOverlayHeaderVir == NULL\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                       0x1a2e);
              }
              return -1;
            }
            __EncAdapterMemFlushCache(uVar2,param_1[0xf91],*(undefined4 *)(param_1 + 0xf95));
            uVar5 = __EncAdapterMemGetPhysicAddress(uVar2,param_1[0xf91]);
            param_1[0xf92] = uVar5;
            param_1[0xf92] = (ulong)param_1[0xf92] >> 8;
          }
          if ((param_1[0xfaa] == 0) && (*(int *)((long)param_1 + 0x5fbc) != 0)) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: p_enc->input_width_16align = %d\n",_BitStreamReset,"cedarc",
                     "H265SetParameter",0x1a3a,*(int *)((long)param_1 + 0x5fbc));
            }
            iVar1 = (*(int *)((long)param_1 + 0x5fbc) + 0xfU >> 4) << 5;
            uVar3 = __EncAdapterMemPalloc(uVar2,iVar1,uVar3,uVar4);
            param_1[0xfaa] = uVar3;
            if (param_1[0xfaa] == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayHeaderVir == NULL\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                       0x1a40);
              }
              return -1;
            }
            __EncAdapterMemFlushCache(uVar2,param_1[0xfaa],iVar1);
            uVar3 = __EncAdapterMemGetPhysicAddress(uVar2,param_1[0xfaa]);
            param_1[0xfab] = uVar3;
            param_1[0xfab] = (ulong)param_1[0xfab] >> 8;
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: blk_num:%d, argb_type:%d, nOverlayBufSize:%d, pOverlayBlkVir:%p,pOverlayHeaderVir:%p, head_size:%d\n\n"
                   ,_close,"cedarc","H265SetParameter",0x1a51,(uint)(byte)*param_3,param_3[1],
                   *(int *)((long)param_1 + 0x7cac),(void *)param_1[0xf93],(void *)param_1[0xf91],
                   *(int *)(param_1 + 0xf95));
          }
          param_1[0xc65] = param_1[0xf92];
          param_1[0xc66] = param_1[0xf94];
          param_1[0xc6d] = param_1[0xfab];
          iVar1 = UpdateIspOverlayInfo
                            (param_1 + 0xc52,param_3,param_1[0xf91],param_1[0xf93],
                             *(undefined4 *)((long)param_1 + 0x7cac));
          if (iVar1 < 0) {
            return iVar1;
          }
          __EncAdapterMemFlushCache(uVar2,param_1[0xf93],*(undefined4 *)((long)param_1 + 0x7cac));
          __EncAdapterMemFlushCache(uVar2,param_1[0xf91],*(undefined4 *)(param_1 + 0xf95));
          return iVar1;
        }
        if (param_2 < 0x405) {
          if (param_2 == 0x402) {
            *(uint *)(param_1 + 0xef8) = *param_3;
            if (0x10 < *(uint *)(param_1 + 0xef8)) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mthe set channel num is %d, is bigger than max num %d\n\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter"
                       ,0x19a2,(ulong)*(uint *)(param_1 + 0xef8),0x10);
              }
              local_4 = -1;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the set hevc encoder channel is :%d\n\n",_BitStreamReset,
                     "cedarc","H265SetParameter",0x19a5,*(int *)(param_1 + 0xef8));
              return local_4;
            }
            return local_4;
          }
          if (param_2 == 0x403) {
            memcpy(param_1 + 0xef6,param_3,0x10);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the set proc enable is :%d, proc info update freq:%d\n\n",
                     _BitStreamReset,"cedarc","H265SetParameter",0x19af,
                     (uint)*(byte *)(param_1 + 0xef6),*(int *)((long)param_1 + 0x77b4));
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: nStatisBitRateTime:%dms, nStatisFrRateTime:%dms\n",
                     _BitStreamReset,"cedarc","H265SetParameter",0x19b1,*(int *)(param_1 + 0xef7),
                     *(int *)((long)param_1 + 0x77bc));
            }
            if (*(int *)(param_1 + 0xef7) == 0) {
              *(undefined4 *)(param_1 + 0xef7) = 1000;
            }
            if (*(int *)((long)param_1 + 0x77bc) == 0) {
              *(undefined4 *)((long)param_1 + 0x77bc) = 1000;
              return 0;
            }
            return 0;
          }
        }
        else {
          if (param_2 == 0x407) {
            if ((char)*param_3 == '\0') {
              return 0;
            }
            if (*(char *)(param_1 + 0xd9d) == '\0') {
              *(char *)((long)param_1 + 0x7639) = (char)*param_3;
              *(char *)(param_1 + 0xec7) = (char)*param_3;
              *(uint *)((long)param_1 + 0x763c) = param_3[1];
              *(uint *)(param_1 + 0xec8) = param_3[2];
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: AlterFrame has been used, SmartFuntion can\'t be enable\n\n",
                     ___gmon_start__,"cedarc","H265SetParameter",0x1843);
              return 0;
            }
            return 0;
          }
          if (0x407 < param_2) {
            *(char *)((long)param_1 + 0x762c) = (char)*param_3;
            *(uint *)(param_1 + 0xec6) = param_3[1];
            *(uint *)((long)param_1 + 0x7634) = param_3[2];
            return 0;
          }
          if (param_2 == 0x406) {
            if ((*param_3 < 0x80) && (0x7f < param_3[1])) {
              *(uint *)(param_1 + 0x12) = *param_3;
              *(uint *)((long)param_1 + 0x94) = param_3[1];
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mset the bright param error, dark_th:%d, bright_th:%d\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265SetParameter",
                     0x1866,(ulong)*param_3,(ulong)param_3[1]);
            }
            return -1;
          }
        }
      }
      else {
        if (param_2 == 0x40e) {
          *(char *)(param_1 + 0xe76) = (char)*param_3;
          if (*(byte *)(param_1 + 0xe76) < 7) {
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: the 3d filter only support level [1,6],use default level 3\n\n",
                   ___gmon_start__,"cedarc","H265SetParameter",0x1a88);
          }
          *(undefined1 *)(param_1 + 0xe76) = 3;
          return 0;
        }
        if (param_2 < 0x40f) {
          if (param_2 == 0x40b) {
            *(char *)(param_1 + 0xfa3) = (char)*param_3;
            return 0;
          }
          if (param_2 < 0x40b) {
            *(char *)((long)param_1 + 0x740c) = (char)*param_3;
            if (*(char *)((long)param_1 + 0x740c) == '\0') {
              return 0;
            }
            *(uint *)(param_1 + 0xe82) = param_3[1];
            if ((7 < *(uint *)(param_1 + 0xe82)) && (_GLOBAL_LOG_LEVEL < 6)) {
              printf("%s: %s <%s:%u>: the high pass filter level[%d] is out of [0,7], so we use level[7]\n\n"
                     ,___gmon_start__,"cedarc","H265SetParameter",0x1821,*(int *)(param_1 + 0xe82));
            }
            *(undefined4 *)((long)param_1 + 0x7414) = *(undefined4 *)(param_1 + 0xe82);
            *(int *)(param_1 + 0xe83) = 7 - *(int *)(param_1 + 0xe82);
            *(int *)(param_1 + 0xe84) = *(int *)(param_1 + 0xe82) * -7 + 0x38;
            *(int *)((long)param_1 + 0x741c) = *(int *)(param_1 + 0xe82) * -6 + 0x30;
            return 0;
          }
          if (param_2 == 0x40c) {
            *(char *)(param_1 + 0xf96) = (char)*param_3;
            return 0;
          }
        }
        else {
          if (param_2 == 0x500) {
            *(uint *)(param_1 + 0xeea) = *param_3;
            return 0;
          }
          if (param_2 == 0x503) {
            *(char *)((long)param_1 + 0x7d1a) = (char)*param_3;
            return 0;
          }
          if (param_2 == 0x40f) {
            *(char *)((long)param_1 + 0x75fd) = (char)*param_3;
            *(byte *)((long)param_1 + 0x75f1) =
                 *(byte *)((long)param_1 + 0x75f1) & 0x80 |
                 *(byte *)((long)param_1 + 0x75f1) & 0x3f |
                 (*(char *)((long)param_1 + 0x75fd) == '\0') << 6;
            return 0;
          }
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: h265 do not support this %d indexType\n",___gmon_start__,"cedarc",
           "H265SetParameter",0x1a9f,param_2);
  }
  return -1;
}

