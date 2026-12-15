// 功能：功能未能确认；可见对 QPlatformTextureList::clipRect、QPlatformTextureList::geometry 的调用。
// rea decompile_all
// name: FUN_0037804c
// address: 0x37804c
// body: available
// range: 0x37804c-0x378247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037804c(QPlatformTextureList *param_1,int param_2,undefined8 param_3,QRectF *param_4,
                 uint param_5,int *param_6,uint param_7)

{
  uint uVar1;
  QOpenGLContext *this;
  long *plVar2;
  ulong uVar3;
  QRect *pQVar4;
  undefined1 auVar5 [16];
  QRect QStack00000000000000b0;
  int local_e8;
  int iStack_e4;
  undefined1 local_e0 [16];
  int local_d0;
  int local_cc;
  int local_c8;
  int iStack_c4;
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  undefined1 local_a0 [16];
  undefined1 local_90 [2] [16];
  int local_70;
  int iStack_6c;
  QRect local_48 [72];
  
  local_e0 = QPlatformTextureList::clipRect(param_1,param_2);
  if ((local_e0._0_4_ <= (int)local_e0._8_4_) && ((int)local_e0._4_4_ <= (int)local_e0._12_4_)) {
    auVar5 = QPlatformTextureList::geometry(param_1,param_2);
    local_c8 = auVar5._8_4_;
    local_d0 = auVar5._0_4_ - *param_6;
    local_c8 = local_c8 - *param_6;
    iStack_c4 = auVar5._12_4_;
    local_cc = auVar5._4_4_ - param_6[1];
    iStack_c4 = iStack_c4 - param_6[1];
    local_70 = local_d0;
    iStack_6c = local_cc;
    local_48._0_16_ = FUN_003795f0(local_e0,(QOpenGLTextureBlitter *)&local_70);
    pQVar4 = &QStack00000000000000b0;
    local_c0 = QRect::operator&((QRect *)&local_d0,local_48);
    local_b0 = FUN_00377d10(local_e0,(iStack_c4 - local_cc) + 1);
    local_90[0] = FUN_00377d94(local_c0,param_3);
    FUN_0024c478((QOpenGLTextureBlitter *)&local_70,local_90);
    QOpenGLTextureBlitter::targetTransform((QOpenGLTextureBlitter *)&local_70,param_4,pQVar4);
    local_a0 = FUN_00377d94(local_b0,param_3);
    FUN_0024c478(local_90,local_a0);
    auVar5 = FUN_00377d94((QRect *)&local_d0,param_3);
    local_e8 = (auVar5._8_4_ - auVar5._0_4_) + 1;
    iStack_e4 = (auVar5._12_4_ - auVar5._4_4_) + 1;
    QOpenGLTextureBlitter::sourceTransform((QOpenGLTextureBlitter *)&local_70,local_90,&local_e8,0);
    this = (QOpenGLContext *)QOpenGLContext::currentContext();
    plVar2 = (long *)QOpenGLContext::functions(this);
    uVar1 = QPlatformTextureList::flags(param_1,param_2);
    uVar1 = param_7 & 0xff & uVar1 >> 1 & 1;
    if (uVar1 != 0) {
      (**(code **)(*plVar2 + 0x88))(0x8db9);
    }
    uVar3 = QPlatformTextureList::textureId(param_1,param_2);
    QOpenGLTextureBlitter::blit
              (param_5,(QMatrix4x4 *)(uVar3 & 0xffffffff),(QGenericMatrix *)local_48);
    if (uVar1 != 0) {
      (**(code **)(*plVar2 + 0x70))(0x8db9);
    }
  }
  return;
}

