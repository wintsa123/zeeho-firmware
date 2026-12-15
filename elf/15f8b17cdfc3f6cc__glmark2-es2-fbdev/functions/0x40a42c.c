// 功能：功能未能确认；可见对 eglGetConfigAttrib、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0040a42c
// address: 0x40a42c
// body: available
// range: 0x40a42c-0x40ac73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040a42c(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *puVar2;
  int local_40;
  int local_3c;
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  *(undefined1 *)((long)param_1 + 0x24) = 0;
  *(undefined1 *)((long)param_1 + 0x25) = 0;
  *param_1 = param_3;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[5] = 0x308e;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0x5c) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  local_38 = (undefined8 *)0x0;
  local_30 = (undefined8 *)0x0;
  local_28 = 0;
                    /* try { // try from 0040a494 to 0040a4ab has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,param_3,0x3028,param_1 + 6);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_CONFIG_ID");
                    /* try { // try from 0040a4b4 to 0040a4b7 has its CatchHandler @ 0040ac74 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a4d0 to 0040a4e7 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3027,(long)param_1 + 0x2c);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_CONFIG_CAVEAT");
                    /* try { // try from 0040a4f0 to 0040a4f3 has its CatchHandler @ 0040ac90 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a50c to 0040a523 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3042,(long)param_1 + 0x34);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_CONFORMANT");
                    /* try { // try from 0040a52c to 0040a52f has its CatchHandler @ 0040ac94 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a548 to 0040a55f has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x303f,param_1 + 5);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_COLOR_BUFFER_TYPE");
                    /* try { // try from 0040a568 to 0040a56b has its CatchHandler @ 0040ac98 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a584 to 0040a59b has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3020,param_1 + 1);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_BUFFER_SIZE");
                    /* try { // try from 0040a5a4 to 0040a5a7 has its CatchHandler @ 0040ac9c */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
  if (*(int *)(param_1 + 5) == 0x308e) {
                    /* try { // try from 0040a5d0 to 0040a5e7 has its CatchHandler @ 0040ad08 */
    iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3024,(long)param_1 + 0xc);
    if (iVar1 == 0) {
      FUN_00409c10(auStack_20,"EGL_RED_SIZE");
                    /* try { // try from 0040a5f0 to 0040a5f3 has its CatchHandler @ 0040aca0 */
      FUN_0040b5a8(&local_38,auStack_20);
      std::__cxx11::string::_M_dispose();
    }
                    /* try { // try from 0040a60c to 0040a623 has its CatchHandler @ 0040ad08 */
    iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3023,param_1 + 2);
    if (iVar1 == 0) {
      FUN_00409c10(auStack_20,"EGL_GREEN_SIZE");
                    /* try { // try from 0040a62c to 0040a62f has its CatchHandler @ 0040aca4 */
      FUN_0040b5a8(&local_38,auStack_20);
      std::__cxx11::string::_M_dispose();
    }
                    /* try { // try from 0040a648 to 0040a65f has its CatchHandler @ 0040ad08 */
    iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3022,(long)param_1 + 0x14);
    if (iVar1 != 0) goto LAB_0040a6a8;
    FUN_00409c10(auStack_20,"EGL_BLUE_SIZE");
                    /* try { // try from 0040a668 to 0040a66b has its CatchHandler @ 0040aca8 */
    FUN_0040b5a8(&local_38,auStack_20);
  }
  else {
                    /* try { // try from 0040a67c to 0040a693 has its CatchHandler @ 0040ad08 */
    iVar1 = eglGetConfigAttrib(param_2,*param_1,0x303d,param_1 + 3);
    if (iVar1 != 0) goto LAB_0040a6a8;
    FUN_00409c10(auStack_20,"EGL_LUMINANCE_SIZE");
                    /* try { // try from 0040a69c to 0040a69f has its CatchHandler @ 0040acac */
    FUN_0040b5a8(&local_38,auStack_20);
  }
  std::__cxx11::string::_M_dispose();
