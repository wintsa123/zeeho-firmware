// 功能：功能未能确认；可见对 lambda、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0032058c
// address: 0x32058c
// body: available
// range: 0x32058c-0x3207eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032058c(PersistentValue *param_1,long param_2)

{
  char cVar1;
  int iVar2;
  FunctionObject *pFVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  code *pcVar7;
  undefined8 *puVar8;
  ulong uVar9;
  QQmlError aQStack_68 [8];
  QString aQStack_60 [8];
  undefined1 auStack_58 [8];
  long local_50;
  undefined8 uStack_48;
  undefined1 *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  char *local_28;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  long local_10;
  undefined8 *local_8;
  
  if ((param_1[0x30] == (PersistentValue)0x0) ||
     ((((lVar5 = *(long *)(param_1 + 0x18), lVar5 != 0 && (*(long *)(lVar5 + 8) != 0)) &&
       ((*(byte *)(*(long *)(lVar5 + 8) + 0x20) >> 2 & 1) == 0)) &&
      (((pbVar6 = (byte *)FUN_001c05e8(lVar5,0), pbVar6 == (byte *)0x0 || ((*pbVar6 >> 5 & 1) == 0))
       && ((lVar5 = FUN_001c05e8(*(undefined8 *)(param_1 + 0x18),0), lVar5 != 0 &&
           (pbVar6 = (byte *)FUN_001c05e8(*(undefined8 *)(param_1 + 0x18),0),
           (*pbVar6 >> 5 & 1) == 0)))))))) {
    uStack_48 = *(undefined8 *)(param_2 + 8);
    puVar8 = *(undefined8 **)(param_1 + 8);
    local_50 = param_2;
    if (puVar8 != (undefined8 *)0x0) {
      cVar1 = FUN_001c05cc(puVar8);
      if (cVar1 == '\0') {
        puVar8 = (undefined8 *)0x0;
      }
      else if (*(char *)(*(long *)(*(long *)*puVar8 + 0x10) + 0x13) != '\x04') {
        puVar8 = (undefined8 *)0x0;
      }
    }
    pFVar3 = QV4::PersistentValue::as<QV4::FunctionObject>(param_1);
    if (puVar8 == (undefined8 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(*(long *)(*(long *)*puVar8 + 0x10) + 0x88))(puVar8);
    }
    FUN_00214e20(auStack_20,&local_50,iVar2,0,0);
    *local_8 = 0;
    for (uVar9 = 0; lVar5 = local_10, (int)uVar9 < iVar2; uVar9 = uVar9 + 1) {
      uVar4 = (**(code **)(*(long *)(*(long *)*puVar8 + 0x10) + 0x38))
                        (puVar8,uVar9 | 0x3800000000000,puVar8,0);
      *(undefined8 *)(lVar5 + uVar9 * 8) = uVar4;
    }
    pcVar7 = (code *)(*(long **)pFVar3)[5];
    if (pcVar7 == (code *)0x0) {
      local_30 = const::{lambda()#1}::operator()()::qstring_literal;
      QV4::ExecutionEngine::throwTypeError
                (*(ExecutionEngine **)(**(long **)pFVar3 + 8),(QString *)&local_30);
      FUN_001be5ec((QString *)&local_30);
    }
    else {
      (*pcVar7)(pFVar3,local_8,local_10,local_18);
    }
    if (*(char *)(local_50 + 0x10) != '\0') {
      QV4::ExecutionEngine::catchExceptionAsQmlError();
      QQmlError::description();
      local_30 = (undefined1 *)CONCAT44(local_30._4_4_,0x38);
      local_28 = " (exception occurred during delayed function evaluation)";
      local_38 = &local_30;
      local_40 = auStack_58;
      FUN_0020b594(aQStack_60,&local_40);
      QQmlError::setDescription(aQStack_68,aQStack_60);
      FUN_001be5ec(aQStack_60);
      FUN_001be5ec(auStack_58);
      if (*(long *)(local_50 + 0x3f8) == 0) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1000,0x3207ec);
        (*pcVar7)();
      }
      QQmlEnginePrivate::warning
                (*(QQmlEnginePrivate **)(*(long *)(*(long *)(local_50 + 0x3f8) + 8) + 8),aQStack_68)
      ;
      QQmlError::~QQmlError(aQStack_68);
    }
    *(undefined8 *)(local_50 + 8) = uStack_48;
  }
  return;
}

