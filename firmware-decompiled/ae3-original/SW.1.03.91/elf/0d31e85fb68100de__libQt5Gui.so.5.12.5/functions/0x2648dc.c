// 功能：功能未能确认；可见对 QImageIOHandler::device、QIODevice::read 的调用。
// rea decompile_all
// name: FUN_002648dc
// address: 0x2648dc
// body: available
// range: 0x2648dc-0x2649e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002648dc(QImageIOHandler *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  long lVar4;
  char local_8;
  QImageIOHandler local_7;
  byte local_6;
  
  *(undefined4 *)(param_1 + 0x10) = 2;
  pcVar3 = (char *)QImageIOHandler::device(param_1);
  lVar4 = QIODevice::read(pcVar3,(longlong)&local_8);
  if ((((lVar4 == 3) && (local_8 == 'P')) && ((byte)local_7 - 0x30 < 10)) &&
     ((iVar1 = isspace((uint)local_6), iVar1 != 0 &&
      (param_1[0x14] = local_7, (byte)((char)local_7 - 0x31U) < 6)))) {
    uVar2 = FUN_002646d0(pcVar3);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    uVar2 = FUN_002646d0(pcVar3);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    if ((param_1[0x14] == (QImageIOHandler)0x31) || (param_1[0x14] == (QImageIOHandler)0x34)) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_002646d0(pcVar3);
    }
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    if (((*(int *)(param_1 + 0x18) - 1U < 0x7fff) && (*(int *)(param_1 + 0x1c) - 1U < 0x7fff)) &&
       (*(int *)(param_1 + 0x20) - 1U < 0xffff)) {
      *(undefined4 *)(param_1 + 0x10) = 1;
      return 1;
    }
  }
  return 0;
}

