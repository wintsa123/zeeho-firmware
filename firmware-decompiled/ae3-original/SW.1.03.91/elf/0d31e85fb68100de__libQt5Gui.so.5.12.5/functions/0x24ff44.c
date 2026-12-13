// 功能：功能未能确认；可见对 QBuffer::size、QBuffer::open 的调用。
// rea decompile_all
// name: QPicture::play
// address: 0x24ff44
// body: available
// range: 0x24ff44-0x2500a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPicture::play(QPainter*) */

char __thiscall QPicture::play(QPicture *this,QPainter *param_1)

{
  char cVar1;
  long lVar2;
  QDataStream *pQVar3;
  long lVar4;
  signed sStack_46;
  signed sStack_45;
  int local_44;
  QDataStream aQStack_40 [8];
  long *local_38;
  int local_28;
  int local_20 [6];
  char *local_8;
  
  lVar4 = *(long *)(this + 0x18);
  lVar2 = QBuffer::size();
  if (lVar2 == 0) {
    cVar1 = '\x01';
  }
  else {
    if (*(char *)(lVar4 + 0x1c) == '\0') {
      cVar1 = FUN_0024fb20(lVar4);
      if (cVar1 == '\0') {
        return '\0';
      }
    }
    QBuffer::open(lVar4 + 8,1);
    QDataStream::QDataStream(aQStack_40);
    QDataStream::setDevice((QIODevice *)aQStack_40);
    (**(code **)(*local_38 + 0x88))(local_38,10);
    local_28 = *(int *)(lVar4 + 0x20);
    if (local_28 == 4) {
      local_28 = 3;
    }
    pQVar3 = (QDataStream *)QDataStream::operator>>(aQStack_40,&sStack_46);
    QDataStream::operator>>(pQVar3,&sStack_45);
    if (3 < *(int *)(lVar4 + 0x20)) {
      pQVar3 = (QDataStream *)QDataStream::operator>>(aQStack_40,local_20);
      pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,local_20);
      pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,local_20);
      QDataStream::operator>>(pQVar3,local_20);
    }
    QDataStream::operator>>(aQStack_40,&local_44);
    cVar1 = exec(this,param_1,aQStack_40,local_44);
    if (cVar1 == '\0') {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_20[3] = 0;
      local_20[4] = 0;
      local_20[5] = 0;
      local_8 = "default";
      QMessageLogger::warning((char *)local_20,"QPicture::play: Format error");
    }
    QBuffer::close();
    QDataStream::~QDataStream(aQStack_40);
  }
  return cVar1;
}

