// 功能：功能未能确认；可见对 QImageIOHandler::device、QDataStream::QDataStream 的调用。
// rea decompile_all
// name: FUN_002642bc
// address: 0x2642bc
// body: available
// range: 0x2642bc-0x2643b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_002642bc(QImageIOHandler *param_1,long param_2)

{
  char cVar1;
  QIODevice *pQVar2;
  long lVar3;
  long lVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(param_1 + 0x14) != 2) {
    if (param_2 != 0) {
      if (*(int *)(param_1 + 0x14) == 0) {
        cVar1 = FUN_00262dc0();
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x14) = 2;
          return '\0';
        }
      }
      pQVar2 = (QIODevice *)QImageIOHandler::device(param_1);
      QDataStream::QDataStream((QDataStream *)&local_20,pQVar2);
      QDataStream::setByteOrder((QDataStream *)&local_20,1);
      if (*(int *)(param_1 + 0x10) == 1) {
        lVar3 = (long)*(int *)(param_1 + 0x24);
        lVar4 = *(long *)(param_1 + 0xa8);
      }
      else {
        lVar3 = -1;
        lVar4 = *(long *)(param_1 + 0xa8) + -0xe;
      }
      cVar1 = FUN_002634ec((QDataStream *)&local_20,param_1 + 0x28,lVar3,lVar4,param_2);
      if (cVar1 != '\0') {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      QDataStream::~QDataStream((QDataStream *)&local_20);
      return cVar1;
    }
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QBmpHandler::read: cannot read into null pointer");
  }
  return '\0';
}

