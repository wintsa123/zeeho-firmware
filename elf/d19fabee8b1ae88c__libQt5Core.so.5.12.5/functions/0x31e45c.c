// 功能：功能未能确认；可见对 QString::resize、QByteArray::append 的调用。
// rea decompile_all
// name: FUN_0031e45c
// address: 0x31e45c
// body: available
// range: 0x31e45c-0x31e6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0031e45c(long param_1)

{
  QString *this;
  QByteArray *this_00;
  QByteArray *this_01;
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  QTextCodec *pQVar8;
  undefined8 uVar9;
  QIODevice *this_02;
  undefined1 auStack_8 [8];
  
  iVar5 = *(int *)(param_1 + 0x68);
  this = (QString *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(long *)(param_1 + 0xf0) = *(long *)(param_1 + 0xf0) + (long)iVar5;
  QString::resize(this,0);
  if (*(long *)(param_1 + 0xb8) != 0) {
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  this_00 = (QByteArray *)(param_1 + 0x40);
  if (*(long *)(param_1 + 0xa0) == 0) {
    this_01 = (QByteArray *)(param_1 + 0x48);
    if (*(long *)(param_1 + 0x58) == 0) {
      QByteArray::operator=(this_00,this_01);
    }
    else {
      QByteArray::append(this_00,this_01);
    }
    *(long *)(param_1 + 0x58) = (long)*(int *)(*(long *)(param_1 + 0x40) + 4);
    QByteArray::clear(this_01);
  }
  else {
    QByteArray::resize(this_00,0x2000);
    this_02 = *(QIODevice **)(param_1 + 0xa0);
    lVar7 = FUN_001aed88(this_00);
    iVar5 = QIODevice::read(this_02,(char *)(lVar7 + *(long *)(param_1 + 0x58)),
                            0x2000 - *(long *)(param_1 + 0x58));
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (long)iVar5;
  }
  if (*(long *)(param_1 + 0x58) != 0) {
    if (*(long *)(param_1 + 0xb8) == 0) {
      if (*(long *)(param_1 + 0x58) < 4) goto LAB_0031e4f8;
      lVar7 = *(long *)(param_1 + 0x40);
      cVar3 = *(char *)(lVar7 + *(long *)(lVar7 + 0x10));
      lVar7 = lVar7 + *(long *)(lVar7 + 0x10);
      cVar4 = *(char *)(lVar7 + 1);
      cVar1 = *(char *)(lVar7 + 2);
      cVar2 = *(char *)(lVar7 + 3);
      if (((cVar4 == '\0' && cVar3 == '\0') && (cVar1 == -2 && cVar2 == -1)) ||
         ((cVar4 == -2 && cVar3 == -1 && (cVar2 == '\0' && cVar1 == '\0')))) {
        iVar5 = 0x3f9;
      }
      else if ((!(cVar4 == '\0' && cVar3 == '<')) || (!(cVar2 == '\0' && cVar1 == '\0'))) {
        if (((cVar4 == '\0' && cVar3 == '\0') && cVar1 == '\0') && (cVar2 == '<')) {
          iVar5 = 0x3fa;
        }
        else if ((cVar3 == -2 && cVar4 == -1) || (cVar4 == -2 && cVar3 == -1)) {
          iVar5 = 0x3f7;
        }
        else if (cVar4 == '\0' && cVar3 == '<') {
          iVar5 = 0x3f6;
        }
        else {
          iVar5 = 0x3f5;
          if (cVar4 != '<' || cVar3 != '\0') {
            iVar5 = 0x6a;
          }
        }
      }
      else {
        iVar5 = 0x3fb;
      }
      pQVar8 = (QTextCodec *)QTextCodec::codecForMib(iVar5);
      *(QTextCodec **)(param_1 + 0xb0) = pQVar8;
      uVar9 = QTextCodec::makeDecoder(pQVar8,0);
      *(undefined8 *)(param_1 + 0xb8) = uVar9;
    }
    QTextDecoder::toUnicode
              (*(QTextDecoder **)(param_1 + 0xb8),this,
               (char *)(*(long *)(param_1 + 0x40) + *(long *)(*(long *)(param_1 + 0x40) + 0x10)),
               *(int *)(param_1 + 0x58));
    if (((*(byte *)(param_1 + 0x229) >> 3 & 1) != 0) &&
       (cVar4 = QTextDecoder::hasFailure(*(QTextDecoder **)(param_1 + 0xb8)), cVar4 != '\0')) {
      FUN_0032766c(auStack_8,"Encountered incorrectly encoded content.",0,0xffffffff);
                    /* try { // try from 0031e674 to 0031e677 has its CatchHandler @ 0031e6f0 */
      FUN_0031e450(param_1,auStack_8);
      FUN_00198570(auStack_8);
      QString::clear(this);
      return 0xffffffff;
    }
    FUN_00205470(this,1);
    if (*(int *)(param_1 + 0x68) < *(int *)(*(long *)(param_1 + 0x60) + 4)) {
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      uVar6 = FUN_001d9994(this);
      return uVar6 & 0xffff;
    }
  }
LAB_0031e4f8:
  *(undefined1 *)(param_1 + 0xc0) = 1;
  return 0xffffffff;
}

