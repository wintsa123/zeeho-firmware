// 功能：功能未能确认；可见对 CsrBtCmLeAdvertiseReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: FUN_0057fac4
// address: 0x57fac4
// body: available
// range: 0x57fac4-0x57fd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x57fc9c to 0x23c650 CsrBtGattReadByUuidPrivateHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x57fd3c to 0x242ea0 attlib_disconnect_req (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0057fac4(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ushort uVar7;
  
  lVar6 = *(long *)(param_1 + 0x18);
  CsrBtCmLeAdvertiseReq_struct(CSR_BT_CM_IFACEQUEUE,0,0xffffff80,0,0,0,0,0,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  plVar5 = *(long **)(param_1 + 0x70);
  if (plVar5 == (long *)0x0) {
    lVar4 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattConnInstFindConnectedCid,lVar6 + 0x12);
    if (lVar4 == 0) goto LAB_0057fd0c;
  }
  else {
    puVar1 = (undefined8 *)(lVar6 + 4);
    uVar7 = 0x17;
    do {
      while ((short)plVar5[2] != 10) {
LAB_0057fb60:
        plVar5 = (long *)*plVar5;
        if (plVar5 == (long *)0x0) goto LAB_0057fc2c;
      }
      cVar3 = CsrBtBdAddrEqZero(plVar5 + 3);
      if ((cVar3 == '\0') || (*(char *)((long)plVar5 + 0x14) != '\0')) {
        cVar3 = tbdaddr_eq((long)plVar5 + 0x14,puVar1);
        if (cVar3 != '\0') goto LAB_0057fb98;
        goto LAB_0057fb60;
      }
      if (((*(uint *)((long)plVar5 + 0x24) & 1) != 0) &&
         ((lVar4 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,(long)plVar5 + 0x2c),
          lVar4 == 0 ||
          (lVar4 = CsrCmnListSearch(lVar4 + 0x48,CsrBtGattWhiteListFindAddr,puVar1), lVar4 == 0))))
      goto LAB_0057fb60;
LAB_0057fb98:
      uVar2 = *(ushort *)((long)plVar5 + 0x32);
      if (*(ushort *)((long)plVar5 + 0x32) <= uVar7) {
        uVar2 = uVar7;
      }
      *(undefined2 *)(plVar5 + 10) = *(undefined2 *)(lVar6 + 0x12);
      *(undefined2 *)(plVar5 + 4) = *(undefined2 *)(lVar6 + 0x10);
      *(undefined2 *)(plVar5 + 6) = *(undefined2 *)(lVar6 + 0x14);
      *(undefined8 *)((long)plVar5 + 0x14) = *puVar1;
      *(undefined4 *)((long)plVar5 + 0x1c) = *(undefined4 *)(lVar6 + 0xc);
      *(uint *)(plVar5 + 5) = *(uint *)(plVar5 + 5) | (uint)*(ushort *)(lVar6 + 0x12);
      cVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,plVar5 + 2,0xc,param_2,plVar5,1);
      uVar7 = uVar2;
      if (cVar3 != '\0') goto LAB_0057fb60;
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0xc,(short)plVar5[2],
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                 ,0xbec);
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
LAB_0057fc2c:
    lVar4 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattConnInstFindConnectedCid,lVar6 + 0x12);
    if (lVar4 == 0) {
LAB_0057fd0c:
      attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar6 + 0x12),0);
      return;
    }
    if (uVar7 != 0x17) {
      CsrBtGattExchangeMtuHandler
                (param_1,uVar7,*(undefined4 *)(lVar4 + 0x28),*(undefined8 *)(lVar6 + 4),
                 *(undefined4 *)(lVar6 + 0xc));
    }
  }
  FUN_0057edcc(param_1,lVar4);
  CsrBtGattReadByUuidPrivateHandler(param_1,0x2a05,*(undefined4 *)(lVar4 + 0x28));
  return;
}

