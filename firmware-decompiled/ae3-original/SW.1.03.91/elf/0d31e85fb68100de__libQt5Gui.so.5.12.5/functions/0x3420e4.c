// 功能：功能未能确认；可见对 QPainterPath::elementCount、endl 的调用。
// rea decompile_all
// name: operator<<
// address: 0x3420e4
// body: available
// range: 0x3420e4-0x342277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPainterPath const&) */

long * operator<<(long *param_1,long *param_2,QPainterPath *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  int local_58;
  double local_50;
  double local_30;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  *(undefined1 *)(*param_2 + 0x20) = 0;
  puVar3 = (undefined8 *)FUN_001f37f0(param_2,"QPainterPath: Element count=");
  iVar1 = QPainterPath::elementCount(param_3);
  QTextStream::operator<<((QTextStream *)*puVar3,iVar1);
  puVar3 = (undefined8 *)FUN_001f3370(puVar3);
  iVar1 = 0;
  endl((QTextStream *)*puVar3);
  local_20 = DAT_0049d498;
  uStack_1f = DAT_0049d499;
  uStack_1e = DAT_0049d49a;
  uStack_1d = DAT_0049d49b;
  uStack_1c = DAT_0049d49c;
  uStack_1b = DAT_0049d49d;
  uStack_1a = DAT_0049d49e;
  uStack_19 = DAT_0049d49f;
  uStack_18 = DAT_0049d4a0;
  uStack_17 = DAT_0049d4a1;
  uStack_16 = DAT_0049d4a2;
  uStack_15 = DAT_0049d4a3;
  uStack_14 = DAT_0049d4a4;
  uStack_13 = DAT_0049d4a5;
  uStack_12 = DAT_0049d4a6;
  uStack_11 = DAT_0049d4a7;
  uStack_10 = DAT_0049d4a8;
  uStack_f = DAT_0049d4a9;
  uStack_e = DAT_0049d4aa;
  uStack_d = DAT_0049d4ab;
  uStack_c = DAT_0049d4ac;
  uStack_b = DAT_0049d4ad;
  uStack_a = DAT_0049d4ae;
  uStack_9 = DAT_0049d4af;
  uStack_8 = DAT_0049d4b0;
  uStack_7 = DAT_0049d4b1;
  uStack_6 = DAT_0049d4b2;
  uStack_5 = DAT_0049d4b3;
  uStack_4 = DAT_0049d4b4;
  uStack_3 = DAT_0049d4b5;
  uStack_2 = DAT_0049d4b6;
  uStack_1 = DAT_0049d4b7;
  while( true ) {
    iVar2 = QPainterPath::elementCount(param_3);
    lVar4 = *param_2;
    if (iVar2 <= iVar1) break;
    *(undefined1 *)(lVar4 + 0x20) = 0;
    uVar5 = FUN_001f37f0(param_2,&DAT_0043900d);
    QPainterPath::elementAt(param_3,iVar1);
    uVar5 = FUN_001f37f0(uVar5,*(undefined8 *)(&local_20 + (long)local_58 * 8));
    puVar3 = (undefined8 *)FUN_001f37f0(uVar5,&DAT_00439012);
    QPainterPath::elementAt(param_3,iVar1);
    QTextStream::operator<<((QTextStream *)*puVar3,local_50);
    uVar5 = FUN_001f3370(puVar3);
    puVar3 = (undefined8 *)FUN_001f37f0(uVar5,&DAT_00439016);
    QPainterPath::elementAt(param_3,iVar1);
    iVar1 = iVar1 + 1;
    QTextStream::operator<<((QTextStream *)*puVar3,local_30);
    puVar3 = (undefined8 *)FUN_001f3370(puVar3);
    QTextStream::operator<<((QTextStream *)*puVar3,')');
    puVar3 = (undefined8 *)FUN_001f3370(puVar3);
    endl((QTextStream *)*puVar3);
  }
  iVar1 = *(int *)(lVar4 + 0x18);
  *param_1 = lVar4;
  *(int *)(lVar4 + 0x18) = iVar1 + 1;
  return param_1;
}

