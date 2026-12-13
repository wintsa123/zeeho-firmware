// 功能：功能未能确认；可见对 QImageIOHandler::device、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_00266164
// address: 0x266164
// body: available
// range: 0x266164-0x266547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00266164(QImageIOHandler *param_1,QImage *param_2)

{
  QImage QVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int param4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *param0;
  long lVar8;
  long lVar9;
  long lVar10;
  QImage *pQVar11;
  char *__dest;
  undefined8 uVar12;
  ulong param1;
  int *local_48;
  QImage aQStack_40 [24];
  undefined8 local_28;
  long local_20;
  QImage local_18;
  QImage QStack_17;
  QImage QStack_16;
  QImage QStack_15;
  QImage QStack_14;
  QImage QStack_13;
  QImage QStack_12;
  QImage aQStack_11 [9];
  undefined8 local_8;
  
  pcVar7 = (char *)QImageIOHandler::device(param_1);
  QImage::QImage(aQStack_40,param_2);
  iVar4 = QImage::width(aQStack_40);
  param4 = QImage::height(aQStack_40);
  local_48 = *(int **)(param_1 + 0x20);
  if ((*local_48 != 0) && (*local_48 != -1)) {
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(local_48,0x10);
      if (bVar3) {
        *local_48 = *local_48 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  param1 = (ulong)(local_48[1] + 100);
  param0 = operator_new__(param1);
  QString::toUtf8_helper((QString *)&local_48);
  FUN_00266568((QImage *)&local_20);
  qsnprintf(param0,param1,"#define %s_width %d\n",(char *)(local_20 + *(long *)(local_20 + 0x10)),
            iVar4);
  FUN_002016dc((QImage *)&local_20);
  FUN_00266548(param0);
  QIODevice::write(pcVar7,(longlong)param0);
  QString::toUtf8_helper((QString *)&local_48);
  FUN_00266568((QImage *)&local_20);
  qsnprintf(param0,param1,"#define %s_height %d\n",(char *)(local_20 + *(long *)(local_20 + 0x10)),
            param4);
  FUN_002016dc((QImage *)&local_20);
  FUN_00266548(param0);
  QIODevice::write(pcVar7,(longlong)param0);
  QString::toUtf8_helper((QString *)&local_48);
  FUN_00266568((QImage *)&local_20);
  qsnprintf(param0,param1,"static char %s_bits[] = {\n ",
            (char *)(local_20 + *(long *)(local_20 + 0x10)));
  FUN_002016dc((QImage *)&local_20);
  FUN_00266548(param0);
  QIODevice::write(pcVar7,(longlong)param0);
  iVar5 = QImage::format(aQStack_40);
  if (iVar5 != 2) {
    QImage::convertToFormat_helper((QImage *)&local_20,aQStack_40,2,0);
    uVar12 = local_28;
    local_28 = local_8;
    local_8 = uVar12;
    QImage::~QImage((QImage *)&local_20);
  }
  iVar5 = (int)aQStack_40;
  QImage::color(iVar5);
  iVar6 = FUN_0024492c();
  QImage::color(iVar5);
  iVar5 = FUN_0024492c();
  local_20 = 0x3736353433323130;
  local_18 = (QImage)0x38;
  QStack_17 = (QImage)0x39;
  QStack_16 = (QImage)0x61;
  QStack_15 = (QImage)0x62;
  QStack_14 = (QImage)0x63;
  QStack_13 = (QImage)0x64;
  QStack_12 = (QImage)0x65;
  aQStack_11[0] = (QImage)0x66;
  if (iVar6 < iVar5) {
    lVar8 = 0;
    pQVar11 = aQStack_11;
    do {
      QVar1 = *pQVar11;
      *pQVar11 = ((QImage *)&local_20)[lVar8];
      ((QImage *)&local_20)[lVar8] = QVar1;
      lVar8 = lVar8 + 1;
      pQVar11 = pQVar11 + -1;
    } while (lVar8 != 8);
  }
  iVar5 = 0;
  iVar6 = (iVar4 + 7) / 8;
  __dest = param0;
  for (iVar4 = 0; iVar4 < param4; iVar4 = iVar4 + 1) {
    lVar9 = QImage::constScanLine(aQStack_40,iVar4);
    for (lVar8 = 0; (int)lVar8 < iVar6; lVar8 = lVar8 + 1) {
      __dest[0] = '0';
      __dest[1] = 'x';
      *(QImage *)(__dest + 2) = ((QImage *)&local_20)[*(byte *)(lVar9 + lVar8) >> 4];
      *(QImage *)(__dest + 3) = ((QImage *)&local_20)[(ulong)*(byte *)(lVar9 + lVar8) & 0xf];
      if (((int)lVar8 < iVar6 + -1) || (iVar4 < param4 + -1)) {
        __dest[4] = ',';
        iVar5 = iVar5 + 1;
        if (iVar5 < 0xf) {
          __dest = __dest + 5;
        }
        else {
          __dest[5] = '\n';
          __dest[6] = ' ';
          __dest[7] = '\0';
          iVar5 = FUN_00266548(param0);
          lVar10 = QIODevice::write(pcVar7,(longlong)param0);
          if (lVar10 != iVar5) goto LAB_002664b0;
          iVar5 = 0;
          __dest = param0;
        }
      }
      else {
        __dest = __dest + 4;
      }
    }
  }
  strcpy(__dest," };\n");
  iVar4 = FUN_00266548(param0);
  lVar8 = QIODevice::write(pcVar7,(longlong)param0);
  if (lVar8 == iVar4) {
    operator_delete__(param0);
    uVar12 = 1;
  }
  else {
LAB_002664b0:
    uVar12 = 0;
    operator_delete__(param0);
  }
  FUN_001f37ac((QString *)&local_48);
  QImage::~QImage(aQStack_40);
  return uVar12;
}

