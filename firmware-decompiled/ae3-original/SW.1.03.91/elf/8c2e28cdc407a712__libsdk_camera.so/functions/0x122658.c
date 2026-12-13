// 功能：功能未能确认；可见对 __android_log_print、__errno_location 的调用。
// rea decompile_all
// name: initialwaterMark
// address: 0x122658
// body: available
// range: 0x122658-0x122c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * initialwaterMark(int wm_height)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uchar *puVar4;
  int wm_height_local;
  char filename [256];
  int height;
  int width;
  WATERMARK_CTRL *wm_ctrl;
  uchar *buf;
  int watermark_pic_num;
  FILE *fp;
  int bmp_height;
  int i;
  
  fp = (FILE *)0x0;
  watermark_pic_num = 0x31;
  width = 0;
  height = 0;
  buf = (uchar *)0x0;
  wm_ctrl = (WATERMARK_CTRL *)0x0;
  __android_log_print(4,"Water_mark_interface","<initialwaterMark>water mark initialize, height=%d",
                      wm_height);
  wm_ctrl = malloc(0x840);
  if (wm_ctrl == (WATERMARK_CTRL *)0x0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"Water_mark_interface","<initialwaterMark> Alloc wm_ctrl error(%s)",pcVar3
                       );
    wm_ctrl = (WATERMARK_CTRL *)0x0;
  }
  else {
    memset(wm_ctrl,0,0x840);
    (wm_ctrl->ADBright).recycle_frame = 0x1e;
    if (wm_height < 0x438) {
      if (wm_height < 0x2d0) {
        bmp_height = 0x21c;
      }
      else {
        bmp_height = 0x2d0;
      }
    }
    else {
      bmp_height = 0x438;
    }
    for (i = 0; i < watermark_pic_num; i = i + 1) {
      sprintf(filename,"%s/watermark/wm_%dp_%d.bmp","/etc",bmp_height,i);
      fp = (FILE *)fopen(filename,"r");
      if (fp == (FILE *)0x0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        __android_log_print(6,"Water_mark_interface","<initialwaterMark>Fail to open file %s(%s)!",
                            filename,pcVar3);
LAB_00122b74:
        for (i = 0; i < (wm_ctrl->wminfo).picture_number; i = i + 1) {
          if ((wm_ctrl->wminfo).single_pic[i].y != (uchar *)0x0) {
            free((wm_ctrl->wminfo).single_pic[i].y);
            (wm_ctrl->wminfo).single_pic[i].y = (uchar *)0x0;
          }
        }
        free(wm_ctrl);
        return (void *)0x0;
      }
      fseek((FILE *)fp,0x12,0);
      fread(&width,1,4,(FILE *)fp);
      fread(&height,1,4,(FILE *)fp);
      iVar1 = -width;
      if (-1 < width) {
        iVar1 = width;
      }
      (wm_ctrl->wminfo).single_pic[i].width = iVar1;
      iVar1 = -height;
      if (-1 < height) {
        iVar1 = height;
      }
      (wm_ctrl->wminfo).single_pic[i].height = iVar1;
      fseek((FILE *)fp,0x36,0);
      puVar4 = malloc((long)(((wm_ctrl->wminfo).single_pic[i].width *
                              (wm_ctrl->wminfo).single_pic[i].height * 5) / 2));
      (wm_ctrl->wminfo).single_pic[i].y = puVar4;
      if ((wm_ctrl->wminfo).single_pic[i].y == (uchar *)0x0) {
        fclose((FILE *)fp);
        goto LAB_00122b74;
      }
      (wm_ctrl->wminfo).single_pic[i].alph =
           (wm_ctrl->wminfo).single_pic[i].y +
           (wm_ctrl->wminfo).single_pic[i].width * (wm_ctrl->wminfo).single_pic[i].height;
      (wm_ctrl->wminfo).single_pic[i].c =
           (wm_ctrl->wminfo).single_pic[i].alph +
           (wm_ctrl->wminfo).single_pic[i].width * (wm_ctrl->wminfo).single_pic[i].height;
      (wm_ctrl->wminfo).single_pic[i].id = i;
      buf = malloc((long)((wm_ctrl->wminfo).single_pic[i].width *
                          (wm_ctrl->wminfo).single_pic[i].height * 4));
      if (buf == (uchar *)0x0) {
        fclose((FILE *)fp);
        goto LAB_00122b74;
      }
      fread(buf,(long)((wm_ctrl->wminfo).single_pic[i].width *
                       (wm_ctrl->wminfo).single_pic[i].height * 4),1,(FILE *)fp);
      argb2yuv420sp(buf,(wm_ctrl->wminfo).single_pic[i].alph,(wm_ctrl->wminfo).single_pic[i].width,
                    (wm_ctrl->wminfo).single_pic[i].height,(wm_ctrl->wminfo).single_pic[i].y,
                    (wm_ctrl->wminfo).single_pic[i].c);
      fclose((FILE *)fp);
      free(buf);
    }
    (wm_ctrl->wminfo).picture_number = i;
  }
  return wm_ctrl;
}

