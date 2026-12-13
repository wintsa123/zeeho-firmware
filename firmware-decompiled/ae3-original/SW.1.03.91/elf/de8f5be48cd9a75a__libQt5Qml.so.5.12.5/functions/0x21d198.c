// 功能：功能未能确认；可见对 MemoryManager::allocData、SparseArray::SparseArray 的调用。
// rea decompile_all
// name: QV4::ArrayData::realloc
// address: 0x21d198
// body: available
// range: 0x21d198-0x21d5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::ArrayData::realloc(QV4::Object*, QV4::Heap::ArrayData::Type, unsigned int, bool) */

void QV4::ArrayData::realloc(long *param_1,uint param_2,uint param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  long *plVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  SparseArray *this;
  ulong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  MemoryManager *this_00;
  size_t __n;
  size_t sVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  SparseArray *pSVar19;
  long *plVar20;
  uint local_28;
  long *local_18;
  long *local_10;
  undefined1 local_8;
  undefined7 uStack_7;
  
  lVar16 = ((long *)*param_1)[2];
  lVar17 = *(long *)(*(long *)*param_1 + 8);
  plVar18 = *(long **)(lVar17 + 8);
  *(long **)(lVar17 + 8) = plVar18 + 1;
  *plVar18 = lVar16;
  local_18 = plVar18;
  lVar9 = FUN_0021e2ac(&local_18);
  if (lVar9 == 0) {
    __n = 0;
    uVar13 = 8;
    local_28 = 0;
  }
  else {
    uVar1 = *(uint *)(lVar16 + 0x24);
    bVar6 = *(long *)(lVar16 + 0x10) != 0;
    uVar3 = *(ushort *)(lVar16 + 8);
    param_4 = param_4 | bVar6;
    if (((param_3 <= uVar1) && (param_2 == uVar3)) && (bVar6 == (bool)param_4)) goto LAB_0021d5ac;
    uVar13 = uVar1;
    if (uVar1 < 8) {
      uVar13 = 8;
    }
    if (uVar3 == 0) {
      uVar1 = *(uint *)(lVar16 + 0x20);
      local_28 = *(uint *)(lVar16 + 0xc);
    }
    else {
      local_28 = 0;
    }
    __n = (size_t)uVar1;
    if ((int)param_2 < (int)(uint)uVar3) {
      param_2 = (uint)uVar3;
    }
  }
  for (; uVar13 < param_3; uVar13 = uVar13 << 1) {
  }
  lVar9 = ((ulong)(uVar13 - 1) + 6) * 8;
  if (param_4 != 0) {
    lVar9 = lVar9 + (ulong)uVar13;
  }
  plVar20 = *(long **)(lVar17 + 8);
  *(long **)(lVar17 + 8) = plVar20 + 1;
  *plVar20 = 0;
  this_00 = *(MemoryManager **)(lVar17 + 0x18);
  lVar16 = *(long *)this_00;
  local_10 = plVar20;
  if ((int)param_2 < 1) {
    puVar14 = *(undefined8 **)(lVar16 + 8);
    uVar10 = *(undefined8 *)(lVar16 + 0x2d4);
    *(undefined8 **)(lVar16 + 8) = puVar14 + 1;
    *puVar14 = uVar10;
    cVar7 = FUN_001c05cc(puVar14);
    if (cVar7 == '\0') goto LAB_0021d5dc;
    puVar11 = (undefined8 *)MemoryManager::allocData(this_00,lVar9 + 0x1fU & 0x3fffffffe0);
    *puVar11 = uVar10;
    *(undefined8 **)(lVar16 + 8) = puVar14;
    *(undefined4 *)((long)puVar11 + 0xc) = 0;
    lVar9 = FUN_0021e2ac(&local_18);
    if (lVar9 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(*plVar18 + 0x20);
    }
    *(undefined4 *)(puVar11 + 4) = uVar8;
    *plVar20 = (long)puVar11;
  }
  else {
    puVar14 = *(undefined8 **)(lVar16 + 8);
    uVar10 = *(undefined8 *)(lVar16 + 0x2dc);
    *(undefined8 **)(lVar16 + 8) = puVar14 + 1;
    *puVar14 = uVar10;
    cVar7 = FUN_001c05cc(puVar14);
    if (cVar7 == '\0') {
LAB_0021d5dc:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x21d5e8);
      (*pcVar5)();
    }
    puVar11 = (undefined8 *)MemoryManager::allocData(this_00,lVar9 + 0x1fU & 0x3fffffffe0);
    *puVar11 = uVar10;
    *(undefined8 **)(lVar16 + 8) = puVar14;
    *plVar20 = (long)puVar11;
  }
  *(uint *)(*plVar20 + 0x24) = uVar13;
  *(short *)(*plVar20 + 8) = (short)param_2;
  lVar9 = *plVar20 + 0x28 + (ulong)uVar13 * 8;
  if (param_4 == 0) {
    lVar9 = 0;
  }
  *(long *)(*plVar20 + 0x10) = lVar9;
  puVar14 = (undefined8 *)FUN_0021e2ac(&local_10);
  *(undefined8 *)(*param_1 + 0x10) = *puVar14;
  lVar9 = FUN_0021e2ac(&local_18);
  plVar4 = local_18;
  if (lVar9 == 0) {
    if (param_2 != 1) goto LAB_0021d5ac;
    lVar9 = *plVar20;
LAB_0021d430:
    this = operator_new(0x38);
    pSVar19 = (SparseArray *)(lVar9 + 0x28);
    SparseArray::SparseArray(this);
    *(SparseArray **)(lVar9 + 0x18) = this;
    *(undefined8 *)this = 0x3800000000000;
    for (uVar13 = 0; uVar13 != (uint)__n; uVar13 = uVar13 + 1) {
      if (*(int *)(pSVar19 + 4) == 0x20000) {
        FUN_0021e120(&local_8);
        *(ulong *)this = CONCAT71(uStack_7,local_8);
        *(undefined8 *)pSVar19 = 0x2000000000000;
        this = pSVar19;
      }
      else {
        lVar16 = SparseArray::insert(*(SparseArray **)(lVar9 + 0x18),uVar13);
        *(uint *)(lVar16 + 0x1c) = uVar13;
      }
      pSVar19 = pSVar19 + 8;
    }
  }
  else {
    uVar13 = (uint)__n;
    if (param_4 != 0) {
      if (*(void **)(*local_18 + 0x10) == (void *)0x0) {
        for (lVar9 = 0; (uint)lVar9 < uVar13; lVar9 = lVar9 + 1) {
          FUN_001d5fb8(&local_8,0);
          *(undefined1 *)(*(long *)(*plVar20 + 0x10) + lVar9) = local_8;
        }
      }
      else {
        memcpy(*(void **)(*plVar20 + 0x10),*(void **)(*local_18 + 0x10),__n);
      }
    }
    iVar2 = *(int *)(*plVar4 + 0x24);
    sVar15 = __n;
    if (iVar2 - local_28 < uVar13) {
      iVar2 = local_28 - iVar2;
      uVar12 = (ulong)(iVar2 + uVar13);
      sVar15 = (size_t)(uint)-iVar2;
      memcpy((void *)(*plVar20 + 0x28 + (__n - uVar12) * 8),(void *)(*plVar4 + 0x28),uVar12 << 3);
    }
    memcpy((void *)(*plVar20 + 0x28),(void *)(*plVar4 + 0x28 + (ulong)local_28 * 8),sVar15 << 3);
    if (param_2 != 1) goto LAB_0021d5ac;
    lVar9 = *plVar20;
    lVar16 = FUN_0021e2ac(&local_18);
    __n = sVar15;
    if ((lVar16 == 0) || (lVar16 = *plVar4, *(short *)(lVar16 + 8) != 1)) goto LAB_0021d430;
    uVar13 = (uint)sVar15;
    *(undefined8 *)(lVar9 + 0x18) = *(undefined8 *)(lVar16 + 0x18);
    *(undefined8 *)(lVar16 + 0x18) = 0;
    this = *(SparseArray **)(lVar9 + 0x18);
  }
  if (uVar13 < *(uint *)(lVar9 + 0x24)) {
    for (; uVar13 < *(uint *)(lVar9 + 0x24); uVar13 = uVar13 + 1) {
      FUN_0021e120(&local_8,uVar13);
      *(ulong *)this = CONCAT71(uStack_7,local_8);
      this = (SparseArray *)(lVar9 + ((ulong)uVar13 + 5) * 8);
      *(undefined8 *)(lVar9 + (ulong)uVar13 * 8 + 0x28) = 0x2000000000000;
    }
  }
  *(undefined8 *)this = 0x38000ffffffff;
LAB_0021d5ac:
  *(long **)(lVar17 + 8) = plVar18;
  return;
}

