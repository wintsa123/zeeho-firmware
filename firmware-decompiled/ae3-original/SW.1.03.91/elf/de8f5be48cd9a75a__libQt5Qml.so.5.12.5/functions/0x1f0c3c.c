// 功能：IRBuilder：设置 BindingValue。
// rea decompile_all
// name: QmlIR::IRBuilder::setBindingValue
// address: 0x1f0c3c
// body: available
// range: 0x1f0c3c-0x1f0f0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::setBindingValue(QV4::CompiledData::Binding*, QQmlJS::AST::Statement*,
   QQmlJS::AST::Node*) */

void __thiscall
QmlIR::IRBuilder::setBindingValue(IRBuilder *this,Binding *param_1,Statement *param_2,Node *param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  CompiledFunctionOrExpression *pCVar4;
  undefined8 *puVar5;
  ulong extraout_x1;
  long lVar6;
  double dVar7;
  double dVar8;
  long local_28;
  long local_20;
  QChar *local_18;
  int local_10 [2];
  char *local_8;
  
  (**(code **)(*(long *)param_2 + 0x58))(param_2);
  FUN_001f5e84(param_1 + 0x14);
  FUN_001f5e9c(param_1 + 0x14,extraout_x1 >> 0x20);
  *(uint *)(param_1 + 4) = (uint)*(ushort *)(param_1 + 4);
  if ((*(long *)(this + 0x48) != 0) && (*(int *)(*(long *)(this + 0x48) + 4) < 0)) {
    FUN_001f6034(param_1 + 4,8);
  }
  lVar3 = FUN_001f6050(param_2);
  if (lVar3 != 0) {
    lVar6 = *(long *)(lVar3 + 0x10);
    lVar3 = FUN_001f6064(lVar6);
    if (lVar3 == 0) {
      iVar1 = *(int *)(lVar6 + 8);
      if (iVar1 == 0x50) {
        *(uint *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x10000;
        param_1[8] = (Binding)0x1;
      }
      else if (iVar1 == 0x17) {
        param_1[8] = (Binding)0x0;
        *(uint *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x10000;
      }
      else {
        lVar3 = FUN_001f6078(lVar6);
        if (lVar3 == 0) {
          if (iVar1 == 7) {
            lVar3 = *(long *)(lVar6 + 0x10);
            if ((lVar3 != 0) && (*(int *)(lVar3 + 8) == 0x23)) {
              tryGeneratingTranslationBinding
                        (this,(QStringRef *)(lVar3 + 0x10),*(ArgumentList **)(lVar6 + 0x18),param_1)
              ;
            }
            goto LAB_001f0d00;
          }
          if (iVar1 == 0x20) {
            FUN_001f6034(param_1 + 4,0x200);
            goto LAB_001f0d00;
          }
          if ((iVar1 != 0x53) || (lVar3 = FUN_001f6078(*(undefined8 *)(lVar6 + 0x10)), lVar3 == 0))
          goto LAB_001f0d00;
          dVar8 = *(double *)(lVar3 + 0x10);
          dVar7 = -dVar8;
          *(uint *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x20000;
        }
        else {
          dVar7 = *(double *)(lVar3 + 0x10);
          *(uint *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x20000;
          dVar8 = dVar7;
        }
        if (NAN(dVar8)) {
          dVar7 = NAN;
        }
        uVar2 = QV4::Compiler::JSUnitGenerator::registerConstant
                          (*(JSUnitGenerator **)(this + 0x60),(ulong)dVar7 ^ 0xfffc000000000000);
        *(undefined4 *)(param_1 + 8) = uVar2;
      }
    }
    else {
      *(uint *)(param_1 + 4) = *(ushort *)(param_1 + 4) | 0x30000;
      QStringRef::toString();
      uVar2 = QV4::Compiler::StringTableGenerator::registerString
                        (*(StringTableGenerator **)(this + 0x60),(QString *)local_10);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      FUN_001be5ec((QString *)local_10);
    }
  }
LAB_001f0d00:
  if (*(uint *)(param_1 + 4) >> 0x10 == 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x60000;
    pCVar4 = QQmlJS::MemoryPool::New<QmlIR::CompiledFunctionOrExpression>
                       (*(MemoryPool **)(this + 0x50));
    *(Node **)pCVar4 = param_3;
    *(Statement **)(pCVar4 + 8) = param_2;
    FUN_001d5efc(local_10,"expression for ");
    FUN_001d9af0(&local_28,*(undefined8 *)(this + 0x60),*(undefined4 *)param_1);
    QString::QString((QString *)&local_20,*(int *)(local_28 + 4) + local_10[0],0);
    local_18 = (QChar *)(local_20 + *(long *)(local_20 + 0x10));
    QAbstractConcatenable::appendLatin1To(local_8,local_10[0],local_18);
    local_18 = local_18 + (long)local_10[0] * 2;
    FUN_001d5f3c(&local_28);
    uVar2 = QV4::Compiler::StringTableGenerator::registerString
                      (*(StringTableGenerator **)(this + 0x60),(QString *)&local_20);
    *(undefined4 *)(pCVar4 + 0x10) = uVar2;
    FUN_001be5ec((QString *)&local_20);
    FUN_001be5ec(&local_28);
    lVar3 = bindingsTarget(this);
    puVar5 = *(undefined8 **)(lVar3 + 0x28);
    lVar3 = puVar5[1];
    *(undefined8 *)(pCVar4 + 0x18) = 0;
    if (lVar3 == 0) {
      *puVar5 = pCVar4;
    }
    else {
      *(CompiledFunctionOrExpression **)(lVar3 + 0x18) = pCVar4;
    }
    iVar1 = *(int *)(puVar5 + 2);
    puVar5[1] = pCVar4;
    *(int *)(puVar5 + 2) = iVar1 + 1;
    *(int *)(param_1 + 8) = iVar1;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

