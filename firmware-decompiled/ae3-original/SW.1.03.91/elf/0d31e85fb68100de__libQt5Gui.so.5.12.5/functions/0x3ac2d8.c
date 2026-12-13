// 功能：功能未能确认；可见对 QOpenGLFunctions::glEnable、QOpenGLFunctions::glStencilFunc 的调用。
// rea decompile_all
// name: FUN_003ac2d8
// address: 0x3ac2d8
// body: available
// range: 0x3ac2d8-0x3ac5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ac2d8(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long param_5,long param_6,uint param_7)

{
  QOpenGLFunctions *this;
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_003ab784(param_5,2);
  if (*(char *)(param_5 + 0x368) != '\0') {
    *(undefined1 *)(param_5 + 0x23b) = 1;
    *(undefined1 *)(param_5 + 0x368) = 0;
  }
  if (*(char *)(param_5 + 0x23b) != '\0') {
    FUN_003ab37c(param_5);
  }
  uVar8 = *(uint *)(param_6 + 0x14);
  *(undefined1 *)(param_5 + 0x241) = 0;
  uVar6 = *(undefined8 *)(param_5 + 0x208);
  if ((uVar8 >> 0xd & 1) == 0) {
    lVar1 = FUN_003b0e98(uVar6);
    if (((*(uint *)(lVar1 + 0x1c8) >> 9 & 0xff) == *(int *)(param_5 + 0x260) - 1U) &&
       ((*(byte *)(lVar1 + 0x1c8) >> 2 & 1) != 0)) {
      bVar7 = 1;
    }
    else {
      bVar7 = *(byte *)(lVar1 + 0x1c8) >> 1 & 1;
    }
  }
  else {
    bVar7 = 0;
  }
  lVar1 = FUN_003b0e98(uVar6);
  if ((*(byte *)(lVar1 + 0x1c8) >> 1 & 1) == 0) {
    uVar8 = *(uint *)(lVar1 + 0x1c8) >> 9 & 0xff;
  }
  else {
    uVar8 = 1;
    FUN_003ac238(param_5,1);
  }
  this = (QOpenGLFunctions *)(param_5 + 0x200);
  if (*(long *)(param_6 + 8) == 0) {
    QOpenGLFunctions::glEnable(this,0xb90);
    QOpenGLFunctions::glStencilFunc(this,0x203,param_7,0xffffff7f);
  }
  else {
    lVar1 = FUN_003b0e98(*(undefined8 *)(param_5 + 0x208));
    if ((*(byte *)(lVar1 + 0x1c8) >> 2 & 1) == 0) {
      uVar5 = 0xff;
      uVar4 = 0;
      uVar3 = 0x207;
    }
    else {
      uVar5 = 0xffffff7f;
      uVar3 = 0x203;
      uVar4 = *(uint *)(lVar1 + 0x1c8) >> 9 & 0xff;
    }
    lVar1 = param_5 + 0x298;
    QOpenGLFunctions::glStencilFunc(this,uVar3,uVar4,uVar5);
    FUN_003aa578(lVar1);
    FUN_003aa7d4(*(undefined4 *)(param_5 + 0x390),lVar1,param_6,0);
    if (bVar7 == 0) {
      FUN_003b11b0(param_5,lVar1,*(uint *)(param_6 + 0x14) >> 0xd & 1);
    }
    QOpenGLFunctions::glColorMask(this,'\0','\0','\0','\0');
    QOpenGLFunctions::glEnable(this,0xb90);
    FUN_003b1174(param_5);
    if (bVar7 == 0) {
      QOpenGLFunctions::glStencilOp(this,0x1e00,0x1e01,0x1e01);
      QOpenGLFunctions::glStencilMask(this,0xff);
      lVar2 = FUN_003b0e98(*(undefined8 *)(param_5 + 0x208));
      if (((*(byte *)(lVar2 + 0x1c8) >> 2 & 1) == 0) &&
         ((*(uint *)(param_6 + 0x14) >> 0xd & 1) != 0)) {
        QOpenGLFunctions::glStencilFunc(this,0x205,0x80,0xffffff7f);
        local_10 = FUN_003aa58c(lVar1);
        uStack_c = param_2;
        local_8 = param_3;
        uStack_4 = param_4;
        FUN_003ab870(param_5,&local_10);
      }
      QOpenGLFunctions::glStencilFunc(this,0x205,param_7,0x80);
      local_10 = FUN_003aa58c(lVar1);
      uStack_c = param_2;
      local_8 = param_3;
      uStack_4 = param_4;
      FUN_003ab870(param_5,&local_10);
    }
    else {
      QOpenGLFunctions::glStencilFunc(this,0x203,uVar8,0xffffff7f);
      QOpenGLFunctions::glStencilOp(this,0x1e00,0x150a,0x150a);
      QOpenGLFunctions::glStencilMask(this,param_7 ^ uVar8);
      FUN_003aba98(param_5,*(undefined8 *)(param_5 + 0x2a0),*(undefined8 *)(param_5 + 0x2b0),
                   *(undefined4 *)(param_5 + 0x2ac),6);
    }
    QOpenGLFunctions::glStencilFunc(this,0x203,param_7,0xffffff7f);
    QOpenGLFunctions::glStencilMask(this,0);
    QOpenGLFunctions::glColorMask(this,'\x01','\x01','\x01','\x01');
  }
  return;
}

