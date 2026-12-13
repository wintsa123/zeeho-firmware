// 功能：功能未能确认；可见对 QQmlScriptString、QAbstractAnimationJob::QAbstractAnimationJob 的调用。
// rea decompile_all
// name: FUN_00226b48
// address: 0x226b48
// body: available
// range: 0x226b48-0x226c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00226b48(QQuickAbstractAnimation *param_1,undefined8 param_2,undefined8 param_3,int param_4
                 )

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  undefined8 uVar5;
  QAbstractAnimationJob *this;
  long lVar6;
  int iVar7;
  QString aQStack_8 [8];
  
  lVar6 = *(long *)(param_1 + 8);
  *(bool *)(lVar6 + 0xb1) = param_4 == 1;
  *(undefined1 *)(lVar6 + 0xb0) = 0;
  if (*(int *)(*(long *)(lVar6 + 0xa0) + 4) != 0) {
    for (iVar7 = 0; iVar2 = FUN_00229c8c(param_2), iVar7 < iVar2; iVar7 = iVar7 + 1) {
      pbVar3 = (byte *)FUN_0022a638(param_2,iVar7);
      if ((*(long **)(pbVar3 + 0x40) != (long *)0x0) &&
         (iVar2 = (**(code **)(**(long **)(pbVar3 + 0x40) + 0x10))(), iVar2 == 0)) {
        lVar4 = *(long *)(pbVar3 + 0x40) + -0x10;
        if (*(long *)(pbVar3 + 0x40) == 0) {
          lVar4 = 0;
        }
        FUN_002347d4(aQStack_8,lVar4);
        cVar1 = operator==(aQStack_8,(QString *)(lVar6 + 0xa0));
        FUN_0021a56c(aQStack_8);
        if (cVar1 != '\0') {
          lVar4 = *(long *)(pbVar3 + 0x40) + -0x10;
          if (*(long *)(pbVar3 + 0x40) == 0) {
            lVar4 = 0;
          }
          FUN_00234798(aQStack_8,lVar4);
          QQmlScriptString::operator=
                    ((QQmlScriptString *)(lVar6 + 0xa8),(QQmlScriptString *)aQStack_8);
          QQmlScriptString::~QQmlScriptString((QQmlScriptString *)aQStack_8);
          *(undefined1 *)(lVar6 + 0xb0) = 1;
          *pbVar3 = *pbVar3 | 2;
          break;
        }
      }
    }
  }
  uVar5 = FUN_002252f4(lVar6);
  this = operator_new(0x80);
  QAbstractAnimationJob::QAbstractAnimationJob(this);
  *(undefined ***)this = &PTR_FUN_00425bd8;
  *(undefined8 *)(this + 0x78) = uVar5;
  QQuickAbstractAnimation::initInstance(param_1,this);
  return;
}

