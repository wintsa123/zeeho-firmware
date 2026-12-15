// 功能：功能未能确认；可见对 QV4::Object::setArrayLengthUnchecked、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_002218c4
// address: 0x2218c4
// body: available
// range: 0x2218c4-0x221beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_002218c4(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long lVar1;
  Object *pOVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  Value *pVVar8;
  int iVar9;
  long *plVar10;
  double dVar11;
  Object *local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar4 = FUN_002183c0(param_2,local_10);
  local_30 = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = local_30 + 8;
  *(long *)local_30 = lVar4;
  lVar4 = FUN_002127a0(&local_30);
  if (lVar4 == 0) {
    local_18 = (undefined *)0x0;
    goto LAB_00221a90;
  }
  FUN_0021e2d8(local_30);
  uVar5 = FUN_0021e234(local_30);
  if ((long)param_4 + uVar5 < 0xffffffff) {
    if (param_4 != 0) {
      cVar3 = FUN_00223704(local_30);
      if (((cVar3 != '\0') ||
          (uVar7 = FUN_00223564(*(undefined8 *)(*(long *)local_30 + 0x10)),
          (long)uVar5 < (long)(uVar7 & 0xffffffff))) ||
         (plVar10 = *(long **)(*(long *)local_30 + 0x10), (short)plVar10[1] != 0)) {
        lVar4 = 0;
        do {
          iVar9 = (int)lVar4;
          if (param_4 <= iVar9) {
            uVar5 = uVar5 + (long)param_4;
            goto LAB_00221b5c;
          }
          lVar1 = lVar4 * 8;
          lVar4 = lVar4 + 1;
          cVar3 = FUN_00223648(local_30,(int)uVar5 + iVar9,param_3 + lVar1,0);
        } while (cVar3 != '\0');
        goto LAB_002219d4;
      }
      uVar6 = FUN_002127a0(&local_30);
      (**(code **)(*(long *)(*plVar10 + 0x10) + 0xe0))(uVar6,uVar5 & 0xffffffff,param_3,param_4);
      uVar5 = FUN_00223564(*(undefined8 *)(*(long *)local_30 + 0x10));
      uVar5 = uVar5 & 0xffffffff;
    }
LAB_00221b5c:
    pOVar2 = local_30;
    cVar3 = FUN_00223548(local_30);
    if (cVar3 == '\0') {
      lVar4 = *(long *)(local_10 + 0x420);
      local_20 = FUN_0022352c((double)(long)uVar5);
      FUN_00223590(&local_18,&local_10);
      cVar3 = FUN_002165d4(pOVar2,lVar4 + 0x60,local_18,0);
      if (cVar3 == '\0') goto LAB_002219d4;
    }
    else {
      QV4::Object::setArrayLengthUnchecked(pOVar2,(uint)uVar5);
    }
    FUN_0021e120(&local_18,uVar5 & 0xffffffff);
  }
  else {
    lVar4 = 0;
    local_28 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_28 + 1;
    *local_28 = 0;
    do {
      pOVar2 = local_30;
      if (param_4 <= (int)lVar4) {
        cVar3 = FUN_00223548(local_30);
        if (cVar3 != '\0') {
          local_18 = &DAT_00389620;
          uVar6 = QV4::ExecutionEngine::newString(local_10,(QString *)&local_18);
          pVVar8 = *(Value **)(local_10 + 8);
          *(Value **)(local_10 + 8) = pVVar8 + 8;
          *(undefined8 *)pVVar8 = uVar6;
          FUN_001be5ec((QString *)&local_18);
          local_18 = (undefined *)QV4::ExecutionEngine::throwRangeError(local_10,pVVar8);
          goto LAB_00221a90;
        }
        lVar4 = *(long *)(local_10 + 0x420);
        dVar11 = (double)param_4 + (double)(long)uVar5;
        local_20 = FUN_0022352c(dVar11);
        FUN_00223590((QString *)&local_18,&local_10);
        cVar3 = FUN_002165d4(pOVar2,lVar4 + 0x60,local_18,0);
        if (cVar3 != '\0') {
          local_18 = (undefined *)FUN_0022352c(dVar11);
          goto LAB_00221a90;
        }
        break;
      }
      local_18 = (undefined *)FUN_0022352c((double)(int)lVar4 + (double)(long)uVar5);
      uVar6 = FUN_0021e0e8((QString *)&local_18,local_10);
      *local_28 = uVar6;
      uVar6 = FUN_001d62f8(&local_28);
      lVar1 = lVar4 * 8;
      lVar4 = lVar4 + 1;
      cVar3 = FUN_002165d4(local_30,uVar6,param_3 + lVar1,0);
    } while (cVar3 != '\0');
LAB_002219d4:
    local_18 = (undefined *)QV4::ExecutionEngine::throwTypeError(local_10);
  }
LAB_00221a90:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return local_18;
}

