// 功能：功能未能确认；可见对 search_dmafd、SetupDmafd 的调用。
// rea decompile_all
// name: DmafdConnect
// address: 0x102ca8
// body: available
// range: 0x102ca8-0x102e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f532cc0b4063baccb524e2c459074f5b0959ee9d7b6020bd932cf96f6a98cd10
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t DmafdConnect(int32_t dmafd)

{
  int32_t iVar1;
  int32_t dmafd_local;
  int32_t index;
  EGLImageKHR img;
  int32_t ret;
  
  ret = search_dmafd(dmafd,&img,&index);
  if (ret != 0) {
    ret = SetupDmafd(egl_display,dmafd,&img);
    if (ret == 0) {
      if ((index < 0) || (0x14 < index)) {
        printf("SetupDmafd failed no eglimg can use,don\'t display,index=%d\n",index);
        return -1;
      }
      g_eglimg_dmafd_array[index].dmafd = dmafd;
      g_eglimg_dmafd_array[index].eglimg = img;
    }
    else {
      printf("SetupDmafd err dmafd=%d\n",dmafd);
    }
  }
  glBindTexture(0x8d65,s_yuvTex);
  glEGLImageTargetTexture2DOES(0x8d65,img);
  ret = glGetError();
  if (ret == 0) {
    iVar1 = 0;
  }
  else {
    printf("Error:glEGLImageTargetTexture2DOES dmafd:%d, img:%p, texture:%x failed: 0x%08X\n",dmafd,
           img,s_yuvTex,ret);
    iVar1 = -1;
  }
  return iVar1;
}

