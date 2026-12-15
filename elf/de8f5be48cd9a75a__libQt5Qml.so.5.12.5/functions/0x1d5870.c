// 功能：功能未能确认；可见对 linkToEngine、Heap::Module::init 的调用。
// rea decompile_all
// name: QV4::CompiledData::CompilationUnit::instantiate
// address: 0x1d5870
// body: available
// range: 0x1d5870-0x1d5ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::CompilationUnit::instantiate(QV4::ExecutionEngine*) */

long __thiscall
QV4::CompiledData::CompilationUnit::instantiate(CompilationUnit *this,ExecutionEngine *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  Data *this_00;
  String *pSVar4;
  void *__s;
  CompilationUnit **ppCVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined1 auStack_30 [8];
  undefined8 *local_28;
  CompilationUnit *local_20;
  CompilationUnit *local_18;
  CompilationUnit *local_10;
  undefined8 local_8;
  
  if (((*(uint *)(*(long *)(this + 0x28) + 0x6c) >> 4 & 1) == 0) ||
     (lVar6 = *(long *)(this + 0x110), lVar6 == 0)) {
    if (-1 < *(int *)(*(long *)(this + 0x28) + 0xe8)) {
      if (*(long *)(this + 0x48) == 0) {
        linkToEngine(this,param_1);
      }
      uVar3 = *(undefined8 *)(param_1 + 8);
      lVar7 = *(long *)*(MemoryManager **)(param_1 + 0x18);
      uVar9 = *(undefined8 *)(lVar7 + 8);
      this_00 = MemoryManager::allocateObject<QV4::Module>(*(MemoryManager **)(param_1 + 0x18));
      plVar8 = *(long **)(lVar7 + 8);
      *(long **)(lVar7 + 8) = plVar8 + 1;
      *plVar8 = (long)this_00;
      Heap::Module::init((Module *)this_00,param_1,this);
      lVar6 = *plVar8;
      *(undefined8 *)(lVar7 + 8) = uVar9;
      plVar8 = *(long **)(param_1 + 8);
      *(long **)(param_1 + 8) = plVar8 + 1;
      *plVar8 = lVar6;
      if ((*(uint *)(*(long *)(this + 0x28) + 0x6c) >> 4 & 1) != 0) {
        *(long *)(this + 0x110) = lVar6;
      }
      moduleRequests();
      ppCVar5 = &local_18;
      FUN_001d70b4(&local_20,auStack_30);
      FUN_001d70e8(ppCVar5,auStack_30);
      for (; local_18 != local_20; local_20 = local_20 + 8) {
        QUrl::QUrl((QUrl *)&local_8,local_20,0);
        ExecutionEngine::loadModule((QUrl *)param_1,(CompilationUnit *)&local_8);
        QUrl::~QUrl((QUrl *)&local_8);
        if (param_1[0x10] != (ExecutionEngine)0x0) {
          FUN_001d757c(&local_10);
          FUN_001b9f7c(auStack_30);
          goto LAB_001d59a0;
        }
        instantiate(local_10,param_1);
        FUN_001d757c(&local_10);
      }
      FUN_001b9f7c(auStack_30);
      local_28 = *(undefined8 **)(param_1 + 8);
      *(undefined8 **)(param_1 + 8) = local_28 + 1;
      *local_28 = 0;
      uVar10 = *(uint *)(*(long *)(this + 0x28) + 0xd8);
      if (uVar10 != 0) {
        __s = operator_new__((ulong)uVar10 << 3);
        *(void **)(this + 0x20) = __s;
        memset(__s,0,(ulong)uVar10 << 3);
        for (lVar6 = 0; lVar7 = *(long *)(this + 0x28), (uint)lVar6 < uVar10; lVar6 = lVar6 + 1) {
          lVar1 = (ulong)*(uint *)(lVar7 + 0xdc) + lVar6 * 0x10;
          lVar2 = lVar7 + lVar1;
          FUN_001d61bc((QString *)&local_10,this,*(undefined4 *)(lVar7 + lVar1));
          QUrl::QUrl((QUrl *)&local_8,(QString *)&local_10,0);
          ExecutionEngine::loadModule((QUrl *)param_1,(CompilationUnit *)&local_8);
          QUrl::~QUrl((QUrl *)&local_8);
          FUN_001be5ec((QString *)&local_10);
          *local_28 = *(undefined8 *)(*(long *)this + (ulong)*(uint *)(lVar2 + 4) * 8);
          pSVar4 = (String *)FUN_001d62f8(&local_28);
          lVar7 = resolveExport(local_18,pSVar4);
          if (lVar7 == 0) {
            local_10 = (CompilationUnit *)&DAT_00383ec8;
            FUN_001d6254((CompilationUnit *)&local_8,*local_28);
            QString::append((QString *)&local_10);
            FUN_001be5ec((CompilationUnit *)&local_8);
            local_8 = *(undefined8 *)(this + 0xf8);
            FUN_001b9930();
            uVar10 = *(uint *)(lVar2 + 0xc);
            ExecutionEngine::throwReferenceError
                      (param_1,(QString *)&local_10,(QString *)&local_8,uVar10 & 0xfffff,
                       uVar10 >> 0x14);
            FUN_001be5ec((CompilationUnit *)&local_8);
            FUN_001be5ec((QString *)&local_10);
            goto LAB_001d5c64;
          }
          *(long *)(*(long *)(this + 0x20) + lVar6 * 8) = lVar7;
          FUN_001d757c(ppCVar5);
        }
      }
      uVar10 = 0;
      do {
        lVar6 = *(long *)(this + 0x28);
        if (*(uint *)(lVar6 + 200) <= uVar10) {
          lVar6 = *plVar8;
LAB_001d59a4:
          *(undefined8 *)(param_1 + 8) = uVar3;
          return lVar6;
        }
        lVar6 = lVar6 + (ulong)*(uint *)(lVar6 + 0xcc) + (ulong)uVar10 * 0x14;
        FUN_001d61bc((QString *)&local_10,this,*(undefined4 *)(lVar6 + 4));
        QUrl::QUrl((QUrl *)&local_8,(QString *)&local_10,0);
        ExecutionEngine::loadModule((QUrl *)param_1,(CompilationUnit *)&local_8);
        QUrl::~QUrl((QUrl *)&local_8);
        FUN_001be5ec((QString *)&local_10);
        if (local_20 == (CompilationUnit *)0x0) {
LAB_001d5b34:
          ppCVar5 = &local_20;
LAB_001d5c64:
          FUN_001d757c(ppCVar5);
LAB_001d59a0:
          lVar6 = 0;
          goto LAB_001d59a4;
        }
        uVar9 = *(undefined8 *)(*(long *)this + (ulong)*(uint *)(lVar6 + 8) * 8);
        local_18 = *(CompilationUnit **)(param_1 + 8);
        *(CompilationUnit **)(param_1 + 8) = local_18 + 8;
        *(undefined8 *)local_18 = uVar9;
        pSVar4 = (String *)FUN_001d62f8(ppCVar5);
        lVar7 = resolveExport(local_20,pSVar4);
        if (lVar7 == 0) {
          local_10 = (CompilationUnit *)&DAT_00383f28;
          FUN_001d6254((CompilationUnit *)&local_8,*(undefined8 *)local_18);
          QString::append((QString *)&local_10);
          FUN_001be5ec((CompilationUnit *)&local_8);
          local_8 = *(undefined8 *)(this + 0xf8);
          FUN_001b9930();
          ExecutionEngine::throwReferenceError
                    (param_1,(QString *)&local_10,(QString *)&local_8,
                     *(uint *)(lVar6 + 0x10) & 0xfffff,*(uint *)(lVar6 + 0x10) >> 0x14);
          FUN_001be5ec((CompilationUnit *)&local_8);
          FUN_001be5ec((QString *)&local_10);
          goto LAB_001d5b34;
        }
        uVar10 = uVar10 + 1;
        FUN_001d757c(&local_20);
      } while( true );
    }
    lVar6 = 0;
  }
  return lVar6;
}

