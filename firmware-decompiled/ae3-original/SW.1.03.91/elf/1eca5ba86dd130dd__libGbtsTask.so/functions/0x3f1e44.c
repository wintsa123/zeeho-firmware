// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: CsrBtCmDmHciReadRemoteVersionCompleteHandler
// address: 0x3f1e44
// body: available
// range: 0x3f1e44-0x3f1f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmDmHciReadRemoteVersionCompleteHandler(long *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  long lVar5;
  long lVar6;
  long local_8;
  
  lVar6 = param_1[0xbf];
  lVar5 = *param_1;
  if (lVar6 != 0) {
    if (*(short *)(lVar6 + 0x10) != CSR_BT_CM_IFACEQUEUE) {
      puVar4 = (undefined2 *)CsrPmemAlloc(0x20);
      *puVar4 = 0x850a;
      *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(lVar5 + 0xc);
      *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(lVar5 + 8);
      uVar2 = *(undefined2 *)(lVar5 + 0x1c);
      *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(lVar5 + 0x14);
      puVar4[0xc] = uVar2;
      *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(lVar5 + 0x18);
      puVar4[0xb] = *(undefined2 *)(lVar5 + 0x1a);
      if (*(byte *)(lVar5 + 4) == 0) {
        puVar4[0xd] = 0;
        puVar4[0xe] = 0xc;
      }
      else {
        puVar4[0xd] = (ushort)*(byte *)(lVar5 + 4);
        puVar4[0xe] = 0;
      }
      CsrSchedMessagePut(*(undefined2 *)(lVar6 + 0x10),0x104);
    }
    CsrCmnListElementRemove(param_1 + 0xbf,lVar6);
  }
  uVar1 = *(undefined1 *)(lVar5 + 0x18);
  uVar2 = *(undefined2 *)(lVar5 + 0x1a);
  uVar3 = *(undefined2 *)(lVar5 + 0x1c);
  if (*(char *)(lVar5 + 4) == '\0') {
    returnAclConnectionElement(param_1,*(undefined8 *)(lVar5 + 0xc),&local_8);
    if (local_8 != 0) {
      *(undefined1 *)(local_8 + 0x76) = uVar1;
      *(undefined2 *)(local_8 + 0x60) = uVar2;
      *(undefined2 *)(local_8 + 0x62) = uVar3;
      FUN_003f1e08(param_1[0xbf]);
      return;
    }
  }
  FUN_003f1e08(param_1[0xbf]);
  return;
}

