// 功能：功能未能确认；可见对 QOpenGLFunctions::glStencilMask、QRegion::intersects 的调用。
// rea decompile_all
// name: FUN_003abe9c
// address: 0x3abe9c
// body: available
// range: 0x3abe9c-0x3ac237 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003abe9c(long param_1,undefined8 param_2,int param_3,undefined8 param_4,undefined4 param_5,
                 undefined8 param_6,int param_7)

{
  QOpenGLFunctions *this;
  QRect *this_00;
  char cVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  QRegion aQStack_10 [8];
  QRegion aQStack_8 [8];
  
  this = (QOpenGLFunctions *)(param_1 + 0x200);
  this_00 = (QRect *)(param_1 + 0x248);
  QOpenGLFunctions::glStencilMask(this,0xff);
  cVar1 = QRegion::intersects(this_00);
  if (cVar1 != '\0') {
    QRegion::intersected((QRegion *)this_00,(QRect *)(param_1 + 0x250));
    (**(code **)(*(long *)(param_1 + 0x200) + 0x28))(0);
    lVar2 = QRegion::begin(aQStack_10);
    lVar3 = QRegion::end(aQStack_10);
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x10) {
      FUN_003abc90(param_1,lVar2);
      (**(code **)(*(long *)this + 0x10))(0x400);
    }
    QRegion::QRegion(aQStack_8,(QRect *)(param_1 + 0x250),0);
    QRegion::operator-=((QRegion *)this_00,aQStack_8);
    QRegion::~QRegion(aQStack_8);
    FUN_003abd0c(param_1);
    QRegion::~QRegion(aQStack_10);
  }
  QOpenGLFunctions::glColorMask(this,'\0','\0','\0','\0');
  FUN_003b1174(param_1);
  QOpenGLFunctions::glEnable(this,0xb90);
  if (param_7 == 1) {
    lVar2 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    if ((*(byte *)(lVar2 + 0x1c8) >> 2 & 1) == 0) {
      if (*(char *)(param_1 + 0x241) == '\0') {
        QOpenGLFunctions::glStencilFunc(this,0x207,0,0xff);
        QOpenGLFunctions::glStencilOp(this,0,0,0);
        FUN_003ab870(param_1,param_6);
      }
    }
    else {
      QOpenGLFunctions::glStencilFunc
                (this,0x203,*(uint *)(lVar2 + 0x1c8) >> 9 & 0x7f | 0x80,0xffffff7f);
      QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e01,0x1e01);
      FUN_003ab870(param_1,param_6);
      QOpenGLFunctions::glStencilFunc(this,0x202,0x80,0x80);
    }
    (**(code **)(*(long *)(param_1 + 0x200) + 0x378))(0x404,0x1e00,0x8507);
    (**(code **)(*(long *)(param_1 + 0x200) + 0x378))(0x405,0x1e00,0x8508);
    QOpenGLFunctions::glStencilMask(this,0xffffff7f);
    FUN_003aba98(param_1,param_2,param_4,param_5,6);
    lVar2 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    if ((*(byte *)(lVar2 + 0x1c8) >> 2 & 1) != 0) {
      QOpenGLFunctions::glStencilFunc(this,0x202,*(uint *)(lVar2 + 0x1c8) >> 9 & 0xff,0xffffff7f);
      QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e01,0x1e01);
      QOpenGLFunctions::glStencilMask(this,0x80);
      FUN_003ab870(param_1,param_6);
    }
  }
  else if (param_7 == 0) {
    QOpenGLFunctions::glStencilMask(this,0x80);
    QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e00,0x150a);
    FUN_003aba98(param_1,param_2,param_4,param_5,6);
  }
  else {
    QOpenGLFunctions::glStencilMask(this,0x80);
    QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e00,0x1e01);
    lVar2 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
    if ((*(byte *)(lVar2 + 0x1c8) >> 2 & 1) == 0) {
      uVar6 = 0xff;
      uVar5 = 0x80;
      uVar4 = 0x207;
    }
    else {
      uVar6 = 0xffffff7f;
      uVar4 = 0x203;
      uVar5 = *(uint *)(lVar2 + 0x1c8) >> 9 & 0x7f | 0x80;
    }
    QOpenGLFunctions::glStencilFunc(this,uVar4,uVar5,uVar6);
    FUN_003b0ee8(param_1,0,param_2,param_3 << 1);
    QOpenGLFunctions::glDrawArrays(this,5,0,param_3);
  }
  QOpenGLFunctions::glColorMask(this,'\x01','\x01','\x01','\x01');
  return;
}

