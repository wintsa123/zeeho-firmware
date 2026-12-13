// 功能：IRBuilder：设置 Id。
// rea decompile_all
// name: QmlIR::IRBuilder::setId
// address: 0x1f1974
// body: available
// range: 0x1f1974-0x1f1c8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::setId(QQmlJS::AST::SourceLocation const&, QQmlJS::AST::Statement*) */

undefined1 __thiscall
QmlIR::IRBuilder::setId(IRBuilder *this,SourceLocation *param_1,Statement *param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  undefined1 uVar7;
  long lVar8;
  QString *pQVar9;
  int iVar10;
  QString aQStack_38 [8];
  SourceLocation local_30 [16];
  undefined8 local_20;
  int local_18;
  int local_14;
  undefined8 local_10;
  int local_8;
  int local_4;
  
  local_30 = (SourceLocation  [16])(**(code **)(*(long *)param_2 + 0x58))(param_2);
  local_20 = 0;
  local_18 = 0;
  local_14 = 0;
  if (*(int *)(param_2 + 8) == 0x16) {
    lVar8 = *(long *)(param_2 + 0x10);
    lVar5 = FUN_001f6064(lVar8);
    if (lVar5 != 0) {
      local_20 = *(undefined8 *)(lVar5 + 0x10);
      local_8 = *(int *)(lVar5 + 0x18);
      local_4 = *(int *)(lVar5 + 0x1c);
      goto LAB_001f19e0;
    }
    if (lVar8 != 0) goto LAB_001f1a40;
  }
  else {
LAB_001f1a40:
    asStringRef((Node *)this);
    local_20 = local_10;
LAB_001f19e0:
    local_18 = local_8;
    local_14 = local_4;
  }
  if (local_14 == 0) {
    FUN_001f5cd8((QString *)&local_10,"Invalid empty ID",0,0xffffffff);
    recordError(this,local_30,(QString *)&local_10);
    FUN_001be5ec((QString *)&local_10);
    return 0;
  }
  uVar3 = FUN_001f59b4(local_20,local_18);
  uVar3 = uVar3 & 0xffff;
  if (uVar3 - 0x41 < 0x3a && 5 < uVar3 - 0x5b) {
LAB_001f1ab0:
    cVar2 = FUN_001f5924(uVar3);
    if (cVar2 != '\0') goto LAB_001f1c14;
    pcVar6 = "IDs cannot start with an uppercase letter";
  }
  else {
    if (0x7f < uVar3) {
      cVar2 = QChar::isLetter_helper(uVar3);
      if (cVar2 != '\0') goto LAB_001f1ab0;
    }
    if (uVar3 == 0x5f) {
LAB_001f1c14:
      for (iVar10 = 1; iVar10 < local_14; iVar10 = iVar10 + 1) {
        uVar3 = FUN_001f59b4(local_20,iVar10 + local_18);
        uVar3 = uVar3 & 0xffff;
        if ((0x39 < uVar3 - 0x41 || uVar3 - 0x5b < 6) && (9 < uVar3 - 0x30)) {
          if (0x7f < uVar3) {
            cVar2 = QChar::isLetterOrNumber_helper(uVar3);
            if (cVar2 != '\0') goto LAB_001f1c84;
          }
          if (uVar3 != 0x5f) {
            pcVar6 = "IDs must contain only letters, numbers, and underscores";
            goto LAB_001f1ad8;
          }
        }
LAB_001f1c84:
      }
      pQVar9 = aQStack_38;
      QStringRef::toString();
      cVar2 = FUN_001f6458(this + 0x18,pQVar9);
      if (cVar2 == '\0') {
        lVar5 = *(long *)(this + 0x40);
        if (*(int *)(lVar5 + 4) == 0) {
          uVar7 = 1;
          uVar4 = QV4::Compiler::StringTableGenerator::registerString
                            (*(StringTableGenerator **)(this + 0x60),pQVar9);
          uVar1 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(lVar5 + 4) = uVar4;
          FUN_001f5e84(*(long *)(this + 0x40) + 0x1c,uVar1);
          FUN_001f5e9c(*(long *)(this + 0x40) + 0x1c,*(undefined4 *)(param_1 + 0xc));
        }
        else {
          FUN_001f5cd8((QString *)&local_10,"Property value set multiple times",0,0xffffffff);
          recordError(this,param_1,(QString *)&local_10);
          FUN_001be5ec((QString *)&local_10);
          uVar7 = 0;
        }
      }
      else {
        FUN_001f5cd8((QString *)&local_10,"ID illegally masks global JavaScript property",0,
                     0xffffffff);
        recordError(this,local_30,(QString *)&local_10);
        uVar7 = 0;
        FUN_001be5ec((QString *)&local_10);
      }
      goto LAB_001f1aec;
    }
    pcVar6 = "IDs must start with a letter or underscore";
  }
LAB_001f1ad8:
  uVar7 = 0;
  pQVar9 = (QString *)&local_10;
  FUN_001f5cd8(pQVar9,pcVar6,0,0xffffffff);
  recordError(this,local_30,pQVar9);
LAB_001f1aec:
  FUN_001be5ec(pQVar9);
  return uVar7;
}

