// 功能：功能未能确认；可见对 QJsonValue::QJsonValue、QV4::Value::toQString 的调用。
// rea decompile_all
// name: FUN_0023355c
// address: 0x23355c
// body: available
// range: 0x23355c-0x23373b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QJsonValue * FUN_0023355c(QJsonValue *param_1,ulong *param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  double dVar10;
  undefined8 *local_18;
  QString aQStack_10 [16];
  
  uVar5 = *param_2;
  if (uVar5 >> 0x2f < 7) {
    if (uVar5 >> 0x20 == 0x30000) {
      QJsonValue::QJsonValue(param_1,(int)uVar5 != 0);
    }
    else {
      if (uVar5 >> 0x20 == 0x28000) {
        uVar6 = 0;
      }
      else {
        if (uVar5 != 0) {
          cVar1 = FUN_00214ad8();
          if (cVar1 != '\0') {
            FUN_00214b30(aQStack_10,param_2);
            QJsonValue::QJsonValue(param_1,aQStack_10);
            FUN_001be5ec(aQStack_10);
            return param_1;
          }
          puVar2 = (undefined8 *)FUN_00214b08(param_2);
          lVar7 = *(long *)(*(long *)*puVar2 + 8);
          puVar8 = *(ulong **)(lVar7 + 8);
          *(ulong **)(lVar7 + 8) = puVar8 + 1;
          cVar1 = FUN_001c05cc(param_2);
          if (cVar1 == '\0') {
            plVar3 = (long *)0x0;
          }
          else {
            plVar3 = (long *)*param_2;
            if (*(char *)(*(long *)(*plVar3 + 0x10) + 0x13) != '\x04') {
              plVar3 = (long *)0x0;
            }
          }
          *puVar8 = (ulong)plVar3;
          cVar1 = FUN_001c05cc(puVar8);
          if (cVar1 == '\0') {
            puVar9 = *(undefined8 **)(lVar7 + 8);
            *(undefined8 **)(lVar7 + 8) = puVar9 + 1;
            local_18 = puVar9;
            puVar2 = (undefined8 *)FUN_00214b08(param_2);
            if (puVar2 == (undefined8 *)0x0) {
              uVar6 = 0;
            }
            else {
              uVar6 = *puVar2;
            }
            *puVar9 = uVar6;
            lVar4 = FUN_002127a0(&local_18);
            if (lVar4 == 0) {
              QV4::Value::toQString();
              QJsonValue::QJsonValue(param_1,aQStack_10);
              FUN_001be5ec(aQStack_10);
            }
            else {
              FUN_0023373c(aQStack_10,lVar4,param_3);
              QJsonValue::QJsonValue(param_1,(QJsonObject *)aQStack_10);
              QJsonObject::~QJsonObject((QJsonObject *)aQStack_10);
            }
          }
          else {
            FUN_00233424(aQStack_10,puVar8,param_3);
            QJsonValue::QJsonValue(param_1,(QJsonArray *)aQStack_10);
            QJsonArray::~QJsonArray((QJsonArray *)aQStack_10);
          }
          *(ulong **)(lVar7 + 8) = puVar8;
          return param_1;
        }
        uVar6 = 0x80;
      }
      QJsonValue::QJsonValue(param_1,uVar6);
    }
  }
  else {
    dVar10 = (double)FUN_00212568();
    QJsonValue::QJsonValue(param_1,dVar10);
  }
  return param_1;
}

