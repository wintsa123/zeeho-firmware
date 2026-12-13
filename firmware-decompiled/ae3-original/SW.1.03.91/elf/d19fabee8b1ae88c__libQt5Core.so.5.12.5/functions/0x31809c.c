// 功能：功能未能确认；可见对 qIsFinite、ABS 的调用。
// rea decompile_all
// name: FUN_0031809c
// address: 0x31809c
// body: available
// range: 0x31809c-0x31832b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031809c(long param_1,uint *param_2,QByteArray *param_3,int param_4,uint param_5)

{
  uint uVar1;
  char cVar2;
  QByteArray *this;
  ulong uVar3;
  char *pcVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  QString aQStack_10 [8];
  QByteArray aQStack_8 [8];
  
  uVar1 = *param_2;
  if ((uVar1 & 7) - 1 < 5) {
    param_5 = param_5 & 0xff;
    iVar5 = 0x3180f4;
    switch(uVar1 & 7) {
    case 1:
      pcVar4 = "true";
      if (uVar1 >> 5 == 0) {
        pcVar4 = "false";
      }
      goto LAB_0031810c;
    case 2:
      if ((uVar1 >> 3 & 1) == 0) {
        dVar7 = *(double *)(param_1 + (ulong)(uVar1 >> 5));
      }
      else {
        dVar7 = (double)((int)uVar1 >> 5);
      }
      cVar2 = qIsFinite(dVar7);
      if (cVar2 != '\0') {
        dVar6 = ABS(dVar7);
        if (1.8446744073709552e+19 <= dVar6) {
          this = (QByteArray *)0x67;
        }
        else {
          this = (QByteArray *)(ulong)((dVar6 != (double)(ulong)(long)dVar6) + 0x66);
        }
        QByteArray::number(this,dVar7,-0x80,iVar5);
                    /* try { // try from 00318178 to 0031817b has its CatchHandler @ 0031832c */
        QByteArray::append(param_3,aQStack_8);
        FUN_00198484(aQStack_8);
        return;
      }
      goto LAB_00318320;
    case 3:
      QByteArray::append(param_3,'\"');
      uVar3 = (ulong)(*param_2 >> 5);
      if ((*param_2 >> 3 & 1) == 0) {
        QString::QString(aQStack_10,(QChar *)(param_1 + uVar3 + 4),*(int *)(param_1 + uVar3));
      }
      else {
        FUN_0019d394(aQStack_10,param_1 + uVar3 + 2,*(undefined2 *)(param_1 + uVar3));
      }
                    /* try { // try from 003181f0 to 003181f3 has its CatchHandler @ 00318358 */
      FUN_00317da8(aQStack_8,aQStack_10);
                    /* try { // try from 0031821c to 0031821f has its CatchHandler @ 0031833c */
      QByteArray::append(param_3,aQStack_8);
      FUN_00198484(aQStack_8);
      FUN_00198570(aQStack_10);
      cVar2 = '\"';
      break;
    case 4:
      pcVar4 = "[";
      if (param_5 == 0) {
        pcVar4 = "[\n";
      }
      QByteArray::append(param_3,pcVar4);
      FUN_00318528(param_1 + (ulong)(*param_2 >> 5),param_3,(param_5 ^ 1) + param_4,param_5);
      QByteArray::QByteArray(aQStack_8,param_4 << 2,' ');
                    /* try { // try from 0031829c to 0031829f has its CatchHandler @ 00318360 */
      QByteArray::append(param_3,aQStack_8);
      FUN_00198484(aQStack_8);
      cVar2 = ']';
      break;
    case 5:
      pcVar4 = "{";
      if (param_5 == 0) {
        pcVar4 = "{\n";
      }
      QByteArray::append(param_3,pcVar4);
      FUN_00318368(param_1 + (ulong)(*param_2 >> 5),param_3,(param_5 ^ 1) + param_4,param_5);
      QByteArray::QByteArray(aQStack_8,param_4 << 2,' ');
                    /* try { // try from 0031830c to 0031830f has its CatchHandler @ 00318364 */
      QByteArray::append(param_3,aQStack_8);
      FUN_00198484(aQStack_8);
      cVar2 = '}';
    }
    QByteArray::append(param_3,cVar2);
  }
  else {
LAB_00318320:
    pcVar4 = "null";
LAB_0031810c:
    QByteArray::append(param_3,pcVar4);
  }
  return;
}

