// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_0058a994
// address: 0x58a994
// body: available
// range: 0x58a994-0x58abcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x58aad8 to 0x245ee0 CsrBtGattQueueRestoreHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x58ab68 to 0x243ac0 CsrBtGattStartScanProcedure (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0058a994(long param_1,long param_2)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  puVar7 = *(undefined2 **)(param_2 + 0x18);
  lVar4 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,puVar7 + 2);
  if (lVar4 == 0) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_ADVERTISE_REQ no appElement",0x131,*puVar7,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x755);
  }
  else {
    if (*(char *)(puVar7 + 4) == '\0') {
      cVar2 = CsrBtGattStopAdvertiseProcedure(param_1,lVar4,1);
      if (cVar2 != '\0') {
        return;
      }
      CsrBtGattAppScanRspWhitelistStatusHandler(param_1,*(undefined4 *)(lVar4 + 0x10));
      uVar5 = *(undefined4 *)(lVar4 + 0x10);
      uVar3 = 0;
    }
    else if (((*(ushort *)(lVar4 + 0x90) & 0xc) == 0) || (*(long *)(puVar7 + 0xc) != 0)) {
      cVar2 = CsrBtGattStoreData(lVar4 + 0x88,*(undefined4 *)(puVar7 + 6),*(long *)(puVar7 + 0xc),
                                 *(undefined1 *)(puVar7 + 8),*(undefined8 *)(puVar7 + 0x14),
                                 *(undefined1 *)(puVar7 + 0x10),0);
      if (cVar2 == '\0') {
        uVar5 = *(undefined4 *)(lVar4 + 0x10);
        uVar3 = 9;
      }
      else if ((*(uint *)(puVar7 + 6) & 0x220) == 0x220) {
        uVar5 = *(undefined4 *)(lVar4 + 0x10);
        uVar3 = 1;
      }
      else {
        uVar1 = *(ushort *)(lVar4 + 0x90);
        uVar3 = *(uint *)(puVar7 + 6);
        *(ushort *)(lVar4 + 0x90) = uVar1 | 4;
        if ((uVar3 >> 9 & 1) != 0) {
          lVar6 = *(long *)(param_1 + 8);
          *(ushort *)(lVar4 + 0x90) = uVar1 | 0x404;
          uVar1 = *(ushort *)(lVar6 + 0x90);
          if (((((uVar1 & 0x202) == 0x202) && ((uVar1 & 0x101) != 0x101)) &&
              ((uVar1 & 0x808) != 0x808)) && ((uVar1 & 0x404) != 0x404)) {
            local_30 = *(undefined8 *)(lVar4 + 0x48);
            uStack_28 = *(undefined8 *)(lVar4 + 0x50);
            local_20 = *(undefined8 *)(lVar4 + 0x58);
            uStack_18 = *(undefined8 *)(lVar4 + 0x60);
            local_10 = *(undefined8 *)(lVar4 + 0x68);
            local_60 = *(undefined8 *)(lVar6 + 0x48);
            uStack_58 = *(undefined8 *)(lVar6 + 0x50);
            local_50 = *(undefined8 *)(lVar6 + 0x58);
            uStack_48 = *(undefined8 *)(lVar6 + 0x60);
            local_40 = *(undefined8 *)(lVar6 + 0x68);
            cVar2 = CsrBtGattCompareWhiteList(&local_30,&local_60);
            if (cVar2 == '\0') {
              CsrBtGattStartScanProcedure(param_1,5);
              return;
            }
          }
        }
        uVar3 = CsrBtGattModifyAdvertiseProcedure
                          (param_1,lVar4,1,1,*(undefined1 *)(*(long *)(lVar4 + 0x88) + 0x2f));
        if ((uVar3 & 0xffff) == 0) {
          return;
        }
        uVar5 = *(undefined4 *)(lVar4 + 0x10);
      }
    }
    else {
      uVar5 = *(undefined4 *)(lVar4 + 0x10);
      uVar3 = 0;
    }
    CsrBtGattStdCfmSend(0xffff800f,uVar5,uVar3,0x2e);
  }
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}

