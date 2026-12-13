// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newObject、QV4::Object::defineAccessorProperty 的调用。
// rea decompile_all
// name: FUN_001c1e2c
// address: 0x1c1e2c
// body: available
// range: 0x1c1e2c-0x1c20e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c1e2c(long param_1,long param_2)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  size_t sVar9;
  undefined8 uVar10;
  ExecutionEngine *this;
  undefined8 *puVar11;
  Node *pNVar12;
  Object *this_00;
  Node *pNVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(param_2 + 8);
  uVar5 = *(undefined8 *)(this + 8);
  uVar6 = QV4::ExecutionEngine::newObject(this);
  this_00 = *(Object **)(this + 8);
  *(Object **)(this + 8) = this_00 + 8;
  *(undefined8 *)this_00 = uVar6;
  local_8 = (undefined8 *)&DAT_00382088;
  QV4::Object::defineAccessorProperty
            (this_00,(QString *)&local_8,FUN_001bf094,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = (undefined8 *)&DAT_00382048;
  QV4::Object::defineAccessorProperty
            (this_00,(QString *)&local_8,FUN_001c0f20,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  puVar11 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = puVar11 + 2;
  pNVar13 = *(Node **)(param_1 + 0x80);
  uVar4 = *(uint *)(pNVar13 + 0x20);
  lVar7 = *(long *)(pNVar13 + 8);
  *puVar11 = 0;
  puVar11[1] = 0;
  lVar8 = lVar7 + 8;
  do {
    if (lVar7 + 8 + (ulong)uVar4 * 8 == lVar8) goto LAB_001c2034;
    pNVar12 = *(Node **)(lVar8 + -8);
    lVar8 = lVar8 + 8;
  } while (pNVar13 == pNVar12);
  do {
    uVar3 = FUN_001c1034(param_1 + 0x68,pNVar12 + 0x18,0);
    cVar2 = QByteArray::isNull();
    if (cVar2 == '\0') {
      lVar8 = *(long *)(pNVar12 + 0x10);
      __s = (char *)(lVar8 + *(long *)(lVar8 + 0x10));
      if (__s == (char *)0x0) {
        uVar4 = 0;
      }
      else {
        lVar7 = 0;
        do {
          uVar4 = (uint)lVar7;
          if (*(uint *)(lVar8 + 4) <= uVar4) break;
          pcVar1 = __s + lVar7;
          lVar7 = lVar7 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar4 == 0xffffffff) {
        sVar9 = strlen(__s);
        uVar4 = (uint)sVar9;
      }
      QString::fromUtf8_helper(__s,uVar4);
    }
    else {
      local_8 = &QArrayData::shared_null;
    }
    uVar6 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
    puVar14 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar14 + 1;
    *puVar14 = uVar6;
    FUN_001be5ec((QString *)&local_8);
    uVar10 = *(undefined8 *)(this + 0x408);
    uVar6 = FUN_001c1db4(*(undefined8 *)(this + 0x18),uVar10,uVar3,FUN_001bf140);
    puVar15 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar15 + 1;
    *puVar15 = uVar6;
    uVar6 = FUN_001c1db4(*(undefined8 *)(this + 0x18),uVar10,uVar3,FUN_001bf844);
    puVar16 = *(undefined8 **)(this + 8);
    *(undefined8 **)(this + 8) = puVar16 + 1;
    *puVar16 = uVar6;
    cVar2 = FUN_001c05cc(puVar15);
    if (cVar2 == '\0') {
      *puVar11 = 0;
    }
    else {
      *puVar11 = *puVar15;
    }
    cVar2 = FUN_001c05cc(puVar16);
    if (cVar2 == '\0') {
      puVar11[1] = 0;
    }
    else {
      puVar11[1] = *puVar16;
    }
    cVar2 = FUN_001c05cc(puVar14);
    if (cVar2 == '\0') {
      puVar14 = (undefined8 *)0x0;
    }
    QV4::Object::insertMember(this_00,puVar14,puVar11,0xffffffd1);
    pNVar12 = (Node *)QHashData::nextNode(pNVar12);
  } while (pNVar13 != pNVar12);
LAB_001c2034:
  QV4::PersistentValue::set((PersistentValue *)(param_1 + 0x60),this,(Value *)this_00);
  *(undefined8 *)(this + 8) = uVar5;
  return;
}

