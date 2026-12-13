// 功能：功能未能确认；可见对 __android_log_print、strlen 的调用。
// rea decompile_all
// name: doWaterMark
// address: 0x122d78
// body: available
// range: 0x122d78-0x122f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int doWaterMark(WaterMarkInData *data,void *ctrl)

{
  int len;
  int iVar1;
  size_t sVar2;
  void *ctrl_local;
  WaterMarkInData *data_local;
  ShowWaterMarkParam WMPara;
  BackGroudLayerInfo BGInfo;
  int wordlen;
  AjustBrightnessParam *ADBright;
  WaterMarkInfo *wm_info;
  WATERMARK_CTRL *wm_ctrl;
  char *dispBuf;
  int i;
  int buflen;
  
  if ((ctrl == (void *)0x0) || (data == (WaterMarkInData *)0x0)) {
    __android_log_print(6,"Water_mark_interface","Input parameters error!");
  }
  else {
    if (data->display != (char *)0x0) {
      sVar2 = strlen(data->display);
      buflen = (int)sVar2;
      if (buflen != 0) {
        BGInfo.width = data->width;
        BGInfo.height = data->height;
        BGInfo.y = data->y;
        BGInfo.c = data->c;
        dispBuf = data->display;
        for (i = 0; i < 0x21; i = i + 1) {
          len = getWordCharNum(*dispBuf);
          buflen = buflen - len;
          if (buflen < 0) break;
          iVar1 = getWordIndex(dispBuf,len);
          WMPara.id_list[i] = iVar1;
          dispBuf = dispBuf + len;
        }
        WMPara.number = i;
        WMPara.pos.x = data->posx;
        WMPara.pos.y = data->posy;
        watermark_blending(&BGInfo,(WaterMarkInfo *)((long)ctrl + 0x90),&WMPara);
        return 0;
      }
    }
    __android_log_print(6,"Water_mark_interface"," invalid water mark display buffer!");
  }
  return -1;
}

