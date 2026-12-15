// 功能：功能未能确认；可见对 QOpenGLFramebufferObject::size、QOpenGLFramebufferObject::QOpenGLFramebufferObject 的调用。
// rea decompile_all
// name: FUN_0011d730
// address: 0x11d730
// body: available
// range: 0x11d730-0x11da0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d730(long param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  QOpenGLFramebufferObject *pQVar5;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  if ((*(char *)(param_2 + 0x2c) != '\0') && (*(long *)(param_2 + 0x2a) != 0)) {
    return;
  }
  (*DAT_00139018)(*param_2,0x90a2,&local_b0);
  iVar2 = FUN_00119b18((double)((local_a8 - local_b0) + 1.0));
  iVar3 = FUN_00119b18((double)((local_a4 - fStack_ac) + 1.0));
  if (iVar2 < 0x20) {
    iVar2 = 0x20;
  }
  if (iVar3 < 0x20) {
    iVar3 = 0x20;
  }
  param_2[0x2d] = iVar2;
  param_2[0x2e] = iVar3;
  *(double *)(param_2 + 0x30) = (double)local_b0;
  *(double *)(param_2 + 0x32) = (double)fStack_ac;
  if ((*(long *)(param_2 + 0x2a) != 0) &&
     ((uVar4 = QOpenGLFramebufferObject::size(), param_2[0x2d] != (int)uVar4 ||
      (param_2[0x2e] != (int)((ulong)uVar4 >> 0x20))))) {
    if (*(long **)(param_2 + 0x2a) != (long *)0x0) {
      (**(code **)(**(long **)(param_2 + 0x2a) + 8))();
    }
    *(undefined8 *)(param_2 + 0x2a) = 0;
  }
  if (*(long *)(param_2 + 0x2a) == 0) {
    pQVar5 = operator_new(0x10);
    QOpenGLFramebufferObject::QOpenGLFramebufferObject(pQVar5,param_2 + 0x2d,1,0xde1,0);
    *(QOpenGLFramebufferObject **)(param_2 + 0x2a) = pQVar5;
  }
  cVar1 = QOpenGLFramebufferObject::bind();
  if (cVar1 != '\0') {
    (**(code **)(**(long **)(param_1 + 0x78) + 200))(0xba2,&local_a0);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x170))(0,0,param_2[0x2d],param_2[0x2e]);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x70))(0xb71);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x18))(0,0,0);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x28))(0);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x10))(0x4400);
    QOpenGLFunctions::glStencilFunc(*(QOpenGLFunctions **)(param_1 + 0x78),0x205,0,0xff);
    QOpenGLFunctions::glStencilOp(*(QOpenGLFunctions **)(param_1 + 0x78),0x1e00,0x1e00,0x1e00);
    local_90 = 0x3f800000;
    uStack_88 = 0;
    local_80 = 0x3f80000000000000;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0x3f800000;
    local_60 = 0;
    uStack_58 = 0x3f80000000000000;
    local_50 = 0;
    QMatrix4x4::translate(-(float)*(double *)(param_2 + 0x30),-(float)*(double *)(param_2 + 0x32));
    (*DAT_001390e8)(0x1700,&local_90);
    local_38 = 0x3f80000000000000;
    uStack_30 = 0;
    local_18 = 0;
    uStack_10 = 0x3f80000000000000;
    local_48 = 0x3f800000;
    uStack_40 = 0;
    local_28 = 0;
    uStack_20 = 0x3f800000;
    local_8 = 0;
    QMatrix4x4::ortho(0.0,(float)(int)param_2[0x2d],(float)(int)param_2[0x2e],0.0,1.0,-1.0);
    (*DAT_001390e8)(0x1701,&local_48);
    FUN_0011d44c(param_1,param_2);
    QOpenGLFramebufferObject::release();
    QOpenGLFunctions::glEnable(*(QOpenGLFunctions **)(param_1 + 0x78),0xb71);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x170))(local_a0,local_9c,uStack_98,local_94);
    *(undefined1 *)(param_2 + 0x2c) = 1;
  }
  return;
}

