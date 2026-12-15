// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrStateEventExceptionWithInfo 的调用。
// rea decompile_all
// name: FUN_0058a89c
// address: 0x58a89c
// body: available
// range: 0x58a89c-0x58a993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0058a89c(long param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined4 local_4;
  
  local_4 = 0x10000;
  lVar4 = *(long *)(param_1 + 0x78);
  puVar5 = *(undefined2 **)(param_2 + 0x18);
  if (lVar4 != 0) {
    iVar1 = *(int *)(lVar4 + 0x2c);
    while( true ) {
      if (iVar1 == *(int *)(puVar5 + 2)) {
        uVar2 = *(undefined4 *)(lVar4 + 0x28);
        *(undefined4 *)(param_2 + 0x10) = uVar2;
        *(undefined4 *)(puVar5 + 4) = uVar2;
        return;
      }
      lVar4 = *(long *)(lVar4 + 8);
      if (lVar4 == 0) break;
      iVar1 = *(int *)(lVar4 + 0x2c);
    }
  }
  lVar4 = CsrCmnListSearch(param_1 + 0x48,CsrBtGattAppInstFindGattId,puVar5 + 2);
  lVar3 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindBtConnId,&local_4);
  if ((lVar3 == 0) || (lVar4 == 0)) {
    CsrStateEventExceptionWithInfo
              ("CSR_BT_GATT_PRIVATE_UNREGISTER_REQ no app or qElem",0x131,*puVar5,0,
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/gatt/code/csr_bt_gatt_sef.c"
               ,0x1b6);
  }
  else {
    FUN_0058a610(param_1,lVar4,lVar3);
  }
  CsrBtGattQueueRestoreHandler(param_1,param_2);
  return;
}

