// 功能：功能未能确认；可见对 csrBtScMapScResult、CsrBtScNotifyUpperBondIndSimple 的调用。
// rea decompile_all
// name: CsrBtScBondReqCancelHandler
// address: 0x3d25cc
// body: available
// range: 0x3d25cc-0x3d274f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d26b0 to 0x238dd0 CsrBtScPairingFailedCleanupDeviceReset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScBondReqCancelHandler(long param_1,short param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  
  cVar1 = *(char *)(param_1 + 4);
  if ((cVar1 == '\x03') || (cVar1 == '\b')) {
    uVar4 = csrBtScMapScResult(param_1);
    CsrBtScNotifyUpperBondIndSimple(param_1,param_2,uVar4,*(undefined1 *)(param_1 + 0x9b),0);
    if ((*(char *)(param_1 + 0x160) != '\0') && (*(short *)(param_1 + 0x18c) != -1)) {
      puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar6 = 0x801b;
      uVar3 = csrBtScMapScResult(param_1);
      puVar6[1] = uVar3;
      puVar6[2] = 0x21;
      tbdaddr_copy_from_bd_addr(puVar6 + 4,*(undefined1 *)(param_1 + 100),param_1 + 0x5c);
      *(undefined1 *)(puVar6 + 10) = 0;
      CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x18c),0x102,puVar6);
    }
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    puVar5 = (undefined8 *)CsrPmemAlloc(0x24);
    *(undefined4 *)(puVar5 + 4) = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    *(undefined2 *)puVar5 = 0x11;
    *(undefined8 *)((long)puVar5 + 4) = *(undefined8 *)(param_1 + 0x5c);
    *(undefined4 *)(puVar5 + 2) = 2;
    uVar2 = 0;
    if (*(char *)(param_1 + 0x160) != '\0') {
      uVar2 = *(undefined1 *)(param_1 + 100);
    }
    *(undefined1 *)((long)puVar5 + 0x14) = uVar2;
    CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar5);
    CsrBtScDbRemove(param_1 + 0x5c);
    if (*(char *)(param_1 + 0x160) != '\0') {
      if (*(short *)(param_1 + 0x18c) != -1) {
        param_2 = *(short *)(param_1 + 0x18c);
      }
    }
    *(undefined1 *)(param_1 + 0x98) = 0;
    uVar4 = csrBtScMapScResult(param_1);
    CsrBtScNotifyUpperBondCfm(param_1,param_2,uVar4,0x21);
  }
  *(undefined1 *)(param_1 + 0x125) = 1;
  if (param_3 == '\0') {
    return;
  }
  CsrBtScPairingFailedCleanupDeviceReset(param_1);
  return;
}

