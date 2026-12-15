// 功能：功能未能确认；可见对 QV4::MemoryManager::getAllocatedMem、QV4::MemoryManager::getUsedMem 的调用。
// rea decompile_all
// name: FUN_001c5fa0
// address: 0x1c5fa0
// body: available
// range: 0x1c5fa0-0x1c69c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c5fa0(MemoryManager *param_1)

{
  int *piVar1;
  MemoryManager *pMVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  size_t sVar15;
  char *__s;
  undefined8 *puVar16;
  ulong uVar17;
  Node *pNVar18;
  Node *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  long local_60 [3];
  undefined8 *local_48;
  undefined1 *puStack_40;
  Node *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char *local_8;
  
  param_1[0x188] = (MemoryManager)0x1;
  if (param_1[0x18a] != (MemoryManager)0x0) {
    uVar4 = QV4::MemoryManager::getAllocatedMem(param_1);
    uVar17 = *(ulong *)(param_1 + 0x198);
    if (*(ulong *)(param_1 + 0x198) < uVar4) {
      uVar17 = uVar4;
    }
    *(ulong *)(param_1 + 0x198) = uVar17;
    lVar5 = QV4::MemoryManager::getUsedMem(param_1);
    lVar6 = QV4::MemoryManager::getLargeItemsMem(param_1);
    uVar17 = lVar5 + lVar6;
    if ((ulong)(lVar5 + lVar6) < *(ulong *)(param_1 + 0x1a0)) {
      uVar17 = *(ulong *)(param_1 + 0x1a0);
    }
    *(ulong *)(param_1 + 0x1a0) = uVar17;
  }
  pMVar2 = param_1 + 0x10;
  if (param_1[0x18b] == (MemoryManager)0x0) {
    QV4::MemoryManager::mark(param_1);
    QV4::MemoryManager::sweep(param_1,false,(_func_void_char_ptr *)0x0);
  }
  else {
    uVar17 = *(ulong *)(param_1 + 0x170);
    uVar4 = *(ulong *)(param_1 + 0x178);
    lVar5 = QV4::MemoryManager::getAllocatedMem(param_1);
    lVar6 = QV4::MemoryManager::getUsedMem(param_1);
    lVar7 = QV4::MemoryManager::getLargeItemsMem(param_1);
    FUN_001c44e4();
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    FUN_001b8980((QDebug *)&local_38,"========== GC ==========");
    QDebug::~QDebug((QDebug *)&local_38);
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    lVar8 = *(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78) >> 3;
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    uVar9 = FUN_001b8980((QDebug *)&local_38,"Allocated");
    uVar9 = FUN_001c6bc0(uVar9,lVar5);
    uVar9 = FUN_001b8980(uVar9,"bytes in");
    uVar9 = FUN_001c6bc0(uVar9,lVar8);
    FUN_001b8980(uVar9,"chunks");
    QDebug::~QDebug((QDebug *)&local_38);
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    uVar9 = FUN_001b8980((QDebug *)&local_38,"Fragmented memory before GC");
    FUN_001c6bc0(uVar9,lVar5 - lVar6);
    QDebug::~QDebug((QDebug *)&local_38);
    FUN_001c4ef0(pMVar2,1);
    local_60[1] = 0x8000000000000000;
    local_60[2] = 0x8000000000000000;
    QElapsedTimer::start();
    QV4::MemoryManager::mark(param_1);
    lVar10 = QElapsedTimer::nsecsElapsed();
    QElapsedTimer::restart();
    QV4::MemoryManager::sweep(param_1,false,FUN_001c5684);
    lVar5 = QV4::MemoryManager::getUsedMem(param_1);
    lVar11 = QV4::MemoryManager::getLargeItemsMem(param_1);
    lVar12 = QElapsedTimer::nsecsElapsed();
    if (uVar4 < uVar17) {
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      FUN_001b8980((QDebug *)&local_38,"triggered by unmanaged heap:");
      QDebug::~QDebug((QDebug *)&local_38);
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      uVar9 = FUN_001b8980((QDebug *)&local_38,"   old unmanaged heap size:");
      FUN_001c6bc0(uVar9,uVar17);
      QDebug::~QDebug((QDebug *)&local_38);
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      uVar9 = FUN_001b8980((QDebug *)&local_38,"   new unmanaged heap:");
      FUN_001c6bc0(uVar9,*(undefined8 *)(param_1 + 0x170));
      QDebug::~QDebug((QDebug *)&local_38);
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      uVar9 = FUN_001b8980((QDebug *)&local_38,"   unmanaged heap limit:");
      FUN_001c6bc0(uVar9,*(undefined8 *)(param_1 + 0x178));
      QDebug::~QDebug((QDebug *)&local_38);
    }
    lVar13 = FUN_001c4ef0(pMVar2,1);
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    puVar14 = (undefined8 *)FUN_001b8980((QDebug *)&local_38,"Marked object in");
    QTextStream::operator<<((QTextStream *)*puVar14,lVar10 / 1000);
    uVar9 = FUN_001b8924(puVar14);
    FUN_001b8980(uVar9,&DAT_0038276d);
    QDebug::~QDebug((QDebug *)&local_38);
    local_10 = 0;
    local_8 = "default";
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    uVar9 = FUN_001b8980((QDebug *)&local_38,&DAT_0038f370);
    uVar9 = FUN_001c6b98(uVar9,DAT_004037f0);
    FUN_001b8980(uVar9,"objects marked");
    QDebug::~QDebug((QDebug *)&local_38);
    local_10 = 0;
    local_8 = "default";
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    puVar14 = (undefined8 *)FUN_001b8980((QDebug *)&local_38,"Sweeped object in");
    QTextStream::operator<<((QTextStream *)*puVar14,lVar12 / 1000);
    uVar9 = FUN_001b8924(puVar14);
    FUN_001b8980(uVar9,&DAT_0038276d);
    QDebug::~QDebug((QDebug *)&local_38);
    local_88 = (Node *)&QHashData::shared_null;
    puVar14 = (undefined8 *)FUN_001c3f68();
    local_38 = local_88;
    local_88 = (Node *)*puVar14;
    *puVar14 = &QHashData::shared_null;
    local_20 = &QHashData::shared_null;
    FUN_001c7000((QLoggingCategory *)&local_20);
    pNVar18 = local_38;
    local_38 = (Node *)&QHashData::shared_null;
    local_20 = (undefined8 *)*puVar14;
    *puVar14 = pNVar18;
    FUN_001c7000((QLoggingCategory *)&local_20);
    FUN_001c7000((QDebug *)&local_38);
    uVar17 = (ulong)*(int *)(local_88 + 0x14);
    local_38 = (Node *)0x0;
    local_30 = (undefined8 *)0x0;
    local_28 = (undefined8 *)0x0;
    if (0xfffffffffffffff < uVar17) {
      std::__throw_length_error("vector::reserve");
    }
    if (uVar17 != 0) {
      puVar14 = operator_new(uVar17 * 0x10);
      FUN_001c3e78(0,0,puVar14);
      if (local_38 != (Node *)0x0) {
        operator_delete(local_38);
      }
      local_28 = puVar14 + uVar17 * 2;
      local_38 = (Node *)puVar14;
      local_30 = puVar14;
    }
    lVar10 = *(long *)(local_88 + 8) + 8;
    do {
      if (lVar10 == *(long *)(local_88 + 8) + 8 + (ulong)*(uint *)(local_88 + 0x20) * 8)
      goto LAB_001c6964;
      pNVar18 = *(Node **)(lVar10 + -8);
      lVar10 = lVar10 + 8;
    } while (local_88 == pNVar18);
    for (; local_88 != pNVar18; pNVar18 = (Node *)QHashData::nextNode(pNVar18)) {
      local_20 = *(undefined8 **)(pNVar18 + 0x10);
      local_18 = CONCAT44(local_18._4_4_,*(undefined4 *)(pNVar18 + 0x18));
      if (local_28 == local_30) {
        std::vector<std::pair<char_const*,int>,std::allocator<std::pair<char_const*,int>>>::
        _M_realloc_insert<std::pair<char_const*,int>>
                  ((vector<std::pair<char_const*,int>,std::allocator<std::pair<char_const*,int>>> *)
                   &local_38,local_28,(QLoggingCategory *)&local_20);
      }
      else {
        if (local_30 != (undefined8 *)0x0) {
          *local_30 = local_20;
          local_30[1] = local_18;
        }
        local_30 = local_30 + 2;
      }
    }
LAB_001c6964:
    puVar14 = local_30;
    pNVar18 = local_38;
    if (local_38 != (Node *)local_30) {
      lVar10 = (long)local_30 - (long)local_38;
      FUN_001c400c(local_38,local_30,(0x3f - LZCOUNT(lVar10 >> 4)) * 2,0);
      if (lVar10 < 0x101) {
        FUN_001c3eac(pNVar18,puVar14);
      }
      else {
        puVar16 = (undefined8 *)((long)pNVar18 + 0x100);
        FUN_001c3eac(pNVar18,puVar16);
        for (; puVar16 != puVar14; puVar16 = puVar16 + 2) {
          FUN_001c3e08(puVar16);
        }
      }
    }
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    uVar9 = FUN_001b8980((QDebug *)&local_48,"Used memory before GC:");
    FUN_001c6bc0(uVar9,lVar6);
    QDebug::~QDebug((QDebug *)&local_48);
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    uVar9 = FUN_001b8980((QDebug *)&local_48,"Used memory after GC:");
    FUN_001c6bc0(uVar9,lVar5);
    QDebug::~QDebug((QDebug *)&local_48);
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    uVar9 = FUN_001b8980((QDebug *)&local_48,"Freed up bytes      :");
    FUN_001c6bc0(uVar9,lVar6 - lVar5);
    QDebug::~QDebug((QDebug *)&local_48);
    local_20 = (undefined8 *)0x2;
    local_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    uVar9 = FUN_001b8980((QDebug *)&local_48,"Freed up chunks     :");
    FUN_001c6bc0(uVar9,lVar8 - (*(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78) >> 3));
    QDebug::~QDebug((QDebug *)&local_48);
    lVar5 = ((*(long *)(param_1 + 0x80) - *(long *)(param_1 + 0x78) >> 3) * 0xfc00 - lVar13) - lVar5
    ;
    if (lVar5 != 0) {
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      uVar9 = FUN_001b8980((QDebug *)&local_48,"!!!!!!!!!!!!!!!!!!!!! LOST MEM:");
      uVar9 = FUN_001c6bc0(uVar9,lVar5);
      FUN_001b8980(uVar9,"!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
      QDebug::~QDebug((QDebug *)&local_48);
    }
    if (lVar7 != 0 || lVar11 != 0) {
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      uVar9 = FUN_001b8980((QDebug *)&local_48,"Large item memory before GC:");
      FUN_001c6bc0(uVar9,lVar7);
      QDebug::~QDebug((QDebug *)&local_48);
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      uVar9 = FUN_001b8980((QDebug *)&local_48,"Large item memory after GC:");
      FUN_001c6bc0(uVar9,lVar11);
      QDebug::~QDebug((QDebug *)&local_48);
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      local_10 = 0;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      uVar9 = FUN_001b8980((QDebug *)&local_48,"Large item memory freed up:");
      FUN_001c6bc0(uVar9,lVar7 - lVar11);
      QDebug::~QDebug((QDebug *)&local_48);
    }
    pNVar18 = local_38;
    while( true ) {
      local_10 = 0;
      local_20 = (undefined8 *)0x2;
      local_18 = 0;
      if ((Node *)local_30 == pNVar18) break;
      local_8 = "default";
      QMessageLogger::debug((QLoggingCategory *)&local_20);
      if (1 < *(int *)(local_60[0] + 0x28)) {
        *(uint *)(local_60[0] + 0x48) = *(uint *)(local_60[0] + 0x48) | 1;
      }
      local_70 = QString::fromLatin1_helper("Freed JS type: %1 (%2 instances)",0x20);
      __s = *(char **)pNVar18;
      if (__s == (char *)0x0) {
        iVar3 = -1;
      }
      else {
        sVar15 = strlen(__s);
        iVar3 = (int)sVar15;
      }
      local_78 = QString::fromLatin1_helper(__s,iVar3);
      piVar1 = (int *)((long)pNVar18 + 8);
      pNVar18 = (Node *)((long)pNVar18 + 0x10);
      QString::number(*piVar1,10);
      local_48 = &local_78;
      puStack_40 = auStack_80;
      QString::multiArg((int)&local_70,(QString **)0x2);
      QDebug::putString((QChar *)local_60,local_68 + *(long *)(local_68 + 0x10));
      FUN_001b8924((QChar *)local_60);
      FUN_001be5ec(&local_68);
      FUN_001be5ec(auStack_80);
      FUN_001be5ec(&local_78);
      FUN_001be5ec(&local_70);
      QDebug::~QDebug((QDebug *)local_60);
    }
    local_8 = "default";
    QMessageLogger::debug((QLoggingCategory *)&local_20);
    FUN_001b8980((QDebug *)&local_48,"======== End GC ========");
    QDebug::~QDebug((QDebug *)&local_48);
    if (local_38 != (Node *)0x0) {
      operator_delete(local_38);
    }
    FUN_001c7000(&local_88);
  }
  if (param_1[0x18a] != (MemoryManager)0x0) {
    lVar5 = QV4::MemoryManager::getUsedMem(param_1);
    lVar6 = QV4::MemoryManager::getLargeItemsMem(param_1);
    uVar17 = lVar5 + lVar6;
    if ((ulong)(lVar5 + lVar6) < *(ulong *)(param_1 + 0x1a8)) {
      uVar17 = *(ulong *)(param_1 + 0x1a8);
    }
    *(ulong *)(param_1 + 0x1a8) = uVar17;
  }
  *(long *)(param_1 + 0x180) = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0xa8);
  FUN_001c4bb0(pMVar2);
  FUN_001c4c18(param_1 + 0x120);
  FUN_001c4bb0(param_1 + 0x98);
  param_1[0x188] = (MemoryManager)0x0;
  return;
}

