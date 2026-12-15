// 功能：功能未能确认；可见对 QV4::Object::setArrayLengthUnchecked、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0021ed10
// address: 0x21ed10
// body: available
// range: 0x21ed10-0x21efa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021ed10(undefined8 param_1,undefined8 param_2)

{
  Object *pOVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  Object *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar5 = FUN_002183c0(param_2,local_10);
  local_30 = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = local_30 + 8;
  *(long *)local_30 = lVar5;
  lVar5 = FUN_002127a0(&local_30);
  if (lVar5 != 0) {
    FUN_0021e2d8(local_30);
    uVar3 = FUN_0021e234(local_30);
    pOVar1 = local_30;
    if (uVar3 != 0) {
      FUN_00223574(&local_28,&local_10);
      cVar2 = FUN_00223704(local_30);
      if ((((cVar2 == '\0') && (*(long *)(*(long *)(*(long *)local_30 + 0x10) + 0x10) == 0)) &&
          (uVar4 = FUN_00223564(), uVar4 <= uVar3)) &&
         (plVar8 = *(long **)(*(long *)local_30 + 0x10), (short)plVar8[1] != 2)) {
        FUN_002127a0(&local_30);
        uVar6 = (**(code **)(*(long *)(*plVar8 + 0x10) + 0x100))();
        *local_28 = uVar6;
      }
      else {
        uVar6 = FUN_0022361c(local_30,0,0,0);
        *local_28 = uVar6;
        if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0021ed6c;
        FUN_00223574(&local_18,&local_10);
        for (uVar7 = 0; uVar3 - 1 != uVar7; uVar7 = uVar7 + 1) {
          uVar6 = FUN_0022361c(local_30,(int)uVar7 + 1,&local_20,0);
          *local_18 = uVar6;
          if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_0021ed6c;
          if ((char)local_20 == '\0') {
            cVar2 = FUN_00216630(local_30,uVar7 | 0x3800000000000);
          }
          else {
            cVar2 = FUN_00223648(local_30,uVar7 & 0xffffffff,local_18,0);
          }
          if (cVar2 == '\0') goto LAB_0021edf8;
        }
        cVar2 = FUN_00216630(local_30,(ulong)(uVar3 - 1) | 0x3800000000000);
        if (cVar2 == '\0') goto LAB_0021edf8;
      }
      pOVar1 = local_30;
      cVar2 = FUN_00223548(local_30);
      if (cVar2 == '\0') {
        lVar5 = *(long *)(local_10 + 0x420);
        local_20 = FUN_0022352c((double)(uVar3 - 1));
        FUN_00223590(&local_18,&local_10);
        cVar2 = FUN_002165d4(pOVar1,lVar5 + 0x60,local_18,0);
        if (cVar2 == '\0') goto LAB_0021edf8;
      }
      else {
        QV4::Object::setArrayLengthUnchecked(pOVar1,uVar3 - 1);
      }
      uVar6 = *local_28;
      goto LAB_0021ed70;
    }
    cVar2 = FUN_00223548(local_30);
    if (cVar2 == '\0') {
      lVar5 = *(long *)(local_10 + 0x420);
      local_20 = 0x3800000000000;
      FUN_00223590(&local_18,&local_10);
      cVar2 = FUN_002165d4(pOVar1,lVar5 + 0x60,local_18,0);
      if (cVar2 == '\0') {
LAB_0021edf8:
        uVar6 = QV4::ExecutionEngine::throwTypeError(local_10);
        goto LAB_0021ed70;
      }
    }
  }
LAB_0021ed6c:
  uVar6 = 0;
LAB_0021ed70:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar6;
}

