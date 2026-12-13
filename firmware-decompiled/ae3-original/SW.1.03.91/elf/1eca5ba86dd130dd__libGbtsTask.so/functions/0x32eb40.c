// 功能：功能未能确认；可见对 CsrGeneralExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtScAppEventHandler
// address: 0x32eb40
// body: available
// range: 0x32e958-0x32eaf7 inclusive
// range: 0x32eb40-0x32eb8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32e9a0 to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32e9e4 to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32ea28 to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32ea64 to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32eaa8 to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32eaf4 to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x32eb8c to 0x23b1e0 CsrGeneralExceptionWithInfo (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScAppEventHandler(undefined8 param_1,short *param_2,undefined8 *param_3)

{
  short sVar1;
  
  sVar1 = *param_2;
  if ((0x1a < (ushort)(sVar1 + 0x8000U)) ||
     ((&switchD_0032eb64::switchdataD_006de300)[(int)(uint)(ushort)(sVar1 + 0x8000)] ==
      (undefined *)0x0)) {
    CsrGeneralExceptionWithInfo
              ("CSR_BT_GAP_SC",0,sVar1,"Received CSR_BT SC primitive is unknown or private\n",
               "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
               ,0x112);
    return;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(sVar1) {
  case -0x7fff:
    if ((code *)param_3[1] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GAP_SC",0,*param_2,"csrBtScBondCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
                 ,0x26);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0032eacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[1])
              (param_1,(char)param_2[10],*(undefined8 *)(param_2 + 6),*(undefined4 *)(param_2 + 4),
               param_2[2],param_2[1],*(undefined1 *)((long)param_2 + 0x15));
    return;
  case -0x7ffe:
    if ((code *)param_3[2] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GAP_SC",0,*param_2,"csrBtScDeBondCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
                 ,0x34);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0032ea80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[2])
              (param_1,*(undefined8 *)(param_2 + 4),param_2[2],param_2[1],(char)param_2[8]);
    return;
  case -0x7ffd:
    if ((code *)param_3[3] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GAP_SC",0,*param_2,
                 "csrBtScSetSecurityModeCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
                 ,0x42);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0032ea3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[3])(param_1,param_2[2],param_2[1]);
    return;
  case -0x7ffc:
    if ((code *)param_3[4] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GAP_SC",0,*param_2,"csrBtScEncryptionCfmFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
                 ,0x50);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0032ea00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[4])(param_1,param_2[3],*(undefined8 *)(param_2 + 4),param_2[2],param_2[1]);
    return;
  case -0x7ffb:
    if ((code *)param_3[5] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GAP_SC",0,*param_2,"csrBtScAuthoriseIndFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
                 ,0x5e);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0032e9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[5])
              (param_1,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 8),param_2[0xc],
               (char)param_2[0xd]);
    return;
  case -0x7ffa:
    if ((code *)param_3[6] == (code *)0x0) {
      CsrGeneralExceptionWithInfo
                ("CSR_BT_GAP_SC",0,*param_2,"csrBtScBondIndFunc Event function not defined\n",
                 "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
                 ,0x6c);
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0032e978. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)param_3[6])
              (param_1,(char)param_2[10],*(undefined8 *)(param_2 + 6),*(undefined4 *)(param_2 + 4),
               param_2[2],param_2[1],*(undefined1 *)((long)param_2 + 0x15));
    return;
  }
  if ((code *)*param_3 == (code *)0x0) {
    CsrGeneralExceptionWithInfo
              ("CSR_BT_GAP_SC",0,*param_2,"csrBtScPasskeyIndFunc Event function not defined\n",
               "W:/workCode/ChunFeng/Svn_New/Profile/jni/applications/gap/csr_bt_gap_app_sc_event_handler.c"
               ,0x18);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0032eb14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_3)(param_1,*(undefined4 *)(param_2 + 2),*(undefined8 *)(param_2 + 4),
                      *(undefined8 *)(param_2 + 8),(char)param_2[0xc],(char)param_2[0xd]);
  return;
}

