// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newArrayObject、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0024af40
// address: 0x24af40
// body: available
// range: 0x24af40-0x24b45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024af40(undefined8 *param_1,undefined8 param_2,long *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  QString *pQVar11;
  int *piVar12;
  ExecutionEngine *this;
  Value *pVVar13;
  ulong uVar14;
  Object *this_00;
  long *plVar15;
  uint uVar16;
  long *plVar17;
  uint auStack_2a0 [128];
  long local_20;
  long *local_18;
  long local_10;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  FUN_00249784((QString *)&local_20,this);
  if (this[0x10] != (ExecutionEngine)0x0) {
    uVar6 = 0;
    goto LAB_0024b05c;
  }
  plVar15 = *(long **)(this + 8);
  if (param_4 == 0) {
    lVar5 = 0;
  }
  else {
    lVar5 = *param_3;
  }
  *(long **)(this + 8) = plVar15 + 1;
  *plVar15 = lVar5;
  if (param_4 < 2) {
    lVar5 = 0;
  }
  else {
    lVar5 = param_3[1];
  }
  pVVar13 = *(Value **)(this + 8);
  *(Value **)(this + 8) = pVVar13 + 8;
  *(long *)pVVar13 = lVar5;
  uVar6 = QV4::ExecutionEngine::newArrayObject(this,0);
  this_00 = *(Object **)(this + 8);
  *(Object **)(this + 8) = this_00 + 8;
  *(undefined8 *)this_00 = uVar6;
  uVar7 = *(ulong *)pVVar13;
  iVar2 = (int)(QString *)&local_20;
  if (*plVar15 == 0) {
    if (uVar7 == 0) {
      uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_20);
      pVVar13 = *(Value **)(this + 8);
      *(Value **)(this + 8) = pVVar13 + 8;
      *(undefined8 *)pVVar13 = uVar6;
      QV4::Object::push_back(this_00,pVVar13);
      goto LAB_0024b00c;
    }
    QV4::Value::toInteger(pVVar13);
    pQVar11 = (QString *)&local_8;
    QString::left(iVar2);
    uVar6 = QV4::ExecutionEngine::newString(this,pQVar11);
