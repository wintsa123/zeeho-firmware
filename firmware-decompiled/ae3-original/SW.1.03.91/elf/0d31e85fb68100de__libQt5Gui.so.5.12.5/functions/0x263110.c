// 功能：功能未能确认；可见对 QIODevice::isWritable、QImage::width 的调用。
// rea decompile_all
// name: FUN_00263110
// address: 0x263110
// body: available
// range: 0x263110-0x2634eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00263110(QDataStream *param_1,QImage *param_2,undefined8 param_3,int param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  QDataStream *pQVar10;
  undefined1 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  longlong lVar14;
  byte *__s;
  char *pcVar15;
  ulong uVar16;
  undefined4 *puVar17;
  ulong __n;
  char *pcVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  undefined1 auStack_8 [8];
  
  __n = (ulong)param_4;
  pcVar18 = *(char **)(param_1 + 8);
  cVar2 = QIODevice::isWritable();
  if (cVar2 != '\0') {
    iVar3 = QImage::width(param_2);
    iVar4 = QImage::height(param_2);
    iVar5 = QImage::height(param_2);
    iVar6 = QImage::dotsPerMeterX(param_2);
    if (iVar6 == 0) {
      iVar6 = 0xb12;
    }
    else {
      iVar6 = QImage::dotsPerMeterX(param_2);
    }
    iVar7 = QImage::dotsPerMeterY(param_2);
    if (iVar7 == 0) {
      iVar7 = 0xb12;
    }
    else {
      iVar7 = QImage::dotsPerMeterY(param_2);
    }
    iVar8 = QImage::colorCount(param_2);
    iVar9 = QImage::colorCount(param_2);
    QDataStream::operator<<(param_1,0x28);
    pQVar10 = (QDataStream *)QDataStream::operator<<(param_1,iVar3);
    QDataStream::operator<<(pQVar10,iVar4);
    QDataStream::operator<<(param_1,1);
    QDataStream::operator<<(param_1,(short)param_5);
    QDataStream::operator<<(param_1,0);
    QDataStream::operator<<(param_1,iVar5 * param_4);
    pQVar10 = (QDataStream *)QDataStream::operator<<(param_1,iVar6);
    QDataStream::operator<<(pQVar10,iVar7);
    pQVar10 = (QDataStream *)QDataStream::operator<<(param_1,iVar8);
    QDataStream::operator<<(pQVar10,iVar9);
    iVar3 = QDataStream::status();
    if (iVar3 == 0) {
      iVar3 = QImage::depth(param_2);
      if (iVar3 != 0x20) {
        iVar3 = QImage::colorCount(param_2);
        puVar11 = operator_new__((long)(iVar3 << 2));
        QImage::colorTable();
        puVar19 = puVar11;
        for (iVar3 = 0; iVar4 = QImage::colorCount(param_2), iVar3 < iVar4; iVar3 = iVar3 + 1) {
          puVar12 = (undefined4 *)FUN_00244de4(auStack_8,iVar3);
          *puVar19 = (char)*puVar12;
          puVar12 = (undefined4 *)FUN_00244de4(auStack_8,iVar3);
          puVar19[1] = (char)((uint)*puVar12 >> 8);
          lVar13 = FUN_00244de4(auStack_8,iVar3);
          puVar19[2] = (char)*(undefined2 *)(lVar13 + 2);
          puVar19[3] = 0;
          puVar19 = puVar19 + 4;
        }
        QImage::colorCount(param_2);
        lVar13 = QIODevice::write(pcVar18,(longlong)puVar11);
        if (lVar13 == -1) {
          operator_delete__(puVar11);
          FUN_0023f14c(auStack_8);
          return false;
        }
        operator_delete__(puVar11);
        FUN_0023f14c(auStack_8);
      }
      bVar1 = param_5 == 8 || param_5 == 1;
      if (param_5 != 8 && param_5 != 1) {
        __s = operator_new__(__n);
        memset(__s,0,__n);
        iVar3 = QImage::height(param_2);
        do {
          iVar3 = iVar3 + -1;
          if (iVar3 < 0) {
            operator_delete__(__s);
            return (bool)cVar2;
          }
          if (param_5 == 4) {
            pcVar15 = (char *)QImage::constScanLine(param_2,iVar3);
            iVar4 = QImage::width(param_2);
            for (pbVar20 = __s; pbVar20 < __s + iVar4 / 2; pbVar20 = pbVar20 + 1) {
              *pbVar20 = pcVar15[1] & 0xfU | *pcVar15 << 4;
              pcVar15 = pcVar15 + 2;
            }
            uVar16 = QImage::width(param_2);
            if ((uVar16 & 1) != 0) {
              *pbVar20 = *pcVar15 << 4;
            }
          }
          else {
            puVar17 = (undefined4 *)QImage::constScanLine(param_2,iVar3);
            iVar4 = QImage::width(param_2);
            puVar12 = puVar17 + iVar4;
            pbVar20 = __s;
            for (; puVar17 < puVar12; puVar17 = puVar17 + 1) {
              *pbVar20 = (byte)*puVar17;
              pbVar20[1] = (byte)((uint)*puVar17 >> 8);
              pbVar20[2] = (byte)((uint)*puVar17 >> 0x10);
              pbVar20 = pbVar20 + 3;
            }
          }
          uVar16 = QIODevice::write(pcVar18,(longlong)__s);
        } while (__n == uVar16);
        operator_delete__(__s);
        return bVar1;
      }
      iVar3 = QImage::height(param_2);
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) {
          return bVar1;
        }
        lVar14 = QImage::constScanLine(param_2,iVar3);
        lVar13 = QIODevice::write(pcVar18,lVar14);
      } while (lVar13 != -1);
    }
  }
  return false;
}

