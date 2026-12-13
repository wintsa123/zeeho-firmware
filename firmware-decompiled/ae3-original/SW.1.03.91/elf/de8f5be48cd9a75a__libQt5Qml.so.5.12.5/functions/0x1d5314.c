// 功能：功能未能确认；可见对 Heap::StringOrSymbol::createHashValue、lookupNameInExportTable 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::resolveExportRecursively
// address: 0x1d5314
// body: available
// range: 0x1d5314-0x1d581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::resolveExportRecursively(QV4::String*,
   QVector<QV4::CompiledData::CompilationUnit::ResolveSetEntry>*) */

long __thiscall
QV4::CompiledData::CompilationUnit::resolveExportRecursively
          (CompilationUnit *this,String *param_1,QVector *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  String *pSVar15;
  StringOrSymbol *this_00;
  StringOrSymbol *this_01;
  uint uVar16;
  QUrl *pQVar17;
  CompilationUnit *local_20;
  QString aQStack_18 [8];
  undefined8 *local_10;
  undefined8 uStack_8;
  
  if (*(long *)(this + 0x110) == 0) {
    return 0;
  }
  FUN_001d77d0(param_2);
  lVar13 = *(long *)param_2;
  lVar5 = *(long *)(lVar13 + 0x10);
  FUN_001d77d0(param_2);
  lVar7 = *(long *)param_2;
  iVar1 = *(int *)(lVar7 + 4);
  lVar9 = *(long *)(lVar7 + 0x10);
  for (puVar14 = (undefined8 *)(lVar13 + lVar5);
      (undefined8 *)(lVar7 + lVar9 + (long)iVar1 * 0x10) != puVar14; puVar14 = puVar14 + 2) {
    if ((CompilationUnit *)*puVar14 == this) {
      this_00 = *(StringOrSymbol **)param_1;
      this_01 = *(StringOrSymbol **)puVar14[1];
      if (this_01 == this_00) {
        return 0;
      }
      if (2 < *(uint *)(this_01 + 0x18)) {
        Heap::StringOrSymbol::createHashValue(this_01);
      }
      iVar2 = *(int *)(this_01 + 0x1c);
      if (2 < *(uint *)(this_00 + 0x18)) {
        Heap::StringOrSymbol::createHashValue(this_00);
      }
      if (*(int *)(this_00 + 0x1c) == iVar2) {
        if ((*(long *)(this_01 + 0x10) != 0) &&
           (*(long *)(this_01 + 0x10) == *(long *)(this_00 + 0x10))) {
          return 0;
        }
        if ((*(int *)(this_01 + 0x18) == 2) && (*(int *)(this_00 + 0x18) == 2)) {
          return 0;
        }
        FUN_001d6254(aQStack_18,this_01);
        FUN_001d6254((QString *)&local_10,this_00);
        cVar4 = operator==(aQStack_18,(QString *)&local_10);
        FUN_001be5ec((QString *)&local_10);
        FUN_001be5ec(aQStack_18);
        if (cVar4 != '\0') {
          return 0;
        }
      }
    }
  }
  iVar1 = *(int *)(*(long *)param_2 + 4);
  uVar12 = *(uint *)(*(long *)param_2 + 8);
  cVar4 = FUN_001bd1f8();
  uVar16 = iVar1 + 1;
  uVar12 = uVar12 & 0x7fffffff;
  if (cVar4 == '\0') {
    if (uVar12 < uVar16) {
      lVar5 = 8;
      goto LAB_001d5518;
    }
  }
  else {
    lVar5 = (ulong)(uVar12 < uVar16) << 3;
LAB_001d5518:
    iVar1 = *(int *)(*(long *)param_2 + 4);
    if (uVar12 < uVar16) {
      uVar16 = iVar1 + 1;
    }
    else {
      uVar16 = *(uint *)(*(long *)param_2 + 8) & 0x7fffffff;
    }
    FUN_001d7610(param_2,iVar1,uVar16,lVar5);
  }
  lVar9 = *(long *)param_2;
  iVar1 = *(int *)(lVar9 + 4);
  lVar5 = *(long *)(lVar9 + 0x10) + (long)iVar1 * 0x10;
  lVar7 = lVar9 + lVar5;
  if (lVar7 != 0) {
    *(CompilationUnit **)(lVar9 + lVar5) = this;
    *(String **)(lVar7 + 8) = param_1;
  }
  *(int *)(lVar9 + 4) = iVar1 + 1;
  FUN_001d6254(aQStack_18,*(undefined8 *)param_1);
  FUN_001d5efc((CompilationUnit *)&local_10,"*");
  cVar4 = QString::operator==(aQStack_18,local_10,uStack_8);
  FUN_001be5ec(aQStack_18);
  if (cVar4 != '\0') {
    return *(long *)(this + 0x110) + 0x28;
  }
  lVar7 = *(long *)(this + 0x48);
  uVar6 = *(undefined8 *)(lVar7 + 8);
  lVar5 = *(long *)(this + 0x28);
  lVar5 = lookupNameInExportTable
                    (this,(ExportEntry *)(lVar5 + (ulong)*(uint *)(lVar5 + 0xc4)),
                     *(int *)(lVar5 + 0xc0),param_1);
  if (lVar5 == 0) {
    lVar5 = *(long *)(this + 0x28);
    lVar5 = lookupNameInExportTable
                      (this,(ExportEntry *)(lVar5 + (ulong)*(uint *)(lVar5 + 0xcc)),
                       *(int *)(lVar5 + 200),param_1);
    if (lVar5 != 0) {
      pQVar17 = *(QUrl **)(this + 0x48);
      FUN_001d61bc(aQStack_18,this,*(undefined4 *)(lVar5 + 4));
      QUrl::QUrl((QUrl *)&local_10,aQStack_18,0);
      ExecutionEngine::loadModule(pQVar17,(CompilationUnit *)&local_10);
      QUrl::~QUrl((QUrl *)&local_10);
      FUN_001be5ec(aQStack_18);
      if (local_20 == (CompilationUnit *)0x0) {
        lVar5 = 0;
      }
      else {
        uVar8 = *(undefined8 *)(*(long *)this + (ulong)*(uint *)(lVar5 + 8) * 8);
        local_10 = *(undefined8 **)(lVar7 + 8);
        *(undefined8 **)(lVar7 + 8) = local_10 + 1;
        *local_10 = uVar8;
        pSVar15 = (String *)FUN_001d62f8((CompilationUnit *)&local_10);
        lVar5 = resolveExportRecursively(local_20,pSVar15,param_2);
      }
      FUN_001d757c(&local_20);
      goto LAB_001d5810;
    }
    FUN_001d6254(aQStack_18,*(undefined8 *)param_1);
    FUN_001d5efc((CompilationUnit *)&local_10,"default");
    cVar4 = QString::operator==(aQStack_18,local_10,uStack_8);
    FUN_001be5ec(aQStack_18);
    if (cVar4 == '\0') {
      lVar5 = 0;
      for (uVar16 = 0; lVar9 = *(long *)(this + 0x28), uVar16 < *(uint *)(lVar9 + 0xd0);
          uVar16 = uVar16 + 1) {
        pQVar17 = *(QUrl **)(this + 0x48);
        FUN_001d61bc(aQStack_18,this,
                     *(undefined4 *)
                      (lVar9 + (ulong)*(uint *)(lVar9 + 0xd4) + (ulong)uVar16 * 0x14 + 4));
        QUrl::QUrl((QUrl *)&local_10,aQStack_18,0);
        ExecutionEngine::loadModule(pQVar17,(CompilationUnit *)&local_10);
        QUrl::~QUrl((QUrl *)&local_10);
        FUN_001be5ec(aQStack_18);
        if (local_20 == (CompilationUnit *)0x0) {
LAB_001d57c8:
          FUN_001d757c(&local_20);
          goto LAB_001d57d0;
        }
        lVar9 = resolveExportRecursively(local_20,param_1,param_2);
        if (lVar9 == 0) {
LAB_001d57bc:
          FUN_001d757c(&local_20);
        }
        else {
          if (lVar5 != 0) {
            if (lVar5 != lVar9) goto LAB_001d57c8;
            goto LAB_001d57bc;
          }
          FUN_001d757c(&local_20);
          lVar5 = lVar9;
        }
      }
      goto LAB_001d5810;
    }
  }
  else {
    pSVar15 = *(String **)(lVar7 + 8);
    lVar5 = *(long *)(*(long *)this + (ulong)*(uint *)(lVar5 + 0xc) * 8);
    *(String **)(lVar7 + 8) = pSVar15 + 8;
    *(long *)pSVar15 = lVar5;
    lVar9 = **(long **)(*(long *)(this + 0x110) + 0x20);
    if (*(long *)(lVar5 + 0x10) == 0) {
      String::createPropertyKeyImpl(pSVar15);
    }
    lVar5 = *(long *)(lVar9 + 0x30);
    uVar16 = *(uint *)(lVar5 + 4);
    uVar10 = *(ulong *)(*(long *)pSVar15 + 0x10);
    lVar5 = *(long *)(lVar5 + 0x10);
    iVar1 = 0;
    if ((long)(int)uVar16 != 0) {
      iVar1 = (int)(uVar10 / (ulong)(long)(int)uVar16);
    }
    uVar12 = (int)uVar10 - iVar1 * uVar16;
    while( true ) {
      uVar11 = *(ulong *)(lVar5 + (ulong)uVar12 * 0x10);
      if (uVar10 == uVar11) break;
      if (uVar11 == 0) goto LAB_001d57d0;
      uVar3 = 0;
      if (uVar16 != 0) {
        uVar3 = (uVar12 + 1) / uVar16;
      }
      uVar12 = (uVar12 + 1) - uVar3 * uVar16;
    }
    uVar16 = *(uint *)(lVar5 + (ulong)uVar12 * 0x10 + 8);
    if ((uVar16 < *(uint *)(lVar9 + 0x60)) && (uVar16 != 0xffffffff)) {
      uVar12 = *(uint *)(*(long *)(*(long *)(this + 0x110) + 0x20) + 0x28);
      if (uVar16 < uVar12) {
        lVar5 = *(long *)(*(long *)(this + 0x110) + 0x20) + (ulong)uVar16 * 8 + 0x30;
      }
      else {
        lVar5 = *(long *)(*(long *)(this + 0x20) + (ulong)(uVar16 - uVar12) * 8);
      }
      goto LAB_001d5810;
    }
  }
LAB_001d57d0:
  lVar5 = 0;
LAB_001d5810:
  *(undefined8 *)(lVar7 + 8) = uVar6;
  return lVar5;
}

