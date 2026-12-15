// 功能：功能未能确认；可见对 NAN、Object::virtualGet 的调用。
// rea decompile_all
// name: QV4::QmlListWrapper::virtualGet
// address: 0x315170
// body: available
// range: 0x315170-0x3152e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QmlListWrapper::virtualGet(QV4::Managed const*, QV4::PropertyKey, QV4::Value const*, bool*)
    */

ulong QV4::QmlListWrapper::virtualGet
                (long *param_1,ulong param_2,undefined8 param_3,undefined1 *param_4)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  QObject *pQVar4;
  long lVar5;
  code *pcVar6;
  ExecutionEngine *pEVar7;
  double dVar8;
  ulong local_8;
  
  pEVar7 = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  local_8 = param_2;
  if ((param_2 >> 0x31 == 0) || ((uint)param_2 == 0xffffffff)) {
    cVar1 = FUN_0023d848(&local_8);
    if ((cVar1 != '\0') &&
       (*(ulong *)(*(long *)(*(long *)(pEVar7 + 0x420) + 0x60) + 0x10) == local_8)) {
      lVar5 = *param_1;
      if (((*(long *)(lVar5 + 0x18) != 0) && (*(long *)(lVar5 + 0x20) != 0)) &&
         (*(int *)(*(long *)(lVar5 + 0x18) + 4) != 0)) {
        if (*(code **)(lVar5 + 0x48) == (code *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar2 = (**(code **)(lVar5 + 0x48))();
          uVar3 = (ulong)uVar2;
          if (0x7ffffffe < uVar2) {
            dVar8 = (double)uVar2;
            if (NAN(dVar8)) {
              dVar8 = NAN;
            }
            return (ulong)dVar8 ^ 0xfffc000000000000;
          }
        }
        return uVar3 | 0x3800000000000;
      }
    }
    uVar3 = Object::virtualGet(param_1,local_8,param_3,param_4);
  }
  else {
    pcVar6 = (code *)((long *)*param_1)[9];
    if (((pcVar6 == (code *)0x0) || (uVar2 = (*pcVar6)(), uVar2 <= (uint)param_2)) ||
       (*(long *)(*param_1 + 0x50) == 0)) {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 0;
      }
      uVar3 = 0;
    }
    else {
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
      pQVar4 = (QObject *)(**(code **)(*param_1 + 0x50))(*param_1 + 0x30,param_2 & 0xffffffff);
      uVar3 = QObjectWrapper::wrap(pEVar7,pQVar4);
    }
  }
  return uVar3;
}

