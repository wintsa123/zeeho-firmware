// 功能：功能未能确认；可见对 memcpy、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: H264GetParameterVer2
// address: 0x1321f4
// body: available
// range: 0x1321f4-0x132d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 H264GetParameterVer2(long param_1,int param_2,uint *param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 0x101) {
    *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x160);
    param_3[2] = *(uint *)(param_1 + 0x168);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: get sps_pps_data: nLength=%d...\n\n",_BitStreamReset,"cedarc",
             "H264GetParameterVer2",0x151f,*(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x174));
      return 0;
    }
    return 0;
  }
  if (param_2 < 0x102) {
    if (param_2 == 0xe) {
      *param_3 = *(uint *)(param_1 + 0xee4);
      param_3[1] = *(uint *)(param_1 + 0xee8);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: H264SetParameter VENC_IndexParamSize..size->nWidth=%d, size->nHeight=%d.\n\n"
               ,_BitStreamReset,"cedarc","H264GetParameterVer2",0x1529,*param_3,param_3[1]);
        return 0;
      }
      return 0;
    }
    if (param_2 == 0x10) {
      *param_3 = *(uint *)(param_1 + 0x1348);
      param_3[1] = *(uint *)(*(long *)(param_1 + 0x1378) + 0x6c);
      param_3[2] = *(uint *)(*(long *)(param_1 + 0x1378) + 0x58);
      param_3[3] = *(uint *)(param_1 + 0x138c);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: vbv_size:%d, coded_frame_num:%d, coded_size:%d, maxFrameLen:%d.\n\n"
               ,_BitStreamReset,"cedarc","H264GetParameterVer2",0x1538,*param_3,param_3[1],
               param_3[2],param_3[3]);
        return 0;
      }
      return 0;
    }
    if (param_2 == 8) {
      *param_3 = *(uint *)(param_1 + 0x1880);
      return 0;
    }
  }
  else {
    if (param_2 == 0x405) {
      if ((char)*param_3 == '\0') {
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *******basconfig params********\n",_close,"cedarc",
               "H264GetParameterVer2",0x154c);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: input_size[%dx%d],output_size[%dx%d],virtual_period:%d,color_format:%d\n\n"
               ,_close,"cedarc","H264GetParameterVer2",0x1553,*(int *)(param_1 + 0xee4),
               *(int *)(param_1 + 0xee8),*(int *)(param_1 + 0xeec),*(int *)(param_1 + 0xef0),
               *(int *)(param_1 + 0x18f8),*(int *)(param_1 + 0xef8));
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *******h264 params********\n",_close,"cedarc","H264GetParameterVer2"
               ,0x1554);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: profile:%d,level:%d,frameRate:%d,bitRate:%d,idr:%d,qp_raneg[%d,%d],lt:%d\n\n"
               ,_close,"cedarc","H264GetParameterVer2",0x155d,*(int *)(param_1 + 0x398),
               *(int *)(param_1 + 0x39c),*(int *)(param_1 + 0xf7c) / 1000,*(int *)(param_1 + 0xf78),
               *(int *)(param_1 + 0xf70),*(int *)(param_1 + 0x600),*(int *)(param_1 + 0x5fc),
               *(int *)(param_1 + 0xf8c));
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *******motion detect params********\n",_close,"cedarc",
               "H264GetParameterVer2",0x1560);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: enable:%d, m_ratio:%d, s_ratio:%d, max_s_frame:%d, bit_ratio:%f,mv64x64_ratio:%f, mvX_th:%d, mvY_th:%d\n\n"
               ,_close,"cedarc","H264GetParameterVer2",0x156a,*(int *)(param_1 + 0x1850),
               *(int *)(param_1 + 0x1854),*(int *)(param_1 + 0x1858),*(int *)(param_1 + 0x185c),
               *(double *)(param_1 + 0x1860),*(double *)(param_1 + 0x1868),
               (int)*(short *)(param_1 + 0x1870),(int)*(short *)(param_1 + 0x1872));
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *******vbv params********\n",_close,"cedarc","H264GetParameterVer2",
               0x156c);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: vbv_size:%d, coded_frame_num:%d, coded_size:%d, maxFrameLen:%d.\n\n"
               ,_close,"cedarc","H264GetParameterVer2",0x1571,*(int *)(param_1 + 0x1348),
               *(int *)(*(long *)(param_1 + 0x1378) + 0x6c),
               *(int *)(*(long *)(param_1 + 0x1378) + 0x58),*(int *)(param_1 + 0x138c));
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *******svc params********\n",_close,"cedarc","H264GetParameterVer2",
               0x1573);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: TemporalSVC=%d, SkipFrame=%d...\n\n",_close,"cedarc",
               "H264GetParameterVer2",0x1574,*(int *)(param_1 + 0x1890),*(int *)(param_1 + 0x188c));
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *******vui params********\n",_close,"cedarc","H264GetParameterVer2",
               0x1576);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: vui_flag:%d, video_signal_flag:%d, full_range_flag:%d,src:%d, dst:%dtiming_flag:%d, time_scale:%ld, num_units_in_tick:%ld, fixed_frame_rate_flag:%daspect_flag:%d, aspect_ratio_idc:%d, sar_width:%d, sar_height:%d\n\n"
               ,_close,"cedarc","H264GetParameterVer2",0x1586,*(int *)(param_1 + 0x18a8),
               (uint)*(byte *)(param_1 + 0x18b5),(uint)*(byte *)(param_1 + 0x18bc),
               *(int *)(param_1 + 0x18c0),*(int *)(param_1 + 0x18c4),
               (uint)*(byte *)(param_1 + 0x18c9),*(long *)(param_1 + 0x18d8),
               *(long *)(param_1 + 0x18d0),*(int *)(param_1 + 0x18e0),
               (uint)*(byte *)(param_1 + 0x18ac),(uint)*(byte *)(param_1 + 0x18ae),
               (uint)*(ushort *)(param_1 + 0x18b0),(uint)*(ushort *)(param_1 + 0x18b2));
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: *******basic params********\n",_close,"cedarc",
               "H264GetParameterVer2",0x1589);
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: slice_height:%d, rotage:%d, rgb2yuv:%d, yuv2yuv:%dfixQp_flag:%d, fix_qp_i;%d, fix_qp_p:%d\n\n"
               ,_close,"cedarc","H264GetParameterVer2",0x1592,*(int *)(param_1 + 0x3d4),
               *(int *)(param_1 + 0xf88),*(int *)(param_1 + 0x158),*(int *)(param_1 + 0x15c),
               *(int *)(param_1 + 0x610),*(int *)(param_1 + 0x614),*(int *)(param_1 + 0x618));
        return 0;
      }
      return 0;
    }
    if (param_2 == 0x501) {
      if ((*param_3 != 0) && (*(long *)(param_3 + 2) != 0)) {
        uVar1 = *(undefined8 *)(param_1 + 0x1660);
        memcpy(*(void **)(param_3 + 2),*(void **)(param_1 + 0x1638),(ulong)(*param_3 << 1) / 3);
        memcpy((void *)(*(long *)(param_3 + 2) + (ulong)(*param_3 << 1) / 3),
               *(void **)(param_1 + 0x1648),(ulong)*param_3 / 3);
        __EncAdapterMemFlushCache
                  (uVar1,*(undefined8 *)(param_1 + 0x1638),*(undefined4 *)(param_1 + 0x1630));
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mthe set thumb wb yuv buf is null, size is 0 please check\n\x1b[0m\n"
               ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264GetParameterVer2",
               0x15a7);
        return 0;
      }
      return 0;
    }
    if (param_2 == 0x30c) {
      if (param_3 != (uint *)0x0) {
        *(undefined1 *)(param_1 + 0x1ad0) = 1;
        memcpy(param_3,(void *)(param_1 + 0x1ae8),0x10);
        return 0;
      }
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mpointer of VencMBSumInfo can\'t be NULL\x1b[0m\n",
               CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264GetParameterVer2",
               0x1540);
      }
      return 0xffffffff;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: h264 do not support this %d indexType\n",___gmon_start__,"cedarc",
           "H264GetParameterVer2",0x15ac,param_2);
  }
  return 0xffffffff;
}

