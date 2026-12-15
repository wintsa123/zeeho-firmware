// 功能：功能未能确认；可见对 rsCStrSzStrCmp、strmSetsType 的调用。
// rea decompile_all
// name: FUN_00429790
// address: 0x429790
// body: available
// range: 0x429790-0x429a03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4297cc to 0x428ab8 strmSetsType (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429838 to 0x429234 FUN_00429234 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429864 to 0x428aa0 strmSettOperationsMode (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429890 to 0x428aac strmSettOpenMode (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429904 to 0x428a88 strmSetiMaxFileSize (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x429960 to 0x428a94 strmSetiFileNumDigits (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x42998c to 0x428b3c FUN_00428b3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4299b8 to 0x41ea48 rsCStrConstructFromCStr (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00429790(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"sType",5);
  if (iVar1 == 0) {
    uVar3 = strmSetsType(param_1,*(undefined4 *)(param_2 + 0x20));
    return uVar3;
  }
  iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"iCurrFNum",9);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x14) = (int)*(undefined8 *)(param_2 + 0x20);
  }
  else {
    iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"pszFName",8);
    if (iVar1 == 0) {
      uVar3 = cstrGetSzStrNoNULL(*(undefined8 *)(param_2 + 0x20));
      uVar3 = FUN_00429234(param_1,uVar3,(long)*(int *)(*(long *)(param_2 + 0x20) + 0x10));
      return uVar3;
    }
    iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"tOperationsMode",0xf);
    if (iVar1 == 0) {
      uVar3 = strmSettOperationsMode(param_1,*(undefined4 *)(param_2 + 0x20));
      return uVar3;
    }
    iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"tOpenMode",9);
    if (iVar1 == 0) {
      uVar3 = strmSettOpenMode(param_1,*(undefined4 *)(param_2 + 0x20));
      return uVar3;
    }
    iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"iCurrOffs",9);
    if (iVar1 == 0) {
      *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x20);
    }
    else {
      iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"inode",5);
      if (iVar1 == 0) {
        *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x20);
      }
      else {
        iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"iMaxFileSize",0xc);
        if (iVar1 == 0) {
          uVar3 = strmSetiMaxFileSize(param_1,*(undefined8 *)(param_2 + 0x20));
          return uVar3;
        }
        iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"iMaxFiles",9);
        if (iVar1 != 0) {
          iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"iFileNumDigits",0xe);
          if (iVar1 == 0) {
            uVar3 = strmSetiFileNumDigits(param_1,*(undefined4 *)(param_2 + 0x20));
            return uVar3;
          }
          iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"bDeleteOnClose",0xe);
          if (iVar1 == 0) {
            uVar3 = FUN_00428b3c(param_1,*(undefined4 *)(param_2 + 0x20));
            return uVar3;
          }
          iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"prevLineSegment",0xf);
          if (iVar1 == 0) {
            uVar3 = *(undefined8 *)(param_2 + 0x20);
            param_1 = param_1 + 0x268;
          }
          else {
            iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"prevMsgSegment",0xe);
            if (iVar1 != 0) {
              iVar1 = rsCStrSzStrCmp(*(undefined8 *)(param_2 + 0x10),"bPrevWasNL",10);
              if (iVar1 == 0) {
                *(char *)(param_1 + 0x58) = (char)*(undefined8 *)(param_2 + 0x20);
                return 0;
              }
              return 0;
            }
            param_1 = param_1 + 0x270;
            uVar3 = *(undefined8 *)(param_2 + 0x20);
          }
          uVar3 = rsCStrConstructFromCStr(param_1,uVar3);
          return uVar3;
        }
        iVar1 = (int)*(undefined8 *)(param_2 + 0x20);
        *(int *)(param_1 + 0x38) = iVar1;
        uVar2 = getNumberDigits((long)iVar1);
        *(undefined4 *)(param_1 + 0x3c) = uVar2;
      }
    }
  }
  return 0;
}

