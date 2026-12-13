// 功能：IRBuilder：追加 Binding。
// rea decompile_all
// name: QmlIR::IRBuilder::appendBinding
// address: 0x1f16d0
// body: available
// range: 0x1f16d0-0x1f1897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::appendBinding(QQmlJS::AST::SourceLocation const&, QQmlJS::AST::SourceLocation
   const&, unsigned int, int, bool, bool) */

void __thiscall
QmlIR::IRBuilder::appendBinding
          (IRBuilder *this,SourceLocation *param_1,SourceLocation *param_2,uint param_3,int param_4,
          bool param_5,bool param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  uint *puVar5;
  Binding *pBVar6;
  ulong uVar7;
  QString aQStack_18 [8];
  long local_10;
  undefined8 uStack_8;
  
  FUN_001d9af0(aQStack_18,*(undefined8 *)(this + 0x60),param_3);
  FUN_001d5efc((QString *)&local_10,"id");
  cVar4 = QString::operator==(aQStack_18,local_10,uStack_8);
  FUN_001be5ec(aQStack_18);
  if (cVar4 == '\0') {
    puVar5 = (uint *)FUN_001f618c(*(undefined8 *)(this + 0x50));
    uVar2 = *(undefined4 *)(param_2 + 8);
    uVar3 = *(uint *)param_2;
    *puVar5 = param_3;
    puVar5[6] = uVar3;
    FUN_001f5e84(puVar5 + 4,uVar2);
    uVar7 = -(ulong)((uint)param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_4 << 3;
    puVar1 = puVar5 + 1;
    FUN_001f5e9c(puVar5 + 4,*(undefined4 *)(param_2 + 0xc));
    puVar5[5] = *(uint *)(*(long *)(*(long *)(this + 0x30) + uVar7 +
                                   *(long *)(*(long *)(this + 0x30) + 0x10)) + 0x18);
    puVar5[1] = puVar5[1] & 0xffff0000;
    if ((*(long *)(this + 0x48) != 0) && (*(int *)(*(long *)(this + 0x48) + 4) < 0)) {
      FUN_001f6034(puVar1,8);
    }
    uVar3 = (ushort)puVar5[1] | 0x90000;
    if (**(int **)(*(long *)(this + 0x30) + uVar7 + *(long *)(*(long *)(this + 0x30) + 0x10)) != 0)
    {
      uVar3 = (ushort)puVar5[1] | 0x70000;
    }
    puVar5[1] = uVar3;
    if (param_6) {
      FUN_001f6034(puVar1,4);
    }
    if (param_5) {
      FUN_001f6034(puVar1,0x20);
    }
    puVar5[2] = param_4;
    pBVar6 = (Binding *)bindingsTarget(this);
    Object::appendBinding(pBVar6,SUB81(puVar5,0));
    if (*(int *)(local_10 + 4) == 0) goto LAB_001f1774;
    param_2 = param_1;
  }
  else {
    FUN_001f5cd8((QString *)&local_10,"Invalid component id specification",0,0xffffffff);
  }
  recordError(this,param_2,(QString *)&local_10);
LAB_001f1774:
  FUN_001be5ec((QString *)&local_10);
  return;
}

