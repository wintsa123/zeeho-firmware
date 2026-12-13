// 功能：功能未能确认；可见对 QMessageLogger::fatal、eglGetProcAddress 的调用。
// rea decompile_all
// name: FUN_001042cc
// address: 0x1042cc
// body: available
// range: 0x1042cc-0x104523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d91e091b190f4d5c9c519993ff944dfd1bea16096905ebc1497e6f175e2b73
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001042cc(long param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  QPlatformScreen *pQVar5;
  QChar *pQVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong unaff_x23;
  QArrayData *local_58;
  int local_50;
  int local_4c;
  QJsonDocument aQStack_48 [8];
  QJsonArray aQStack_40 [16];
  QJsonArray *local_30;
  ulong uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(code **)(param_1 + 8) == (code *)0x0) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    puVar8 = (undefined8 *)
             QMessageLogger::fatal
                       ((char *)&local_20,"EGL library doesn\'t support Emulator extensions");
    *puVar8 = &PTR_LAB_00115af8;
    uVar7 = eglGetProcAddress("qgsGetDisplays");
    puVar8[1] = uVar7;
    uVar7 = eglGetProcAddress("qgsSetDisplay");
    puVar8[2] = uVar7;
    return;
  }
  (**(code **)(param_1 + 8))((QByteArray *)&local_58);
  QJsonDocument::fromJson((QByteArray *)&local_58,(QJsonParseError *)&local_50);
  if (local_4c == 0) {
    cVar1 = QJsonDocument::isArray();
    if (cVar1 != '\0') {
      QJsonDocument::array();
      uVar2 = (uint)aQStack_40;
      QJsonArray::detach2(uVar2);
      QJsonArray::detach2(uVar2);
      iVar3 = QJsonArray::size();
      for (uVar9 = 0; (int)uVar9 != iVar3; uVar9 = (ulong)((int)uVar9 + 1)) {
        unaff_x23 = unaff_x23 & 0xffffffff00000000 | (uVar9 & 0x7fffffff) << 1;
        local_30 = aQStack_40;
        uStack_28 = unaff_x23;
        QJsonValueRef::toValue();
        iVar4 = QJsonValue::type();
        QJsonValue::~QJsonValue((QJsonValue *)&local_20);
        if (iVar4 == 5) {
          QJsonValueRef::toObject();
          pQVar5 = operator_new(0x80);
          FUN_00104ea4(pQVar5,(QJsonValue *)&local_20);
          QWindowSystemInterface::handleScreenAdded(pQVar5,false);
          QJsonObject::~QJsonObject((QJsonObject *)&local_20);
        }
      }
      QJsonArray::~QJsonArray(aQStack_40);
    }
  }
  else {
    local_20 = 2;
    uStack_18 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning();
    pQVar6 = (QChar *)FUN_00104628((QDebug *)aQStack_40,
                                   "eglfs_emu: Failed to parse display info JSON with error: ");
    QJsonParseError::errorString();
    QDebug::putString(pQVar6,(ulong)(local_30 + *(long *)(local_30 + 0x10)));
    uVar7 = FUN_001045f4(pQVar6);
    puVar8 = (undefined8 *)FUN_00104628(uVar7," at offset ");
    QTextStream::operator<<((QTextStream *)*puVar8,local_50);
    uVar7 = FUN_001045f4(puVar8);
    uVar7 = FUN_00104628(uVar7,&DAT_0010512e);
    QDebug::putByteArray(uVar7,local_58 + *(long *)(local_58 + 0x10),(long)*(int *)(local_58 + 4),0)
    ;
    FUN_001045f4(uVar7);
    FUN_001045b0(&local_30);
    QDebug::~QDebug((QDebug *)aQStack_40);
  }
  QJsonDocument::~QJsonDocument(aQStack_48);
  cVar1 = FUN_00104574(local_58);
  if (cVar1 == '\0') {
    QArrayData::deallocate(local_58,1,8);
  }
  return;
}

