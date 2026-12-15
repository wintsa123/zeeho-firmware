// 功能：功能未能确认；可见对 ExecutionEngine::newString、operator_new__ 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::linkToEngine
// address: 0x1d3a94
// body: available
// range: 0x1d3a94-0x1d427f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::linkToEngine(QV4::ExecutionEngine*) */

undefined8 __thiscall
QV4::CompiledData::CompilationUnit::linkToEngine(CompilationUnit *this,ExecutionEngine *param_1)

{
  CompilationUnit *pCVar1;
  CompilationUnit *pCVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  size_t __size;
  char cVar6;
  int iVar7;
  long lVar8;
  void *pvVar9;
  undefined8 uVar10;
  Function *this_00;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  String *pSVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  uint *puVar19;
  long lVar20;
  QDebug aQStack_30 [8];
  QDebug aQStack_28 [8];
  ulong local_20 [3];
  char *local_8;
  
  pCVar1 = this + 0x38;
  *(ExecutionEngine **)(this + 0x48) = param_1;
  FUN_001d6040(pCVar1);
  lVar8 = *(long *)(param_1 + 0x430);
  *(long *)(this + 0x38) = lVar8;
  if (lVar8 != 0) {
    *(CompilationUnit **)(lVar8 + 8) = pCVar1;
  }
  uVar16 = *(uint *)(*(long *)(this + 0x28) + 0x70);
  *(CompilationUnit **)(param_1 + 0x430) = pCVar1;
  *(ExecutionEngine **)(this + 0x40) = param_1 + 0x430;
  __size = (ulong)uVar16 << 3;
  pvVar9 = malloc(__size);
  *(void **)this = pvVar9;
  memset(pvVar9,0,__size);
  for (uVar17 = 0; (uint)uVar17 < uVar16; uVar17 = uVar17 + 1) {
    FUN_001d61bc((QString *)local_20,this,uVar17 & 0xffffffff);
    lVar8 = *(long *)this;
    uVar10 = ExecutionEngine::newString(param_1,(QString *)local_20);
    *(undefined8 *)(lVar8 + uVar17 * 8) = uVar10;
    FUN_001be5ec((QString *)local_20);
  }
  uVar17 = 0;
  pvVar9 = operator_new__((ulong)*(uint *)(*(long *)(this + 0x28) + 0xa0) << 3);
  uVar16 = *(uint *)(*(long *)(this + 0x28) + 0xa0);
  *(void **)(this + 0x10) = pvVar9;
  memset(pvVar9,0,(ulong)uVar16 << 3);
  while( true ) {
    lVar8 = *(long *)(this + 0x28);
    uVar16 = (uint)uVar17;
    if (*(uint *)(lVar8 + 0xa0) <= uVar16) break;
    lVar18 = uVar17 * 8;
    lVar20 = *(long *)(this + 0x10);
    uVar17 = (ulong)(uVar16 + 1);
    uVar16 = *(uint *)(lVar8 + (ulong)*(uint *)(lVar8 + 0xa4) + (long)(int)uVar16 * 4);
    FUN_001d61bc(local_20,this,uVar16 >> 5);
    uVar10 = FUN_0024d9d0(param_1,local_20,uVar16 & 0x1f);
    *(undefined8 *)(lVar20 + lVar18) = uVar10;
    FUN_001be5ec(local_20);
  }
  if (*(uint *)(lVar8 + 0x98) != 0) {
    pvVar9 = operator_new__((ulong)*(uint *)(lVar8 + 0x98) * 0x30);
    lVar18 = *(long *)(this + 0x28);
    uVar16 = *(uint *)(lVar18 + 0x98);
    *(void **)(this + 0x58) = pvVar9;
    pvVar9 = memset(pvVar9,0,(ulong)uVar16 * 0x30);
    uVar16 = *(uint *)(lVar18 + 0x98);
    uVar15 = *(uint *)(lVar18 + 0x9c);
    for (lVar8 = 0; (uint)lVar8 < uVar16; lVar8 = lVar8 + 1) {
      uVar4 = *(uint *)(lVar18 + (ulong)uVar15 + lVar8 * 4);
      uVar3 = uVar4 & 0xf;
      if (uVar3 == 0) {
        *(code **)((long)pvVar9 + lVar8 * 0x30) = FUN_00217330;
      }
      else if (uVar3 == 1) {
        *(code **)((long)pvVar9 + lVar8 * 0x30) = FUN_00217f2c;
      }
      else if (uVar3 == 2) {
        *(undefined1 **)((long)pvVar9 + lVar8 * 0x30) = &LAB_00217690;
      }
      else if (uVar3 == 3) {
        *(code **)((long)pvVar9 + lVar8 * 0x30) =
             QQmlContextWrapper::resolveQmlContextPropertyLookupGetter;
      }
      *(uint *)((long)pvVar9 + lVar8 * 0x30 + 0x28) = uVar4 >> 4;
    }
  }
  lVar8 = *(long *)(this + 0x28);
  uVar16 = *(uint *)(lVar8 + 0xb0);
  if (uVar16 != 0) {
    pvVar9 = malloc((ulong)uVar16 << 3);
    uVar16 = *(uint *)(lVar8 + 0xb0);
    *(void **)(this + 0x18) = pvVar9;
    uVar17 = 0;
    memset(pvVar9,0,(ulong)uVar16 << 3);
    while( true ) {
      lVar8 = *(long *)(this + 0x28);
      uVar16 = (uint)uVar17;
      if (*(uint *)(lVar8 + 0xb0) <= uVar16) break;
      lVar18 = uVar17 * 8;
      uVar17 = (ulong)*(uint *)(lVar8 + (ulong)*(uint *)(lVar8 + 0xb4) + (long)(int)uVar16 * 4);
      puVar19 = (uint *)(lVar8 + uVar17);
      iVar5 = *(int *)(lVar8 + uVar17);
      *(undefined8 *)(*(long *)(this + 0x18) + lVar18) = *(undefined8 *)(param_1 + 0x2fc);
      for (iVar7 = 0; puVar19 = puVar19 + 1, iVar7 < iVar5; iVar7 = iVar7 + 1) {
        uVar10 = *(undefined8 *)(*(long *)(this + 0x18) + lVar18);
        pSVar14 = *(String **)(*(long *)this + ((ulong)*puVar19 & 0x7fffffff) * 8);
        lVar8 = *(long *)(pSVar14 + 0x10);
        if (lVar8 == 0) {
          lVar8 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_1 + 0x2a4),pSVar14)
          ;
        }
        FUN_001d5fb8(local_20,*puVar19 >> 0x1f);
        lVar20 = *(long *)(this + 0x18);
        uVar10 = FUN_0021ad20(uVar10,lVar8,local_20[0] & 0xff,0);
        *(undefined8 *)(lVar20 + lVar18) = uVar10;
      }
      uVar17 = (ulong)(uVar16 + 1);
    }
  }
  pCVar1 = this + 0x60;
  FUN_001d6948(pCVar1,*(undefined4 *)(*(long *)(this + 0x28) + 0x78));
  for (uVar17 = 0; (int)uVar17 < *(int *)(*(long *)pCVar1 + 4); uVar17 = uVar17 + 1) {
    lVar8 = *(long *)(this + 0x28);
    uVar16 = *(uint *)(lVar8 + uVar17 * 4 + (ulong)*(uint *)(lVar8 + 0x7c));
    this_00 = operator_new(0x40);
    Function::Function(this_00,param_1,this,(Function *)(lVar8 + (ulong)uVar16));
    puVar11 = (undefined8 *)FUN_001d6970(pCVar1,uVar17 & 0xffffffff);
    *puVar11 = this_00;
  }
  puVar11 = *(undefined8 **)(param_1 + 8);
  pCVar2 = this + 0x68;
  *(undefined8 **)(param_1 + 8) = puVar11 + 1;
  uVar16 = *(uint *)(*(long *)(this + 0x28) + 0x90);
  uVar15 = *(uint *)(*(long *)(this + 0x68) + 8);
  *puVar11 = 0;
  uVar15 = uVar15 & 0x7fffffff;
  if ((int)uVar15 < (int)uVar16) {
    uVar10 = 8;
    uVar15 = uVar16;
  }
  else {
    uVar10 = 0;
  }
  FUN_001d69f0(pCVar2,uVar16,uVar15,uVar10);
  for (lVar8 = 0; (int)lVar8 < *(int *)(*(long *)pCVar2 + 4); lVar8 = lVar8 + 1) {
    lVar18 = *(long *)(this + 0x28);
    puVar19 = (uint *)(lVar18 + (ulong)*(uint *)(lVar18 + lVar8 * 4 +
                                                (ulong)*(uint *)(lVar18 + 0x94)));
    *puVar11 = *(undefined8 *)(param_1 + 0x2ec);
    uVar15 = puVar19[1];
    for (uVar16 = 0; uVar16 < *puVar19; uVar16 = uVar16 + 1) {
      pSVar14 = *(String **)
                 (*(long *)this +
                 (ulong)*(uint *)((long)puVar19 + (ulong)uVar15 + (ulong)uVar16 * 4) * 8);
      lVar18 = *(long *)(pSVar14 + 0x10);
      if (lVar18 == 0) {
        lVar18 = IdentifierTable::asPropertyKeyImpl(*(IdentifierTable **)(param_1 + 0x2a4),pSVar14);
      }
      FUN_001d5fb8(local_20,8);
      uVar10 = FUN_0021ad20(*puVar11,lVar18,local_20[0] & 0xff,0);
      *puVar11 = uVar10;
    }
    cVar6 = FUN_001bd1f8(*(undefined8 *)pCVar2);
    if (cVar6 != '\0') {
      uVar16 = *(uint *)(*(long *)pCVar2 + 8);
      if ((uVar16 & 0x7fffffff) == 0) {
        uVar10 = QArrayData::allocate(8,8,0,2);
        *(undefined8 *)pCVar2 = uVar10;
      }
      else {
        FUN_001d69f0(pCVar2,*(undefined4 *)(*(long *)pCVar2 + 4),uVar16 & 0x7fffffff,0);
      }
    }
    *(undefined8 *)(*(long *)pCVar2 + lVar8 * 8 + *(long *)(*(long *)pCVar2 + 0x10)) = *puVar11;
  }
  if (((DAT_00403808 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_00403808), iVar7 != 0)) {
    DAT_00403810 = qEnvironmentVariableIsSet("QV4_SHOW_BYTECODE");
    __cxa_guard_release(&DAT_00403808);
  }
  if (DAT_00403810 != '\0') {
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    QMessageLogger::debug();
    FUN_001b8980(aQStack_28,"=== Constant table");
    QDebug::~QDebug(aQStack_28);
    FUN_001f73d8(*(undefined8 *)(this + 8),*(undefined4 *)(*(long *)(this + 0x28) + 0xa8));
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = 0;
    local_8 = "default";
    QMessageLogger::debug();
    FUN_001b8980(aQStack_28,"=== String table");
    QDebug::~QDebug(aQStack_28);
    lVar8 = 0;
    uVar16 = *(uint *)(*(long *)(this + 0x28) + 0x70);
    while( true ) {
      local_20[0] = 2;
      local_20[1] = 0;
      local_20[2] = 0;
      local_8 = "default";
      if (uVar16 <= (uint)lVar8) break;
      QMessageLogger::debug();
      puVar12 = (undefined8 *)FUN_001b8980(aQStack_30,&DAT_0038f36f);
      QTextStream::operator<<((QTextStream *)*puVar12,(uint)lVar8);
      uVar10 = FUN_001b8924(puVar12);
      uVar10 = FUN_001b8980(uVar10,":");
      lVar18 = lVar8 * 8;
      lVar8 = lVar8 + 1;
      FUN_001d6254(aQStack_28,*(undefined8 *)(*(long *)this + lVar18));
      FUN_001d5f84(uVar10,aQStack_28);
      FUN_001be5ec(aQStack_28);
      QDebug::~QDebug(aQStack_30);
    }
    QMessageLogger::debug();
    FUN_001b8980(aQStack_28,"=== Closure table");
    QDebug::~QDebug(aQStack_28);
    uVar16 = 0;
    while( true ) {
      local_20[2] = 0;
      local_20[0] = 2;
      local_20[1] = 0;
      if (*(uint *)(*(long *)(this + 0x28) + 0x78) <= uVar16) break;
      local_8 = "default";
      QMessageLogger::debug();
      puVar12 = (undefined8 *)FUN_001b8980(aQStack_30,&DAT_0038f36f);
      QTextStream::operator<<((QTextStream *)*puVar12,uVar16);
      uVar10 = FUN_001b8924(puVar12);
      uVar10 = FUN_001b8980(uVar10,":");
      plVar13 = (long *)FUN_001d6970(pCVar1,uVar16);
      FUN_001d6254(aQStack_28,
                   *(undefined8 *)
                    (*(long *)((long *)*plVar13)[1] + (ulong)*(uint *)(*(long *)*plVar13 + 8) * 8));
      FUN_001d5f84(uVar10,aQStack_28);
      FUN_001be5ec(aQStack_28);
      QDebug::~QDebug(aQStack_30);
      uVar16 = uVar16 + 1;
    }
    local_8 = "default";
    QMessageLogger::debug();
    puVar12 = (undefined8 *)FUN_001b8980(aQStack_28,"root function at index ");
    iVar7 = *(int *)(*(long *)(this + 0x28) + 0xe8);
    if (iVar7 == -1) {
      iVar7 = 0;
    }
    QTextStream::operator<<((QTextStream *)*puVar12,iVar7);
    FUN_001b8924(puVar12);
    QDebug::~QDebug(aQStack_28);
  }
  if (*(int *)(*(long *)(this + 0x28) + 0xe8) == -1) {
    uVar10 = 0;
  }
  else {
    puVar12 = (undefined8 *)FUN_001d6970(pCVar1);
    uVar10 = *puVar12;
  }
  *(undefined8 **)(param_1 + 8) = puVar11;
  return uVar10;
}

