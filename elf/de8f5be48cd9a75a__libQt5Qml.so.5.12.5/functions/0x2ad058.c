// 功能：功能未能确认；可见对 ExecutionEngine::newObject、Value::toPropertyKey 的调用。
// rea decompile_all
// name: QV4::Runtime::method_objectLiteral
// address: 0x2ad058
// body: available
// range: 0x2ad058-0x2ad3b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_objectLiteral(QV4::ExecutionEngine*, int, QV4::Value const*, int) */

undefined8
QV4::Runtime::method_objectLiteral(ExecutionEngine *param_1,int param_2,Value *param_3,int param_4)

{
  ExecutionContext *pEVar1;
  long *plVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  char cVar7;
  undefined8 uVar8;
  Object *pOVar9;
  String *pSVar10;
  FunctionObject *pFVar11;
  Value *pVVar12;
  InternalClass *pIVar13;
  undefined8 uVar14;
  long lVar15;
  undefined4 uVar16;
  Value *this;
  undefined8 *puVar17;
  Object *this_00;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  int iVar21;
  Function *pFVar22;
  undefined1 local_38 [8];
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  long *plStack_8;
  
  plVar2 = *(long **)(param_1 + 8);
  pIVar13 = *(InternalClass **)
             (*(long *)(*(long *)(*(long *)(*(long *)param_1 + 0x18) + 8) + 0x18) +
             (long)param_2 * 8);
  *(long **)(param_1 + 8) = plVar2 + 1;
  *plVar2 = (long)pIVar13;
  local_10 = param_1;
  plStack_8 = plVar2;
  uVar8 = ExecutionEngine::newObject(param_1,pIVar13);
  local_30 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = local_30 + 1;
  *local_30 = uVar8;
  for (uVar19 = 0; uVar19 < *(uint *)(*plVar2 + 0x60); uVar19 = uVar19 + 1) {
    FUN_002a78d8(*local_30,uVar19,*(undefined8 *)param_3);
    param_3 = param_3 + 8;
  }
  iVar3 = (int)(param_4 - *(uint *)(*plVar2 + 0x60)) / 3;
  if (iVar3 != 0) {
    this = param_3 + 8;
    puVar17 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar17 + 1;
    *puVar17 = 0;
    FUN_0022de24(&local_28,&local_10);
    this_00 = *(Object **)(local_10 + 8);
    *(Object **)(local_10 + 8) = this_00 + 8;
    *(undefined8 *)this_00 = 0;
    local_20 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_20 + 1;
    *local_20 = 0;
    FUN_00223574(&local_18,&local_10);
    for (iVar21 = 0; iVar21 < iVar3; iVar21 = iVar21 + 1) {
      uVar20 = *(ulong *)(this + -8);
      uVar8 = Value::toPropertyKey(this,param_1);
      uVar14 = *(undefined8 *)(this + 8);
      uVar18 = uVar20 & 0xffffffff;
      *puVar17 = uVar8;
      *local_18 = uVar14;
      if (param_1[0x10] != (ExecutionEngine)0x0) {
        uVar8 = 0;
        goto LAB_002ad2c8;
      }
      uVar19 = (uint)uVar20;
      if (uVar19 == 0) {
        cVar7 = FUN_00218404(this + 8);
        if (cVar7 != '\0') {
          pFVar11 = Value::as<QV4::FunctionObject>(this + 8);
          if (pFVar11 == (FunctionObject *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(undefined8 *)pFVar11;
          }
          *(undefined8 *)this_00 = uVar8;
          uVar8 = FUN_0023da08(puVar17,param_1,0);
          *local_20 = uVar8;
          pVVar12 = (Value *)FUN_001d62f8(&local_20);
          Object::defineReadonlyConfigurableProperty
                    (this_00,(StringOrSymbol *)
                             (*(long *)(*(long *)(**(long **)this_00 + 8) + 0x420) + 0xe0),pVVar12);
        }
      }
      else {
        uVar8 = *(undefined8 *)(this + 8);
        lVar15 = *(long *)(*(long *)(*(long *)param_1 + 0x18) + 8);
        FUN_002ad518(lVar15 + 0x60);
        lVar15 = *(long *)(lVar15 + 0x60);
        pFVar22 = *(Function **)(lVar15 + *(long *)(lVar15 + 0x10) + (long)(int)uVar8 * 8);
        if (uVar19 == 2) {
          uVar16 = 1;
        }
        else {
          bVar6 = uVar19 != 3;
          if (bVar6) {
            uVar19 = 0;
          }
          uVar18 = (ulong)uVar19;
          uVar16 = 2;
          if (bVar6) {
            uVar16 = 0;
          }
        }
        uVar8 = FUN_0023da08(puVar17,param_1,uVar16);
        *local_20 = uVar8;
        pEVar1 = (ExecutionContext *)(*(long *)(*(long *)param_1 + 0x20) + 8);
        if ((*(byte *)(*(long *)pFVar22 + 0x2c) >> 2 & 1) == 0) {
          pOVar9 = (Object *)FUN_002127a0(&local_30);
          pSVar10 = (String *)FUN_001d62f8(&local_20);
          uVar8 = FunctionObject::createMemberFunction(pEVar1,pFVar22,pOVar9,pSVar10);
        }
        else {
          uVar8 = FUN_002127a0(&local_30);
          uVar14 = FUN_001d62f8(&local_20);
          uVar8 = FUN_0022f534(pEVar1,pFVar22,uVar8,uVar14);
        }
        *local_18 = uVar8;
      }
      puVar5 = local_28;
      puVar4 = local_30;
      if ((uVar18 & 0xfffffffd) == 0) {
        *local_28 = *local_18;
        local_28[1] = 0x2000000000000;
      }
      else {
        *local_28 = 0x2000000000000;
        local_28[1] = *local_18;
      }
      uVar8 = *puVar17;
      this = this + 0x18;
      FUN_001d5fb8(local_38,(int)uVar18 != 0);
      cVar7 = FUN_0023d678(puVar4,uVar8,puVar5,local_38[0]);
      if (cVar7 == '\0') {
        uVar8 = ExecutionEngine::throwTypeError(param_1);
        goto LAB_002ad2c8;
      }
    }
  }
  uVar8 = *local_30;
LAB_002ad2c8:
  *(long **)(local_10 + 8) = plStack_8;
  return uVar8;
}

