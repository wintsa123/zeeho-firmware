// 功能：功能未能确认；可见对 QV4::Object::setProtoFromNewTarget、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_00251330
// address: 0x251330
// body: available
// range: 0x251330-0x251683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00251330(undefined8 param_1,ulong *param_2,int param_3,Value *param_4,byte param_5)

{
  Object *pOVar1;
  ExecutionEngine *pEVar2;
  byte bVar3;
  char cVar4;
  undefined8 uVar5;
  ulong uVar6;
  FunctionObject *pFVar7;
  long lVar8;
  String *this;
  undefined8 *puVar9;
  Value *pVVar10;
  Value *pVVar11;
  ulong *puVar12;
  code *pcVar13;
  undefined8 uVar14;
  Object *local_28;
  undefined8 local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar8 = **(long **)(local_10 + 0x18);
  uVar14 = *(undefined8 *)(lVar8 + 8);
  uVar5 = FUN_00251f84();
  puVar9 = *(undefined8 **)(lVar8 + 8);
  *(undefined8 **)(lVar8 + 8) = puVar9 + 1;
  *puVar9 = uVar5;
  FUN_002512c0();
  uVar5 = *puVar9;
  *(undefined8 *)(lVar8 + 8) = uVar14;
  local_28 = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = local_28 + 8;
  *(undefined8 *)local_28 = uVar5;
  if (param_4 == (Value *)0x0) {
    bVar3 = 0;
  }
  else {
    bVar3 = QV4::Object::setProtoFromNewTarget(local_28,param_4);
  }
  if ((param_5 & (bVar3 ^ 1)) != 0) {
    (**(code **)(*(long *)(**(long **)local_28 + 0x10) + 0x80))
              (local_28,*(long *)(local_10 + 0x408) + 0xe0);
  }
  pEVar2 = local_10;
  pOVar1 = local_28;
  *(byte *)(*(long *)local_28 + 0x28) = param_5;
  if (0 < param_3) {
    pVVar11 = *(Value **)(local_10 + 8);
    *(Value **)(local_10 + 8) = pVVar11 + 8;
    uVar6 = *param_2;
    *(ulong *)pVVar11 = uVar6;
    if ((uVar6 != 0) && (uVar6 >> 0x20 != 0x28000)) {
      local_20 = QString::fromLatin1_helper("add",3);
      lVar8 = QV4::ExecutionEngine::newString(pEVar2,(QString *)&local_20);
      this = *(String **)(local_10 + 8);
      *(String **)(local_10 + 8) = this + 8;
      *(long *)this = lVar8;
      cVar4 = FUN_001c05cc(this);
      if (cVar4 == '\0') {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1000,0x251684);
        (*pcVar13)();
      }
      pcVar13 = *(code **)(*(long *)(**(long **)pOVar1 + 0x10) + 0x38);
      if (*(long *)(lVar8 + 0x10) == 0) {
        QV4::String::createPropertyKeyImpl(this);
      }
      local_18 = (*pcVar13)(pOVar1,*(undefined8 *)(*(long *)this + 0x10),pOVar1,0);
      puVar9 = *(undefined8 **)(local_10 + 8);
      *(undefined8 **)(local_10 + 8) = puVar9 + 1;
      cVar4 = FUN_001c05cc((Value *)&local_18);
      if (cVar4 == '\0') {
        uVar5 = 0;
      }
      else {
        pFVar7 = QV4::Value::as<QV4::FunctionObject>((Value *)&local_18);
        uVar5 = 0;
        if (pFVar7 != (FunctionObject *)0x0) {
          uVar5 = *(undefined8 *)pFVar7;
        }
      }
      *puVar9 = uVar5;
      FUN_001be5ec((QString *)&local_20);
      cVar4 = FUN_001c05cc(puVar9);
      if (cVar4 == '\0') {
        uVar5 = QV4::ExecutionEngine::throwTypeError(local_10);
      }
      else {
        uVar5 = QV4::Runtime::method_getIterator(local_10,pVVar11,1);
        pVVar11 = *(Value **)(local_10 + 8);
        *(Value **)(local_10 + 8) = pVVar11 + 8;
        local_18 = uVar5;
        cVar4 = FUN_001c05cc((Value *)&local_18);
        if (cVar4 == '\0') {
          uVar5 = 0;
        }
        else {
          cVar4 = FUN_00212538((Value *)&local_18);
          if (cVar4 == '\0') {
            uVar5 = 0;
          }
        }
        pEVar2 = local_10;
        *(undefined8 *)pVVar11 = uVar5;
        if (local_10[0x10] == (ExecutionEngine)0x0) {
          cVar4 = FUN_001c05cc(pVVar11);
          if (cVar4 == '\0') {
LAB_00251610:
            uVar5 = *(undefined8 *)local_28;
          }
          else {
            pVVar10 = *(Value **)(pEVar2 + 8);
            *(Value **)(pEVar2 + 8) = pVVar10 + 8;
            *(undefined8 *)pVVar10 = 0;
            puVar12 = *(ulong **)(pEVar2 + 8);
            *(ulong **)(pEVar2 + 8) = puVar12 + 1;
            *puVar12 = 0;
            do {
              uVar6 = QV4::Runtime::method_iteratorNext(local_10,pVVar11,pVVar10);
              *puVar12 = uVar6;
              if (local_10[0x10] != (ExecutionEngine)0x0) goto LAB_00251550;
              if (uVar6 >> 0x31 == 1) {
                cVar4 = (int)uVar6 != 0;
              }
              else {
                cVar4 = QV4::Value::toBooleanImpl();
              }
              if (cVar4 != '\0') goto LAB_00251610;
              uVar5 = FUN_00251f58(&local_28);
              FUN_00218594(puVar9,uVar5,pVVar10,1);
            } while (local_10[0x10] == (ExecutionEngine)0x0);
            pVVar10 = *(Value **)(local_10 + 8);
            *(Value **)(local_10 + 8) = pVVar10 + 8;
            *(undefined8 *)pVVar10 = 0x3000000000000;
            uVar5 = QV4::Runtime::method_iteratorClose(local_10,pVVar11,pVVar10);
          }
        }
        else {
LAB_00251550:
          uVar5 = 0;
        }
      }
      goto LAB_00251570;
    }
  }
  uVar5 = *(undefined8 *)local_28;
LAB_00251570:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar5;
}

