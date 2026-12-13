// 功能：功能未能确认；可见对 QOpenGLExtensions::hasOpenGLExtension、QOpenGLFunctions::glGenRenderbuffers 的调用。
// rea decompile_all
// name: FUN_00272da8
// address: 0x272da8
// body: available
// range: 0x272da8-0x273013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272da8(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  QOpenGLFunctions *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  
  FUN_00272cd4();
  uVar2 = *param_3;
  uVar3 = param_3[1];
  *param_1 = &PTR_FUN_00422798;
  if (param_3[3] == 3) {
    pQVar1 = (QOpenGLFunctions *)(param_1 + 1);
    cVar4 = QOpenGLExtensions::hasOpenGLExtension(pQVar1,0x80);
    if (cVar4 != '\0') {
      QOpenGLFunctions::glGenRenderbuffers(pQVar1,1,(uint *)(param_1 + 5));
      QOpenGLFunctions::glBindRenderbuffer(pQVar1,0x8d41,*(uint *)(param_1 + 5));
      if ((param_3[2] == 0) ||
         (cVar4 = QOpenGLExtensions::hasOpenGLExtension(pQVar1,0x10), cVar4 == '\0')) {
        (**(code **)(param_1[1] + 0x348))(0x8d41,0x88f0,uVar2,uVar3);
      }
      else {
        (**(code **)(param_1[1] + 0x540))(0x8d41,param_3[2],0x88f0,uVar2,uVar3);
      }
      *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)(param_1 + 5);
    }
  }
  if ((*(int *)(param_1 + 5) == 0) && ((param_3[3] & 1) != 0)) {
    pQVar1 = (QOpenGLFunctions *)(param_1 + 1);
    QOpenGLFunctions::glGenRenderbuffers(pQVar1,1,(uint *)(param_1 + 5));
    QOpenGLFunctions::glBindRenderbuffer(pQVar1,0x8d41,*(uint *)(param_1 + 5));
    cVar4 = QOpenGLContext::isOpenGLES();
    if (cVar4 == '\0') {
      uVar5 = 0x1902;
    }
    else {
      cVar4 = QOpenGLExtensions::hasOpenGLExtension(pQVar1,0x10000);
      uVar5 = 0x81a5;
      if (cVar4 != '\0') {
        uVar5 = 0x81a6;
      }
    }
    if ((param_3[2] == 0) ||
       (cVar4 = QOpenGLExtensions::hasOpenGLExtension(pQVar1,0x10), cVar4 == '\0')) {
      (**(code **)(param_1[1] + 0x348))(0x8d41,uVar5,uVar2,uVar3);
    }
    else {
      (**(code **)(param_1[1] + 0x540))(0x8d41,param_3[2],uVar5,uVar2,uVar3);
    }
  }
  if ((*(int *)((long)param_1 + 0x2c) != 0) || (((uint)param_3[3] >> 1 & 1) == 0)) {
    return;
  }
  pQVar1 = (QOpenGLFunctions *)(param_1 + 1);
  QOpenGLFunctions::glGenRenderbuffers(pQVar1,1,(uint *)((long)param_1 + 0x2c));
  QOpenGLFunctions::glBindRenderbuffer(pQVar1,0x8d41,*(uint *)((long)param_1 + 0x2c));
  if ((param_3[2] == 0) ||
     (cVar4 = QOpenGLExtensions::hasOpenGLExtension(pQVar1,0x10), cVar4 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00272f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1[1] + 0x348))(0x8d41,0x8d48,uVar2,uVar3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00272ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1[1] + 0x540))(0x8d41,param_3[2],0x8d48,uVar2,uVar3);
  return;
}

