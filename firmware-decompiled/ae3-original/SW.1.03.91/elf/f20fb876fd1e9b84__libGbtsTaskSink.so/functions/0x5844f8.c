// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrBtGattDispatchSc 的调用。
// rea decompile_all
// name: CsrBtGattInterfaceHandler
// address: 0x5844f8
// body: available
// range: 0x5844f8-0x584787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattInterfaceHandler(long *param_1)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  ushort local_2;
  
  lVar6 = *param_1;
  local_2 = 0;
  cVar2 = CsrSchedMessageGet(&local_2,lVar6 + 0x18);
  if (cVar2 == '\0') {
    return;
  }
  puVar3 = *(ushort **)(lVar6 + 0x18);
  uVar1 = *puVar3;
  if (local_2 == 0x102) {
    CsrBtGattDispatchSc(lVar6);
    CsrBtScFreeUpstreamMessageContents(0x102,*(undefined8 *)(lVar6 + 0x18));
    uVar4 = *(undefined8 *)(lVar6 + 0x18);
    goto LAB_00584578;
  }
  uVar5 = (uint)uVar1;
  if (local_2 < 0x103) {
    if (local_2 == 4) {
      if (uVar5 != 0x3d5) {
        CsrStateEventExceptionWithInfo
                  ("GATT handler - unknown ATT primitive",4,uVar1,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0xb4);
        puVar3 = *(ushort **)(lVar6 + 0x18);
      }
      dm_free_upstream_primitive(puVar3);
      *(undefined8 *)(lVar6 + 0x18) = 0;
      uVar4 = 0;
      goto LAB_00584578;
    }
    if (local_2 == 0x12) {
      if ((uVar5 == 0x997 || uVar1 < 0x997) &&
         ((code *)(&PTR_CsrBtGattAttRegisterCfmHandler_006eb100)[(ushort)(uVar1 - 0x980)] !=
          (code *)0x0)) {
        (*(code *)(&PTR_CsrBtGattAttRegisterCfmHandler_006eb100)[(ushort)(uVar1 - 0x980)])(lVar6);
      }
      else {
        CsrStateEventExceptionWithInfo
                  ("GATT handler - unknown ATT primitive",0x12,uVar1,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0x8b);
      }
      attlib_free(*(undefined8 *)(lVar6 + 0x18));
      *(undefined8 *)(lVar6 + 0x18) = 0;
      uVar4 = 0;
      goto LAB_00584578;
    }
  }
  else {
    if (local_2 == 0x11e) {
      if (uVar5 == 0x8000) {
        CsrBtGattSdReadDeviceInfoCfmHandler(lVar6);
      }
      else {
        CsrStateEventExceptionWithInfo
                  ("GATT handler - unknown SD primitive",0x11e,uVar1,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0xc2);
      }
      CsrBtSdFreeUpstreamMessageContents(0x11e,*(undefined8 *)(lVar6 + 0x18));
      CsrBtSdPrivateFreeUpstreamMessageContents(0x11e,*(undefined8 *)(lVar6 + 0x18));
      uVar4 = *(undefined8 *)(lVar6 + 0x18);
      goto LAB_00584578;
    }
    if (local_2 == 0x131) {
      if (uVar5 < 0x25) {
        cVar2 = (*(code *)(&PTR_CsrBtGattRegisterReqHandler_006eafd8)[(int)uVar5])(lVar6);
        if (cVar2 == '\0') {
          CsrStateEventExceptionWithInfo
                    ("No Gatt owner",local_2,uVar5,0,
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                     ,0x70);
        }
      }
      else if (uVar5 == 0x104) {
        CsrBtGattReadRemoteLeNameReqHandler(lVar6);
      }
      else {
        CsrStateEventExceptionWithInfo
                  ("GATT handler - unknown GATT primitive",0x131,uVar1,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
                   ,0x79);
      }
      uVar4 = 0;
      if (*(long *)(lVar6 + 0x18) != 0) {
        CsrBtGattFreeDownstreamMessageContents(local_2);
        uVar4 = *(undefined8 *)(lVar6 + 0x18);
      }
      goto LAB_00584578;
    }
    if (local_2 == 0x104) {
      cVar2 = CsrBtUtilSdcVerifyCmMsg();
      if (cVar2 == '\0') {
        CsrBtGattDispatchCm(lVar6);
        uVar4 = 0;
        if (*(long *)(lVar6 + 0x18) != 0) {
          CsrBtCmFreeUpstreamMessageContents(0x104);
          uVar4 = *(undefined8 *)(lVar6 + 0x18);
        }
      }
      else {
        CsrBtUtilSdcCmMsgHandler(lVar6,*(undefined8 *)(lVar6 + 0x110),*(undefined8 *)(lVar6 + 0x18))
        ;
        uVar4 = *(undefined8 *)(lVar6 + 0x18);
      }
      goto LAB_00584578;
    }
  }
  CsrStateEventExceptionWithInfo
            ("GATT handler - unknown event class/type",local_2,uVar1,0,
             "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_main.c"
             ,0xc9);
  uVar4 = *(undefined8 *)(lVar6 + 0x18);
LAB_00584578:
  CsrPmemFree(uVar4);
  return;
}

