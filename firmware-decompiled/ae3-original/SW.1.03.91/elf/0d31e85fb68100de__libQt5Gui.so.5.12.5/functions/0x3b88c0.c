// 功能：QOpenGLTexture：设置 数据。
// rea decompile_all
// name: QOpenGLTexture::setData
// address: 0x3b88c0
// body: available
// range: 0x3b88c0-0x3b88c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTexture::setData(int, int, QOpenGLTexture::CubeMapFace, QOpenGLTexture::PixelFormat,
   QOpenGLTexture::PixelType, void const*, QOpenGLPixelTransferOptions const*) */

void __thiscall
QOpenGLTexture::setData
          (QOpenGLTexture *this,undefined4 param_1,undefined4 param_2,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  undefined8 uVar2;
  char acStack_20 [24];
  char *pcStack_8;
  
  uVar2 = *(undefined8 *)this;
  cVar1 = isStorageAllocated(this);
  if (cVar1 == '\0') {
    acStack_20[0] = '\x02';
    acStack_20[1] = '\0';
    acStack_20[2] = '\0';
    acStack_20[3] = '\0';
    acStack_20[4] = '\0';
    acStack_20[5] = '\0';
    acStack_20[6] = '\0';
    acStack_20[7] = '\0';
    acStack_20[8] = '\0';
    acStack_20[9] = '\0';
    acStack_20[10] = '\0';
    acStack_20[0xb] = '\0';
    acStack_20[0xc] = '\0';
    acStack_20[0xd] = '\0';
    acStack_20[0xe] = '\0';
    acStack_20[0xf] = '\0';
    acStack_20[0x10] = '\0';
    acStack_20[0x11] = '\0';
    acStack_20[0x12] = '\0';
    acStack_20[0x13] = '\0';
    acStack_20[0x14] = '\0';
    acStack_20[0x15] = '\0';
    acStack_20[0x16] = '\0';
    acStack_20[0x17] = '\0';
    pcStack_8 = "default";
    QMessageLogger::warning
              (acStack_20,
               "Cannot set data on a texture that does not have storage allocated.\nTo do so call allocateStorage() before this function"
              );
  }
  else {
    FUN_003b83a8(uVar2,param_1,param_2,1,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}

