// 功能：功能未能确认；可见对 _Uaarch64_get_accessors 的调用。
// rea decompile_all
// name: _ULaarch64_get_proc_name
// address: 0x1030f0
// body: available
// range: 0x1030f0-0x103253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int _ULaarch64_get_proc_name(undefined8 *param_1,undefined1 *param_2,long param_3,long *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long local_40 [7];
  long local_8;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  lVar6 = param_1[3] - ((ulong)(*(byte *)(param_1 + 0x6b) >> 1) & 1);
  lVar5 = _Uaarch64_get_accessors(uVar2);
  *param_2 = 0;
  iVar4 = FUN_00102f88(uVar2,lVar6,local_40,1,uVar1);
  if (iVar4 == 0) {
    if (param_4 != (long *)0x0) {
      *param_4 = lVar6 - local_40[0];
    }
    iVar4 = *(int *)(local_8 + 0x28);
    if (iVar4 == 0) {
      lVar6 = *(long *)(local_8 + 0x38);
      for (lVar5 = 0; param_3 != lVar5; lVar5 = lVar5 + 1) {
        cVar3 = *(char *)(lVar6 + lVar5);
        param_2[lVar5] = cVar3;
        iVar4 = 0;
        if (cVar3 == '\0') goto LAB_00103190;
      }
      iVar4 = -2;
      param_2[param_3 + -1] = 0;
    }
    else if ((iVar4 < 0) || (2 < iVar4)) {
      iVar4 = -8;
    }
    else {
      iVar4 = -10;
    }
LAB_00103190:
    FUN_00103254(uVar2,local_40,uVar1);
  }
  else if ((iVar4 == -10) && (*(code **)(lVar5 + 0x38) != (code *)0x0)) {
    iVar4 = (**(code **)(lVar5 + 0x38))(uVar2,lVar6,param_2,param_3,param_4,uVar1);
  }
  if (((*(byte *)(param_1 + 0x6b) >> 1 & 1) != 0) && (param_4 != (long *)0x0 && iVar4 == 0)) {
    *param_4 = *param_4 + 1;
  }
  return iVar4;
}

