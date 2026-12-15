// 功能：功能未能确认；可见对 QtQml::qmlWarning、QMetaObject::tr 的调用。
// rea decompile_all
// name: FUN_0032a28c
// address: 0x32a28c
// body: available
// range: 0x32a28c-0x32a40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0032a28c(undefined8 param_1,long *param_2,QObject *param_3,undefined1 *param_4)

{
  char cVar1;
  long *plVar2;
  ulong uVar3;
  QChar *pQVar4;
  long lVar5;
  ulong *local_40;
  ulong *local_38;
  undefined8 *local_30;
  long local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  local_20 = param_2[2];
  local_18 = *(undefined8 *)(local_20 + 8);
  local_10[0] = 0;
  FUN_0024cd58(&local_40,&local_20,(QQmlInfo *)local_10);
  if (1 < (int)*(undefined8 *)(*param_2 + 0x28)) {
    local_10[0] = *(undefined8 *)(*param_2 + 0x38);
    FUN_0024cd58(&local_38,&local_20,(QQmlInfo *)local_10);
    plVar2 = (long *)*local_38;
    if (((((ulong)plVar2 >> 0x31 == 0) && (plVar2 != (long *)0x0)) &&
        (lVar5 = *(long *)(*plVar2 + 0x10), *(char *)(lVar5 + 0xe) != '\0')) &&
       ((cVar1 = FUN_0024cc90(local_38), cVar1 == '\0' || (*(char *)(lVar5 + 0x13) != '\x04')))) {
      *param_4 = 0;
      *local_40 = *local_38;
    }
    else {
      *param_4 = 1;
      QtQml::qmlWarning(param_3);
      QMetaObject::tr((char *)&PTR_staticMetaObject_00438b10,"setSource: value is not an object",0);
      if (local_30 == &QArrayData::shared_null) {
        pQVar4 = (QChar *)0x0;
      }
      else {
        pQVar4 = (QChar *)((long)local_30 + local_30[2]);
      }
      QString::toLocal8Bit_helper(pQVar4,*(int *)((long)local_30 + 4));
      FUN_00229d88((QQmlInfo *)local_10,local_28 + *(long *)(local_28 + 0x10));
      FUN_0021778c(&local_28);
      FUN_0021a56c(&local_30);
      QQmlInfo::~QQmlInfo((QQmlInfo *)local_10);
    }
  }
  uVar3 = *local_40;
  *(undefined8 *)(local_20 + 8) = local_18;
  return uVar3;
}

