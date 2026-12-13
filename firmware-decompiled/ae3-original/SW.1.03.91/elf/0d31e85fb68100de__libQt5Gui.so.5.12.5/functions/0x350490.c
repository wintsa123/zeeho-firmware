// 功能：功能未能确认；可见对 QPen::style、QPen::widthF 的调用。
// rea decompile_all
// name: FUN_00350490
// address: 0x350490
// body: available
// range: 0x350490-0x350643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350490(long param_1,QPen *param_2,undefined4 param_3)

{
  long lVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  long local_10;
  undefined8 local_8;
  
  iVar4 = QPen::style(param_2);
  if (iVar4 == 0) {
    *(undefined8 *)(param_1 + 0x1a0) = 0;
  }
  else {
    dVar7 = (double)QPen::widthF(param_2);
    uVar2 = FUN_00326a7c(param_2,param_3);
    *(undefined1 *)(param_1 + 0x68) = uVar2;
    dVar8 = dVar7;
    if (dVar7 < 0.0001) {
      dVar8 = 0.1;
    }
    FUN_00326a44(dVar8,param_1 + 0x70);
    QPen::capStyle(param_2);
    uVar5 = QStroker::joinModeForCap();
    *(undefined4 *)(param_1 + 0xe8) = uVar5;
    QPen::joinStyle(param_2);
    uVar5 = QStroker::joinModeForJoin();
    *(undefined4 *)(param_1 + 0xec) = uVar5;
    uVar9 = QPen::miterLimit(param_2);
    *(undefined8 *)(param_1 + 0xe0) = uVar9;
    QPen::dashPattern();
    if (dVar7 < 0.0001) {
      for (lVar6 = 0; (int)lVar6 < *(int *)(local_10 + 4); lVar6 = lVar6 + 1) {
        cVar3 = FUN_001f4c20();
        if (cVar3 != '\0') {
          if ((*(uint *)(local_10 + 8) & 0x7fffffff) == 0) {
            local_10 = FUN_003572c8(0,2);
          }
          else {
            FUN_00347580(&local_10,*(undefined4 *)(local_10 + 4),
                         *(uint *)(local_10 + 8) & 0x7fffffff,0);
          }
        }
        lVar1 = *(long *)(local_10 + 0x10) + lVar6 * 8;
        *(double *)(local_10 + lVar1) = *(double *)(local_10 + lVar1) * 10.0;
      }
    }
    if (*(int *)(local_10 + 4) == 0) {
      *(long *)(param_1 + 0x1a0) = param_1 + 0x70;
    }
    else {
      if (local_10 != *(long *)(param_1 + 0x180)) {
        FUN_00326ab8(&local_8,&local_10);
        uVar9 = *(undefined8 *)(param_1 + 0x180);
        *(undefined8 *)(param_1 + 0x180) = local_8;
        local_8 = uVar9;
        FUN_00326b94(&local_8);
      }
      uVar9 = QPen::dashOffset(param_2);
      *(long *)(param_1 + 0x1a0) = param_1 + 0x110;
      *(undefined8 *)(param_1 + 0x188) = uVar9;
    }
    FUN_00326b94(&local_10);
  }
  return;
}

