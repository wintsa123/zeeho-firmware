// 功能：功能未能确认；可见对 Value::toQStringNoThrow、QMessageLogger::warning 的调用。
// rea decompile_all
// name: QV4::GlobalExtensions::method_qsTranslate
// address: 0x32a53c
// body: available
// range: 0x32a53c-0x32a7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::GlobalExtensions::method_qsTranslate(QV4::FunctionObject const*, QV4::Value const*,
   QV4::Value const*, int) */

undefined8
QV4::GlobalExtensions::method_qsTranslate
          (FunctionObject *param_1,Value *param_2,Value *param_3,int param_4)

{
  undefined8 *puVar1;
  ExecutionEngine *this;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  QString *pQVar6;
  long lVar7;
  long lVar8;
  QString aQStack_60 [8];
  QString aQStack_58 [8];
  undefined8 *local_50;
  QString aQStack_48 [8];
  long local_40;
  long local_38;
  ExecutionEngine *local_30;
  undefined8 uStack_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  FUN_001c0778(&local_30,param_1);
  if (param_4 < 2) {
    pcVar4 = "qsTranslate() requires at least two arguments";
  }
  else {
    cVar2 = FUN_00214ad8(param_3);
    if (cVar2 == '\0') {
      pcVar4 = "qsTranslate(): first argument (context) must be a string";
    }
    else {
      cVar2 = FUN_00214ad8(param_3 + 8);
      if (cVar2 == '\0') {
        pcVar4 = "qsTranslate(): second argument (sourceText) must be a string";
      }
      else {
        if ((param_4 == 2) || (cVar2 = FUN_00214ad8(param_3 + 0x10), cVar2 != '\0')) {
          pQVar6 = aQStack_60;
          Value::toQStringNoThrow();
          Value::toQStringNoThrow();
          local_50 = &QArrayData::shared_null;
          if (param_4 == 2) {
LAB_0032a688:
            iVar3 = -1;
          }
          else {
            Value::toQStringNoThrow();
            puVar1 = local_50;
            local_50 = local_20;
            local_20 = puVar1;
            FUN_001be5ec((QString *)&local_20);
            if (param_4 == 3) goto LAB_0032a688;
            cVar2 = FUN_00214ad8(param_3 + 0x18);
            iVar3 = 3;
            if (cVar2 != '\0') {
              local_20 = (undefined8 *)0x2;
              uStack_18 = 0;
              local_10 = 0;
              local_8 = "default";
              QMessageLogger::warning
                        ((char *)&local_20,
                         "qsTranslate(): specifying the encoding as fourth argument is deprecated");
              if (param_4 == 4) goto LAB_0032a688;
              iVar3 = 4;
            }
            iVar3 = FUN_001ebd34(param_3 + (long)iVar3 * 8);
          }
          if ((((*(long *)(local_30 + 0x3f8) != 0) &&
               (lVar7 = *(long *)(*(long *)(local_30 + 0x3f8) + 8), lVar7 != 0)) &&
              (lVar7 = *(long *)(lVar7 + 8), lVar7 != 0)) &&
             (lVar7 = *(long *)(lVar7 + 0x78), lVar7 != 0)) {
            *(undefined1 *)(lVar7 + 0x38) = 1;
          }
          QString::toUtf8_helper(pQVar6);
          lVar7 = *(long *)(local_40 + 0x10);
          QString::toUtf8_helper(aQStack_58);
          lVar8 = *(long *)(local_38 + 0x10);
          QString::toUtf8_helper((QString *)&local_50);
          QCoreApplication::translate
                    ((char *)(local_40 + lVar7),(char *)(local_38 + lVar8),
                     (char *)((long)local_20 + local_20[2]),iVar3);
          FUN_001b9960((QString *)&local_20);
          FUN_001b9960(&local_38);
          FUN_001b9960(&local_40);
          uVar5 = ExecutionEngine::newString(local_30,aQStack_48);
          FUN_001be5ec(aQStack_48);
          FUN_001be5ec((QString *)&local_50);
          FUN_001be5ec(aQStack_58);
          goto LAB_0032a5a4;
        }
        pcVar4 = "qsTranslate(): third argument (disambiguation) must be a string";
      }
    }
  }
  this = local_30;
  FUN_001be5a8((QString *)&local_20,pcVar4,0xffffffff);
  uVar5 = ExecutionEngine::throwError(this,(QString *)&local_20);
  pQVar6 = (QString *)&local_20;
LAB_0032a5a4:
  FUN_001be5ec(pQVar6);
  *(undefined8 *)(local_30 + 8) = uStack_28;
  return uVar5;
}

