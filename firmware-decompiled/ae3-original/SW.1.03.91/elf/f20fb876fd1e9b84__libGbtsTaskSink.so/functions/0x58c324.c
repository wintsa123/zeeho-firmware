// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_0058c324
// address: 0x58c324
// body: available
// range: 0x58c324-0x58c583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x58c3e4 to 0x2407c0 CsrBtGattGetAttPrepareWriteSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58c410 to 0x245ee0 CsrBtGattQueueRestoreHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58c558 to 0x23c2f0 attlib_write_req (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0058c324(long param_1,long param_2,ushort param_3)

{
  undefined2 uVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  long lVar7;
  ushort uVar8;
  undefined8 uVar9;
  undefined2 *puVar10;
  uint uVar11;
  undefined2 *puVar12;
  
  puVar10 = *(undefined2 **)(param_2 + 0x18);
  if (*(int *)(puVar10 + 4) == 0x10000) {
    lVar6 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,puVar10 + 2);
    if (lVar6 == 0) {
      CsrStateEventExceptionWithInfo
                ("CSR_BT_GATT_WRITE_REQ no appElement",0x131,*puVar10,0,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
                 ,0x1130);
    }
    else if ((ushort)puVar10[7] != 0) {
      lVar7 = 0;
      do {
        uVar8 = *(ushort *)(*(long *)(puVar10 + 8) + lVar7);
        lVar7 = lVar7 + 0x10;
        if (((uVar8 < *(ushort *)(lVar6 + 0x16)) || (*(ushort *)(lVar6 + 0x18) < uVar8)) &&
           (uVar8 != 7)) goto LAB_0058c47c;
      } while (lVar7 != ((ulong)((ushort)puVar10[7] - 1) + 1) * 0x10);
    }
  }
  if (param_3 == 0) {
    uVar9 = 2;
  }
  else {
    puVar12 = *(undefined2 **)(puVar10 + 8);
    uVar8 = puVar10[6];
    uVar1 = *puVar12;
    *(undefined2 *)(param_2 + 0x22) = uVar1;
    if (uVar8 == 0x40) {
      uVar3 = puVar12[2];
      uVar9 = 9;
      if ((int)(uint)uVar3 < (int)(param_3 - 2)) {
LAB_0058c498:
        attlib_write_req(CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(param_2 + 0x52),uVar1,uVar8,uVar3,
                         *(undefined8 *)(puVar12 + 4),0);
        *(undefined8 *)(puVar12 + 4) = 0;
        *(undefined8 *)(param_2 + 0x40) = 0;
        return;
      }
    }
    else {
      uVar11 = (uint)param_3;
      if (uVar8 < 0x41) {
        if (uVar8 == 0) {
          sVar2 = puVar12[1];
          uVar8 = puVar12[2];
          if ((sVar2 == 0) && ((int)(uint)uVar8 < (int)(uVar11 - 2))) {
            *(undefined1 **)(param_2 + 0x40) = &LAB_00586b68;
            uVar9 = *(undefined8 *)(puVar12 + 4);
            *(code **)(param_2 + 0x48) = CsrBtGattWriteRequestSecurityHandler;
            *(ushort *)(param_2 + 0x30) = uVar8;
            *(undefined8 *)(param_2 + 0x28) = uVar9;
            *(undefined8 *)(puVar12 + 4) = 0;
            uVar5 = CSR_BT_GATT_IFACEQUEUE;
            uVar4 = *(undefined2 *)(param_2 + 0x52);
            uVar9 = CsrMemDup(uVar9,uVar8);
            attlib_write_req(uVar5,uVar4,uVar1,0,uVar8,uVar9,0);
            return;
          }
          uVar9 = *(undefined8 *)(puVar12 + 4);
LAB_0058c3c4:
          *(code **)(param_2 + 0x48) = CsrBtGattPrepareWriteSecurityHandler;
          CsrBtGattGetAttPrepareWriteSend(param_2,sVar2,uVar11,uVar8,uVar9);
          return;
        }
      }
      else {
        if (uVar8 == 0xc0) {
          uVar3 = puVar12[2];
          uVar9 = 9;
          if ((int)(uint)uVar3 < (int)(uVar11 - 0xe)) goto LAB_0058c498;
          goto LAB_0058c3ec;
        }
        if (uVar8 == 0xffff) {
          uVar9 = *(undefined8 *)(puVar12 + 4);
          uVar8 = puVar12[2];
          sVar2 = puVar12[1];
          goto LAB_0058c3c4;
        }
      }
LAB_0058c47c:
      uVar9 = 1;
    }
  }
LAB_0058c3ec:
  CsrBtGattWriteCfmSend(puVar10,uVar9,0x2e);
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}

