// 功能：功能未能确认；可见对 eglCreateImageKHR、glGetError 的调用。
// rea decompile_all
// name: setupTexture
// address: 0x1021bc
// body: available
// range: 0x1021bc-0x1025e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f532cc0b4063baccb524e2c459074f5b0959ee9d7b6020bd932cf96f6a98cd10
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int32_t setupTexture(EGLDisplay dpy,EGLContext context)

{
  int32_t iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  EGLContext context_local;
  EGLDisplay dpy_local;
  EGLint attribs [30];
  EGLImageKHR img;
  int32_t dma_fd;
  int32_t atti;
  
  if (camera_dmafd < 0) {
    puts("init yuv420_y err.");
    iVar1 = -1;
  }
  else {
    attribs[0] = 0x3057;
    attribs[1] = glDmaFdW;
    attribs[2] = 0x3056;
    attribs[3] = glDmaFdH;
    attribs[4] = 0x3271;
    attribs[5] = 0x3132564e;
    attribs[6] = 0x3272;
    attribs[7] = camera_dmafd;
    attribs[8] = 0x3273;
    attribs[9] = 0;
    attribs[10] = 0x3274;
    attribs[0xb] = glDmaFdW;
    attribs[0xc] = 0x3275;
    attribs[0xd] = camera_dmafd;
    attribs[0xe] = 0x3276;
    attribs[0xf] = glDmaFdW * glDmaFdH;
    attribs[0x10] = 0x3277;
    attribs[0x11] = glDmaFdW;
    attribs[0x12] = 0x327b;
    attribs[0x13] = 0x3280;
    attribs[0x14] = 0x327c;
    attribs[0x15] = 0x3282;
    attribs[0x16] = 0x3038;
    lVar4 = eglCreateImageKHR(dpy,0,0x3270,0,attribs);
    if (lVar4 == 0) {
      uVar2 = glGetError();
      printf("Error:0000 failed: 0x%08X\n",uVar2);
      iVar1 = -1;
    }
    else {
      iVar3 = glGetError();
      if (iVar3 != 0) {
        uVar2 = glGetError();
        printf("Error:33 failed: 0x%08X\n",uVar2);
      }
      glGenTextures(1,&yuvTex);
      glBindTexture(0x8d65,yuvTex);
      glEGLImageTargetTexture2DOES(0x8d65,lVar4);
      iVar3 = glGetError();
      if (iVar3 != 0) {
        uVar2 = glGetError();
        printf("Error:44 failed: 0x%08X\n",uVar2);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

