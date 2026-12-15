// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtCml2caCancelConnectAcceptReq_struct 的调用。
// rea decompile_all
// name: CsrBtGattAttConnectCfmHandler
// address: 0x5793b0
// body: available
// range: 0x5793b0-0x5796eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttConnectCfmHandler(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined4 *local_28;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined1 local_c;
  uint local_8;
  
  puVar5 = *(undefined2 **)(param_1 + 6);
  if ((puVar5[8] & 0x18) == 0) {
    if ((short)puVar5[8] < 0) {
      if (*(int *)(puVar5 + 0xc) != 0) {
        return;
      }
      local_18 = CONCAT31(local_18._1_3_,0x14);
      lVar4 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindFromState);
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_GATT_IFACEQUEUE,0,0);
      CsrBtCmPutMessageDownstream();
    }
    else {
      lVar4 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattFindConnInstFromAddress,puVar5 + 2);
    }
  }
  else {
    local_18 = 0x10000;
    uStack_14 = *param_1;
    lVar4 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindBtConnGattId,&local_18);
  }
  if (lVar4 == 0) {
    attlib_disconnect_req(CSR_BT_GATT_IFACEQUEUE,puVar5[9],0);
    CsrStateEventExceptionWithInfo
              ("ATT_CONNECT_CFM no owner",0x12,*puVar5,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
               ,0x470);
    return;
  }
  iVar1 = *(int *)(puVar5 + 0xc);
  local_20 = (undefined2)iVar1;
  local_1e = 0x2d;
  local_28 = param_1;
  if (iVar1 == 1) {
    cVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar4 + 0x10,0x14,&local_28,lVar4);
    if (cVar3 == '\0') {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0x14,*(undefined2 *)(lVar4 + 0x10),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x433);
    }
  }
  else if (iVar1 == 0) {
    uStack_14 = *(undefined4 *)(puVar5 + 4);
    local_18._1_3_ = (undefined3)((uint)local_18 >> 8);
    local_18 = CONCAT31(local_18._1_3_,*(undefined1 *)(puVar5 + 2));
    uVar2 = (uint)local_10 >> 8;
    local_10 = CONCAT31((int3)uVar2,*(undefined1 *)(puVar5 + 6));
    local_8 = (uint)((puVar5[8] & 0x18) == 0);
    local_10 = CONCAT22(puVar5[7],(undefined2)local_10);
    local_c = 1;
    CsrBtCmLePhysicalLinkStatusReq_struct(CONCAT44(uStack_14,local_18),local_10,local_8 ^ 1,1);
    CsrBtCmPutMessageDownstream();
    CsrCmnListIterate(param_1 + 0x12,&LAB_00578bbc,&local_18);
    local_1e = 0x2e;
    cVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar4 + 0x10,0x15,&local_28,lVar4,1);
    if (cVar3 == '\0') {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0x15,*(undefined2 *)(lVar4 + 0x10),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x429);
    }
  }
  else if (iVar1 == 0x817) {
    cVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar4 + 0x10,0x12,&local_28,lVar4,1);
    if (cVar3 == '\0') {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0x12,*(undefined2 *)(lVar4 + 0x10),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x42e);
    }
  }
  else if (iVar1 == 0x818) {
    cVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar4 + 0x10,0x1c,&local_28,lVar4,1);
    if (cVar3 == '\0') {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,0x1c,*(undefined2 *)(lVar4 + 0x10),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x438);
    }
  }
  else {
    cVar3 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar4 + 0x10,10,&local_28,lVar4,1);
    if (cVar3 == '\0') {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,10,*(undefined2 *)(lVar4 + 0x10),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x43d);
    }
  }
  return;
}