LAB_0024b054:
    FUN_001be5ec(pQVar11);
  }
  else {
    if (uVar7 == 0) {
      uVar14 = 0xffffffff;
    }
    else {
      if (uVar7 >> 0x31 != 1) {
        if (uVar7 >> 0x32 == 0) {
          uVar7 = QV4::Value::toNumberImpl();
        }
        else {
          uVar7 = uVar7 ^ 0xfffc000000000000;
        }
        uVar7 = FUN_001ebc8c(uVar7);
      }
      uVar14 = uVar7 & 0xffffffff;
      if ((int)uVar7 == 0) goto LAB_0024b00c;
    }
    plVar17 = *(long **)(this + 8);
    *(long **)(this + 8) = plVar17 + 1;
    local_18 = plVar17;
    plVar8 = (long *)FUN_00247f54(plVar15);
    if (plVar8 == (long *)0x0) {
      lVar5 = 0;
    }
    else {
      lVar5 = *plVar8;
    }
    *plVar17 = lVar5;
    lVar9 = FUN_0024748c(&local_18);
    if ((lVar9 != 0) && (*(int *)(**(long **)(*(long *)(lVar5 + 0x18) + 8) + 4) == 0)) {
      *plVar17 = 0;
      local_8 = &QArrayData::shared_null;
      lVar5 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
      *plVar15 = lVar5;
      FUN_001be5ec((QString *)&local_8);
    }
    pVVar13 = *(Value **)(this + 8);
    *(Value **)(this + 8) = pVVar13 + 8;
    *(undefined8 *)pVVar13 = 0;
    lVar5 = FUN_0024748c(&local_18);
    if (lVar5 == 0) {
      pQVar11 = (QString *)&local_10;
      QV4::Value::toQString();
      uVar16 = 0;
      if (*(int *)(local_10 + 4) == 0) {
        while( true ) {
          uVar1 = *(uint *)(local_20 + 4);
          if ((uint)uVar14 < *(uint *)(local_20 + 4)) {
            uVar1 = (uint)uVar14;
          }
          if (uVar1 <= uVar16) break;
          QString::mid(iVar2,uVar16);
          uVar16 = uVar16 + 1;
          uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
          *(undefined8 *)pVVar13 = uVar6;
          QV4::Object::push_back(this_00,pVVar13);
          FUN_001be5ec((QString *)&local_8);
        }
        uVar6 = *(undefined8 *)this_00;
        goto LAB_0024b054;
      }
      do {
        iVar4 = QString::indexOf((QString *)&local_20,pQVar11,uVar16,1);
        if (iVar4 == -1) break;
        QString::mid(iVar2,uVar16);
        uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
        *(undefined8 *)pVVar13 = uVar6;
        QV4::Object::push_back(this_00,pVVar13);
        FUN_001be5ec((QString *)&local_8);
        iVar3 = *(int *)(local_10 + 4);
        lVar5 = FUN_0021e234(this_00);
        uVar16 = iVar4 + iVar3;
      } while (lVar5 < (long)uVar14);
      lVar5 = FUN_0021e234(this_00);
      if ((lVar5 < (long)uVar14) && (uVar16 != 0xffffffff)) {
        QString::mid(iVar2,uVar16);
        uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
        *(undefined8 *)pVVar13 = uVar6;
        QV4::Object::push_back(this_00,pVVar13);
        FUN_001be5ec((QString *)&local_8);
      }
    }
    else {
      iVar4 = 0;
      uVar16 = *(int *)(*(long *)(*plVar17 + 0x18) + 0x28) + 1;
      lVar5 = -((-(ulong)((uVar16 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                (ulong)(uVar16 * 2) << 2) + 0x1e & 0xfffffffffffffff0);
LAB_0024b17c:
      uVar6 = *(undefined8 *)(*plVar17 + 0x18);
      puVar10 = *(undefined8 **)(this + 8);
      *(undefined8 **)(this + 8) = puVar10 + 1;
      *puVar10 = uVar6;
      iVar3 = FUN_0024d5a8(puVar10,(QString *)&local_20,iVar4,(long)auStack_2a0 + lVar5 + 0x200);
      if (iVar3 != -1) {
        QString::mid(iVar2,iVar4);
        uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
        *(undefined8 *)pVVar13 = uVar6;
        QV4::Object::push_back(this_00,pVVar13);
        FUN_001be5ec((QString *)&local_8);
        local_8 = (undefined8 *)CONCAT44(local_8._4_4_,iVar4 + 1U);
        pQVar11 = (QString *)((long)auStack_2a0 + lVar5 + 0x204);
        if (*(uint *)((long)auStack_2a0 + lVar5 + 0x204) <= iVar4 + 1U) {
          pQVar11 = (QString *)&local_8;
        }
        iVar4 = *(int *)pQVar11;
        lVar9 = FUN_0021e234(this_00);
        if ((long)uVar14 <= lVar9) goto LAB_0024b2ac;
        piVar12 = (int *)((long)auStack_2a0 + lVar5 + 0x208);
        for (iVar3 = 1; iVar3 <= *(int *)(*(long *)(*plVar17 + 0x18) + 0x28); iVar3 = iVar3 + 1) {
          QString::mid(iVar2,*piVar12);
          uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
          *(undefined8 *)pVVar13 = uVar6;
          QV4::Object::push_back(this_00,pVVar13);
          FUN_001be5ec((QString *)&local_8);
          lVar9 = FUN_0021e234(this_00);
          piVar12 = piVar12 + 2;
          if ((long)uVar14 <= lVar9) break;
        }
        goto LAB_0024b17c;
      }
LAB_0024b2ac:
      lVar5 = FUN_0021e234(this_00);
      if ((long)uVar14 <= lVar5) goto LAB_0024b00c;
      pQVar11 = (QString *)&local_8;
      QString::mid(iVar2,iVar4);
      uVar6 = QV4::ExecutionEngine::newString(this,pQVar11);
      *(undefined8 *)pVVar13 = uVar6;
      QV4::Object::push_back(this_00,pVVar13);
    }
    FUN_001be5ec(pQVar11);
LAB_0024b00c:
    uVar6 = *(undefined8 *)this_00;
  }
  *(long **)(this + 8) = plVar15;
LAB_0024b05c:
  FUN_001be5ec((QString *)&local_20);
  return uVar6;
}

