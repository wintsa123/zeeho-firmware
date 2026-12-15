// 功能：功能未能确认；可见对 QOpenGLExtraFunctions::glProgramUniform2f、QOpenGLExtraFunctions::glProgramUniform1f 的调用。
// rea decompile_all
// name: FUN_0011d44c
// address: 0x11d44c
// body: available
// range: 0x11d44c-0x11d72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1d308fcd47105b39d8891140defc5eb8a733aca9a065bc0f8cc638822a05a3f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d44c(long param_1,undefined4 *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar1 = param_2[0x18];
  if (iVar1 == 0) {
    lVar2 = FUN_0011ca8c(&DAT_00139100,0);
    (**(code **)(**(long **)(param_1 + 0x78) + 0x8b0))
              (param_2[0xd],param_2[0xe],param_2[0xf],param_2[0x10],*(undefined4 *)(lVar2 + 4),
               *(undefined4 *)(lVar2 + 8));
    goto LAB_0011d548;
  }
  uVar5 = param_2[0x1c];
  if (iVar1 == 1) {
    lVar2 = FUN_0011ca8c(&DAT_00139100,1);
    local_18 = 0x3f800000;
    local_10 = 0;
    local_8 = 0x3f800000;
    (*DAT_001390d8)(*(undefined4 *)(lVar2 + 4),0,0x2401,2,&local_18);
    QOpenGLExtraFunctions::glProgramUniform2f
              ((uint)*(undefined8 *)(param_1 + 0x78),*(int *)(lVar2 + 4),
               (float)*(double *)(param_2 + 0x1e),(float)*(double *)(param_2 + 0x20));
    dVar6 = *(double *)(param_2 + 0x22);
    dVar7 = *(double *)(param_2 + 0x24);
LAB_0011d50c:
    QOpenGLExtraFunctions::glProgramUniform2f
              ((uint)*(undefined8 *)(param_1 + 0x78),*(int *)(lVar2 + 4),(float)dVar6,(float)dVar7);
  }
  else {
    if (iVar1 == 2) {
      lVar2 = FUN_0011ca8c(&DAT_00139100,2);
      local_18 = 0x3f800000;
      local_10 = 0;
      local_8 = 0x3f800000;
      (*DAT_001390d8)(*(undefined4 *)(lVar2 + 4),0,0x2401,2,&local_18);
      dVar6 = *(double *)(param_2 + 0x22);
      dVar7 = *(double *)(param_2 + 0x24);
      dVar9 = *(double *)(param_2 + 0x26);
      dVar8 = *(double *)(param_2 + 0x28);
      QOpenGLExtraFunctions::glProgramUniform2f
                ((uint)*(undefined8 *)(param_1 + 0x78),*(int *)(lVar2 + 4),
                 (float)(*(double *)(param_2 + 0x1e) - dVar6),
                 (float)(*(double *)(param_2 + 0x20) - dVar7));
      QOpenGLExtraFunctions::glProgramUniform1f
                ((uint)*(undefined8 *)(param_1 + 0x78),*(int *)(lVar2 + 4),(float)dVar9);
      QOpenGLExtraFunctions::glProgramUniform1f
                ((uint)*(undefined8 *)(param_1 + 0x78),*(int *)(lVar2 + 4),(float)dVar8);
      goto LAB_0011d50c;
    }
    lVar2 = FUN_0011ca8c(&DAT_00139100,3);
    local_18 = 0x3f800000;
    local_10 = 0;
    local_8 = 0x3f800000;
    uVar5 = 1;
    (*DAT_001390d8)(*(undefined4 *)(lVar2 + 4),0,0x2401,2,&local_18);
    dVar6 = *(double *)(param_2 + 0x1e);
    dVar7 = *(double *)(param_2 + 0x20);
    QOpenGLExtraFunctions::glProgramUniform1f
              ((uint)*(undefined8 *)(param_1 + 0x78),*(int *)(lVar2 + 4),
               -(float)(*(double *)(param_2 + 0x26) * 0.017453292519943295));
    QOpenGLExtraFunctions::glProgramUniform2f
              ((uint)*(undefined8 *)(param_1 + 0x78),*(int *)(lVar2 + 4),(float)dVar6,(float)dVar7);
  }
  FUN_0011638c(&local_18,param_2 + 0x1a);
  local_10 = CONCAT44(local_10._4_4_,uVar5);
  uVar3 = FUN_0011419c();
  plVar4 = (long *)FUN_00114984(uVar3,&local_18);
  (**(code **)(*plVar4 + 0x98))();
  FUN_00119c38(&local_18);
LAB_0011d548:
  iVar1 = *(int *)(lVar2 + 4);
  uVar3 = *(undefined8 *)(param_1 + 0x78);
  dVar6 = (double)QSGRenderNode::inheritedOpacity();
  QOpenGLExtraFunctions::glProgramUniform1f((uint)uVar3,iVar1,(float)dVar6);
  (*DAT_001390a0)(*param_2,param_2[0x14],0xff,0x908d);
  return;
}

