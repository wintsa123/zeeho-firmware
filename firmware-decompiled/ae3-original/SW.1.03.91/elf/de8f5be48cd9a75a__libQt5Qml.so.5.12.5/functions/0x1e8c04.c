// 功能：Codegen：初始化 AndDestructureBindingElement。
// rea decompile_all
// name: QV4::Compiler::Codegen::initializeAndDestructureBindingElement
// address: 0x1e8c04
// body: available
// range: 0x1e8c04-0x1e8f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::initializeAndDestructureBindingElement(QQmlJS::AST::PatternElement*,
   QV4::Compiler::Codegen::Reference const&, bool) */

void __thiscall
QV4::Compiler::Codegen::initializeAndDestructureBindingElement
          (Codegen *this,PatternElement *param_1,Reference *param_2,bool param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_110 [16];
  int local_100 [10];
  undefined1 auStack_d8 [24];
  int local_c0 [10];
  undefined1 auStack_98 [16];
  byte local_88;
  Reference aRStack_80 [40];
  undefined1 auStack_58 [24];
  undefined8 *local_40 [5];
  undefined1 auStack_18 [24];
  
  lVar5 = *(long *)(this + 0x68);
  uVar1 = *(undefined4 *)(lVar5 + 0x1c);
  if (*(int *)param_2 == 1) {
    Reference::storeOnStack();
  }
  else {
    FUN_001ebff8((Reference *)local_100,param_2);
  }
  targetForPatternElement((PatternElement *)this);
  if (param_3) {
    local_88 = local_88 & 0xfb;
  }
  if (this[0x91] != (Codegen)0x0) goto LAB_001e8d64;
  if (*(long *)(param_1 + 0x38) == 0) {
    cVar2 = Reference::operator==((Reference *)local_100,(Reference *)local_c0);
    if ((cVar2 == '\0') && (local_100[0] != 0)) {
      Reference::loadInAccumulator((Reference *)local_100);
      Reference::storeConsumeAccumulator();
      puVar3 = auStack_18;
LAB_001e8dc0:
      FUN_001be5ec(puVar3);
    }
    if ((*(long **)(param_1 + 0x30) != (long *)0x0) &&
       (lVar4 = (**(code **)(**(long **)(param_1 + 0x30) + 0x38))(), lVar4 != 0)) {
      if (local_c0[0] != 4) {
        Reference::storeOnStack();
        FUN_001ec0d4((Reference *)local_c0,local_40);
        FUN_001be5ec(auStack_18);
      }
      lVar4 = *(long *)(param_1 + 0x30);
      if (lVar4 != 0) {
        if (*(int *)(lVar4 + 8) == 2) {
          if (*(long *)(lVar4 + 0x10) != 0) {
            destructureElementList
                      ((Reference *)this,(PatternElementList *)local_c0,
                       SUB81(*(long *)(lVar4 + 0x10),0));
            goto LAB_001e8d64;
          }
        }
        else if ((*(int *)(lVar4 + 8) == 0x3b) && (*(long *)(lVar4 + 0x10) != 0)) {
          destructurePropertyList
                    ((Reference *)this,(PatternPropertyList *)local_c0,
                     SUB81(*(long *)(lVar4 + 0x10),0));
          goto LAB_001e8d64;
        }
        Reference::loadInAccumulator((Reference *)local_c0);
        local_40[0] = (undefined8 *)((ulong)local_40[0] & 0xffffffffffffff00);
        FUN_001d1be4(*(undefined8 *)(this + 0x68),0x46,local_40,0xffffffff);
      }
    }
  }
  else {
    if (local_100[0] == 0) {
      local_40[0] = &QArrayData::shared_null;
      FUN_001ee2b8(aRStack_80,this,*(long *)(param_1 + 0x38),local_40);
      FUN_001be5ec(local_40);
      if (this[0x91] == (Codegen)0x0) {
        Reference::loadInAccumulator(aRStack_80);
LAB_001e8cd0:
        Reference::storeConsumeAccumulator();
        FUN_001be5ec(auStack_18);
LAB_001e8dbc:
        puVar3 = auStack_58;
        goto LAB_001e8dc0;
      }
    }
    else {
      cVar2 = Reference::operator==((Reference *)local_100,(Reference *)local_c0);
      if (cVar2 == '\0') {
        Reference::loadInAccumulator((Reference *)local_100);
        FUN_001ebdb0(auStack_110,*(undefined8 *)(this + 0x68));
        local_40[0] = &QArrayData::shared_null;
        FUN_001ee2b8(aRStack_80,this,*(undefined8 *)(param_1 + 0x38),local_40);
        FUN_001be5ec(local_40);
        if (this[0x91] == (Codegen)0x0) {
          Reference::loadInAccumulator(aRStack_80);
          FUN_001ee7c8(auStack_110);
          goto LAB_001e8cd0;
        }
      }
      else {
        Reference::loadInAccumulator((Reference *)local_100);
        FUN_001ebdb0(auStack_110,*(undefined8 *)(this + 0x68));
        local_40[0] = &QArrayData::shared_null;
        FUN_001ee2b8(aRStack_80,this,*(undefined8 *)(param_1 + 0x38),local_40);
        FUN_001be5ec(local_40);
        if (this[0x91] == (Codegen)0x0) {
          Reference::loadInAccumulator(aRStack_80);
          Reference::storeConsumeAccumulator();
          FUN_001be5ec(auStack_18);
          FUN_001ee7c8(auStack_110);
          goto LAB_001e8dbc;
        }
      }
      FUN_001ee7c8(auStack_110);
    }
    FUN_001be5ec(auStack_58);
  }
LAB_001e8d64:
  FUN_001be5ec(auStack_98);
  FUN_001be5ec(auStack_d8);
  *(undefined4 *)(lVar5 + 0x1c) = uVar1;
  return;
}

