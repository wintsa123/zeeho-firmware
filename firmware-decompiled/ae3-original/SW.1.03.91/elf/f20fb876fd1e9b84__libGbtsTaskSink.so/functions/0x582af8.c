// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: CsrBtGattConnFsmPeripheralReq
// address: 0x582af8
// body: available
// range: 0x582af8-0x582ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short CsrBtGattConnFsmPeripheralReq(long *param_1,long param_2)

{
  undefined2 uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined4 uVar8;
  short sVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  short local_16 [3];
  undefined8 local_10;
  uint local_8;
  undefined4 local_4;
  
  lVar12 = *param_1;
  local_16[1] = 0;
  local_16[2] = 1;
  lVar5 = CsrCmnListSearch(lVar12 + 0x20,CsrBtGattQueueFindBtConnId);
  if ((lVar5 == 0) || (lVar13 = *(long *)(lVar5 + 0x18), lVar13 == 0)) {
    CsrStateEventExceptionWithInfo
              ("no qElem",0x131,9,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_conn.c"
               ,0xac9);
    return 9;
  }
  local_16[0] = 1;
  lVar6 = CsrCmnListSearch(lVar12 + 0x48,CsrBtGattAppInstFindGattId,lVar13 + 4);
  lVar7 = CsrCmnListSearch(lVar12 + 0x70,CsrBtGattConnInstFindLeConnFromGattId,lVar13 + 4);
  if (lVar7 == 0) {
    if (*(short *)(lVar12 + 0x124) == 0) {
      uVar8 = *(undefined4 *)(lVar13 + 4);
      sVar9 = 9;
      *(undefined4 *)(param_2 + 0x2c) = uVar8;
      local_16[0] = 9;
      uVar10 = 0xc;
      sVar3 = 9;
      goto LAB_00582bb4;
    }
    if (lVar6 == 0) {
      sVar3 = 9;
    }
    else {
      local_10 = 0;
      local_8 = local_8 & 0xffffff00;
      local_4 = 0;
      CsrCmnListIterate(lVar12 + 0x70,CsrBtGattConnInstFindPeripheralPriority,&local_10);
      uVar4 = *(uint *)(lVar13 + 0x14);
      if ((uVar4 & 1) == 0) {
        if ((uVar4 & 0x202) == 0) {
          sVar3 = 9;
          cVar2 = CsrBtBdAddrEqZero(lVar13 + 0xc);
          if (cVar2 == '\0') {
            *(undefined8 *)(param_2 + 0x14) = *(undefined8 *)(lVar13 + 8);
            *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(lVar13 + 0x10);
            *(undefined2 *)(param_2 + 0x20) = 0x10;
            sVar3 = FUN_005800d8(lVar12,param_2,local_10,local_16);
            *(ushort *)(lVar6 + 0x90) = *(ushort *)(lVar6 + 0x90) | 8;
          }
        }
        else {
          *(undefined8 *)(lVar13 + 8) = 0;
          *(undefined4 *)(lVar13 + 0x10) = 0;
          *(undefined2 *)(param_2 + 0x20) = 0x18;
          sVar3 = FUN_00580640(lVar12,lVar6,uVar4,param_2,local_10,CONCAT44(local_4,local_8),
                               local_16);
        }
      }
      else {
        *(undefined8 *)(lVar13 + 8) = 0;
        *(undefined4 *)(lVar13 + 0x10) = 0;
        *(undefined2 *)(param_2 + 0x20) = 0x14;
        sVar3 = FUN_00580354(lVar12,lVar6,param_2,local_10,CONCAT44(local_4,local_8),local_16);
        *(ushort *)(lVar6 + 0x90) = *(ushort *)(lVar6 + 0x90) | 0x808;
      }
    }
    uVar8 = *(undefined4 *)(lVar13 + 4);
    uVar10 = 0x2e;
    *(undefined4 *)(param_2 + 0x2c) = uVar8;
    sVar9 = local_16[0];
    if (local_16[0] != 0) goto LAB_00582bb4;
    uVar11 = *(undefined4 *)(lVar13 + 0x14);
    *(undefined2 *)(param_2 + 0x32) = *(undefined2 *)(lVar13 + 0x38);
    lVar7 = *(long *)(lVar6 + 0x80);
    *(undefined4 *)(param_2 + 0x24) = uVar11;
    if (lVar7 != 0) {
      *(undefined2 *)(param_2 + 0x3a) = *(undefined2 *)(lVar7 + 4);
      *(undefined2 *)(param_2 + 0x3c) = *(undefined2 *)(lVar7 + 6);
      *(undefined2 *)(param_2 + 0x3e) = *(undefined2 *)(lVar7 + 0x12);
      uVar1 = *(undefined2 *)(lVar7 + 0x16);
      *(undefined2 *)(param_2 + 0x40) = *(undefined2 *)(lVar7 + 0x14);
      *(undefined2 *)(param_2 + 0x42) = uVar1;
    }
    if ((*(ushort *)(param_2 + 0x20) >> 2 & 7) != 4) {
      cVar2 = CsrBtGattStoreData(lVar6 + 0x88,uVar11,*(undefined8 *)(lVar13 + 0x20),
                                 *(undefined1 *)(lVar13 + 0x18),*(undefined8 *)(lVar13 + 0x30),
                                 *(undefined1 *)(lVar13 + 0x28),1);
      if (cVar2 == '\0') {
        local_16[0] = 1;
        sVar3 = 9;
      }
      else if (sVar3 != 0xc) {
        uVar4 = *(uint *)(lVar13 + 0x14);
        if ((uVar4 >> 2 & 1) != 0) {
          FUN_00580918(lVar12,param_2,lVar6 + 0x80,10);
          uVar4 = *(uint *)(lVar13 + 0x14);
        }
        if ((uVar4 >> 9 & 1) != 0) {
          CsrBtGattAppScanRspWhitelistStatusHandler(lVar12,*(undefined4 *)(lVar6 + 0x10));
        }
        uVar10 = 0x2e;
        uVar11 = *(undefined4 *)(param_2 + 0x28);
        uVar8 = *(undefined4 *)(lVar13 + 4);
        sVar9 = local_16[0];
        goto LAB_00582bbc;
      }
      CsrBtGattStdBtConnIdCfmSend
                (0xffff800a,*(undefined4 *)(lVar13 + 4),local_16[0],0x2e,
                 *(undefined4 *)(param_2 + 0x28));
      goto LAB_00582bd0;
    }
    uVar11 = *(undefined4 *)(param_2 + 0x28);
    uVar10 = 0x2e;
  }
  else {
    if (*(short *)(lVar7 + 0x10) == 1) {
      cVar2 = tbdaddr_eq(lVar13 + 8,lVar7 + 0x14);
      if (cVar2 == '\0') goto LAB_00582b98;
      sVar9 = 0x11;
      local_16[0] = 0x11;
    }
    else if (*(short *)(lVar7 + 0x10) == 10) {
      sVar9 = 0x12;
      local_16[0] = 0x12;
    }
    else {
LAB_00582b98:
      sVar9 = 8;
      local_16[0] = 8;
    }
    uVar8 = *(undefined4 *)(lVar13 + 4);
    uVar10 = 0x2e;
    *(undefined4 *)(param_2 + 0x2c) = uVar8;
    sVar3 = 9;
LAB_00582bb4:
    *(undefined4 *)(param_2 + 0x28) = 0;
    uVar11 = 0;
  }
LAB_00582bbc:
  CsrBtGattStdBtConnIdCfmSend(0xffff800a,uVar8,sVar9,uVar10,uVar11);
  if (sVar3 == 0x3fff) {
    FUN_0057f4b0(lVar12,0,0);
    return 0x3fff;
  }
LAB_00582bd0:
  CsrBtGattQueueRestoreHandler(lVar12,lVar5);
  return sVar3;
}

