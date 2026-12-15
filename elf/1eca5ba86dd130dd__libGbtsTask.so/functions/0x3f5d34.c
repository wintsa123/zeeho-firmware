// 功能：功能未能确认；可见对 returnBnepIdIndex、returnAclConnectionElement 的调用。
// rea decompile_all
// name: CsrBtCmBnepSwitchRoleReqHandler
// address: 0x3f5d34
// body: available
// range: 0x3f5d34-0x3f5eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmBnepSwitchRoleReqHandler(long *param_1)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long local_8;
  
  lVar4 = *param_1;
  bVar1 = returnBnepIdIndex(param_1,*(undefined2 *)(lVar4 + 4));
  if (bVar1 != 0xff) {
    lVar3 = (long)(int)(uint)bVar1 * 0x30;
    if ((int)param_1[(long)(int)(uint)bVar1 * 6 + 0xda] == 0x25) {
      returnAclConnectionElement(param_1,*(undefined8 *)((long)param_1 + lVar3 + 0x6d4),&local_8);
      if (local_8 == 0) {
        FUN_003f5b98(*(undefined2 *)((long)param_1 + 0x862),(long)param_1 + lVar3 + 0x6dc,
                     *(undefined1 *)(lVar4 + 2),4,0xc);
        BtCmServiceManagerLocalQueueHandler(param_1);
        return;
      }
      if (*(char *)(local_8 + 0x6e) == *(char *)(lVar4 + 2)) {
        FUN_003f5b98(*(undefined2 *)((long)param_1 + 0x862),(long)param_1 + lVar3 + 0x6dc,
                     *(char *)(local_8 + 0x6e),0,0xc);
        BtCmServiceManagerLocalQueueHandler(param_1);
        return;
      }
      if (*(char *)(lVar4 + 2) == '\x01') {
        if (*(char *)((long)param_1 + 0x5dc) != '\0') {
          FUN_003f5b98(*(undefined2 *)((long)param_1 + 0x862),(long)param_1 + lVar3 + 0x6dc,1,1,0xc)
          ;
          BtCmServiceManagerLocalQueueHandler(param_1);
          return;
        }
        bVar2 = returnNumOfAclConnection(param_1);
        if (1 < bVar2) {
          FUN_003f5b98(*(undefined2 *)((long)param_1 + 0x862),(long)param_1 + lVar3 + 0x6dc,
                       *(undefined1 *)(lVar4 + 2),1,0xc);
          BtCmServiceManagerLocalQueueHandler(param_1);
          return;
        }
      }
      *(byte *)((long)param_1 + 0x86a) = bVar1;
      FUN_003f5b3c(*(undefined8 *)((long)param_1 + lVar3 + 0x6d4),*(undefined1 *)(lVar4 + 2),5);
      return;
    }
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}

