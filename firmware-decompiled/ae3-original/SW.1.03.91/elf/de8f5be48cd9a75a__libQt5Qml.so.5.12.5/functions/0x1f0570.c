// 功能：Document：移除 ScriptPragmas。
// rea decompile_all
// name: QmlIR::Document::removeScriptPragmas
// address: 0x1f0570
// body: available
// range: 0x1f0570-0x1f072b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::Document::removeScriptPragmas(QString&) */

void QmlIR::Document::removeScriptPragmas(QString *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong unaff_x27;
  ulong unaff_x28;
  undefined1 auStack_c0 [12];
  undefined4 local_b4;
  Lexer aLStack_b0 [144];
  int local_20;
  int local_1c;
  
  QQmlJS::Lexer::Lexer(aLStack_b0,(Engine *)0x0);
  QQmlJS::Lexer::setCode(aLStack_b0,param_1,0,true);
  iVar3 = QQmlJS::Lexer::lex(aLStack_b0);
  while (iVar3 == 0xf) {
    iVar4 = FUN_001f5d10(aLStack_b0);
    iVar1 = local_1c;
    iVar3 = QQmlJS::Lexer::lex(aLStack_b0);
    if ((iVar3 != 0x6d) || (iVar1 != local_1c)) break;
    iVar3 = FUN_001f5d10(aLStack_b0);
    QString::midRef((int)param_1,iVar3);
    unaff_x28 = unaff_x28 & 0xffffffff00000000 | 6;
    uVar6 = FUN_001f5a98(auStack_c0);
    iVar3 = QString::compare_helper(uVar6,local_b4,unaff_x28,"pragma",1);
    if ((iVar3 != 0) ||
       ((iVar3 = QQmlJS::Lexer::lex(aLStack_b0), iVar3 != 0x1d || (iVar1 != local_1c)))) break;
    iVar3 = FUN_001f5d10(aLStack_b0);
    QString::midRef((int)param_1,iVar3);
    iVar5 = FUN_001f5d10(aLStack_b0);
    iVar5 = iVar5 + local_20;
    iVar3 = QQmlJS::Lexer::lex(aLStack_b0);
    if (iVar1 == local_1c) break;
    unaff_x27 = unaff_x27 & 0xffffffff00000000 | 7;
    cVar2 = operator==(unaff_x27,"library",auStack_c0);
    if (cVar2 == '\0') break;
    FUN_001f59c8(param_1);
    lVar7 = *(long *)param_1;
    lVar9 = *(long *)(lVar7 + 0x10);
    for (lVar8 = 0; (int)lVar8 < iVar5 - iVar4; lVar8 = lVar8 + 1) {
      *(undefined2 *)(lVar7 + lVar9 + (long)iVar4 * 2 + lVar8 * 2) = 0x20;
    }
  }
  FUN_001f5d70(aLStack_b0);
  return;
}

