// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtGattAttHandleValueCfmHandler
// address: 0x577ad0
// body: available
// range: 0x577ad0-0x577c1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x577b6c to 0x245070 CsrBtGattQueueRestoreHandler (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttHandleValueCfmHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 6);
  if (*(short *)(lVar7 + 6) != -0x86) {
    lVar4 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindCid,lVar7 + 4);
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x18) != 0)) {
      if (*(int *)(lVar4 + 0x14) == *param_1) {
        if (((*(short *)(lVar7 + 6) == 0) &&
            (lVar7 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindConnectedCid,lVar7 + 4),
            lVar7 != 0)) && (puVar5 = *(undefined2 **)(lVar4 + 0x28), puVar5 != (undefined2 *)0x0))
        {
          uVar1 = *puVar5;
          uVar2 = puVar5[1];
          puVar6 = (undefined8 *)CsrPmemAlloc(0x24);
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          *(undefined4 *)(puVar6 + 4) = 0;
          *(undefined2 *)puVar6 = 0x11;
          *(undefined8 *)((long)puVar6 + 4) = *(undefined8 *)(lVar7 + 0x18);
          *(undefined4 *)(puVar6 + 2) = 0x20;
          *(undefined1 *)((long)puVar6 + 0x14) = *(undefined1 *)(lVar7 + 0x14);
          *(undefined2 *)((long)puVar6 + 0x1e) = uVar1;
          *(undefined2 *)(puVar6 + 4) = uVar2;
          CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar6);
        }
      }
      else {
        uVar3 = 0x2e;
        if (*(short *)(lVar7 + 6) != 0) {
          uVar3 = 0x2d;
        }
        CsrBtGattStdBtConnIdCfmSend
                  (0xffff8008,*(int *)(lVar4 + 0x14),*(short *)(lVar7 + 6),uVar3,
                   *(undefined4 *)(lVar4 + 0x10));
      }
      CsrBtGattQueueRestoreHandler(param_1,lVar4);
      return;
    }
  }
  return;
}

