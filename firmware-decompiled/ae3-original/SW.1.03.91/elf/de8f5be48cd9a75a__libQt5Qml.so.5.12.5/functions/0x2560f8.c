// 功能：QObjectWrapper：读取 QmlProperty。
// rea decompile_all
// name: QV4::QObjectWrapper::getQmlProperty
// address: 0x2560f8
// body: available
// range: 0x2560f8-0x2562f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::getQmlProperty(QV4::ExecutionEngine*, QQmlContextData*, QObject*,
   QV4::String*, QV4::QObjectWrapper::RevisionMode, bool*, QQmlPropertyData**) */

ulong QV4::QObjectWrapper::getQmlProperty
                (ExecutionEngine *param_1,undefined8 param_2,QObject *param_3,undefined8 param_4,
                int param_5,undefined1 *param_6,undefined8 *param_7)

{
  char cVar1;
  ulong uVar2;
  byte *pbVar3;
  QQmlPropertyData *pQVar4;
  QObjectWrapper *pQVar5;
  undefined8 uVar6;
  long lVar7;
  QObjectWrapper *pQVar8;
  undefined8 uVar9;
  QObjectWrapper *local_30;
  undefined8 local_28;
  undefined1 auStack_20 [32];
  
  cVar1 = FUN_00242774(param_3);
  if (cVar1 == '\0') {
    uVar2 = FUN_002554a4(param_1,param_4,param_3,param_6);
    if (uVar2 >> 0x20 == 0x20000) {
      pbVar3 = (byte *)FUN_001c05e8(param_3,0);
      FUN_00259f00(auStack_20);
      pQVar4 = (QQmlPropertyData *)findProperty(param_1,param_3,param_2,param_4,param_5,auStack_20);
      if (pQVar4 == (QQmlPropertyData *)0x0) {
        if ((pbVar3 == (byte *)0x0) ||
           ((cVar1 = FUN_00259de4(pbVar3 + 0x70), cVar1 != '\0' &&
            ((*(int *)(pbVar3 + 0x5c) == 0 || ((*pbVar3 >> 4 & 1) == 0)))))) {
          uVar2 = FUN_0021655c(*(long *)(param_1 + 0x408) + 0x18,param_4,param_6,0);
        }
        else {
          uVar9 = *(undefined8 *)(param_1 + 8);
          local_28 = wrap(param_1,param_3);
          pQVar8 = *(QObjectWrapper **)(param_1 + 8);
          *(QObjectWrapper **)(param_1 + 8) = pQVar8 + 8;
          local_30 = pQVar8;
          pQVar5 = Value::as<QV4::QObjectWrapper>((Value *)&local_28);
          if (pQVar5 == (QObjectWrapper *)0x0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined8 *)pQVar5;
          }
          *(undefined8 *)pQVar8 = uVar6;
          lVar7 = FUN_0025a0fc(&local_30);
          if (lVar7 == 0) {
            if (param_6 != (undefined1 *)0x0) {
              *param_6 = 0;
            }
            uVar2 = 0x2800000000000;
          }
          else {
            uVar2 = getQmlProperty(pQVar8,param_2,param_4,param_5,param_6,0);
          }
          *(undefined8 *)(param_1 + 8) = uVar9;
        }
      }
      else if ((((param_5 == 1) && (pQVar4[0xc] != (QQmlPropertyData)0x0)) &&
               (pbVar3 != (byte *)0x0)) &&
              ((*(long *)(pbVar3 + 0x78) != 0 &&
               (cVar1 = FUN_001f5b78(*(long *)(pbVar3 + 0x78),pQVar4), cVar1 == '\0')))) {
        if (param_6 != (undefined1 *)0x0) {
          *param_6 = 0;
        }
        uVar2 = 0;
      }
      else {
        if (param_6 != (undefined1 *)0x0) {
          *param_6 = 1;
        }
        if (param_7 != (undefined8 *)0x0) {
          *param_7 = pQVar4;
        }
        uVar2 = getProperty(param_1,param_3,pQVar4);
      }
    }
  }
  else {
    if (param_6 != (undefined1 *)0x0) {
      *param_6 = 0;
    }
    uVar2 = 0x2800000000000;
  }
  return uVar2;
}

