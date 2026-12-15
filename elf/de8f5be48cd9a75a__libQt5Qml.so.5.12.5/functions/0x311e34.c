// 功能：功能未能确认；可见对 QQmlJavaScriptExpression::function、getPropertyData 的调用。
// rea decompile_all
// name: QQmlBinding::update
// address: 0x311e34
// body: available
// range: 0x311e34-0x311fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlBinding::update(QFlags<QQmlPropertyData::WriteFlag>) */

void QQmlBinding::update(QQmlBinding *param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                        QQmlContextData *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  QQmlPropertyData *local_38;
  long local_30;
  undefined8 local_28;
  QQmlPropertyData aQStack_20 [8];
  long *local_18;
  
  if (((((((uint)*(ulong *)(param_1 + 0x60) >> 1 & 1) != 0) &&
        (lVar3 = *(long *)(param_1 + 0x20), lVar3 != 0)) && (*(long *)(lVar3 + 8) != 0)) &&
      ((((*(byte *)(lVar3 + 0x14) & 1) == 0 || (*(long *)(lVar3 + 0x40) == 0)) ||
       ((*(byte *)(*(long *)(*(long *)(lVar3 + 0x40) + 8) + 0x20) >> 2 & 1) == 0)))) &&
     (((uVar1 = *(ulong *)(param_1 + 0x60) & 0xfffffffffffffffc, uVar1 != 0 &&
       (*(long *)(uVar1 + 8) != 0)) && ((*(byte *)(*(long *)(uVar1 + 8) + 0x20) >> 2 & 1) == 0)))) {
    pbVar2 = (byte *)FUN_001c05e8(uVar1,0);
    if ((pbVar2 == (byte *)0x0) || ((*pbVar2 >> 5 & 1) == 0)) {
      if ((*(ulong *)(param_1 + 0x60) & 1) == 0) {
        *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 1;
        FUN_00313258(aQStack_20,param_1);
        local_30 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 8) + 0x10);
        local_28 = *(undefined8 *)(local_30 + 8);
        if (((uint)*(undefined8 *)(param_1 + 0x68) >> 1 & 1) != 0) {
          param_2 = param_2 | 1;
        }
        QQmlJavaScriptExpression::function((QQmlJavaScriptExpression *)param_1);
        (**(code **)(*(long *)param_1 + 0x48))(param_1,aQStack_20,param_2,(QQmlProperty *)&local_30)
        ;
        if (*local_18 != 0) {
          *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) & 0xfffffffffffffffe;
        }
        *(undefined8 *)(local_30 + 8) = local_28;
        FUN_00313294(aQStack_20);
      }
      else {
        local_38 = (QQmlPropertyData *)0x0;
        FUN_00259f00(aQStack_20);
        getPropertyData(param_1,&local_38,aQStack_20);
        QQmlPropertyPrivate::restore
                  ((QQmlPropertyPrivate *)(*(ulong *)(param_1 + 0x60) & 0xfffffffffffffffc),
                   (QObject *)local_38,aQStack_20,(QQmlPropertyData *)0x0,param_5);
        QQmlAbstractBinding::printBindingLoopError((QQmlProperty *)&local_30);
        QQmlProperty::~QQmlProperty((QQmlProperty *)&local_30);
      }
    }
  }
  return;
}

