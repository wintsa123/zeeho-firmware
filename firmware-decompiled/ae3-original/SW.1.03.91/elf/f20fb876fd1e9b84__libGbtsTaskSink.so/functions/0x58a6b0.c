// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_0058a6b0
// address: 0x58a6b0
// body: available
// range: 0x58a6b0-0x58a89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0058a6b0(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined2 *puVar6;
  long *plVar7;
  int iVar8;
  undefined2 *puVar9;
  long *plVar10;
  undefined4 local_8;
  int local_4;
  
  puVar9 = *(undefined2 **)(param_2 + 0x18);
  lVar3 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,puVar9 + 2);
  if (lVar3 == 0) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_UNREGISTER_REQ no appElement",0x131,*puVar9,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,499);
    CsrBtGattQueueRestoreHandler(param_1,param_2);
    return;
  }
  iVar8 = 0x10000;
  CsrCmnListIterateAllowRemove(param_1 + 0x20,&LAB_00585004,puVar9 + 2);
  iVar1 = *(int *)(puVar9 + 2);
  if (*(long **)(param_1 + 0x70) != (long *)0x0) {
    plVar7 = *(long **)(param_1 + 0x70);
    do {
      while (plVar10 = (long *)*plVar7, iVar1 == *(int *)((long)plVar7 + 0x2c)) {
        local_8 = (undefined4)plVar7[5];
        local_4 = iVar1;
        lVar4 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindMsgToCancel,&local_8);
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 0x40))(param_1,lVar4,2,0x2e);
        }
        iVar8 = (int)plVar7[5];
        uVar5 = CsrBtGattDisconnectReq_struct(*(undefined4 *)((long)plVar7 + 0x2c),iVar8);
        CsrBtGattNewReqHandler
                  (param_1,uVar5,(int)plVar7[5],*(undefined4 *)((long)plVar7 + 0x2c),&LAB_005850e8,0
                   ,0);
        plVar7 = plVar10;
        if (plVar10 == (long *)0x0) goto LAB_0058a7c4;
      }
      plVar7 = plVar10;
    } while (plVar10 != (long *)0x0);
LAB_0058a7c4:
    if (iVar8 != 0x10000) {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar2 = *(undefined4 *)(puVar9 + 2);
      *puVar6 = 0x101;
      *(int *)(puVar6 + 4) = iVar8;
      *(undefined4 *)(puVar6 + 2) = uVar2;
      CsrBtGattNewReqHandler(param_1,puVar6,iVar8,uVar2,FUN_0058a89c,0,0);
      return;
    }
  }
  FUN_0058a610(param_1,lVar3,param_2);
  return;
}

