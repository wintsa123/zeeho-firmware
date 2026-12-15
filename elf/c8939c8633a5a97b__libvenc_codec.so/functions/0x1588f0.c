// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: H265GetParameter
// address: 0x1588f0
// body: available
// range: 0x1588f0-0x159433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 H265GetParameter(long param_1,int param_2,int *param_3)

{
  if (param_2 == 0x30c) {
    if (param_3 != (int *)0x0) {
      *(undefined1 *)(param_1 + 0x6c74) = 1;
      memcpy(param_3,(void *)(param_1 + 0x6c90),0x10);
      return 0;
    }
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpointer of VencMBSumInfo can\'t be NULL\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H265GetParameter",0x172b);
    }
    return 0xffffffff;
  }
  if (param_2 < 0x30d) {
    if (param_2 == 0x306) {
      memcpy(param_3,(void *)(param_1 + 200),2);
      return 0;
    }
    if (param_2 < 0x307) {
      if (param_2 == 0x10) {
        *param_3 = *(int *)(param_1 + 0x66d8);
        param_3[1] = *(int *)(*(long *)(param_1 + 0x6698) + 0x6c);
        param_3[2] = *(int *)(*(long *)(param_1 + 0x6698) + 0x58);
        param_3[3] = *(int *)(param_1 + 0x38);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: vbv_size:%d, coded_frame_num:%d, coded_size:%d, max_frame_len:%d.\n\n"
                 ,_BitStreamReset,"cedarc","H265GetParameter",0x1723,*param_3,param_3[1],param_3[2],
                 param_3[3]);
          return 0;
        }
        return 0;
      }
      if (param_2 == 0x304) {
        *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x6090);
        param_3[2] = *(int *)(param_1 + 0x60a4);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: get sps_pps_data: nLength=%d...\n\n",_BitStreamReset,"cedarc",
                 "H265GetParameter",0x170c,
                 *(int *)(param_1 + 0x6288) + *(int *)(param_1 + 0x6280) +
                 *(int *)(param_1 + 0x6284));
          return 0;
        }
        return 0;
      }
      if (param_2 == 0xe) {
        *param_3 = *(int *)(param_1 + 0x5fbc);
        param_3[1] = *(int *)(param_1 + 0x5fc0);
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: H265SetParameter VENC_IndexParamSize..size->nWidth=%d, size->nHeight=%d.\n\n"
                 ,_BitStreamReset,"cedarc","H265GetParameter",0x1716,*param_3,param_3[1]);
          return 0;
        }
        return 0;
      }
    }
    else {
      if (param_2 == 0x308) {
        memcpy(param_3,(void *)(param_1 + 0xcc),3);
        return 0;
      }
      if (param_2 < 0x308) {
        memcpy(param_3,(void *)(param_1 + 0xca),2);
        return 0;
      }
      if (param_2 == 0x309) {
        memcpy(param_3,(void *)(param_1 + 0xd0),0x10);
        return 0;
      }
    }
  }
  else {
    if (param_2 == 0x311) {
      memcpy(param_3,(void *)(param_1 + 0x7780),0x10);
      return 0;
    }
    if (param_2 < 0x312) {
      if (param_2 == 0x30f) {
        memcpy(param_3,(void *)(param_1 + 0x7760),0x10);
        return 0;
      }
      if (0x30f < param_2) {
        memcpy(param_3,(void *)(param_1 + 0x7774),8);
        return 0;
      }
      if (param_2 == 0x30e) {
        memcpy(param_3,(void *)(param_1 + 0x7756),6);
        return 0;
      }
    }
    else {
      if (param_2 == 0x400) {
        memcpy(param_3,(void *)(param_1 + 0x6cec),0x10c);
        return 0;
      }
      if (param_2 < 0x401) {
        if (param_2 == 0x312) {
          memcpy(param_3,(void *)(param_1 + 0x7794),0x18);
          return 0;
        }
      }
      else {
        if (param_2 == 0x405) {
          if ((char)*param_3 == '\0') {
            return 0;
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: *******h265 basic params********\n",_close,"cedarc",
                   "H265GetParameter",0x1788);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: profile:%d, level:%d, frameRate:%d, bitRate:%d\n",_close,
                   "cedarc","H265GetParameter",0x178d,*(int *)(param_1 + 0x4c),
                   *(int *)(param_1 + 0x50),*(int *)(param_1 + 0x40) / 1000,*(int *)(param_1 + 0x30)
                  );
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: idr_period:%d, intra_period:%d, gop_size:%d, virtual_i_period:%d\n"
                   ,_close,"cedarc","H265GetParameter",0x1792,*(int *)(param_1 + 0xfc),
                   *(int *)(param_1 + 0x108),*(int *)(param_1 + 0x104),*(int *)(param_1 + 0x77ac));
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: init_qp:%d, color_format:%d, rotage_angle:%d, longTerm ref:%d\n\n"
                   ,_close,"cedarc","H265GetParameter",0x1797,*(int *)(param_1 + 0x6cc4),
                   *(int *)(param_1 + 0x5fd0),*(int *)(param_1 + 0x7700),
                   (uint)*(byte *)(param_1 + 0x2095));
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: *******size params********\n",_close,"cedarc","H265GetParameter"
                   ,0x1799);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: input_size[%dx%d],output_size[%dx%d]\n\n",_close,"cedarc",
                   "H265GetParameter",0x179e,*(int *)(param_1 + 0x5fbc),*(int *)(param_1 + 0x5fc0),
                   *(int *)(param_1 + 0x5fc4),*(int *)(param_1 + 0x5fc8));
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: *******bitRate qp params********\n",_close,"cedarc",
                   "H265GetParameter",0x17a0);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: bitRate:%d, fixQp_flag:%d, fix_qp_i;%d, fix_qp_p:%d, qp_min:%d, qp_max:%d\n\n"
                   ,_close,"cedarc","H265GetParameter",0x17a7,*(int *)(param_1 + 0x30),
                   *(int *)(param_1 + 0x6c68),*(int *)(param_1 + 0x6c6c),*(int *)(param_1 + 0x6c70),
                   *(int *)(param_1 + 0x6cbc),*(int *)(param_1 + 0x6cb8));
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: *******vbv params********\n",_close,"cedarc","H265GetParameter",
                   0x17aa);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: vbv_size:%d, coded_frame_num:%d, coded_size:%d, maxFrameLen:%d.\n\n"
                   ,_close,"cedarc","H265GetParameter",0x17af,*(int *)(param_1 + 0x66d8),
                   *(int *)(*(long *)(param_1 + 0x6698) + 0x6c),
                   *(int *)(*(long *)(param_1 + 0x6698) + 0x58),*(int *)(param_1 + 0x38));
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: *******smart params********\n",_close,"cedarc",
                   "H265GetParameter",0x17b2);
          }
          if (_GLOBAL_LOG_LEVEL < 4) {
            printf("%s: %s <%s:%u>: smart_flag:%d,bin_flag:%d, bin_th;%d, shift_bit:%d\n\n",_close,
                   "cedarc","H265GetParameter",0x17b7,(uint)*(byte *)(param_1 + 0x7638),
                   (uint)*(byte *)(param_1 + 0x7639),*(int *)(param_1 + 0x763c),
                   *(int *)(param_1 + 0x7640));
            return 0;
          }
          return 0;
        }
        if (param_2 == 0x40d) {
          param_3[4] = *(int *)(param_1 + 0x7cc0);
          param_3[3] = *(int *)(param_1 + 0x7cbc);
          param_3[2] = *(int *)(param_1 + 0x7cb8);
          param_3[1] = *(int *)(param_1 + 0x7cb4);
          *param_3 = *(int *)(param_1 + 0x7880) + -1;
          param_3[7] = *(int *)(param_1 + 0x7ccc);
          param_3[8] = *(int *)(param_1 + 0x7cd0);
          param_3[5] = *(int *)(param_1 + 0x7cc4);
          param_3[6] = *(int *)(param_1 + 0x7cc8);
          return 0;
        }
      }
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: h265 do not support this %d indexType\n",___gmon_start__,"cedarc",
           "H265GetParameter",0x17bd,param_2);
  }
  return 0xffffffff;
}

