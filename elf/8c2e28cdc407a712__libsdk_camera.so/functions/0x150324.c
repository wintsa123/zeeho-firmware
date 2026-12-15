// 功能：功能未能确认；可见对 MemAdapterGetOpsS、CdcMemOpen 的调用。
// rea decompile_all
// name: DisplayShowPic
// address: 0x150324
// body: available
// range: 0x150324-0x150667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d29a177434d51c12654f4163b1e156f2c5abaf6926a75268ab243117ab51d388
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DisplayShowPic(HwDisplay_conflict *mcd)

{
  uint uVar1;
  HwDisplay_conflict *mcd_local;
  src_info_conflict src;
  view_info_conflict surface0;
  char filename [64];
  ulong disp_paddr;
  FILE *fpff;
  ulong disp_vaddr;
  int ret;
  int video_layer0;
  ScMemOpsS *dispmemops;
  
  dispmemops = (ScMemOpsS *)MemAdapterGetOpsS();
  video_layer0 = 0;
  ret = CdcMemOpen(dispmemops);
  if (ret < 0) {
    sdk_log_tag_print(1,&DAT_00158ea0,"(E) : ","ion_alloc_open failed");
    return;
  }
  disp_vaddr = (ulong)CdcMemPalloc(dispmemops,0x384000,(void *)0x0,(void *)0x0);
  disp_paddr = (ulong)CdcMemGetPhysicAddressCpu(dispmemops,(void *)disp_vaddr);
  sprintf(filename,"/tmp/%s","test.yuv");
  fpff = (FILE *)fopen(filename,"rb");
  if (fpff == (FILE *)0x0) {
    fpff = (FILE *)fopen(filename,"rb");
    if (fpff == (FILE *)0x0) {
      sdk_log_tag_print(1,&DAT_00158ea0,"(E) : ","fopen %s ERR \r\n",filename);
    }
    else {
      sdk_log_tag_print(1,&DAT_00158ea0,"(E) : ","fopen %s OK \r\n",filename);
      fread((void *)disp_vaddr,1,0x151800,(FILE *)fpff);
      fclose((FILE *)fpff);
    }
  }
  else {
    sdk_log_tag_print(5,&DAT_00158ea0,"(D) : ","fopen %s OK \r\n",filename);
    fread((void *)disp_vaddr,1,0x151800,(FILE *)fpff);
    fclose((FILE *)fpff);
  }
  surface0.x = 0;
  surface0.y = 0;
  surface0.w = 0x400;
  surface0.h = 600;
  src.w = 0x2d0;
  src.h = 0x500;
  src.format = 0x4d;
  sdk_log_tag_print(5,&DAT_00158ea0,"(D) : ","layer_request  layer0 \r\n");
  video_layer0 = android::HwDisplay::aut_hwd_layer_request((view_info *)mcd,(int)&surface0,0,0);
  uVar1 = (uint)mcd;
  android::HwDisplay::aut_hwd_layer_set_src
            (uVar1,(src_info *)(ulong)(uint)video_layer0,(ulong)&src,(int)&disp_paddr);
  android::HwDisplay::aut_hwd_layer_set_zorder(uVar1,video_layer0);
  android::HwDisplay::aut_hwd_layer_set_alpha(uVar1,video_layer0,1);
  android::HwDisplay::aut_hwd_layer_sufaceview(uVar1,(view_info *)(ulong)(uint)video_layer0);
  android::HwDisplay::aut_hwd_layer_open(uVar1);
  android::HwDisplay::aut_hwd_layer_render(uVar1,(void *)(ulong)(uint)video_layer0,&disp_paddr,0);
  sdk_log_tag_print(5,&DAT_00158ea0,"(D) : ","aut_hwd_layer_render video_layer0");
  sleep(3000);
  CdcMemPfree(dispmemops,(void *)disp_vaddr,(void *)0x0,(void *)0x0);
  CdcMemClose(dispmemops);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

