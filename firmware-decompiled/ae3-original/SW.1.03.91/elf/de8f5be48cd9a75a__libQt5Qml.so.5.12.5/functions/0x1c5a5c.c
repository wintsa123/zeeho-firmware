// 功能：功能未能确认；可见对 PersistentValueStorage::Iterator::Iterator、Iterator 的调用。
// rea decompile_all
// name: QV4::MemoryManager::sweep
// address: 0x1c5a5c
// body: available
// range: 0x1c5a5c-0x1c5eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::MemoryManager::sweep(bool, void (*)(char const*)) */

void __thiscall
QV4::MemoryManager::sweep(MemoryManager *this,bool param_1,_func_void_char_ptr *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined8 *puVar7;
  Value *pVVar8;
  QObjectWrapper *this_00;
  undefined8 *puVar9;
  ulong uVar10;
  uint uVar11;
  Node *pNVar12;
  long lVar13;
  Node *pNVar14;
  long lVar15;
  MemoryManager *pMVar16;
  uint uVar17;
  undefined8 *local_20;
  int local_18;
  undefined8 *local_10;
  int local_8;
  
  PersistentValueStorage::Iterator::Iterator
            ((Iterator *)&local_20,*(void **)(*(long *)(this + 0x150) + 8),0);
  while( true ) {
    PersistentValueStorage::Iterator::Iterator((Iterator *)&local_10,(void *)0x0,0);
    bVar4 = local_20 == local_10;
    bVar5 = local_18 == local_8;
    PersistentValueStorage::Iterator::~Iterator((Iterator *)&local_10);
    if (bVar4 && bVar5) break;
    puVar7 = (undefined8 *)PersistentValueStorage::Iterator::operator*((Iterator *)&local_20);
    cVar6 = FUN_001c05cc();
    if (((cVar6 != '\0') && (puVar7 != (undefined8 *)0x0)) &&
       (cVar6 = FUN_001c6ce4(*puVar7), cVar6 == '\0')) {
      pVVar8 = (Value *)PersistentValueStorage::Iterator::operator*((Iterator *)&local_20);
      this_00 = Value::as<QV4::QObjectWrapper>(pVVar8);
      if (this_00 != (QObjectWrapper *)0x0) {
        QObjectWrapper::destroyObject(this_00,param_1);
      }
    }
    PersistentValueStorage::Iterator::operator++((Iterator *)&local_20);
  }
  PersistentValueStorage::Iterator::~Iterator((Iterator *)&local_20);
  pMVar16 = this + 0x160;
  for (lVar15 = *(long *)(this + 0x160); lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x18)) {
    cVar6 = FUN_001c6ce4(lVar15);
    if (cVar6 != '\0') {
      FUN_00268288(lVar15);
      *(long *)pMVar16 = lVar15;
      pMVar16 = (MemoryManager *)(lVar15 + 0x18);
    }
  }
  pMVar16 = this + 0x168;
  for (lVar15 = *(long *)(this + 0x168); lVar15 != 0; lVar15 = *(long *)(lVar15 + 0x20)) {
    cVar6 = FUN_001c6ce4(lVar15);
    if (cVar6 != '\0') {
      FUN_00251328(lVar15);
      *(long *)pMVar16 = lVar15;
      pMVar16 = (MemoryManager *)(lVar15 + 0x20);
    }
  }
  PersistentValueStorage::Iterator::Iterator
            ((Iterator *)&local_20,*(void **)(*(long *)(this + 0x150) + 8),0);
  while( true ) {
    PersistentValueStorage::Iterator::Iterator((Iterator *)&local_10,(void *)0x0,0);
    bVar4 = local_20 == local_10;
    bVar5 = local_18 == local_8;
    PersistentValueStorage::Iterator::~Iterator((Iterator *)&local_10);
    if (bVar4 && bVar5) break;
    puVar7 = (undefined8 *)PersistentValueStorage::Iterator::operator*((Iterator *)&local_20);
    cVar6 = FUN_001c05cc();
    if (((cVar6 != '\0') && (puVar7 != (undefined8 *)0x0)) &&
       (cVar6 = FUN_001c6ce4(*puVar7), cVar6 == '\0')) {
      puVar7 = (undefined8 *)PersistentValueStorage::Iterator::operator*((Iterator *)&local_20);
      *puVar7 = 0;
    }
    PersistentValueStorage::Iterator::operator++((Iterator *)&local_20);
  }
  PersistentValueStorage::Iterator::~Iterator((Iterator *)&local_20);
  iVar3 = *(int *)(*(long *)(this + 0x158) + 4);
  if (iVar3 != 0) {
    local_20 = &QArrayData::shared_null;
    if ((int)(_typeinfo & 0x7fffffff) < iVar3) {
      FUN_001c76c0((Iterator *)&local_20,QArrayData::shared_null._4_4_,iVar3,0);
    }
    cVar6 = FUN_001bd1f8(local_20);
    puVar7 = local_20;
    if ((cVar6 == '\0') && (puVar9 = (undefined8 *)FUN_001c76ac(0,2), puVar7 != puVar9)) {
      *(byte *)((long)local_20 + 0xb) = *(byte *)((long)local_20 + 0xb) | 0x80;
    }
    for (lVar15 = 0; puVar7 = *(undefined8 **)(this + 0x158), (int)lVar15 < iVar3;
        lVar15 = lVar15 + 1) {
      pVVar8 = *(Value **)((long)puVar7 + puVar7[2] + lVar15 * 8);
      if ((*(ulong *)pVVar8 == 0) || (*(ulong *)pVVar8 >> 0x20 == 0x20000)) {
        PersistentValueStorage::free(pVVar8);
      }
      else {
        iVar2 = *(int *)((long)local_20 + 4);
        uVar17 = *(uint *)(local_20 + 1);
        cVar6 = FUN_001bd1f8();
        uVar11 = iVar2 + 1;
        uVar17 = uVar17 & 0x7fffffff;
        if (cVar6 == '\0') {
          if (uVar17 < uVar11) {
            lVar13 = 8;
            goto LAB_001c5d40;
          }
          puVar7 = local_20;
          puVar9 = (undefined8 *)(local_20[2] + (long)*(int *)((long)local_20 + 4) * 8);
        }
        else {
          lVar13 = (ulong)(uVar17 < uVar11) << 3;
LAB_001c5d40:
          if (uVar17 < uVar11) {
            uVar11 = *(int *)((long)local_20 + 4) + 1;
          }
          else {
            uVar11 = *(uint *)(local_20 + 1) & 0x7fffffff;
          }
          FUN_001c76c0((Iterator *)&local_20,*(int *)((long)local_20 + 4),uVar11,lVar13);
          puVar7 = (undefined8 *)(local_20[2] + (long)*(int *)((long)local_20 + 4) * 8);
          puVar9 = local_20;
        }
        *(Value **)((long)puVar9 + (long)puVar7) = pVVar8;
        *(int *)((long)local_20 + 4) = *(int *)((long)local_20 + 4) + 1;
      }
    }
    if (puVar7 != local_20) {
      FUN_001c7830((Iterator *)&local_10,(Iterator *)&local_20);
      puVar7 = *(undefined8 **)(this + 0x158);
      *(undefined8 **)(this + 0x158) = local_10;
      local_10 = puVar7;
      FUN_001c7048((Iterator *)&local_10);
    }
    FUN_001c7048((Iterator *)&local_20);
  }
  lVar15 = *(long *)(*(long *)this + 0x450);
  if (lVar15 != 0) {
    plVar1 = (long *)(lVar15 + 0x10);
    FUN_001c70e4(plVar1);
    pNVar14 = *(Node **)(lVar15 + 0x10);
    lVar13 = *(long *)(pNVar14 + 8) + 8;
    do {
      pNVar12 = pNVar14;
      if (*(long *)(pNVar14 + 8) + 8 + (ulong)*(uint *)(pNVar14 + 0x20) * 8 == lVar13) break;
      pNVar12 = *(Node **)(lVar13 + -8);
      lVar13 = lVar13 + 8;
    } while (pNVar14 == pNVar12);
    while (FUN_001c70e4(plVar1), (Node *)*plVar1 != pNVar12) {
      if (((*(ulong **)(pNVar12 + 0x18) == (ulong *)0x0) ||
          (uVar10 = **(ulong **)(pNVar12 + 0x18), uVar10 >> 0x20 == 0x28000)) || (uVar10 == 0)) {
        pNVar12 = (Node *)QHashData::nextNode(pNVar12);
      }
      else {
        pNVar12 = (Node *)FUN_00254624(lVar15,pNVar12);
      }
    }
  }
  if (!param_1) {
    IdentifierTable::sweep(*(IdentifierTable **)(*(long *)this + 0x2a4));
    FUN_001c4a04(this + 0x10);
    FUN_001c52d0(this + 0x120,param_2);
    FUN_001c4a04(this + 0x98);
  }
  return;
}

