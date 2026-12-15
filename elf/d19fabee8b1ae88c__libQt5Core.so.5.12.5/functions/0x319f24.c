// 功能：功能未能确认；可见对 QIODevice::isTextModeEnabled、QIODevice::setTextModeEnabled 的调用。
// rea decompile_all
// name: FUN_00319f24
// address: 0x319f24
// body: available
// range: 0x319f24-0x31a15b inclusive
// range: 0x31a180-0x31a193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00319f24(undefined8 *param_1,long param_2)

{
  QString *this;
  short *psVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  ulong uVar11;
  QByteArray aQStack_4008 [8];
  QByteArray aQStack_4000 [16384];
  
  cVar2 = QIODevice::isTextModeEnabled((QIODevice *)*param_1);
  if (cVar2 != '\0') {
    QIODevice::setTextModeEnabled((QIODevice *)*param_1,false);
  }
  if (param_2 == -1) {
    param_2 = 0x4000;
  }
  else if (0x4000 < param_2) {
    param_2 = 0x4000;
  }
  uVar3 = QIODevice::read((QIODevice *)*param_1,(char *)aQStack_4000,param_2);
  iVar7 = (int)param_2;
  if (cVar2 != '\0') {
    QIODevice::setTextModeEnabled((QIODevice *)*param_1,true);
  }
  if ((long)uVar3 < 1) {
    return '\0';
  }
  this = (QString *)(param_1 + 0x11);
  if ((param_1[6] == 0) || (*(char *)((long)param_1 + 0xd5) != '\0')) {
    *(undefined1 *)((long)param_1 + 0xd5) = 0;
    QByteArray::fromRawData(aQStack_4000,(char *)(uVar3 & 0xffffffff),iVar7);
                    /* try { // try from 00319fdc to 00319fdf has its CatchHandler @ 0031a15c */
    uVar4 = QTextCodec::codecForUtfText(aQStack_4008,(QTextCodec *)param_1[6]);
    param_1[6] = uVar4;
    FUN_00198484(aQStack_4008);
    if (param_1[6] != 0) goto LAB_0031a180;
    plVar5 = (long *)QTextCodec::codecForLocale();
    param_1[6] = plVar5;
    *(uint *)(param_1 + 0xb) = *(uint *)(param_1 + 0xb) | 1;
    uVar11 = (ulong)*(uint *)(param_1[0x11] + 4);
    if (plVar5 == (long *)0x0) {
      FUN_0019d394(aQStack_4008,aQStack_4000,uVar3 & 0xffffffff,uVar3 & 0xffffffff);
      goto LAB_0031a03c;
    }
  }
  else {
LAB_0031a180:
    uVar11 = (ulong)*(uint *)(param_1[0x11] + 4);
    plVar5 = (long *)param_1[6];
  }
  (**(code **)(*plVar5 + 0x18))(aQStack_4008,plVar5,aQStack_4000,uVar3 & 0xffffffff,param_1 + 7);
LAB_0031a03c:
                    /* try { // try from 0031a044 to 0031a047 has its CatchHandler @ 0031a170 */
  QString::append(this,(QString *)aQStack_4008);
  FUN_00198570(aQStack_4008);
  if (((int)uVar11 < *(int *)(param_1[0x11] + 4)) && (cVar2 != '\0')) {
    uVar3 = -(uVar11 >> 0x1f) & 0xfffffffe00000000 | uVar11 << 1;
    lVar6 = FUN_00205444(this);
    psVar8 = (short *)(lVar6 + uVar3);
    lVar6 = FUN_00205444(this);
    psVar9 = (short *)(lVar6 + uVar3);
    lVar6 = FUN_00205444(this);
    psVar1 = (short *)(lVar6 + (long)*(int *)(param_1[0x11] + 4) * 2);
    if (psVar9 < psVar1) {
      do {
        psVar10 = psVar9 + 1;
        if (*psVar9 == 0xd) goto LAB_0031a0d4;
        psVar8 = psVar8 + 1;
        uVar11 = (ulong)((int)uVar11 + 1);
        psVar9 = psVar10;
      } while (psVar1 != psVar8);
      psVar8 = psVar1;
LAB_0031a0d4:
      for (; psVar10 < psVar1; psVar10 = psVar10 + 1) {
        if (*psVar10 == 0xd) {
          if ((int)uVar11 < *(int *)(param_1 + 0x12)) {
            *(int *)(param_1 + 0x12) = *(int *)(param_1 + 0x12) + -1;
          }
        }
        else {
          *psVar8 = *psVar10;
          psVar8 = psVar8 + 1;
        }
        uVar11 = (ulong)((int)uVar11 + 1);
      }
    }
    lVar6 = FUN_00205444(this);
    QString::resize(this,(int)((ulong)((long)psVar8 - lVar6) >> 1));
  }
  else {
    cVar2 = '\x01';
  }
  return cVar2;
}

