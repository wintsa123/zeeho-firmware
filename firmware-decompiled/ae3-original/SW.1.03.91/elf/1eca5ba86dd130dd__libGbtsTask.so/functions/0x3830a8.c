// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo、CsrSchedTimerCancel 的调用。
// rea decompile_all
// name: FUN_003830a8
// address: 0x3830a8
// body: available
// range: 0x3830a8-0x38330f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x383120 to 0x38238c FUN_0038238c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x383158 to 0x38238c FUN_0038238c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x383190 to 0x382d7c FUN_00382d7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x383208 to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x383248 to 0x381e80 FUN_00381e80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38325c to 0x3801a0 FUN_003801a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x383278 to 0x382ce0 FUN_00382ce0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38330c to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003830a8(long param_1,undefined2 param_2,undefined2 param_3,char param_4)

{
  long lVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (*(long *)(param_1 + 0x110) == 0) {
    lVar1 = *(long *)(param_1 + 0x118);
    if (lVar1 == 0) {
      CsrGeneralExceptionWithInfo
                ("OBEX_UTIL",*(undefined1 *)(param_1 + 0x1c),0xffff8004,
                 "Unexpected CSR_BT_CM_DISCONNECT_IND received",
                 "W:/workCode/ChunFeng/Svn_New/Profile/jni/profile_managers/obex/common/csr_bt_obex_util.c"
                 ,0x1acb);
      return;
    }
    *(undefined1 *)(lVar1 + 0x29) = 0;
    if (param_4 == '\x01') {
      *(undefined1 *)(lVar1 + 0x9a) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      uVar2 = *(undefined1 *)(param_1 + 0x1c);
      switch(uVar2) {
      case 0:
        return;
      case 1:
        goto switchD_00383220_caseD_0;
      case 3:
        goto switchD_00383220_caseD_3;
      case 4:
        goto switchD_00383220_caseD_4;
      }
    }
    else {
      *(undefined1 *)(lVar1 + 2) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      uVar2 = *(undefined1 *)(param_1 + 0x1c);
      switch(uVar2) {
      case 1:
        if (param_4 == '\0') {
          return;
        }
      case 0:
switchD_00383220_caseD_0:
        FUN_00382ce0(param_1,param_2,param_3);
        return;
      case 3:
switchD_00383220_caseD_3:
        FUN_003801a0(param_1);
        return;
      case 4:
switchD_00383220_caseD_4:
        FUN_00382c34(param_1);
        FUN_00381e80(param_1);
        return;
      }
      if (param_4 == '\0') {
        uVar5 = 0x1aba;
        pcVar4 = "CSR_BT_CM_DISCONNECT_IND received in invalid cm state";
        uVar3 = 0xffff8004;
        goto LAB_003831f8;
      }
    }
    uVar5 = 0x1abf;
    pcVar4 = "CSR_BT_CM_L2CA_DISCONNECT_IND received in invalid cm state";
    uVar3 = 0xffff8206;
LAB_003831f8:
    CsrGeneralExceptionWithInfo
              ("OBEX_UTIL_SERV",uVar2,uVar3,pcVar4,
               "W:/workCode/ChunFeng/Svn_New/Profile/jni/profile_managers/obex/common/csr_bt_obex_util.c"
               ,uVar5);
    return;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x38),0,0);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  uVar2 = *(undefined1 *)(param_1 + 0x1a);
  switch(uVar2) {
  case 4:
    *(undefined2 *)(param_1 + 0x72) = 2;
    *(undefined2 *)(param_1 + 0x74) = 0x24;
    break;
  default:
    if (*(byte *)(param_1 + 0x1c) < 2) {
      *(undefined2 *)(param_1 + 0x72) = param_2;
      *(undefined2 *)(param_1 + 0x74) = param_3;
    }
    goto LAB_00383108;
  case 6:
    *(undefined2 *)(param_1 + 0x72) = param_2;
    *(undefined2 *)(param_1 + 0x74) = param_3;
    *(undefined1 *)(param_1 + 0x1b) = 6;
    *(undefined1 *)(param_1 + 0x1a) = 0x19;
    break;
  case 0x18:
    uVar2 = 0x18;
    *(undefined2 *)(param_1 + 0x72) = param_2;
    *(undefined2 *)(param_1 + 0x74) = param_3;
LAB_00383108:
    *(undefined1 *)(param_1 + 0x1a) = 0x19;
    *(undefined1 *)(param_1 + 0x1b) = uVar2;
    FUN_0038238c(param_1);
    return;
  case 0x1a:
    if (*(char *)(param_1 + 0x1b) != '\x06') {
      FUN_0038238c(param_1);
      return;
    }
  }
  FUN_00382d7c(param_1);
  return;
}

