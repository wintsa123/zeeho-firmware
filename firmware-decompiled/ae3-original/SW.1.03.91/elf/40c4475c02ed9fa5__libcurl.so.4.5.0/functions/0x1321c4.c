// 功能：功能未能确认；通过 param_1 + 0x60 处的函数指针间接调用。
// rea decompile_all
// name: FUN_001321c4
// address: 0x1321c4
// body: available
// range: 0x1321c4-0x13232f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001321c4(long param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  
  puVar8 = *(undefined8 **)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(puVar8 + 0x4b);
  lVar5 = FUN_00131b54(param_1,param_3);
  uVar9 = *puVar8;
  if (lVar5 < 1) {
    FUN_00113d60(uVar9,"server response timeout");
    return 0x1c;
  }
  if (param_2 == '\0') {
    lVar5 = 0;
  }
  else if (999 < lVar5) {
    lVar5 = 1000;
  }
  cVar2 = thunk_FUN_00143bd0(puVar8,0);
  if (((cVar2 == '\0') && (cVar2 = FUN_00132198(param_1), cVar2 == '\0')) &&
     ((*(long *)(param_1 + 0x30) != 0 || (cVar2 = thunk_FUN_00143bd0(puVar8,0), cVar2 == '\0')))) {
    if (*(long *)(param_1 + 0x30) == 0) {
      uVar7 = 0xffffffff;
      uVar10 = uVar1;
    }
    else {
      uVar10 = 0xffffffff;
      uVar7 = uVar1;
    }
    iVar3 = FUN_0012a6a4(uVar10,0xffffffff,uVar7,lVar5);
    if (param_2 != '\0') goto LAB_0013228c;
  }
  else {
    if (param_2 == '\0') goto LAB_00132304;
    iVar3 = 1;
LAB_0013228c:
    iVar4 = FUN_0010c528(puVar8);
    if (iVar4 != 0) {
      return 0x2a;
    }
    auVar11 = FUN_0010af94();
    uVar6 = FUN_0011ca74(uVar9,auVar11._0_8_,auVar11._8_8_);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
  }
  if (iVar3 == -1) {
    FUN_00113d60(uVar9,"select/poll error");
    uVar9 = 0x1b;
  }
  else {
    if (iVar3 != 0) {
LAB_00132304:
                    /* WARNING: Could not recover jumptable at 0x0013231c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar9 = (**(code **)(param_1 + 0x60))(puVar8);
      return uVar9;
    }
    uVar9 = 0;
  }
  return uVar9;
}

