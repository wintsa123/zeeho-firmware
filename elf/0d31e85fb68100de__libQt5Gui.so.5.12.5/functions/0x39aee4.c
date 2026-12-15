// 功能：功能未能确认；可见对 QString::clear、QJsonDocument::object 的调用。
// rea decompile_all
// name: FUN_0039aee4
// address: 0x39aee4
// body: available
// range: 0x39aee4-0x39b257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0039aee4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,long *param_6,QString *param_7)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long local_a0;
  QJsonArray aQStack_98 [16];
  QJsonArray *local_88;
  int local_80;
  QJsonObject aQStack_78 [16];
  QJsonArray aQStack_68 [16];
  QJsonArray *local_58;
  int local_50;
  QJsonValue aQStack_48 [24];
  QJsonObject aQStack_30 [24];
  undefined8 local_18;
  undefined8 uStack_10;
  
  FUN_0039ba94(param_6);
  QString::clear(param_7);
  QJsonDocument::object();
  FUN_0021e650((QJsonValue *)&local_18,"entries");
  QJsonObject::value(aQStack_48,aQStack_30,local_18,uStack_10);
  QJsonObject::~QJsonObject(aQStack_30);
  iVar2 = QJsonValue::type();
  if (iVar2 == 4) {
    QJsonValue::toArray();
    local_80 = 0;
    local_88 = aQStack_98;
    iVar2 = QJsonArray::size();
    for (; local_80 != iVar2; local_80 = local_80 + 1) {
      FUN_0039b984((QJsonValue *)&local_18,&local_88);
      iVar3 = QJsonValue::type();
      QJsonValue::~QJsonValue((QJsonValue *)&local_18);
      if (iVar3 == 5) {
        FUN_0039b984((QJsonValue *)&local_18,&local_88);
        QJsonValue::toObject();
        QJsonValue::~QJsonValue((QJsonValue *)&local_18);
        cVar1 = FUN_0039a674(aQStack_78,param_2,param_3,param_4,param_1);
        if (cVar1 != '\0') {
          FUN_0021e650((QJsonValue *)&local_18,"features");
          QJsonObject::value(aQStack_30,aQStack_78,local_18,uStack_10);
          iVar3 = QJsonValue::type();
          if (iVar3 == 4) {
            QJsonValue::toArray();
            local_50 = 0;
            local_58 = aQStack_68;
            iVar3 = QJsonArray::size();
            for (; local_50 != iVar3; local_50 = local_50 + 1) {
              FUN_0039b984((QJsonValue *)&local_18,&local_58);
              QJsonValue::toString();
              if (1 < *(uint *)((_func_void_Node_ptr_void_ptr *)*param_6 + 0x10)) {
                lVar5 = QHashData::detach_helper
                                  ((_func_void_Node_ptr_void_ptr *)*param_6,
                                   (_func_void_Node_ptr *)&LAB_0039b904,0x39b924,0x18);
                cVar1 = FUN_001f3758(*param_6 + 0x10);
                if (cVar1 == '\0') {
                  QHashData::free_helper((_func_void_Node_ptr *)*param_6);
                }
                *param_6 = lVar5;
              }
              uVar4 = qHash((QString *)&local_a0,*(uint *)(*param_6 + 0x24));
              plVar6 = (long *)FUN_0039bacc(param_6,(QString *)&local_a0,uVar4);
              lVar5 = *plVar6;
              if (lVar5 == *param_6) {
                if (*(int *)(lVar5 + 0x20) <= *(int *)(lVar5 + 0x14)) {
                  QHashData::rehash((int)lVar5);
                  plVar6 = (long *)FUN_0039bacc(param_6,(QString *)&local_a0,uVar4);
                }
                plVar7 = (long *)QHashData::allocateNode((int)*param_6);
                if (plVar7 != (long *)0x0) {
                  *plVar7 = *plVar6;
                  *(undefined4 *)(plVar7 + 1) = uVar4;
                  plVar7[2] = local_a0;
                  FUN_001f36c8();
                }
                *plVar6 = (long)plVar7;
                *(int *)(*param_6 + 0x14) = *(int *)(*param_6 + 0x14) + 1;
              }
              FUN_001f37ac((QString *)&local_a0);
              QJsonValue::~QJsonValue((QJsonValue *)&local_18);
            }
            QJsonArray::~QJsonArray(aQStack_68);
          }
          QJsonValue::~QJsonValue((QJsonValue *)aQStack_30);
        }
        QJsonObject::~QJsonObject(aQStack_78);
      }
    }
    uVar8 = 1;
    QJsonArray::~QJsonArray(aQStack_98);
  }
  else {
    FUN_0021e650((QJsonValue *)&local_18,"No entries read.");
    uVar8 = 0;
    QString::operator=(param_7,local_18,uStack_10);
  }
  QJsonValue::~QJsonValue(aQStack_48);
  return uVar8;
}

