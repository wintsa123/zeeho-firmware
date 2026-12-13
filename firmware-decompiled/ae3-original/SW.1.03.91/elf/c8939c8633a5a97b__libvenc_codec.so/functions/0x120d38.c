// 功能：功能未能确认；可见对 memcpy、__EncAdapterMemFlushCache 的调用。
// rea decompile_all
// name: H264GetParameter
// address: 0x120d38
// body: available
// range: 0x120d38-0x12115f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 H264GetParameter(long param_1,int param_2,uint *param_3)

{
  undefined8 uVar1;
  
  if (param_2 == 0x10) {
    *param_3 = *(uint *)(param_1 + 0x1348);
    param_3[1] = *(uint *)(*(long *)(param_1 + 0x1378) + 0x6c);
    param_3[2] = *(uint *)(*(long *)(param_1 + 0x1378) + 0x58);
    param_3[3] = *(uint *)(param_1 + 0x138c);
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: vbv_size:%d, coded_frame_num:%d, coded_size:%d, maxFrameLen:%d.\n\n",
             _BitStreamReset,"cedarc","H264GetParameter",0xd51,*param_3,param_3[1],param_3[2],
             param_3[3]);
      return 0;
    }
    return 0;
  }
  if (param_2 < 0x11) {
    if (param_2 == 8) {
      *param_3 = *(uint *)(param_1 + 0x1880);
      return 0;
    }
    if (param_2 == 0xe) {
      *param_3 = *(uint *)(param_1 + 0xee4);
      param_3[1] = *(uint *)(param_1 + 0xee8);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: H264SetParameter VENC_IndexParamSize..size->nWidth=%d, size->nHeight=%d.\n\n"
               ,_BitStreamReset,"cedarc","H264GetParameter",0xd42,*param_3,param_3[1]);
        return 0;
      }
      return 0;
    }
  }
  else {
    if (param_2 == 0x101) {
      *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x160);
      param_3[2] = *(uint *)(param_1 + 0x168);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: get sps_pps_data: nLength=%d...\n\n",_BitStreamReset,"cedarc",
               "H264GetParameter",0xd38,*(int *)(param_1 + 0x170) + *(int *)(param_1 + 0x174));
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
               ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264GetParameter",0xd63);
        return 0;
      }
      return 0;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 6) {
    printf("%s: %s <%s:%u>: h264 do not support this %d indexType\n",___gmon_start__,"cedarc",
           "H264GetParameter",0xd68,param_2);
  }
  return 0xffffffff;
}

