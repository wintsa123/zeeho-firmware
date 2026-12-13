// 功能：功能未能确认；可见对 QOpenGLContext::currentContext、QOpenGLContext::functions 的调用。
// rea decompile_all
// name: FUN_0039d720
// address: 0x39d720
// body: available
// range: 0x39d720-0x39d877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0039d720(undefined8 param_1,undefined8 param_2,uint param_3,undefined1 param_4,bool param_5)

{
  int iVar1;
  QOpenGLContext *this;
  long *plVar2;
  QImage aQStack_20 [32];
  
  this = (QOpenGLContext *)QOpenGLContext::currentContext();
  plVar2 = (long *)QOpenGLContext::functions(this);
  do {
    iVar1 = (**(code **)(*plVar2 + 0xb8))();
  } while (iVar1 != 0x507 && iVar1 != 0);
  if (param_3 == 0x8052) {
    param_4 = 0;
  }
  else {
    if (param_3 < 0x8053) {
      if ((param_3 == 0x1907) || (param_3 == 0x8051)) {
        param_4 = 0;
      }
LAB_0039d7f8:
      FUN_0039d5bc(aQStack_20,param_2,param_4,this);
      goto LAB_0039d818;
    }
    if (param_3 != 0x8059) {
      if (param_3 != 0x805b) {
        if (param_3 != 0x8054) goto LAB_0039d7f8;
        param_4 = 0;
      }
      FUN_0039d530(aQStack_20,param_2,param_4,this);
      goto LAB_0039d818;
    }
  }
  FUN_0039d4a8(aQStack_20,param_2,param_4,this);
LAB_0039d818:
  QImage::mirrored_inplace(aQStack_20,false,param_5);
  FUN_0023e1e8(param_1,aQStack_20);
  QImage::~QImage(aQStack_20);
  return param_1;
}

