// 功能：功能未能确认；可见对 CsrBtCmFreeDownstreamMessageContents、CsrBtCmPropgateEvent 的调用。
// rea decompile_all
// name: CsrBtCmLeScanReqHandler
// address: 0x4115ec
// body: available
// range: 0x4115ec-0x4117b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmLeScanReqHandler(undefined8 *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined2 *puVar6;
  ulong local_8;
  
  puVar6 = (undefined2 *)*param_1;
  if ((*(byte *)((long)param_1 + 0x124) >> 6 & 1) == 0) {
    if (-1 < *(char *)(puVar6 + 3)) {
      FUN_00410074(puVar6[1],puVar6[2],0,0,9,0xc);
    }
    CsrBtCmFreeDownstreamMessageContents(0x104,puVar6);
  }
  else {
    bVar2 = *(byte *)(puVar6 + 3);
    if ((char)bVar2 < '\0') {
      bVar1 = bVar2 & 0x7f;
      local_8 = CONCAT71(local_8._1_7_,bVar2) & 0xffffffffffffff7f;
      if (*(byte *)(param_1 + 0x10f) != bVar1) {
        *(byte *)(param_1 + 0x10f) = bVar1;
        *(undefined1 *)((long)param_1 + 0x879) = 0xff;
        if (bVar1 == 1) {
          uVar3 = puVar6[4];
          *(undefined2 *)((long)param_1 + 0x87c) = puVar6[5];
          *(undefined2 *)((long)param_1 + 0x87a) = uVar3;
        }
        CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateLeScanEvent,0x1000,0,&local_8,0);
        return;
      }
    }
    else {
      local_8 = 0;
      if (bVar2 == 1) {
        if (puVar6[7] == 0) {
          dm_hci_ulp_set_scan_parameters_req
                    (*(undefined1 *)((long)puVar6 + 7),puVar6[4],puVar6[5],0,
                     *(undefined1 *)(puVar6 + 6),&local_8);
          uVar4 = 0x220b;
          pcVar5 = (code *)&LAB_004112bc;
        }
        else {
          dm_hci_ulp_clear_white_list_req(&local_8);
          uVar4 = 0x2210;
          pcVar5 = FUN_0040fee4;
        }
      }
      else if (bVar2 == 0) {
        dm_hci_ulp_set_scan_enable_req(0,0,&local_8);
        uVar4 = 0x220c;
        pcVar5 = (code *)&LAB_00411370;
      }
      else if (bVar2 == 2) {
        dm_hci_ulp_set_scan_enable_req(0,0,&local_8);
        uVar4 = 0x220c;
        pcVar5 = FUN_0040fe48;
      }
      else {
        CsrStateEventExceptionWithInfo
                  ("Invalid Mode",0x104,*puVar6,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_le_handler.c"
                   ,0x1b0);
        pcVar5 = (code *)0x0;
        uVar4 = 0;
      }
      if (local_8 != 0) {
        CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,uVar4,puVar6,local_8,pcVar5);
        *param_1 = 0;
        return;
      }
    }
  }
  return;
}

