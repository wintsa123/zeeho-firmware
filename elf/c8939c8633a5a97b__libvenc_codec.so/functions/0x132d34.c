// 功能：功能未能确认；可见对 memcpy、__EncAdapterMemPfree 的调用。
// rea decompile_all
// name: H264SetParameterVer2
// address: 0x132d34
// body: available
// range: 0x132d34-0x1352c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int H264SetParameterVer2(uint *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_14;
  uint local_10;
  byte local_9;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (param_2 == 0x106) {
    memcpy(param_1 + 0x184,param_3,0xc);
    return 0;
  }
  if (param_2 < 0x107) {
    if (param_2 == 0xb) {
      if (((int)param_3[1] < 8) && (-1 < (int)param_3[1])) {
        memcpy(param_1 + ((long)(int)param_3[1] + 0x85) * 8 + 2,param_3,0x20);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set roi...\n\n",_BitStreamReset,"cedarc","H264SetParameterVer2",
                 0x171f);
          return 0;
        }
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mset roi error index: %d\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetParameterVer2",
               0x1723,(ulong)param_3[1]);
        return 0;
      }
      return 0;
    }
    if (param_2 < 0xc) {
      if (param_2 == 5) {
        param_1[0xf5] = *param_3;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: set slice height: pEnc->nSliceHeight = %d...\n\n",_BitStreamReset,
                 "cedarc","H264SetParameterVer2",0x16bc,param_1[0xf5]);
          return 0;
        }
        return 0;
      }
      if (param_2 < 6) {
        if (param_2 == 2) {
          param_1[0x3dc] = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set maxKeyItl: maxKeyItl=%d...\n\n",_BitStreamReset,"cedarc",
                   "H264SetParameterVer2",0x16aa,param_1[0x3dc]);
            return 0;
          }
          return 0;
        }
        if (param_2 < 3) {
          if (param_2 == 0) {
            param_1[0x3de] = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set bitRate: bitRate=%d...\n\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x168f,param_1[0x3de]);
              return 0;
            }
            return 0;
          }
          if (param_2 == 1) {
            param_1[0x3df] = *param_3 * 1000;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set frameRate: frameRate=%d...\n\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x16a4,param_1[0x3df]);
              return 0;
            }
            return 0;
          }
        }
        else {
          if (param_2 == 3) {
            param_1[0x59e] = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set I_filter_enable: %d...\n\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x16b6,param_1[0x59e]);
              return 0;
            }
            return 0;
          }
          if (param_2 == 4) {
            param_1[0x3e2] = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set rot angle: pEnc->rot_angle = %d...\n\n",_BitStreamReset,
                     "cedarc","H264SetParameterVer2",0x16c2,param_1[0x3e2]);
              return 0;
            }
            return 0;
          }
        }
      }
      else {
        if (param_2 == 8) {
          memcpy(param_1 + 0x614,param_3,0x28);
          return 0;
        }
        if (param_2 < 9) {
          if (param_2 == 6) {
            param_1[0x337] = 1;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set ForceKeyFrame...\n\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x16b0);
              return 0;
            }
            return 0;
          }
          if (param_2 == 7) {
            memcpy(param_1 + 0x614,param_3,0x28);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set motion_detect_par: nMotionDetectRatio=%d...\n\n",
                     _BitStreamReset,"cedarc","H264SetParameterVer2",0x16e9,param_1[0x615]);
              return 0;
            }
            return 0;
          }
        }
        else {
          if (param_2 == 9) {
            if (param_1[7] == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merror: the ic %04x do not support to config color_space\n\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x1704,(ulong)*param_1);
              }
              return -1;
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
                         ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                         "H264SetParameterVer2",0x16f9,(ulong)uVar1);
                }
                return -1;
              }
              param_1[0x56] = 2;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set color_space convert ,use color_space=%d...\n\n",
                     _BitStreamReset,"cedarc","H264SetParameterVer2",0x16fe,param_1[0x56]);
              return 0;
            }
            return 0;
          }
          if (param_2 == 10) {
            if (param_1[7] == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31merror: the ic %04x do not support to config color_space\n\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x1714,(ulong)*param_1);
              }
              return -1;
            }
            param_1[0x57] = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set color_space convert ,use color_space=%d\n\n",
                     _BitStreamReset,"cedarc","H264SetParameterVer2",0x170f,param_1[0x57]);
              return 0;
            }
            return 0;
          }
        }
      }
    }
    else {
      if (param_2 == 0x14) {
        memcpy(param_1 + 0x370,param_3,0x10c);
        if (_GLOBAL_LOG_LEVEL < 4) {
          printf("%s: %s <%s:%u>: save bs filename:%s, save_start_time:%d, save_end_time:%d\n\n",
                 _close,"cedarc","H264SetParameterVer2",0x16d1,(char *)param_3,param_3[0x41],
                 param_3[0x42]);
          return 0;
        }
        return 0;
      }
      if (param_2 < 0x15) {
        if (param_2 == 0xf) {
          param_1[0x4d2] = *param_3;
          return 0;
        }
        if (param_2 < 0x10) {
          if (param_2 == 0xc) {
            param_1[0x3db] = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set nStride: nStride=%d...\n\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x1689,param_1[0x3db]);
              return 0;
            }
            return 0;
          }
          if (param_2 == 0xd) {
            param_1[0x3be] = *param_3;
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: pEnc->baseConfig.eInputFormat=%d\n\n",_BitStreamReset,"cedarc"
                     ,"H264SetParameterVer2",0x1730,param_1[0x3be]);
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
      else {
        if (param_2 == 0x102) {
          param_1[0x180] = param_3[1];
          param_1[0x17f] = *param_3;
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set qp_range: qpMin=%d, qpMax=%d...\n\n",_BitStreamReset,
                   "cedarc","H264SetParameterVer2",0x16d9,param_1[0x180],param_1[0x17f]);
            return 0;
          }
          return 0;
        }
        if (0x102 < param_2) {
          if (param_2 == 0x104) {
            uVar1 = *param_3;
            if ((param_1[0xe6] == 0x42) || (uVar1 == 0)) {
              *(undefined1 *)((long)param_1 + 0x3a2) = 0;
            }
            else {
              *(undefined1 *)((long)param_1 + 0x3a2) = 1;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set entropyCodingModeFlag = %d...\n\n",_BitStreamReset,
                     "cedarc","H264SetParameterVer2",0x169e,uVar1);
              return 0;
            }
            return 0;
          }
          if (0x104 < param_2) {
            memcpy(param_1 + 0x32c,param_3,8);
            return 0;
          }
          param_1[0xe6] = *param_3;
          param_1[0xe7] = param_3[1];
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: set profile_level: profileIdc=%d, levelIdc=%d...\n\n",
                   _BitStreamReset,"cedarc","H264SetParameterVer2",0x16e2,param_1[0xe6],
                   param_1[0xe7]);
            return 0;
          }
          return 0;
        }
        if (param_2 == 0x15) {
          param_1[0x32e] = *param_3;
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
          param_1[0x34a] = param_3[0x12];
          uVar1 = 0;
          if (param_1[0x3df] != 0) {
            uVar1 = (int)(param_1[0x3de] * 1000) / (int)param_1[0x3df];
          }
          param_1[0x17b] = uVar1;
          if ((param_1[0xe6] == 0x42) || (param_3[2] == 0)) {
            *(undefined1 *)((long)param_1 + 0x3a2) = 0;
          }
          else {
            *(undefined1 *)((long)param_1 + 0x3a2) = 1;
          }
          if ((char)param_3[9] != '\0') {
            memcpy(param_1 + 0x7cd,param_3 + 9,0x20);
          }
          if (param_1[0x3dc] == 1) {
            param_1[0x331] = 2;
          }
          if (param_1[0x34a] == 2) {
            *(undefined1 *)(param_1 + 0x36e) = 1;
            *(undefined1 *)(param_1 + 0x6b0) = 1;
            if (param_1[0x358] == 0) {
              param_1[0x358] = param_1[0x3de];
            }
            if ((int)param_1[0x35a] < 1) {
              param_1[0x35a] = 8;
            }
            else if (0xd < (int)param_1[0x35a]) {
              param_1[0x35a] = 8;
            }
            param_1[0x36c] = *(uint *)(&AvbrQualityMapQp + (long)(int)(param_1[0x35a] - 1) * 4);
            if ((int)param_1[0x36c] < 0x1e) {
              param_1[0x182] = param_1[0x36c] + 4;
            }
            else {
              param_1[0x182] = param_1[0x36c];
            }
            param_1[0x36f] = param_1[0x182];
            param_1[0x331] = 0;
            param_1[0x332] = (param_1[0x358] * 0x37) / 100;
            param_1[0x333] = (param_1[0x358] * 0x14) / 100;
            *(undefined1 *)((long)param_1 + 0x1a19) = 1;
            *(undefined1 *)(param_1 + 0x686) = 1;
            param_1[0x687] = 9;
            param_1[0x688] = 2;
          }
          else if (param_1[0x34a] == 1) {
            memcpy(param_1 + 0x358,param_3 + 0x20,0xc);
            if (param_1[0x358] == 0) {
              param_1[0x358] = param_1[0x3de];
            }
            if (param_1[0x359] < 0x33) {
              param_1[0x359] = 0x32;
            }
            else if (100 < param_1[0x359]) {
              param_1[0x359] = 100;
            }
            if ((int)param_1[0x35a] < 1) {
              param_1[0x35a] = 5;
            }
            else if (10 < (int)param_1[0x35a]) {
              param_1[0x35a] = 10;
            }
          }
          if (*param_1 < 0x21010) {
            param_1[0x7ce] = 1;
            param_1[0x3e3] = 0;
            param_1[2000] = 0;
            param_1[0x63e] = param_1[1999];
          }
          else if (param_1[0x7ce] == 1) {
            param_1[0x3e3] = 0;
            param_1[2000] = 0;
            param_1[0x63e] = param_1[1999];
          }
          else if (param_1[0x7ce] == 3) {
            param_1[0x3e3] = 1;
            param_1[2000] = 0;
            *(undefined1 *)(param_1 + 0x7d1) = 0;
          }
          else if (param_1[0x7ce] == 6) {
            param_1[0x3e3] = 1;
            param_1[0x63e] = param_1[1999];
            param_1[2000] = 0;
            *(undefined1 *)(param_1 + 0x7d1) = 0;
          }
          if ((char)param_1[0x7d1] != '\0') {
            if ((param_1[0x7d2] == 0) || (param_1[0x7d3] == 0)) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mthe set base:%d, enhance:%d is error,so disable advanced ref\n\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x164d,(ulong)param_1[0x7d2],(ulong)param_1[0x7d3]);
              }
              *(undefined1 *)(param_1 + 0x7d1) = 0;
            }
            else {
              *(undefined1 *)(param_1 + 0x7d4) = 0;
            }
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: **********H264SetParameter**********\n\n",_close,"cedarc",
                   "H264SetParameterVer2",0x1655);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: profile:%d, level:%d, frameRate:%d, bitRate:%d, idr:%d, qp_raneg[%d,%d]\n"
                   ,_close,"cedarc","H264SetParameterVer2",0x165d,param_1[0xe6],param_1[0xe7],
                   (int)param_1[0x3df] / 1000,param_1[0x3de],param_1[0x3dc],param_1[0x180],
                   param_1[0x17f]);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: 3d_filter:%d, lt:%d, hpf_flag:%d, hpf_level:%d\n\n",_close,
                   "cedarc","H264SetParameterVer2",0x1662,param_1[0x5a6],param_1[0x3e3],
                   (uint)*(byte *)((long)param_1 + 0x1a7a),param_1[0x69f]);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: rc_mode = %d, vbf info: maxBitRate = %d, quality = %d\n",_close,
                   "cedarc","H264SetParameterVer2",0x1665,param_1[0x34a],param_1[0x358],
                   param_1[0x35a]);
            return 0;
          }
          return 0;
        }
      }
    }
  }
  else {
    if (param_2 == 0x401) {
      param_1[0x63e] = *param_3;
      return 0;
    }
    if (param_2 < 0x402) {
      if (param_2 == 0x10c) {
        *(char *)(param_1 + 0x498) = (char)*param_3;
        return 0;
      }
      if (param_2 < 0x10d) {
        if (param_2 == 0x109) {
          param_1[0x63b] = *param_3;
          return 0;
        }
        if (param_2 < 0x10a) {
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
            param_1[0x625] = param_3[2];
            for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
              param_1[(long)local_8 + 0x626] = param_3[(long)local_8 + 3];
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: set SVCSkip: TemporalSVC=%d, SkipFrame=%d...\n\n",
                     _BitStreamReset,"cedarc","H264SetParameterVer2",0x1683,param_1[0x624],
                     param_1[0x623]);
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
        else {
          if (param_2 == 0x10a) {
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
          if (param_2 == 0x10b) {
            memcpy(param_1 + 0x634,param_3,0x18);
            param_1[0x62a] = 1;
            *(undefined1 *)((long)param_1 + 0x18c9) = 1;
            if (*(long *)(param_1 + 0x636) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mtime_scale error\n\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x1767);
                return 0;
              }
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: time_scale is %lu\n\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x176c,*(ulong *)(param_1 + 0x636));
            }
            if (*(long *)(param_1 + 0x634) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mnum_units error\n\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x1771);
                return 0;
              }
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: num_units_in_tick is %lu\n\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x1776,*(ulong *)(param_1 + 0x634));
              return 0;
            }
            return 0;
          }
        }
      }
      else {
        if (param_2 == 0x206) {
          param_1[0x63c] = *param_3;
          return 0;
        }
        if (param_2 < 0x207) {
          if (param_2 == 0x10d) {
            param_1[0x187] = *param_3;
            return 0;
          }
          if (param_2 == 0x205) {
            param_1[0x4e3] = *param_3;
            return 0;
          }
        }
        else {
          if (param_2 == 0x30b) {
            memcpy(param_1 + 0x6b0,param_3,0x10);
            return 0;
          }
          if (param_2 == 0x30d) {
            if (param_3 != (uint *)0x0) {
              *(undefined1 *)(param_1 + 0x6b4) = 1;
              *(uint **)(param_1 + 0x6be) = param_3;
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mpointer of VencMBInfo can\'t be NULL\x1b[0m\n",
                     CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                     "H264SetParameterVer2",0x186a);
            }
            return -1;
          }
        }
      }
    }
    else {
      if (param_2 == 0x409) {
        *(char *)(param_1 + 0x69e) = (char)*param_3;
        return 0;
      }
      if (param_2 < 0x40a) {
        if (param_2 == 0x404) {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: h264 : VENC_IndexParamSetOverlay\n",_BitStreamReset,"cedarc",
                   "H264SetParameterVer2",0x17ab);
          }
          if (*param_1 < 0x1667) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mthe current encoder version do not support overlay\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                     "H264SetParameterVer2",0x17af);
            }
            return -1;
          }
          if (0x40 < (byte)*param_3) {
            if (_GLOBAL_LOG_LEVEL < 7) {
              printf("%s: %s <%s:%u>: \x1b[40;31mthe set overlay num[%d] is large than MAX_OVERLAY_SIZE[%d]\n\x1b[0m\n"
                     ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                     "H264SetParameterVer2",0x17b8,(ulong)(byte)*param_3,0x40);
            }
            return -1;
          }
          uVar5 = *(undefined8 *)(param_1 + 0x598);
          uVar6 = *(undefined8 *)(param_1 + 0x59a);
          uVar7 = *(undefined8 *)(param_1 + 0x59c);
          local_10 = 0;
          for (local_9 = 0; local_9 < (byte)*param_3; local_9 = local_9 + 1) {
            local_10 = local_10 + (param_3[(long)(int)(uint)local_9 * 0xc + 10] + 0xff & 0xffffff00)
            ;
          }
          if ((param_1[0x58b] < local_10) || (*(long *)(param_1 + 0x586) == 0)) {
            if (*(long *)(param_1 + 0x586) != 0) {
              __EncAdapterMemPfree(uVar5,*(undefined8 *)(param_1 + 0x586),uVar6,uVar7);
              param_1[0x586] = 0;
              param_1[0x587] = 0;
            }
            param_1[0x58b] = local_10 + 0x1000;
            uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x58b],uVar6,uVar7);
            *(undefined8 *)(param_1 + 0x586) = uVar8;
            if (*(long *)(param_1 + 0x586) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayBlkVir == NULL\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x17db);
              }
              return -1;
            }
            __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x586),param_1[0x58b]);
            uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x586));
            *(undefined8 *)(param_1 + 0x588) = uVar8;
            *(ulong *)(param_1 + 0x588) = *(ulong *)(param_1 + 0x588) >> 8;
          }
          if (*(long *)(param_1 + 0x582) == 0) {
            param_1[0x58a] = 0x400;
            uVar8 = __EncAdapterMemPalloc(uVar5,param_1[0x58a],uVar6,uVar7);
            *(undefined8 *)(param_1 + 0x582) = uVar8;
            if (*(long *)(param_1 + 0x582) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayHeaderVir == NULL\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x17ec);
              }
              return -1;
            }
            __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x582),param_1[0x58a]);
            uVar8 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x582));
            *(undefined8 *)(param_1 + 0x584) = uVar8;
            *(ulong *)(param_1 + 0x584) = *(ulong *)(param_1 + 0x584) >> 8;
          }
          local_14 = 0;
          if ((*(long *)(param_1 + 0x7de) == 0) && (param_1[0x3ca] != 0)) {
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: pEnc->input_width_16align = %d\n",_BitStreamReset,"cedarc",
                     "H264SetParameterVer2",0x17f9,param_1[0x3ca]);
            }
            local_14 = (param_1[0x3ca] >> 4) << 5;
            uVar6 = __EncAdapterMemPalloc(uVar5,local_14,uVar6,uVar7);
            *(undefined8 *)(param_1 + 0x7de) = uVar6;
            if (*(long *)(param_1 + 0x7de) == 0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mpEnc->pOverlayHeaderVir == NULL\x1b[0m\n",
                       CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x17ff);
              }
              return -1;
            }
            __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x7de),local_14);
            uVar6 = __EncAdapterMemGetPhysicAddress(uVar5,*(undefined8 *)(param_1 + 0x7de));
            *(undefined8 *)(param_1 + 0x7e0) = uVar6;
            *(ulong *)(param_1 + 0x7e0) = *(ulong *)(param_1 + 0x7e0) >> 8;
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: blk_num:%d, argb_type:%d, nOverlayBufSize:%d, pOverlayBlkVir:%p, pOverlayHeaderVir:%p, head_size:%d\n\n"
                   ,_BitStreamReset,"cedarc","H264SetParameterVer2",0x1810,(uint)(byte)*param_3,
                   param_3[1],param_1[0x58b],*(void **)(param_1 + 0x586),*(void **)(param_1 + 0x582)
                   ,param_1[0x58a]);
          }
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: pOverlayInvertFlagVir = %p, size = %d\n",_BitStreamReset,
                   "cedarc","H264SetParameterVer2",0x1812,*(void **)(param_1 + 0x7de),local_14);
          }
          *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x584);
          *(undefined8 *)(param_1 + 0x3a) = *(undefined8 *)(param_1 + 0x588);
          *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x7e0);
          iVar4 = UpdateIspOverlayInfo
                            (param_1 + 0x12,param_3,*(undefined8 *)(param_1 + 0x582),
                             *(undefined8 *)(param_1 + 0x586),param_1[0x58b]);
          if (iVar4 < 0) {
            return iVar4;
          }
          __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x586),param_1[0x58b]);
          __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x582),param_1[0x58a]);
          if (*(long *)(param_1 + 0x7de) == 0) {
            return iVar4;
          }
          __EncAdapterMemFlushCache(uVar5,*(undefined8 *)(param_1 + 0x7de),local_14);
          return iVar4;
        }
        if (param_2 < 0x405) {
          if (param_2 == 0x402) {
            param_1[0x6cb] = *param_3;
            if (0x10 < param_1[0x6cb]) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31mthe set channel num is %d, is bigger than max num %d\n\x1b[0m\n"
                       ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc",
                       "H264SetParameterVer2",0x189e,(ulong)param_1[0x6cb],0x10);
              }
              local_4 = -1;
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the set hevc encoder channel is :%d\n\n",_BitStreamReset,
                     "cedarc","H264SetParameterVer2",0x18a1,param_1[0x6cb]);
              return local_4;
            }
            return local_4;
          }
          if (param_2 == 0x403) {
            memcpy(param_1 + 0x6c7,param_3,0x10);
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: the set proc enable is :%d, proc info update freq:%d\n\n",
                     _BitStreamReset,"cedarc","H264SetParameterVer2",0x187c,
                     (uint)(byte)param_1[0x6c7],param_1[0x6c8]);
            }
            if (_GLOBAL_LOG_LEVEL < 3) {
              printf("%s: %s <%s:%u>: nStatisBitRateTime:%dms, nStatisFrRateTime:%dms\n",
                     _BitStreamReset,"cedarc","H264SetParameterVer2",0x187e,param_1[0x6c9],
                     param_1[0x6ca]);
            }
            if (param_1[0x6c9] == 0) {
              param_1[0x6c9] = 1000;
            }
            if (param_1[0x6ca] == 0) {
              param_1[0x6ca] = 1000;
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
            if (((char)param_1[0x63f] == '\0') && ((char)param_1[0x6b0] == '\0')) {
              *(char *)((long)param_1 + 0x1a19) = (char)*param_3;
              *(char *)(param_1 + 0x686) = (char)*param_3;
              param_1[0x687] = param_3[1];
              param_1[0x688] = param_3[2];
              return 0;
            }
            if (_GLOBAL_LOG_LEVEL < 6) {
              printf("%s: %s <%s:%u>: AlterFrame or qp map has been used, SmartFuntion can\'t be enable\n\n"
                     ,___gmon_start__,"cedarc","H264SetParameterVer2",0x1837);
              return 0;
            }
            return 0;
          }
          if (param_2 == 0x408) {
            *(char *)(param_1 + 0x683) = (char)*param_3;
            param_1[0x684] = param_3[1];
            param_1[0x685] = param_3[2];
            return 0;
          }
        }
      }
      else {
        if (param_2 == 0x40e) {
          param_1[0x5a6] = (uint)(byte)*param_3;
          if (param_1[0x5a6] < 7) {
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 6) {
            printf("%s: %s <%s:%u>: the 3d filter only support level [1,6],use default level 3\n\n",
                   ___gmon_start__,"cedarc","H264SetParameterVer2",0x188c);
          }
          param_1[0x5a6] = 3;
          return 0;
        }
        if (param_2 < 0x40f) {
          if (param_2 == 0x40a) {
            *(char *)((long)param_1 + 0x1a7a) = (char)*param_3;
            if (*(char *)((long)param_1 + 0x1a7a) == '\0') {
              return 0;
            }
            param_1[0x69f] = param_3[1];
            if ((7 < param_1[0x69f]) && (_GLOBAL_LOG_LEVEL < 6)) {
              printf("%s: %s <%s:%u>: the high pass filter level[%d] is out of [0,7], so we use level[7]\n\n"
                     ,___gmon_start__,"cedarc","H264SetParameterVer2",0x1858,param_1[0x69f]);
            }
            param_1[0x6a0] = param_1[0x69f];
            param_1[0x6a1] = 7 - param_1[0x69f];
            param_1[0x6a3] = param_1[0x69f] * -7 + 0x38;
            param_1[0x6a2] = param_1[0x69f] * -6 + 0x30;
            return 0;
          }
          if (param_2 == 0x40b) {
            *(char *)(param_1 + 0x7cc) = (char)*param_3;
            return 0;
          }
        }
        else {
          if (param_2 == 0x500) {
            param_1[0x612] = *param_3;
            return 0;
          }
          if (param_2 == 0x505) {
            *(char *)((long)param_1 + 0x1a79) = (char)*param_3;
            return 0;
          }
          if (param_2 == 0x40f) {
            *(char *)((long)param_1 + 0x1f31) = (char)*param_3;
            *(byte *)((long)param_1 + 0xfe1) =
                 *(byte *)((long)param_1 + 0xfe1) & 0x80 |
                 *(byte *)((long)param_1 + 0xfe1) & 0x3f |
                 (*(char *)((long)param_1 + 0x1f31) == '\0') << 6;
            return 0;
          }
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: h264 do not support this %d indexType\n",___gmon_start__,"cedarc",
           "H264SetParameterVer2",0x18b0,param_2);
  }
  return -1;
}

