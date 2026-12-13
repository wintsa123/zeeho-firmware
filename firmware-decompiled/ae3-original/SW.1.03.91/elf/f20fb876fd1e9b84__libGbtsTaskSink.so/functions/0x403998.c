// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrMblkDestroy 的调用。
// rea decompile_all
// name: CsrBtCmL2caDataWriteReqHandler
// address: 0x403998
// body: available
// range: 0x403998-0x403b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmL2caDataWriteReqHandler(undefined8 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  ushort uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined2 local_8;
  
  puVar6 = (undefined2 *)*param_1;
  lVar4 = CsrCmnListSearch(param_1 + 0xd0,CsrBtCmL2caFindL2caConnElementFromBtConnId,puVar6 + 2);
  if (lVar4 == 0) {
    CsrMblkDestroy(*(undefined8 *)(puVar6 + 8));
    *(undefined8 *)(puVar6 + 8) = 0;
    return;
  }
  puVar7 = *(undefined2 **)(lVar4 + 0x18);
  uVar1 = puVar7[0x1a];
  uVar2 = puVar7[0x1b];
  puVar7[0x1a] = uVar1 + 1;
  uVar5 = uVar1 + 1;
  if ((ushort)(uVar1 + 1) < uVar2) {
    FUN_004034e4(*puVar7,*(undefined4 *)(puVar6 + 2),puVar6[0xc],0);
    uVar5 = puVar7[0x1a];
  }
  else {
    if (uVar5 != uVar2) {
      puVar7[0x1a] = uVar1;
      local_8 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_18 = 0;
      uStack_10 = 0;
      snprintf((char *)&local_38,0x31,"Tx REQ flow control connectind:0x%x violated %d>%d",
               *(uint *)(puVar7 + 8),(uint)uVar1,(uint)uVar2);
      CsrGeneralExceptionWithInfo
                (&DAT_005e3b68,0x104,*puVar6,&local_38,
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/cm/code/csr_bt_cm_l2cap_data_handler.c"
                 ,0x15f);
      FUN_004034e4(*puVar7,*(undefined4 *)(puVar6 + 2),puVar6[0xc],0x15);
      CsrMblkDestroy(*(undefined8 *)(puVar6 + 8));
      *(undefined8 *)(puVar6 + 8) = 0;
      return;
    }
    puVar7[0x1c] = puVar6[0xc];
  }
  if ((uVar5 == 1) && ((ushort)puVar7[0x42] < 2)) {
    uVar3 = (ulong)local_38 >> 8;
    local_38 = CONCAT71((int7)uVar3,1);
    CsrBtCmPropgateEvent(param_1,CsrBtCmPropagateHighPriorityIndStatusEvents,0x8000,0,puVar7 + 0x28)
    ;
  }
  L2CA_DataWriteReqEx(puVar6[2],puVar6[4],*(undefined8 *)(puVar6 + 8),puVar6[0xc]);
  return;
}

