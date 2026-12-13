// 功能：功能未能确认；可见对 NAN、objectDefaultValue 的调用。
// rea decompile_all
// name: QV4::RuntimeHelpers::equalHelper
// address: 0x2ab188
// body: available
// range: 0x2ab188-0x2ab3cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::RuntimeHelpers::equalHelper(QV4::Value const&, QV4::Value const&) */

ulong QV4::RuntimeHelpers::equalHelper(Value *param_1,Value *param_2)

{
  Object *pOVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  double dVar8;
  double dVar9;
  Value *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  uVar5 = *(ulong *)param_1;
  uVar7 = uVar5 >> 0x2f;
  if ((6 < uVar7) && (6 < *(ulong *)param_2 >> 0x2f)) {
    dVar8 = (double)FUN_00259d84();
    dVar9 = (double)FUN_00259d84(param_2);
    bVar2 = false;
    if (!NAN(dVar8) && !NAN(dVar9)) {
      bVar2 = dVar8 == dVar9;
    }
    goto LAB_002ab1dc;
  }
  if (uVar5 >> 0x20 == 0x28000) {
    if (*(long *)param_2 == 0) {
      return 1;
    }
LAB_002ab264:
    if ((uVar7 < 7) || (cVar3 = FUN_00214ad8(param_2), cVar3 == '\0')) goto LAB_002ab224;
    dVar8 = (double)FUN_00212568(param_2);
  }
  else {
    if (uVar5 != 0) goto LAB_002ab264;
    if (*(int *)(param_2 + 4) == 0x28000) {
      return 1;
    }
LAB_002ab224:
    cVar3 = FUN_00214ad8(param_1);
    if ((cVar3 == '\0') || (*(ulong *)param_2 >> 0x2f < 7)) {
      if (uVar5 >> 0x20 == 0x30000) {
        local_10 = FUN_0022352c((double)((int)uVar5 != 0));
        param_1 = (Value *)&local_10;
      }
      else {
        plVar6 = *(long **)param_2;
        if ((ulong)plVar6 >> 0x20 != 0x30000) {
          cVar4 = FUN_00212538(param_1);
          pOVar1 = (Object *)param_1;
          if (cVar4 == '\0') {
            pOVar1 = (Object *)0x0;
          }
          cVar4 = FUN_00212538(param_2);
          if ((cVar4 == '\0') || ((uVar7 < 7 && (cVar3 == '\0')))) {
            if ((pOVar1 == (Object *)0x0) ||
               (((ulong)plVar6 >> 0x2f < 7 && (cVar3 = FUN_00214ad8(param_2), cVar3 == '\0')))) {
              return 0;
            }
            local_10 = *(long *)(**(long **)pOVar1 + 8);
            local_8 = *(undefined8 *)(local_10 + 8);
            local_18 = objectDefaultValue(pOVar1,0);
            FUN_00214bc4(&local_20,&local_10);
            param_1 = local_20;
            local_20 = param_2;
          }
          else {
            local_10 = *(long *)(*plVar6 + 8);
            local_8 = *(undefined8 *)(local_10 + 8);
            local_18 = objectDefaultValue((Object *)param_2,0);
            FUN_00214bc4(&local_20,&local_10);
          }
          uVar5 = Runtime::method_compareEqual(param_1,local_20);
          *(undefined8 *)(local_10 + 8) = local_8;
          return uVar5;
        }
        local_10 = FUN_0022352c((double)((int)plVar6 != 0));
        param_2 = (Value *)&local_10;
      }
      uVar5 = Runtime::method_compareEqual(param_1,param_2);
      return uVar5;
    }
    dVar8 = (double)FUN_00212568(param_1);
    param_1 = param_2;
  }
  dVar9 = (double)FUN_00259d84(param_1);
  bVar2 = dVar9 == dVar8;
LAB_002ab1dc:
  return (ulong)bVar2;
}

