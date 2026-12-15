// 功能：功能未能确认；可见对 CsrBtGattResetPrivateCentralTimer、CsrBtCmLeScanReq_struct 的调用。
// rea decompile_all
// name: CsrBtGattConnFsmPrivateCentralAttConnected
// address: 0x581b80
// body: available
// range: 0x581b80-0x581d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattConnFsmPrivateCentralAttConnected(undefined8 *param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  ushort uVar8;
  
  puVar6 = (undefined4 *)*param_1;
  lVar7 = *(long *)(puVar6 + 6);
  *(undefined2 *)(param_2 + 0x50) = 0;
  uVar8 = (ushort)csr_bt_att_mtu_value;
  CsrBtGattResetPrivateCentralTimer(puVar6);
  CsrBtCmLeScanReq_struct(CSR_BT_CM_IFACEQUEUE,0,0xffffff80,0,0,0,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  plVar5 = *(long **)(puVar6 + 0x1c);
  if (plVar5 != (long *)0x0) {
LAB_00581c20:
    do {
      if (((short)plVar5[2] == 3) &&
         (cVar2 = CsrBtGattConnInstCentralFindAddressOwner(puVar6,plVar5,(undefined8 *)(lVar7 + 4)),
         cVar2 != '\0')) {
        *(undefined2 *)(plVar5 + 10) = *(undefined2 *)(lVar7 + 0x12);
        uVar1 = *(ushort *)((long)plVar5 + 0x32);
        if (*(ushort *)((long)plVar5 + 0x32) <= uVar8) {
          uVar1 = uVar8;
        }
        uVar8 = uVar1;
        *(undefined8 *)((long)plVar5 + 0x14) = *(undefined8 *)(lVar7 + 4);
        *(undefined4 *)((long)plVar5 + 0x1c) = *(undefined4 *)(lVar7 + 0xc);
        *(undefined2 *)(plVar5 + 4) = *(undefined2 *)(lVar7 + 0x10);
        *(undefined2 *)(plVar5 + 6) = *(undefined2 *)(lVar7 + 0x14);
        *(uint *)(plVar5 + 5) = *(uint *)(plVar5 + 5) | (uint)*(ushort *)(lVar7 + 0x12);
        cVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,plVar5 + 2,0xc,param_1,plVar5,1);
        if (cVar2 == '\0') {
          CsrStateEventExceptionWithInfo
                    ("GATT FSM invalid state",0,0xc,(short)plVar5[2],
                     "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
                     ,0x5ea);
          plVar5 = (long *)*plVar5;
          if (plVar5 == (long *)0x0) break;
          goto LAB_00581c20;
        }
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  lVar3 = CsrCmnListSearch(puVar6 + 0x1c,CsrBtGattConnInstFindConnectedCid,lVar7 + 0x12);
  if (lVar3 == 0) {
    attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar7 + 0x12),0);
  }
  else {
    if (0x17 < uVar8) {
      CsrBtGattExchangeMtuHandler
                (puVar6,uVar8,*(undefined4 *)(lVar3 + 0x28),*(undefined8 *)(lVar7 + 4),
                 *(undefined4 *)(lVar7 + 0xc));
    }
    FUN_0057edcc(puVar6,lVar3);
    CsrBtGattReadByUuidPrivateHandler(puVar6,0x2a05,*(undefined4 *)(lVar3 + 0x28));
  }
  uVar4 = CsrBtGattDisconnectReq_struct(*puVar6,0x10000);
  CsrBtGattNewReqHandler(puVar6,uVar4,0x10000,*puVar6,FUN_0057f308,0,0);
  return 0x3fff;
}

