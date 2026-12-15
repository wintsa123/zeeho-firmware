// 功能：功能未能确认；可见对 CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: FUN_00382038
// address: 0x382038
// body: available
// range: 0x382038-0x38218b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00382038(undefined2 *param_1,undefined1 *param_2,undefined1 *param_3,char param_4)

{
  char cVar1;
  byte bVar2;
  long lVar3;
  
  cVar1 = *(char *)(param_1 + 0xe);
  if (cVar1 == '\x01') {
    *param_3 = 4;
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 1));
    CsrBtCmPutMessageDownstream();
    bVar2 = *(byte *)(param_1 + 0xd);
    goto LAB_0038206c;
  }
  if (cVar1 == '\0') {
    *param_2 = 4;
    CsrBtCmDisconnectReq_struct(*(undefined4 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 1));
    CsrBtCmPutMessageDownstream();
    bVar2 = *(byte *)(param_1 + 0xd);
    goto LAB_0038206c;
  }
  if (cVar1 == '\x03') {
    if (param_4 == -0x7c) {
      return 1;
    }
    bVar2 = *(byte *)(param_1 + 0xd);
    if (bVar2 != 0x82) {
      if (bVar2 < 0x83) {
        if (bVar2 != 2) {
          if (bVar2 < 2) {
            return 1;
          }
          if (bVar2 < 0x80) {
            return 1;
          }
        }
        goto LAB_0038206c;
      }
      if (bVar2 == 0x84) goto LAB_0038206c;
      if (bVar2 < 0x84) {
        lVar3 = *(long *)(param_1 + 0x8c);
        if (*(char *)(lVar3 + 2) == '\x01') {
          *(undefined1 *)(lVar3 + 2) = 2;
          CsrBtCmCancelAcceptConnectReq_struct
                    (*param_1,*(undefined1 *)(param_1 + 0x16),*(undefined1 *)(param_1 + 1));
          CsrBtCmPutMessageDownstream();
        }
        if (*(char *)(lVar3 + 0x9a) == '\x01') {
          *(undefined1 *)(lVar3 + 0x9a) = 2;
          CsrBtCml2caCancelConnectAcceptReq_struct
                    (*param_1,param_1[0x90],*(undefined1 *)(param_1 + 1));
          CsrBtCmPutMessageDownstream();
          bVar2 = *(byte *)(param_1 + 0xd);
          goto LAB_0038206c;
        }
        goto LAB_00382068;
      }
      if (bVar2 != 0x88) {
        return 1;
      }
    }
    *(byte *)((long)param_1 + 0x1b) = bVar2;
    *(char *)(param_1 + 0xd) = param_4;
    FUN_00381e80(param_1);
  }
LAB_00382068:
  bVar2 = *(byte *)(param_1 + 0xd);
LAB_0038206c:
  *(byte *)((long)param_1 + 0x1b) = bVar2;
  *(char *)(param_1 + 0xd) = param_4;
  *(undefined1 *)(param_1 + 0xe) = 4;
  return 0;
}

