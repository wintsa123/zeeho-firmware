// 功能：功能未能确认；可见对 CsrStateEventExceptionWithInfo、CsrCmnListSearch 的调用。
// rea decompile_all
// name: CsrBtGattSdReadDeviceInfoCfmHandler
// address: 0x584c14
// body: available
// range: 0x584c14-0x585003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattSdReadDeviceInfoCfmHandler(long param_1)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  ulong *puVar9;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  puVar9 = *(ulong **)(param_1 + 0x18);
  local_30 = CONCAT31(local_30._1_3_,*(undefined1 *)((long)puVar9 + 0x26));
  uStack_2c = (undefined4)puVar9[1];
  uStack_28 = (undefined4)(puVar9[1] >> 0x20);
  if (((*puVar9 & 0xffffffff0000) == 0xf00000000) && (((uint)puVar9[4] >> 1 & 1) != 0)) {
    sVar1 = *(short *)((long)puVar9 + 0x24);
    if (sVar1 == 1) {
      return;
    }
    if (sVar1 != 0) {
joined_r0x00584dc0:
      if (sVar1 != 2) {
        CsrStateEventExceptionWithInfo
                  ("CSR_BT_SD_READ_DEVICE_INFO_CFM invalid context",0x11e,(short)*puVar9,0,
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sd_sef.c"
                   ,0xb6);
        return;
      }
      lVar4 = CsrCmnListSearch(param_1 + 0x70,CsrBtGattFindConnectedConnInstFromAddress,&local_30);
      if (lVar4 == 0) {
        return;
      }
      if (*(short *)(lVar4 + 0x5e) == 0x100) {
        puVar8 = (undefined1 *)CsrPmemAlloc(2);
        *puVar8 = (char)*(undefined2 *)((long)puVar9 + 0x2c);
        puVar8[1] = *(undefined1 *)((long)puVar9 + 0x2d);
        attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar4 + 0x50),0xb,0,2,puVar8,0);
        local_20 = CONCAT44(local_20._4_4_,
                            CONCAT22(*(undefined2 *)((long)puVar9 + 0x2c),
                                     *(undefined2 *)(lVar4 + 0x50))) | 0x100000;
        CsrCmnListIterate(param_1 + 0x70,CsrBtGattConnInstUpdateClientConfigVal,&local_20);
        return;
      }
      return;
    }
    bVar3 = true;
  }
  else {
    sVar1 = *(short *)((long)puVar9 + 0x24);
    if (sVar1 == 1) {
      local_10 = CONCAT44(uStack_2c,local_30);
      local_8._0_6_ = CONCAT24(1,uStack_28);
      local_8 = CONCAT26(0xffff,(undefined6)local_8);
      local_18 = 0;
      local_20 = param_1;
      CsrCmnListIterate(param_1 + 0x48,CsrBtGattServiceChangedIndSendHandler,&local_20);
      return;
    }
    if (sVar1 != 0) goto joined_r0x00584dc0;
    bVar3 = false;
  }
  lVar4 = param_1 + 0x70;
  lVar5 = CsrCmnListSearch(lVar4,CsrBtGattFindConnectedConnInstFromAddress,&local_30);
  if (lVar5 == 0) {
    return;
  }
  lVar6 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindCid,lVar5 + 0x50);
  uVar2 = *(ushort *)(lVar5 + 0x5e);
  if (uVar2 == 0x100) {
    puVar8 = (undefined1 *)CsrPmemAlloc(2);
    *puVar8 = (char)*(undefined2 *)((long)puVar9 + 0x2c);
    puVar8[1] = *(undefined1 *)((long)puVar9 + 0x2d);
    attlib_access_rsp(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(lVar5 + 0x50),0xb,0,2,puVar8,0);
  }
  else if ((uVar2 != 0x1000) && ((uVar2 >> 4 & 1) == 0)) goto LAB_00584d00;
  local_20 = CONCAT44(local_20._4_4_,
                      CONCAT22(*(undefined2 *)((long)puVar9 + 0x2c),*(undefined2 *)(lVar5 + 0x50)))
             | 0x100000;
  CsrCmnListIterate(lVar4,CsrBtGattConnInstUpdateClientConfigVal,&local_20);
LAB_00584d00:
  if (((lVar6 != 0) && (bVar3)) && (*(long *)(lVar6 + 0x48) != 0)) {
    *(undefined1 *)(lVar6 + 0x20) = 7;
    puVar7 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar7 = 0x25;
    puVar7[2] = 0x1000;
    puVar7[1] = CSR_BT_GATT_IFACEQUEUE;
    tbdaddr_copy(puVar7 + 4,lVar5 + 0x14);
    puVar7[10] = *(undefined2 *)(lVar5 + 0x20);
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar7);
    if ((int)puVar9[5] != 0) {
      local_20 = CONCAT62(local_20._2_6_,*(undefined2 *)(lVar5 + 0x50));
      local_20 = CONCAT44((int)puVar9[5],(undefined4)local_20);
      local_18 = CONCAT71(local_18._1_7_,2);
      CsrCmnListIterate(lVar4,CsrBtGattConnInstUpdateServiceHandle,&local_20);
    }
    return;
  }
  if (((*(ushort *)(lVar5 + 0x5e) & 0xf) == 2) && (*(short *)((long)puVar9 + 0x2e) != 0)) {
    CsrBtGattServiceChangedIndicationSend
              (param_1,lVar5,*(short *)((long)puVar9 + 0x2e),(short)puVar9[6]);
  }
  local_20 = CONCAT62(local_20._2_6_,*(undefined2 *)(lVar5 + 0x50));
  local_20 = CONCAT44((int)puVar9[5],(undefined4)local_20);
  local_18 = local_18 & 0xffffffffffffff00;
  CsrCmnListIterate(lVar4,CsrBtGattConnInstUpdateServiceHandle,&local_20);
  lVar4 = lVar5;
  if ((int)puVar9[5] == 0) {
    local_10 = CONCAT44(uStack_2c,local_30);
    lVar4 = 0;
    local_8._0_6_ = CONCAT24(1,uStack_28);
    local_8 = CONCAT26(0xffff,(undefined6)local_8);
    local_20 = param_1;
    local_18 = lVar5;
    CsrCmnListIterate(param_1 + 0x48,CsrBtGattServiceChangedIndSendHandler,&local_20);
  }
  local_18 = CONCAT44(uStack_2c,local_30);
  local_10 = CONCAT44(local_10._4_4_,uStack_28);
  local_20 = param_1;
  local_8 = lVar4;
  CsrCmnListIterateAllowRemove(param_1 + 0xc0,CsrBtGattFindServiceHandleInstFromAddress,&local_20);
  CsrBtGattQueueRestoreHandler(param_1,lVar6);
  return;
}

