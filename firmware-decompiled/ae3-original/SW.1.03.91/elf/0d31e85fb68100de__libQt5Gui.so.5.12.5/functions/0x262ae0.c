// 功能：功能未能确认；检查条件 *param_2 == 0x7c。
// rea decompile_all
// name: FUN_00262ae0
// address: 0x262ae0
// body: available
// range: 0x262ae0-0x262c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QDataStream * FUN_00262ae0(QDataStream *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  QDataStream *pQVar3;
  uint *puVar4;
  short local_4;
  short local_2;
  
  QDataStream::operator>>(param_1,(int *)param_2);
  uVar2 = *param_2;
  if (((uVar2 == 0x28) || (uVar2 == 0x40)) || ((uVar2 & 0xffffffef) == 0x6c)) {
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 1));
    pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(int *)(param_2 + 2));
    pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(short *)(param_2 + 3));
    QDataStream::operator>>(pQVar3,(short *)((long)param_2 + 0xe));
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 4));
    QDataStream::operator>>(pQVar3,(int *)(param_2 + 5));
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 6));
    QDataStream::operator>>(pQVar3,(int *)(param_2 + 7));
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 8));
    QDataStream::operator>>(pQVar3,(int *)(param_2 + 9));
    if (0x6b < (int)*param_2) {
      pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 10));
      pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(int *)(param_2 + 0xb));
      pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(int *)(param_2 + 0xc));
      QDataStream::operator>>(pQVar3,(int *)(param_2 + 0xd));
      QDataStream::operator>>(param_1,(int *)(param_2 + 0xe));
      puVar4 = param_2 + 0xf;
      do {
        puVar1 = puVar4 + 1;
        QDataStream::operator>>(param_1,(int *)puVar4);
        puVar4 = puVar1;
      } while (param_2 + 0x18 != puVar1);
      pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 0x18));
      pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(int *)(param_2 + 0x19));
      QDataStream::operator>>(pQVar3,(int *)(param_2 + 0x1a));
      if (*param_2 == 0x7c) {
        pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,(int *)(param_2 + 0x1b));
        pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(int *)(param_2 + 0x1c));
        pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(int *)(param_2 + 0x1d));
        QDataStream::operator>>(pQVar3,(int *)(param_2 + 0x1e));
      }
    }
  }
  else {
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,&local_4);
    pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,&local_2);
    pQVar3 = (QDataStream *)QDataStream::operator>>(pQVar3,(short *)(param_2 + 3));
    QDataStream::operator>>(pQVar3,(short *)((long)param_2 + 0xe));
    param_2[1] = (int)local_4;
    param_2[2] = (int)local_2;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
  }
  return param_1;
}

