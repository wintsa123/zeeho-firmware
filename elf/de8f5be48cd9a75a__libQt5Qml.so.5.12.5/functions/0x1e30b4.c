// 功能：功能未能确认；可见对 qHash 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::referenceForName
// address: 0x1e30b4
// body: available
// range: 0x1e30b4-0x1e3377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::referenceForName(QString const&, bool, QQmlJS::AST::SourceLocation
   const&) */

void QV4::Compiler::Codegen::referenceForName(QString *param_1,bool param_2,SourceLocation *param_3)

{
  long lVar1;
  undefined4 uVar2;
  QString *this;
  long lVar3;
  long *plVar4;
  QString *pQVar5;
  undefined8 *puVar6;
  int local_a0;
  byte local_9c;
  byte local_9b;
  byte local_9a;
  undefined4 local_98;
  undefined4 local_94;
  undefined *local_80 [5];
  QString aQStack_58 [16];
  byte local_48;
  undefined8 *local_40;
  undefined8 local_38;
  QString aQStack_18 [16];
  undefined2 local_8;
  
  pQVar5 = (QString *)(ulong)param_2;
  FUN_001db27c(&local_a0,*(undefined8 *)(param_1 + 0x48));
  if (2 < local_a0 - 3U) {
    FUN_001ebe54(&local_40,param_1,6);
    QString::operator=(aQStack_18,pQVar5);
    local_8 = CONCAT11(local_8._1_1_ & 0xfe | local_a0 == 1,
                       (byte)local_8 & 0x7f |
                       (param_1[0x79] != (QString)0x0 && local_a0 - 1U < 2) << 7);
    if ((local_8 & 0x180) == 0) {
      if (*(int *)(*(long *)(param_1 + 0x80) + 0x20) == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = qHash(pQVar5,*(uint *)(*(long *)(param_1 + 0x80) + 0x24));
      }
      plVar4 = (long *)FUN_001dfb00(param_1 + 0x80,pQVar5,uVar2);
      if (*plVar4 != *(long *)(param_1 + 0x80)) {
        local_8 = local_8 | 0x80;
      }
    }
    FUN_001ebea8();
    this = aQStack_18;
    goto LAB_001e3228;
  }
  if ((local_9c != 0) && (((ulong)param_3 & 0xff) != 0)) {
    local_80[0] = &DAT_00385298;
    local_40 = (undefined8 *)0x0;
    local_38 = 0;
    (**(code **)(*(long *)param_1 + 0x6e0))(param_1,&local_40,local_80);
    FUN_001be5ec(local_80);
  }
  local_40 = &QArrayData::shared_null;
  FUN_001ebe10(local_80,&local_40);
  FUN_001be5ec(&local_40);
  if (local_a0 == 4) {
    FUN_001ebf78(&local_40,param_1,local_94,1);
  }
  else if (local_a0 == 5) {
    FUN_001ebe54(&local_40,param_1,9);
    local_38 = CONCAT44(local_38._4_4_,local_94);
  }
  else {
    FUN_001ebe54(&local_40,param_1,5);
    local_38 = CONCAT44(local_98,local_94);
  }
  FUN_001ec0d4(local_80,&local_40);
  FUN_001be5ec(aQStack_18);
  if ((int)local_80[0] == 4) {
    puVar6 = *(undefined8 **)pQVar5;
    if (puVar6 == &QArrayData::shared_null) {
      local_38 = 0;
    }
    else {
      local_38 = (long)puVar6 + puVar6[2];
    }
    local_40 = (undefined8 *)(long)*(int *)((long)puVar6 + 4);
    if (param_1[0x28] == (QString)0x0) {
      lVar3 = *(long *)(param_1 + 0x30);
      lVar1 = lVar3 + *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 0x10;
      lVar3 = FUN_001eed88(lVar3 + *(long *)(lVar3 + 0x10),lVar1,&local_40,0);
      if (lVar1 == lVar3) goto LAB_001e31ec;
    }
    local_48 = local_48 | 0x40;
  }
LAB_001e31ec:
  this = aQStack_58;
  local_48 = local_48 & 0xf0 |
             local_48 & 2 | local_9c & 1 | (local_9b & 1) << 2 | (local_9a & 1) << 3;
  QString::operator=(this,pQVar5);
  FUN_001ebea8();
LAB_001e3228:
  FUN_001be5ec(this);
  return;
}

