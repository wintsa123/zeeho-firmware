// 功能：功能未能确认；可见对 strtok、strtol 的调用。
// rea decompile_all
// name: doWaterMarkMultiple
// address: 0x122f38
// body: available
// range: 0x122f38-0x12330f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int doWaterMarkMultiple(WaterMarkInData *data,void *ctrl,void *multi,char *content,
                       char *time_watermark)

{
  int iVar1;
  char *pcVar2;
  long lVar3;
  char *time_watermark_local;
  char *content_local;
  void *multi_local;
  void *ctrl_local;
  WaterMarkInData *data_local;
  char *allContent [15];
  WaterMarkMultiple *wm_multi;
  char *delims;
  int i;
  int j;
  int count;
  
  count = 0;
  allContent[0] = strtok(content,",");
  while (allContent[count] != (char *)0x0) {
    count = count + 1;
    pcVar2 = strtok((char *)0x0,",");
    allContent[count] = pcVar2;
  }
  *(int *)multi = count / 3;
  j = 0;
  for (i = 0; i < count / 3; i = i + 1) {
    lVar3 = strtol(allContent[j],(char **)0x0,10);
    *(int *)((long)multi + (long)i * 0x1c + 4) = (int)lVar3;
    iVar1 = j + 2;
    lVar3 = strtol(allContent[j + 1],(char **)0x0,10);
    *(int *)((long)multi + (long)i * 0x1c + 8) = (int)lVar3;
    j = j + 3;
    strcpy((char *)((long)multi + (long)i * 0x1c + 0xc),allContent[iVar1]);
  }
  if (data->height == 0x21c) {
    data->posx = (int)((float)*(int *)((long)multi + 4) * data->resolution_rate);
    data->posy = (int)((float)*(int *)((long)multi + 8) * data->resolution_rate);
    data->display = time_watermark;
    doWaterMark(data,ctrl);
    for (i = 1; i < *(int *)multi; i = i + 1) {
      data->posx = (int)((float)*(int *)((long)multi + (long)i * 0x1c + 4) * data->resolution_rate);
      data->posy = (int)((float)*(int *)((long)multi + (long)i * 0x1c + 8) * data->resolution_rate);
      data->display = (char *)((long)multi + (long)i * 0x1c + 0xc);
      doWaterMark(data,ctrl);
    }
  }
  else {
    data->posx = *(int *)((long)multi + 4);
    data->posy = *(int *)((long)multi + 8);
    data->display = time_watermark;
    doWaterMark(data,ctrl);
    for (i = 1; i < *(int *)multi; i = i + 1) {
      data->posx = *(int *)((long)multi + (long)i * 0x1c + 4);
      data->posy = *(int *)((long)multi + (long)i * 0x1c + 8);
      data->display = (char *)((long)multi + (long)i * 0x1c + 0xc);
      doWaterMark(data,ctrl);
    }
  }
  return 0;
}

