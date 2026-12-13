// 功能：功能未能确认；可见对 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfSendConfirmMessage 的调用。
// rea decompile_all
// name: CsrBtHfXStateConfigAudioReqHandler
// address: 0x3b0a8c
// body: available
// range: 0x3b0a8c-0x3b0c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b0b10 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfXStateConfigAudioReqHandler(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  undefined2 *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = *(long *)(param_1 + 0x10);
  if ((*(char *)(param_1 + 0xc) == '\x01') && (*(int *)(lVar10 + 4) != -1)) {
    cVar6 = CsrBtHfSetCurrentConnIndexFromConnId();
    if ((cVar6 != '\0') &&
       (((lVar9 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120,
         *(char *)(lVar9 + 0x13) == '\x01' && (*(char *)(lVar10 + 8) == '\x01')) &&
        (puVar7 = *(undefined2 **)(lVar10 + 0x10), *(short *)(lVar9 + 0x14) == -1)))) {
      uVar4 = *puVar7;
      uVar2 = *(undefined4 *)(puVar7 + 2);
      uVar3 = *(undefined4 *)(puVar7 + 4);
      uVar5 = puVar7[6];
      *(undefined2 *)(lVar9 + 0xda) = puVar7[7];
      *(undefined2 *)(lVar9 + 0xcc) = uVar4;
      *(undefined4 *)(lVar9 + 0xd0) = uVar2;
      *(undefined4 *)(lVar9 + 0xd4) = uVar3;
      *(undefined2 *)(lVar9 + 0xd8) = uVar5;
      *(undefined1 *)(lVar9 + 0xdc) = *(undefined1 *)(puVar7 + 8);
    }
  }
  else if (*(char *)(lVar10 + 8) == '\x01') {
    puVar7 = *(undefined2 **)(lVar10 + 0x10);
    uVar4 = puVar7[7];
    uVar5 = *puVar7;
    uVar2 = *(undefined4 *)(puVar7 + 2);
    uVar3 = *(undefined4 *)(puVar7 + 4);
    *(undefined2 *)(param_1 + 0x70) = puVar7[6];
    *(undefined2 *)(param_1 + 100) = uVar5;
    *(undefined4 *)(param_1 + 0x68) = uVar2;
    *(undefined4 *)(param_1 + 0x6c) = uVar3;
    *(undefined2 *)(param_1 + 0x72) = uVar4;
    *(undefined1 *)(param_1 + 0x74) = *(undefined1 *)(puVar7 + 8);
    if ((*(int *)(lVar10 + 4) == -1) &&
       ((uint)*(byte *)(param_1 + 0x5b) + (uint)*(byte *)(param_1 + 0x5a) != 0)) {
      lVar9 = 0;
      iVar8 = 0;
      do {
        lVar1 = *(long *)(param_1 + 0x30) + lVar9;
        if (*(short *)(lVar1 + 0x14) == -1) {
          uVar2 = *(undefined4 *)(puVar7 + 2);
          uVar3 = *(undefined4 *)(puVar7 + 4);
          *(undefined2 *)(lVar1 + 0xcc) = *puVar7;
          *(undefined4 *)(lVar1 + 0xd0) = uVar2;
          uVar4 = puVar7[6];
          *(undefined2 *)(lVar1 + 0xda) = puVar7[7];
          *(undefined4 *)(lVar1 + 0xd4) = uVar3;
          *(undefined2 *)(lVar1 + 0xd8) = uVar4;
          *(undefined1 *)(lVar1 + 0xdc) = *(undefined1 *)(puVar7 + 8);
        }
        else {
          *(undefined1 *)(lVar1 + 0xe0) = 1;
        }
        iVar8 = iVar8 + 1;
        lVar9 = lVar9 + 0x120;
      } while (iVar8 < (int)((uint)*(byte *)(param_1 + 0x5b) + (uint)*(byte *)(param_1 + 0x5a)));
    }
  }
  CsrBtHfSendConfirmMessage(param_1,0xffff8003);
  CsrPmemFree(*(undefined8 *)(lVar10 + 0x10));
  return;
}