LAB_0040a6a8:
                    /* try { // try from 0040a6b8 to 0040a6cf has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3021,(long)param_1 + 0x1c);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_ALPHA_SIZE");
                    /* try { // try from 0040a6d8 to 0040a6db has its CatchHandler @ 0040acb0 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a6f4 to 0040a70b has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x303e,param_1 + 4);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_ALPHA_MASK_SIZE");
                    /* try { // try from 0040a714 to 0040a717 has its CatchHandler @ 0040acb4 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a730 to 0040a747 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3025,param_1 + 7);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_DEPTH_SIZE");
                    /* try { // try from 0040a750 to 0040a753 has its CatchHandler @ 0040acb8 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a76c to 0040a783 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3026,param_1 + 0xd);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_STENCIL_SIZE");
                    /* try { // try from 0040a78c to 0040a78f has its CatchHandler @ 0040acbc */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
  local_40 = 0;
                    /* try { // try from 0040a7b0 to 0040a7c7 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3039,&local_40);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_BIND_TO_TEXTURE_RGB");
                    /* try { // try from 0040a7d0 to 0040a7d3 has its CatchHandler @ 0040acc0 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
  *(bool *)((long)param_1 + 0x24) = local_40 == 1;
                    /* try { // try from 0040a7fc to 0040a813 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x303a,&local_40);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_BIND_TO_TEXTURE_RGBA");
                    /* try { // try from 0040a81c to 0040a81f has its CatchHandler @ 0040acc4 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
  *(bool *)((long)param_1 + 0x25) = local_40 == 1;
                    /* try { // try from 0040a848 to 0040a85f has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3029,(long)param_1 + 0x3c);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_LEVEL");
                    /* try { // try from 0040a868 to 0040a86b has its CatchHandler @ 0040acc8 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a884 to 0040a89b has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x302c,param_1 + 8);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_MAX_PBUFFER_WIDTH");
                    /* try { // try from 0040a8a4 to 0040a8a7 has its CatchHandler @ 0040accc */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a8c0 to 0040a8d7 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x302a,(long)param_1 + 0x44);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_MAX_PBUFFER_HEIGHT");
                    /* try { // try from 0040a8e0 to 0040a8e3 has its CatchHandler @ 0040acd0 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a8fc to 0040a913 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x302b,param_1 + 9);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_MAX_PBUFFER_PIXELS");
                    /* try { // try from 0040a91c to 0040a91f has its CatchHandler @ 0040acd4 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a938 to 0040a94f has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x303b,(long)param_1 + 0x4c);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_MIN_SWAP_INTERVAL");
                    /* try { // try from 0040a958 to 0040a95b has its CatchHandler @ 0040acd8 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040a974 to 0040a98b has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x303c,param_1 + 10);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_MAX_SWAP_INTERVAL");
                    /* try { // try from 0040a994 to 0040a997 has its CatchHandler @ 0040acdc */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
  local_3c = 0;
                    /* try { // try from 0040a9b4 to 0040a9cb has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x302d);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_NATIVE_RENDERABLE");
                    /* try { // try from 0040a9d4 to 0040a9d7 has its CatchHandler @ 0040ace0 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
  *(bool *)((long)param_1 + 0x5c) = local_3c == 1;
                    /* try { // try from 0040aa00 to 0040aa17 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x302f,param_1 + 0xb);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_NATIVE_VISUAL_TYPE");
                    /* try { // try from 0040aa20 to 0040aa23 has its CatchHandler @ 0040ace4 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040aa3c to 0040aa53 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x302e,(long)param_1 + 0x54);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_NATIVE_VISUAL_ID");
                    /* try { // try from 0040aa5c to 0040aa5f has its CatchHandler @ 0040ace8 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040aa78 to 0040aa8f has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3033,(long)param_1 + 0x6c);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_SURFACE_TYPE");
                    /* try { // try from 0040aa98 to 0040aa9b has its CatchHandler @ 0040acec */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040aab4 to 0040aacb has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3032,param_1 + 0xc);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_SAMPLE_BUFFERS");
                    /* try { // try from 0040aad4 to 0040aad7 has its CatchHandler @ 0040acf0 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040aaf8 to 0040ab0f has its CatchHandler @ 0040ad08 */
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3031,(long)param_1 + 100), iVar1 == 0)) {
    FUN_00409c10(auStack_20,"EGL_SAMPLES");
                    /* try { // try from 0040ab18 to 0040ab1b has its CatchHandler @ 0040acf4 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040ab34 to 0040ab4b has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3034,param_1 + 0xe);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_TRANSPARENT_TYPE");
                    /* try { // try from 0040ab54 to 0040ab57 has its CatchHandler @ 0040acf8 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040ab70 to 0040ab87 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3037,(long)param_1 + 0x74);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_TRANSPARENT_RED_VALUE");
                    /* try { // try from 0040ab90 to 0040ab93 has its CatchHandler @ 0040acfc */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040abac to 0040abc3 has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3036,param_1 + 0xf);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_TRANSPARENT_GREEN_VALUE");
                    /* try { // try from 0040abcc to 0040abcf has its CatchHandler @ 0040ad00 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
                    /* try { // try from 0040abe8 to 0040abff has its CatchHandler @ 0040ad08 */
  iVar1 = eglGetConfigAttrib(param_2,*param_1,0x3035,(long)param_1 + 0x7c);
  if (iVar1 == 0) {
    FUN_00409c10(auStack_20,"EGL_TRANSPARENT_BLUE_VALUE");
                    /* try { // try from 0040ac08 to 0040ac0b has its CatchHandler @ 0040ad04 */
    FUN_0040b5a8(&local_38,auStack_20);
    std::__cxx11::string::_M_dispose();
  }
  if (local_30 != local_38) {
                    /* try { // try from 0040ac2c to 0040ac53 has its CatchHandler @ 0040ad08 */
    FUN_004411f0("Failed to get the following config attributes for config 0x%x:\n",param_3);
    for (puVar2 = local_38; local_30 != puVar2; puVar2 = puVar2 + 4) {
      FUN_004411f0("%s\n",*puVar2);
    }
  }
  FUN_0040b33c(&local_38);
  return;
}

