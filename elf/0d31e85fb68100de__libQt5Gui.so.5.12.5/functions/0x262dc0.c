// 功能：功能未能确认；可见对 QImageIOHandler::device、QDataStream::QDataStream 的调用。
// rea decompile_all
// name: FUN_00262dc0
// address: 0x262dc0
// body: available
// range: 0x262dc0-0x262ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00262dc0(QImageIOHandler *param_1)

{
  char cVar1;
  int iVar2;
  QIODevice *pQVar3;
  undefined8 uVar4;
  QDataStream *pQVar5;
  QDataStream aQStack_20 [32];
  
  *(undefined4 *)(param_1 + 0x14) = 2;
  pQVar3 = (QIODevice *)QImageIOHandler::device(param_1);
  QDataStream::QDataStream(aQStack_20,pQVar3);
  uVar4 = (**(code **)(*(long *)pQVar3 + 0x78))(pQVar3);
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  QDataStream::setByteOrder(aQStack_20,1);
  if (*(int *)(param_1 + 0x10) == 1) {
    QDataStream::readRawData((char *)aQStack_20,(int)(param_1 + 0x18));
    pQVar5 = (QDataStream *)QDataStream::operator>>(aQStack_20,(int *)(param_1 + 0x1c));
    pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,(short *)(param_1 + 0x20));
    pQVar5 = (QDataStream *)QDataStream::operator>>(pQVar5,(short *)(param_1 + 0x22));
    QDataStream::operator>>(pQVar5,(int *)(param_1 + 0x24));
    iVar2 = QDataStream::status();
    if ((iVar2 == 0) && (iVar2 = strncmp((char *)(param_1 + 0x18),"BM",2), iVar2 == 0))
    goto LAB_00262e20;
  }
  else {
LAB_00262e20:
    FUN_00262ae0(aQStack_20,param_1 + 0x28);
    iVar2 = QDataStream::status();
    if (iVar2 == 0) {
      cVar1 = FUN_00262c80(param_1 + 0x28);
      if (cVar1 != '\0') {
        *(undefined4 *)(param_1 + 0x14) = 1;
        goto LAB_00262e40;
      }
    }
  }
  cVar1 = '\0';
LAB_00262e40:
  QDataStream::~QDataStream(aQStack_20);
  return cVar1;
}

