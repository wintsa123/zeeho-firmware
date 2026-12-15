// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrBtGattCheckSecurity 的调用。
// rea decompile_all
// name: CsrBtGattAttWriteCfmHandler
// address: 0x577650
// body: available
// range: 0x577650-0x5777f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattAttWriteCfmHandler(int *param_1)

{
  char cVar1;
  short sVar2;
  long lVar3;
  short *psVar4;
  long lVar5;
  undefined4 uVar6;
  long lVar7;
  undefined1 auStack_12 [2];
  undefined2 local_10 [2];
  undefined4 local_c;
  undefined1 local_8;
  
  lVar7 = *(long *)(param_1 + 6);
  lVar3 = CsrCmnListSearch(param_1 + 8,CsrBtGattQueueFindCid,lVar7 + 4);
  if ((((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) ||
      (cVar1 = CsrBtGattCheckSecurity(param_1,*(undefined2 *)(lVar7 + 6),lVar3), cVar1 != '\0')) ||
     (sVar2 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(lVar3 + 0x14),*(undefined4 *)(lVar3 + 0x10),
                         auStack_12), sVar2 == 0)) {
    return;
  }
  if (*(int *)(lVar3 + 0x14) == *param_1) {
    if (*(short *)(lVar7 + 4) == 0) {
      if (((*(ushort *)(*(long *)(param_1 + 2) + 0x90) & 0xc) != 0) &&
         (sVar2 = CsrBtGattModifyAdvertiseProcedure(param_1,0,0,6,0), sVar2 == 0)) {
        return;
      }
    }
    else {
      lVar5 = CsrCmnListSearch(param_1 + 0x1c,CsrBtGattConnInstFindConnectedCid,lVar7 + 4);
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0x5c) == '\x01')) {
        if (*(short *)(lVar7 + 6) == 0) {
          local_c = *(undefined4 *)(lVar5 + 0x58);
        }
        else {
          *(undefined4 *)(lVar5 + 0x58) = 0;
          local_c = 0;
        }
        local_10[0] = *(undefined2 *)(lVar7 + 4);
        local_8 = 0;
        CsrCmnListIterate(param_1 + 0x1c,CsrBtGattConnInstUpdateServiceHandle,local_10);
      }
    }
  }
  else {
    psVar4 = *(short **)(lVar3 + 0x18);
    sVar2 = *(short *)(lVar7 + 6);
    if ((*psVar4 == 0x16) && (sVar2 == 0)) {
      CsrBtGattAddOrRemoveSubscribeElement(param_1,psVar4);
      psVar4 = *(short **)(lVar3 + 0x18);
      sVar2 = *(short *)(lVar7 + 6);
    }
    uVar6 = 0x2e;
    if (sVar2 != 0) {
      uVar6 = 0x2d;
    }
    CsrBtGattWriteCfmSend(psVar4,sVar2,uVar6);
  }
  CsrBtGattQueueRestoreHandler(param_1,lVar3);
  return;
}

