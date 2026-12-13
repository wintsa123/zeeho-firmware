// 功能：功能未能确认；可见对 QOpenGLFunctions::glBindTexture、QOpenGLFunctions::glDisable 的调用。
// rea decompile_all
// name: FUN_00130614
// address: 0x130614
// body: available
// range: 0x130614-0x1307ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x130774 to 0x127860 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00130614(undefined8 *param_1)

{
  char cVar1;
  code *pcVar2;
  long lVar3;
  int *piVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 2) != '\0') {
    (**(code **)(*(long *)*param_1 + 0x418))(*(undefined4 *)((long)param_1 + 0x14));
    QOpenGLFunctions::glBindTexture((QOpenGLFunctions *)*param_1,0xde1,*(uint *)(param_1 + 3));
    (**(code **)(*(long *)*param_1 + 0x178))(*(undefined4 *)((long)param_1 + 0x1c));
    (**(code **)(*(long *)*param_1 + 0xa0))(*(undefined4 *)(param_1 + 4));
    if (*(char *)((long)param_1 + 0x24) == '\0') {
      QOpenGLFunctions::glDisable((QOpenGLFunctions *)*param_1,0xb44);
    }
    else {
      QOpenGLFunctions::glEnable((QOpenGLFunctions *)*param_1,0xb44);
    }
    if (*(char *)((long)param_1 + 0x25) == '\0') {
      QOpenGLFunctions::glDisable((QOpenGLFunctions *)*param_1,0xb71);
    }
    else {
      QOpenGLFunctions::glEnable((QOpenGLFunctions *)*param_1,0xb71);
    }
    if (*(char *)((long)param_1 + 0x26) == '\0') {
      QOpenGLFunctions::glDisable((QOpenGLFunctions *)*param_1,0xbe2);
    }
    else {
      QOpenGLFunctions::glEnable((QOpenGLFunctions *)*param_1,0xbe2);
    }
    (**(code **)(*(long *)*param_1 + 0x1c0))
              (*(undefined4 *)(param_1 + 5),*(undefined4 *)((long)param_1 + 0x2c),
               *(undefined4 *)(param_1 + 6),*(undefined4 *)((long)param_1 + 0x34));
    QOpenGLFunctions::glBindBuffer
              ((QOpenGLFunctions *)*param_1,0x8892,*(uint *)((long)param_1 + 0x3c));
    lVar3 = param_1[1];
    cVar1 = FUN_001305e4(lVar3);
    if (cVar1 != '\0') {
      (**(code **)(lVar3 + 0x10))(*(undefined4 *)(param_1 + 7));
    }
    iVar5 = 0;
    piVar4 = (int *)(param_1 + 8);
    while( true ) {
      if (*piVar4 == 0) {
        pcVar2 = *(code **)(*(long *)*param_1 + 0x238);
      }
      else {
        pcVar2 = *(code **)(*(long *)*param_1 + 0x240);
      }
      (*pcVar2)(iVar5);
      QOpenGLFunctions::glBindBuffer((QOpenGLFunctions *)*param_1,0x8892,piVar4[5]);
      (**(code **)(*(long *)*param_1 + 0x468))
                (iVar5,piVar4[2],piVar4[1],(char)piVar4[3],piVar4[4],*(undefined8 *)(piVar4 + 6));
      if (iVar5 != 0) break;
      iVar5 = 1;
      piVar4 = piVar4 + 8;
    }
  }
  operator_delete((void *)param_1[1]);
  return;
}

