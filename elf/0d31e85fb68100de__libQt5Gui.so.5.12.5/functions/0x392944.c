// 功能：功能未能确认；可见对 QMetaObject::indexOfEnumerator、QMetaObject::enumerator 的调用。
// rea decompile_all
// name: FUN_00392944
// address: 0x392944
// body: available
// range: 0x392944-0x392b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_00392944(QByteArray *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_18 [8];
  undefined1 local_10 [12];
  
  QMetaObject::indexOfEnumerator(QOpenGLTexture::staticMetaObject);
  local_10 = QMetaObject::enumerator(0x484588);
  pcVar6 = (char *)QMetaEnum::valueToKey((int)local_10);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "(?)";
  }
  QByteArray::QByteArray(param_1,pcVar6,-1);
  QByteArray::number(param_2,0x10);
  QByteArray::rightJustified((int)auStack_18,'\x04',true);
  uVar1 = *(int *)(local_10._0_8_ + 4) + 5 + *(int *)(*(long *)param_1 + 4);
  cVar5 = FUN_001f4c20();
  lVar7 = *(long *)param_1;
  if ((cVar5 == '\0') && (uVar1 + 1 <= (*(uint *)(lVar7 + 8) & 0x7fffffff))) {
    *(byte *)(lVar7 + 0xb) = *(byte *)(lVar7 + 0xb) | 0x80;
  }
  else {
    uVar3 = *(uint *)(lVar7 + 4);
    if (*(uint *)(lVar7 + 4) < uVar1) {
      uVar3 = uVar1;
    }
    QByteArray::reallocData(param_1,uVar3 + 1);
  }
  cVar5 = FUN_001f4c20(*(undefined8 *)param_1);
  lVar7 = *(long *)param_1;
  if ((cVar5 != '\0') || (*(long *)(lVar7 + 0x10) != 0x18)) {
    QByteArray::reallocData
              (param_1,*(int *)(lVar7 + 4) + 1,(ulong)(long)*(char *)(lVar7 + 0xb) >> 0x1f & 1);
  }
  lVar8 = *(long *)param_1;
  lVar8 = lVar8 + (long)*(int *)(lVar8 + 4) + *(long *)(lVar8 + 0x10);
  lVar7 = 0;
  while( true ) {
    lVar2 = lVar8 + lVar7;
    if ((&DAT_0043be29)[lVar7] == '\0') break;
    *(undefined1 *)(lVar8 + lVar7) = (&DAT_0043be29)[lVar7];
    lVar7 = lVar7 + 1;
  }
  lVar8 = *(long *)(local_10._0_8_ + 0x10);
  iVar4 = *(int *)(local_10._0_8_ + 4);
  for (lVar7 = 0; iVar4 != lVar7; lVar7 = lVar7 + 1) {
    *(undefined1 *)(lVar2 + lVar7) = *(undefined1 *)(local_10._0_8_ + lVar8 + lVar7);
  }
  *(undefined1 *)(lVar2 + iVar4) = 0x5d;
  QByteArray::resize((int)param_1);
  FUN_002016dc(local_10);
  FUN_002016dc(auStack_18);
  return param_1;
}

