// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrPmemFree 的调用。
// rea decompile_all
// name: CsrBtCmHandler
// address: 0x4054c8
// body: available
// range: 0x4054c8-0x405657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmHandler(undefined8 *param_1)

{
  ushort local_a;
  short *local_8;
  
  param_1 = (undefined8 *)*param_1;
  local_a = 0;
  local_8 = (short *)0x0;
  CsrSchedMessageGet(&local_a);
  if (local_a == 0xffff) {
    CsrPmemFree(local_8);
    return;
  }
  *param_1 = local_8;
  if (local_a == 7) {
    CsrBtCmSdcArrivalHandler(param_1);
    goto LAB_0040557c;
  }
  if (local_a < 8) {
    if (local_a == 5) {
      CsrBtCmL2CaArrivalHandler(param_1);
      goto LAB_0040557c;
    }
    if (5 < local_a) {
      CsrBtCmRfcArrivalHandler(param_1);
      goto LAB_0040557c;
    }
    if (local_a == 4) {
      CsrBtCmDmArrivalHandler(param_1);
      goto LAB_0040557c;
    }
  }
  else {
    if (local_a == 0x111) {
      CsrBtCmBnepArrivalHandler(param_1);
      goto LAB_0040557c;
    }
    if (local_a < 0x112) {
      if (local_a == 0x104) {
        CsrBtCmProfileProvider(param_1);
        goto LAB_0040557c;
      }
    }
    else {
      if (local_a == 0x601) {
        CsrBccmdFreeUpstreamMessageContents();
        goto LAB_0040557c;
      }
      if (local_a == 0x604) {
        if (*local_8 == -0x8000) {
          if (local_8[1] == 0) {
            dm_am_register_req(CSR_BT_CM_IFACEQUEUE);
          }
          else {
            CsrGeneralExceptionWithInfo
                      (&DAT_005e3b68,0x604,0xffff8000,
                       "CsrTmBluecoreActivateTransportCfm with a failure",
                       "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_main.c"
                       ,0x88);
          }
        }
        else {
          CsrGeneralExceptionWithInfo
                    (&DAT_005e3b68,0x604,*local_8,"Unhandle CsrTmBlueCore message",
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_main.c"
                     ,0x8d);
        }
        goto LAB_0040557c;
      }
    }
  }
  CsrStateEventExceptionWithInfo
            (&DAT_005e3b68,local_a,0,*(undefined2 *)((long)param_1 + 0xc),
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_main.c",
             0xa9);
LAB_0040557c:
  CsrPmemFree(*param_1);
  return;
}

