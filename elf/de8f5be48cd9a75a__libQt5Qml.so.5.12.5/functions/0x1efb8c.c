// 功能：Object：追加 Property。
// rea decompile_all
// name: QmlIR::Object::appendProperty
// address: 0x1efb8c
// body: available
// range: 0x1efb8c-0x1efcb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::Object::appendProperty(QmlIR::Property*, QString const&, bool, QQmlJS::AST::SourceLocation
   const&, QQmlJS::AST::SourceLocation*) */

void QmlIR::Object::appendProperty
               (Property *param_1,QString *param_2,bool param_3,SourceLocation *param_4,
               SourceLocation *param_5)

{
  Property *pPVar1;
  undefined8 uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  char *pcVar6;
  long lVar7;
  undefined8 *in_x5;
  undefined8 *in_x8;
  undefined8 *puVar8;
  
  pPVar1 = *(Property **)(param_1 + 0x20);
  if (*(Property **)(param_1 + 0x20) == (Property *)0x0) {
    pPVar1 = param_1;
  }
  puVar8 = *(undefined8 **)(pPVar1 + 0x50);
  for (piVar5 = (int *)*puVar8; piVar5 != (int *)0x0; piVar5 = *(int **)(piVar5 + 4)) {
    if (*(int *)param_2 == *piVar5) {
      pcVar6 = "Duplicate property name";
      goto LAB_001efbf4;
    }
  }
  cVar4 = FUN_001f58e0(*(long *)(ulong)param_3 + *(long *)(*(long *)(ulong)param_3 + 0x10));
  if (cVar4 == '\0') {
    lVar7 = puVar8[1];
    *(undefined8 *)(param_2 + 0x10) = 0;
    if (lVar7 == 0) {
      *puVar8 = param_2;
    }
    else {
      *(QString **)(lVar7 + 0x10) = param_2;
    }
    iVar3 = *(int *)(puVar8 + 2);
    puVar8[1] = param_2;
    *(int *)(puVar8 + 2) = iVar3 + 1;
    if (((ulong)param_4 & 0xff) != 0) {
      if (*(int *)(pPVar1 + 0xc) != -1) {
        uVar2 = *(undefined8 *)(param_5 + 8);
        *in_x5 = *(undefined8 *)param_5;
        in_x5[1] = uVar2;
        pcVar6 = "Duplicate default property";
        goto LAB_001efbf4;
      }
      *(int *)(pPVar1 + 0xc) = iVar3;
    }
    *in_x8 = &QArrayData::shared_null;
  }
  else {
    pcVar6 = "Property names cannot begin with an upper case letter";
LAB_001efbf4:
    FUN_001f5ca0(pcVar6,0,0xffffffff);
  }
  return;
}

