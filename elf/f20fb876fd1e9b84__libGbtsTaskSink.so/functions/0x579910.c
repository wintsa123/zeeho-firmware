// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListIterateAllowRemove 的调用。
// rea decompile_all
// name: CsrBtGattAttDisconnectIndHandler
// address: 0x579910
// body: available
// range: 0x579910-0x579bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttDisconnectIndHandler(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  ushort uVar3;
  char cVar4;
  long lVar5;
  undefined2 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_2c;
  uint local_28;
  long local_20;
  undefined8 local_18;
  undefined4 local_10;
  long local_8;
  
  lVar8 = *(long *)(param_1 + 0x18);
  lVar5 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattConnInstFindBtCid,lVar8 + 4);
  local_18._0_3_ = (uint3)*(ushort *)(lVar8 + 4);
  local_20 = param_1;
  CsrCmnListIterateAllowRemove(param_1 + 0xe8,CsrBtGattPrepareInstCleanUp,&local_20);
  if (lVar5 != 0) {
    local_30 = *(undefined4 *)(lVar5 + 0x1c);
    uVar1 = *(undefined4 *)(lVar5 + 0x58);
    cVar2 = *(char *)(lVar5 + 0x5c);
    uVar3 = *(ushort *)(lVar5 + 0x5e);
    local_40 = (undefined2)*(undefined4 *)(lVar8 + 8);
    local_18 = *(undefined8 *)(lVar5 + 0x14);
    local_10 = *(undefined4 *)(lVar5 + 0x1c);
    local_3e = 0x2d;
    local_38 = (undefined4)*(undefined8 *)(lVar5 + 0x14);
    uStack_34 = (undefined4)((ulong)*(undefined8 *)(lVar5 + 0x14) >> 0x20);
    local_28 = (uint)((*(ushort *)(lVar5 + 0x20) & 0x18) == 0);
    local_2c = 0;
    local_48 = param_1;
    local_20 = param_1;
    local_8 = lVar5;
    CsrCmnListIterateAllowRemove(param_1 + 0xc0,CsrBtGattFindServiceHandleInstFromAddress,&local_20)
    ;
    cVar4 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,lVar5 + 0x10,7,&local_48,lVar5,1);
    if (cVar4 == '\0') {
      CsrStateEventExceptionWithInfo
                ("GATT FSM invalid state",0,7,*(undefined2 *)(lVar5 + 0x10),
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_att_sef.c"
                 ,0x4af);
    }
    cVar4 = CsrBtBdAddrEqZero(&uStack_34);
    if ((cVar4 == '\0') || ((char)local_38 != '\0')) {
      if (cVar2 == '\0') {
        puVar7 = (undefined8 *)CsrPmemAlloc(0x24);
        *(undefined4 *)(puVar7 + 4) = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined2 *)puVar7 = 0x11;
        puVar7[2] = 0;
        puVar7[3] = 0;
        *(undefined4 *)(puVar7 + 2) = 8;
        *(ulong *)((long)puVar7 + 4) = CONCAT44(local_30,uStack_34);
        *(char *)((long)puVar7 + 0x14) = (char)local_38;
        *(undefined4 *)(puVar7 + 3) = uVar1;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
      }
      if ((((uVar3 >> 4 & 1) == 0) && (uVar3 != 0x1000)) && (uVar3 != 0x100)) {
        puVar7 = (undefined8 *)CsrPmemAlloc(0x24);
        *(undefined4 *)(puVar7 + 4) = 0;
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined2 *)puVar7 = 0x11;
        puVar7[2] = 0;
        puVar7[3] = 0;
        *(undefined4 *)(puVar7 + 2) = 0x10;
        *(ulong *)((long)puVar7 + 4) = CONCAT44(local_30,uStack_34);
        *(char *)((long)puVar7 + 0x14) = (char)local_38;
        *(ushort *)((long)puVar7 + 0x1c) = uVar3;
        CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar7);
      }
      puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar6 = 2;
      *(ulong *)(puVar6 + 2) = CONCAT44(local_30,uStack_34);
      *(char *)(puVar6 + 6) = (char)local_38;
      puVar6[7] = 1;
      puVar6[1] = CSR_BT_GATT_IFACEQUEUE;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar6);
      CsrBtCmLePhysicalLinkStatusReq_struct
                (CONCAT44(uStack_34,local_38),local_30,local_28 & 1 ^ 1,0);
      CsrBtCmPutMessageDownstream();
      CsrCmnListIterate(param_1 + 0x48,&LAB_00578bbc,&local_38);
    }
  }
  return;
}

