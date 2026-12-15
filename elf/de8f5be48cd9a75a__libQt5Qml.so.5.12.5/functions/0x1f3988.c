// 功能：IRLoader：加载 Object。
// rea decompile_all
// name: QmlIR::IRLoader::loadObject
// address: 0x1f3988
// body: available
// range: 0x1f3988-0x1f400f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QmlIR::IRLoader::loadObject(QV4::CompiledData::Object const*) */

Object * __thiscall QmlIR::IRLoader::loadObject(IRLoader *this,Object *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  char cVar7;
  Object *this_00;
  undefined8 *puVar8;
  undefined8 *puVar9;
  CompiledFunctionOrExpression *pCVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  long lVar13;
  void *__dest;
  long lVar14;
  long *plVar15;
  Object *pOVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  undefined8 *local_18;
  long local_10 [2];
  
  this_00 = QQmlJS::MemoryPool::New<QmlIR::Object>(*(MemoryPool **)(this + 0x10));
  local_10[0] = 0;
  local_10[1] = 0;
  Object::init(this_00,*(MemoryPool **)(this + 0x10),*(int *)param_1,*(int *)(param_1 + 4),
               (SourceLocation *)local_10);
  uVar5 = *(ushort *)(param_1 + 0x2e);
  *(undefined4 *)(this_00 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar19 = *(uint *)(param_1 + 8);
  this_00[0x10] = (Object)((byte)(uVar19 >> 0xf) & 1);
  *(int *)(this_00 + 8) = (int)uVar19 >> 0x10;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(uint *)(this_00 + 0x14) = uVar19 & 0x7fff;
  uVar6 = *(ushort *)(param_1 + 0x10);
  *(undefined4 *)(this_00 + 0x18) = uVar1;
  *(undefined4 *)(this_00 + 0x1c) = *(undefined4 *)(param_1 + 0x40);
  uVar19 = (uint)uVar6 + (uint)(uVar5 >> 1);
  local_18 = &QArrayData::shared_null;
  if ((_typeinfo & 0x7fffffff) < uVar19) {
    FUN_001c12a0(&local_18,QArrayData::shared_null._4_4_,uVar19,0);
  }
  cVar7 = FUN_001bd1f8(local_18);
  puVar9 = local_18;
  if ((cVar7 == '\0') && (puVar8 = (undefined8 *)FUN_001f6e2c(), puVar9 != puVar8)) {
    *(byte *)((long)local_18 + 0xb) = *(byte *)((long)local_18 + 0xb) | 0x80;
  }
  lVar18 = 0;
  while( true ) {
    if ((uint)*(ushort *)(param_1 + 0x2e) <= (uint)lVar18) break;
    puVar9 = (undefined8 *)FUN_001f618c(*(undefined8 *)(this + 0x10));
    pOVar16 = param_1 + (ulong)*(uint *)(param_1 + 0x30) + lVar18 * 0x18;
    uVar12 = *(undefined8 *)(pOVar16 + 8);
    *puVar9 = *(undefined8 *)pOVar16;
    puVar9[1] = uVar12;
    puVar9[2] = *(undefined8 *)(pOVar16 + 0x10);
    puVar8 = *(undefined8 **)(this_00 + 0x70);
    lVar14 = puVar8[1];
    puVar9[4] = 0;
    if (lVar14 == 0) {
      *puVar8 = puVar9;
    }
    else {
      *(undefined8 **)(lVar14 + 0x20) = puVar9;
    }
    puVar8[1] = puVar9;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    if (*(short *)((long)puVar9 + 6) == 6) {
      local_10[0] = CONCAT44(local_10[0]._4_4_,*(undefined4 *)(puVar9 + 1));
      FUN_001c1418(&local_18,(SourceLocation *)local_10);
      *(int *)(puVar9 + 1) = *(int *)((long)local_18 + 4) + -1;
      pCVar10 = QQmlJS::MemoryPool::New<QmlIR::CompiledFunctionOrExpression>
                          (*(MemoryPool **)(this + 0x10));
      iVar2 = *(int *)((long)puVar9 + 0xc);
      *(undefined4 *)(pCVar10 + 0x10) = 0;
      if (iVar2 == 0) {
        puVar9 = (undefined8 *)FUN_001cc040(*(undefined8 *)(this + 0x10),0x20);
        puVar9[2] = 0;
        *puVar9 = &PTR_LAB_003e9e60;
        *(undefined4 *)(puVar9 + 3) = 0;
        puVar9[1] = 0x37;
      }
      else {
        uVar1 = *(undefined4 *)(**(long **)(this + 8) + 4);
        FUN_001d9af0((SourceLocation *)local_10,*(long **)(this + 8) + 0x1f);
        uVar3 = *(undefined4 *)(local_10[0] + 4);
        QString::append(*(QString **)(this + 8));
        puVar9 = (undefined8 *)FUN_001cc040(*(undefined8 *)(this + 0x10),0x30);
        puVar9[1] = 0x37;
        puVar9[2] = 0;
        *(undefined4 *)(puVar9 + 3) = 0;
        *puVar9 = &PTR_LAB_003efb90;
        *(undefined4 *)((long)puVar9 + 0x1c) = uVar1;
        *(undefined4 *)(puVar9 + 4) = uVar3;
        *(undefined8 *)((long)puVar9 + 0x24) = 0;
        FUN_001be5ec((SourceLocation *)local_10);
      }
      puVar8 = (undefined8 *)FUN_001cc040(*(undefined8 *)(this + 0x10),0x28);
      *puVar8 = &PTR_LAB_003eb058;
      puVar8[2] = puVar9;
      puVar8[3] = 0;
      *(undefined4 *)(puVar8 + 1) = 0x16;
      puVar8[4] = 0;
      *(undefined8 **)(pCVar10 + 8) = puVar8;
      puVar9 = *(undefined8 **)(this_00 + 0x28);
      lVar14 = puVar9[1];
      *(undefined8 *)(pCVar10 + 0x18) = 0;
      if (lVar14 == 0) {
        *puVar9 = pCVar10;
      }
      else {
        *(CompiledFunctionOrExpression **)(lVar14 + 0x18) = pCVar10;
      }
      puVar9[1] = pCVar10;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    }
    lVar18 = lVar18 + 1;
  }
  for (lVar18 = 0; (uint)lVar18 < (uint)*(ushort *)(param_1 + 0x2c); lVar18 = lVar18 + 1) {
    uVar20 = (ulong)*(uint *)(param_1 + (ulong)*(uint *)(param_1 + 0x28) + lVar18 * 4);
    puVar11 = (undefined4 *)FUN_001f61dc(*(undefined8 *)(this + 0x10));
    uVar19 = 0;
    *puVar11 = *(undefined4 *)(param_1 + uVar20);
    puVar11[1] = *(undefined4 *)(param_1 + uVar20 + 8);
    uVar12 = FUN_001f6200(*(undefined8 *)(this + 0x10));
    *(undefined8 *)(puVar11 + 2) = uVar12;
    while( true ) {
      if (*(uint *)(param_1 + uVar20 + 4) <= uVar19) break;
      puVar9 = (undefined8 *)FUN_001f6224(*(undefined8 *)(this + 0x10));
      uVar12 = *(undefined8 *)(param_1 + (long)(int)uVar19 * 0x10 + 0xc + uVar20 + 8);
      *puVar9 = *(undefined8 *)(param_1 + (long)(int)uVar19 * 0x10 + 0xc + uVar20);
      puVar9[1] = uVar12;
      puVar8 = *(undefined8 **)(puVar11 + 2);
      lVar14 = puVar8[1];
      puVar9[2] = 0;
      if (lVar14 == 0) {
        *puVar8 = puVar9;
      }
      else {
        *(undefined8 **)(lVar14 + 0x10) = puVar9;
      }
      puVar8[1] = puVar9;
      uVar19 = uVar19 + 1;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    }
    puVar9 = *(undefined8 **)(this_00 + 0x68);
    lVar14 = puVar9[1];
    *(undefined8 *)(puVar11 + 4) = 0;
    if (lVar14 == 0) {
      *puVar9 = puVar11;
    }
    else {
      *(undefined4 **)(lVar14 + 0x10) = puVar11;
    }
    puVar9[1] = puVar11;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
  }
  for (lVar18 = 0; (uint)lVar18 < (uint)*(ushort *)(param_1 + 0x22); lVar18 = lVar18 + 1) {
    uVar20 = (ulong)*(uint *)(param_1 + (ulong)*(uint *)(param_1 + 0x24) + lVar18 * 4);
    puVar11 = (undefined4 *)FUN_001f6248(*(undefined8 *)(this + 0x10));
    uVar19 = 0;
    *puVar11 = *(undefined4 *)(param_1 + uVar20);
    puVar11[1] = *(undefined4 *)(param_1 + uVar20 + 8);
    uVar12 = FUN_001f626c(*(undefined8 *)(this + 0x10));
    *(undefined8 *)(puVar11 + 2) = uVar12;
    while( true ) {
      if (*(uint *)(param_1 + uVar20 + 4) <= uVar19) break;
      puVar9 = (undefined8 *)FUN_001f6290(*(undefined8 *)(this + 0x10));
      lVar14 = (long)(int)uVar19 * 0xc + 0xc;
      *puVar9 = *(undefined8 *)(param_1 + lVar14 + uVar20);
      *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_1 + lVar14 + uVar20 + 8);
      plVar15 = *(long **)(puVar11 + 2);
      lVar14 = plVar15[1];
      puVar9[2] = 0;
      if (lVar14 == 0) {
        *plVar15 = (long)puVar9;
      }
      else {
        *(undefined8 **)(lVar14 + 0x10) = puVar9;
      }
      plVar15[1] = (long)puVar9;
      uVar19 = uVar19 + 1;
      *(int *)(plVar15 + 2) = (int)plVar15[2] + 1;
    }
    puVar9 = *(undefined8 **)(this_00 + 0x60);
    lVar14 = puVar9[1];
    *(undefined8 *)(puVar11 + 4) = 0;
    if (lVar14 == 0) {
      *puVar9 = puVar11;
    }
    else {
      *(undefined4 **)(lVar14 + 0x10) = puVar11;
    }
    puVar9[1] = puVar11;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
  }
  uVar19 = *(uint *)(param_1 + 0x18);
  lVar18 = 0;
  while( true ) {
    if ((uint)*(ushort *)(param_1 + 0x12) <= (uint)lVar18) break;
    puVar9 = (undefined8 *)FUN_001f62b8(*(undefined8 *)(this + 0x10));
    uVar12 = *(undefined8 *)(param_1 + (ulong)uVar19 + lVar18 * 0x10 + 8);
    *puVar9 = *(undefined8 *)(param_1 + (ulong)uVar19 + lVar18 * 0x10);
    puVar9[1] = uVar12;
    puVar8 = *(undefined8 **)(this_00 + 0x50);
    lVar14 = puVar8[1];
    puVar9[2] = 0;
    if (lVar14 == 0) {
      *puVar8 = puVar9;
    }
    else {
      *(undefined8 **)(lVar14 + 0x10) = puVar9;
    }
    puVar8[1] = puVar9;
    lVar18 = lVar18 + 1;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
  }
  uVar19 = *(uint *)(param_1 + 0x1c);
  lVar18 = 0;
  while( true ) {
    if ((uint)*(ushort *)(param_1 + 0x20) <= (uint)lVar18) break;
    puVar9 = (undefined8 *)FUN_001f62dc(*(undefined8 *)(this + 0x10));
    pOVar16 = param_1 + lVar18 * 0x14 + (ulong)uVar19;
    uVar12 = *(undefined8 *)(pOVar16 + 8);
    *puVar9 = *(undefined8 *)pOVar16;
    puVar9[1] = uVar12;
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(pOVar16 + 0x10);
    puVar8 = *(undefined8 **)(this_00 + 0x58);
    lVar14 = puVar8[1];
    puVar9[3] = 0;
    if (lVar14 == 0) {
      *puVar8 = puVar9;
    }
    else {
      *(undefined8 **)(lVar14 + 0x18) = puVar9;
    }
    puVar8[1] = puVar9;
    lVar18 = lVar18 + 1;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
  }
  uVar19 = *(uint *)(param_1 + 0x14);
  lVar18 = 0;
  while( true ) {
    uVar12 = *(undefined8 *)(this + 0x10);
    if ((uint)*(ushort *)(param_1 + 0x10) <= (uint)lVar18) break;
    puVar11 = (undefined4 *)FUN_001f6304();
    lVar17 = *(long *)this;
    local_10[0] = CONCAT44(local_10[0]._4_4_,*(int *)(param_1 + lVar18 * 4 + (ulong)uVar19));
    lVar17 = lVar17 + (ulong)*(uint *)(lVar17 + (ulong)*(uint *)(lVar17 + 0x7c) +
                                                (long)*(int *)(param_1 + lVar18 * 4 + (ulong)uVar19)
                                                * 4);
    FUN_001c1418(&local_18,(SourceLocation *)local_10);
    uVar1 = *(undefined4 *)(lVar17 + 8);
    puVar11[2] = *(int *)((long)local_18 + 4) + -1;
    *puVar11 = *(undefined4 *)(lVar17 + 0x28);
    puVar11[1] = uVar1;
    FUN_001f5c3c((SourceLocation *)local_10,*(undefined8 *)this);
    uVar12 = *(undefined8 *)(this + 0x10);
    uVar5 = *(ushort *)(lVar17 + 0xe);
    puVar11[6] = (uint)uVar5;
    lVar13 = FUN_001cc040(uVar12,(ulong)uVar5 << 2);
    uVar4 = *(uint *)(lVar17 + 0x10);
    uVar5 = *(ushort *)(lVar17 + 0xe);
    *(long *)(puVar11 + 4) = lVar13;
    for (lVar14 = 0; (uint)lVar14 < (uint)uVar5; lVar14 = lVar14 + 1) {
      *(undefined4 *)(lVar13 + lVar14 * 4) = *(undefined4 *)(lVar17 + (ulong)uVar4 + lVar14 * 4);
    }
    puVar9 = *(undefined8 **)(this_00 + 0x78);
    lVar14 = puVar9[1];
    *(undefined8 *)(puVar11 + 8) = 0;
    if (lVar14 == 0) {
      *puVar9 = puVar11;
    }
    else {
      *(undefined4 **)(lVar14 + 0x20) = puVar11;
    }
    lVar18 = lVar18 + 1;
    puVar9[1] = puVar11;
    *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
    FUN_001be5ec((SourceLocation *)local_10);
  }
  uVar19 = *(uint *)((long)local_18 + 4);
  *(uint *)(this_00 + 0x38) = uVar19;
  __dest = (void *)FUN_001cc040(uVar12,-(ulong)(uVar19 >> 0x1f) & 0xfffffffc00000000 |
                                       (ulong)uVar19 << 2);
  lVar18 = local_18[2];
  *(void **)(this_00 + 0x30) = __dest;
  memcpy(__dest,(void *)((long)local_18 + lVar18),(long)*(int *)(this_00 + 0x38) << 2);
  FUN_001f5d2c(&local_18);
  return this_00;
}

