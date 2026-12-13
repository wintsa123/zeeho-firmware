// 功能：功能未能确认；可见对 CsrBtHfgFindLinkWithCmPrim、CsrGeneralExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtHfgMainXSecondCm
// address: 0x3c220c
// body: available
// range: 0x3c220c-0x3c239f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c22fc to 0x23bff0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c2310 to 0x23ad00 CsrBtHfgXCmMapScoPcmIndHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfgMainXSecondCm(long param_1)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined8 uVar6;
  ushort *puVar7;
  
  puVar7 = *(ushort **)(param_1 + 0x290);
  lVar3 = CsrBtHfgFindLinkWithCmPrim(param_1,*puVar7);
  if (lVar3 == 0) {
    uVar1 = *puVar7;
    if ((uVar1 != 0x8009 && uVar1 != 0x8105) && (uVar1 != 0x8717)) {
      uVar6 = 0x1a6;
      pcVar5 = "Invalid (non-connection) CM primitive";
      uVar4 = 0;
LAB_003c22ec:
      CsrGeneralExceptionWithInfo
                (&DAT_005e09a0,uVar4,uVar1,pcVar5,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/handsfree/hfg/code/csr_bt_hfg_con.c"
                 ,uVar6);
      return;
    }
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x290);
    *(undefined2 *)(lVar3 + 0x10) = *(undefined2 *)(param_1 + 0x298);
    *(undefined8 *)(lVar3 + 8) = uVar6;
    uVar1 = *puVar7;
    if (uVar1 < 0x800e) {
      if (*(code **)(&DAT_006e7f88 +
                    ((ulong)*(uint *)(lVar3 + 0x14) * 0xe + (ulong)(ushort)(uVar1 + 0x8000)) * 8) !=
          (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003c228c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_006e7f88 +
                    ((ulong)*(uint *)(lVar3 + 0x14) * 0xe + (ulong)(ushort)(uVar1 + 0x8000)) * 8))()
        ;
        return;
      }
    }
    if (uVar1 == 0x8717) {
      CsrBtHfgXCmMapScoPcmIndHandler(lVar3);
      return;
    }
    cVar2 = CsrBtUtilRfcConVerifyCmMsg(uVar6);
    if ((cVar2 == '\0') || (*(char *)(lVar3 + 0xe8) == '\0')) {
      cVar2 = CsrBtUtilSdcVerifyCmMsg(*(undefined8 *)(lVar3 + 8));
      if ((cVar2 == '\0') || (*(char *)(lVar3 + 0xe0) == '\0')) {
        uVar1 = *puVar7;
        uVar4 = *(undefined2 *)(lVar3 + 0x14);
        uVar6 = 0x1cd;
        pcVar5 = "Unknown CM prim or undefined state";
        goto LAB_003c22ec;
      }
      CsrBtUtilSdcCmMsgHandler(lVar3,*(undefined8 *)(param_1 + 0x338),*(undefined8 *)(lVar3 + 8));
      *(undefined8 *)(lVar3 + 8) = 0;
    }
    else {
      CsrBtUtilRfcConCmMsgHandler(lVar3,*(undefined8 *)(param_1 + 0x330),*(undefined8 *)(lVar3 + 8))
      ;
      *(undefined8 *)(lVar3 + 8) = 0;
    }
  }
  return;
}

