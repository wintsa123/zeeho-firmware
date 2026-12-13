// 功能：功能未能确认；可见对 QImageIOHandler::device、QIODevice::read 的调用。
// rea decompile_all
// name: FUN_00104260
// address: 0x104260
// body: available
// range: 0x104260-0x10438f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f13ab29d39a484dae3844eb293bc28198413cb8aef497c8eb5aadf4a4d9d459e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00104260(long param_1,QImage *param_2)

{
  QByteArray *pQVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  longlong lVar5;
  long *plVar6;
  undefined1 auStack_8 [8];
  
  pQVar1 = (QByteArray *)(param_1 + 0x20);
  while (**(char **)(param_1 + 0x10) == '\0') {
    if (*(int *)(*(long *)pQVar1 + 4) == 0) {
      lVar5 = QImageIOHandler::device();
      QIODevice::read(lVar5);
      QByteArray::append(pQVar1);
      FUN_00104484(auStack_8);
      if (*(int *)(*(long *)pQVar1 + 4) == 0) break;
    }
    lVar4 = *(long *)pQVar1;
    iVar3 = FUN_00103418(*(undefined8 *)(param_1 + 0x10),param_1 + 0x28,
                         lVar4 + *(long *)(lVar4 + 0x10),*(undefined4 *)(lVar4 + 4),param_1 + 0x48,
                         param_1 + 0x4c);
    if (iVar3 == -1) break;
    QByteArray::remove((int)pQVar1,0);
  }
  if (**(char **)(param_1 + 0x10) == '\0') {
    if ((*(char **)(param_1 + 0x10))[1] == '\0') {
      return 0;
    }
    plVar6 = (long *)QImageIOHandler::device();
    cVar2 = (**(code **)(*plVar6 + 0x90))();
    if (cVar2 == '\0') {
      return 0;
    }
  }
  QImage::operator=(param_2,(QImage *)(param_1 + 0x28));
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  **(undefined1 **)(param_1 + 0x10) = 0;
  *(undefined1 *)(*(long *)(param_1 + 0x10) + 1) = 0;
  return 1;
}

