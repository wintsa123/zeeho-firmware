// 功能：功能未能确认；可见对 QV4::Compiler::StringTableGenerator::registerString、QV4::Compiler::JSUnitGenerator::generateUnit 的调用。
// rea decompile_all
// name: QmlIR::QmlUnitGenerator::generate
// address: 0x1f2dd8
// body: available
// range: 0x1f2dd8-0x1f3987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::QmlUnitGenerator::generate(QmlIR::Document&, std::function<bool (QCryptographicHash*)>
   const&) */

void __thiscall
QmlIR::QmlUnitGenerator::generate(QmlUnitGenerator *this,Document *param_1,function *param_2)

{
  StringTableGenerator *this_00;
  QString *pQVar1;
  QString *pQVar2;
  Document *pDVar3;
  CompilationUnit *pCVar4;
  uint uVar5;
  QCryptographicHash QVar6;
  ushort uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  Unit *pUVar15;
  Unit *__s;
  undefined8 *puVar16;
  undefined8 *puVar17;
  Object *pOVar18;
  QmlUnit *pQVar19;
  Unit *__ptr;
  undefined8 uVar20;
  int iVar21;
  uint uVar22;
  long lVar23;
  int *piVar24;
  QmlUnit *pQVar25;
  undefined8 *puVar26;
  long *plVar27;
  undefined4 *puVar28;
  QCryptographicHash *pQVar29;
  QmlUnit *pQVar30;
  QmlUnit *pQVar31;
  long lVar32;
  CompilationUnit *this_01;
  long lVar33;
  int iVar34;
  ulong __size;
  uint local_3c;
  _func_void_Node_ptr *local_38;
  QCryptographicHash aQStack_30 [8];
  QCryptographicHash *local_28;
  QCryptographicHash *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  this_00 = (StringTableGenerator *)(param_1 + 0xf8);
  pQVar1 = (QString *)(param_1 + 0x90);
  pQVar2 = (QString *)(param_1 + 0x98);
  QV4::Compiler::StringTableGenerator::registerString(this_00,pQVar1);
  QV4::Compiler::StringTableGenerator::registerString(this_00,pQVar2);
  this_01 = *(CompilationUnit **)(param_1 + 0x158);
  if (this_01 != (CompilationUnit *)0x0) {
    FUN_001c0a20(this_01 + 0x108);
  }
  pUVar15 = *(Unit **)(this_01 + 0x28);
  if (pUVar15 == (Unit *)0x0) {
    __ptr = (Unit *)QV4::Compiler::JSUnitGenerator::generateUnit((JSUnitGenerator *)this_00,0);
    puVar16 = (undefined8 *)FUN_001b99a4(param_1 + 0xe0);
    puVar17 = (undefined8 *)FUN_001b9ac0(param_1 + 0xe0);
    do {
      if (puVar17 == puVar16) goto LAB_001f3028;
      piVar24 = (int *)*puVar16;
      puVar16 = puVar16 + 1;
    } while (*piVar24 != 1);
    *(uint *)(__ptr + 0x6c) = *(uint *)(__ptr + 0x6c) | 4;
LAB_001f3028:
    *(uint *)(__ptr + 0x6c) = *(uint *)(__ptr + 0x6c) & 0xfffffffd;
    if (*(long *)(param_2 + 0x10) != 0) {
      QCryptographicHash::QCryptographicHash(aQStack_30,1);
      local_28 = aQStack_30;
      if (*(long *)(param_2 + 0x10) == 0) {
        std::__throw_bad_function_call();
      }
      cVar9 = (**(code **)(param_2 + 0x18))(param_2,&local_28);
      if (cVar9 != '\0') {
        QCryptographicHash::result();
        uVar20 = *(undefined8 *)(local_20 + *(long *)(local_20 + 0x10) + 8);
        *(undefined8 *)(__ptr + 0x5c) = *(undefined8 *)(local_20 + *(long *)(local_20 + 0x10));
        *(undefined8 *)(__ptr + 100) = uVar20;
        FUN_001b9960(&local_20);
      }
      QCryptographicHash::~QCryptographicHash(aQStack_30);
    }
    uVar11 = QV4::Compiler::StringTableGenerator::getStringId(this_00,pQVar1);
    *(undefined4 *)(__ptr + 0xec) = uVar11;
    uVar11 = QV4::Compiler::StringTableGenerator::getStringId(this_00,pQVar2);
    *(undefined4 *)(__ptr + 0xf0) = uVar11;
  }
  else {
    lVar33 = *(long *)(param_1 + 0x158);
    FUN_001f6504(&local_20,param_1 + 0x100,*(undefined4 *)(param_1 + 0x10c),0xffffffff);
    local_28 = local_20;
    local_20 = (QCryptographicHash *)&QListData::shared_null;
    FUN_001b9f7c(&local_20);
    pQVar29 = local_28;
    local_28 = (QCryptographicHash *)&QListData::shared_null;
    local_20 = *(QCryptographicHash **)(lVar33 + 0xf0);
    *(QCryptographicHash **)(lVar33 + 0xf0) = pQVar29;
    FUN_001b9f7c(&local_20);
    FUN_001b9f7c(&local_28);
    __ptr = pUVar15;
  }
  param_1[0x110] = (Document)0x1;
  pDVar3 = param_1 + 0xd8;
  iVar10 = FUN_001c02bc(pDVar3);
  lVar32 = *(long *)(param_1 + 0xf0);
  iVar34 = *(int *)(lVar32 + 4);
  local_38 = (_func_void_Node_ptr *)&QHashData::shared_null;
  iVar14 = iVar10 * 0x18 + 0x10;
  local_3c = iVar34 * 4 + iVar14;
  lVar33 = *(long *)(lVar32 + 0x10);
  for (plVar27 = (long *)(lVar32 + lVar33); uVar22 = local_3c,
      (long *)(lVar32 + lVar33 + (long)iVar34 * 8) != plVar27; plVar27 = plVar27 + 1) {
    pQVar29 = (QCryptographicHash *)*plVar27;
    local_20 = pQVar29;
    FUN_001f6c80(&local_38,&local_20,&local_3c);
    iVar13 = 0;
    for (lVar23 = **(long **)(pQVar29 + 0x68); lVar23 != 0; lVar23 = *(long *)(lVar23 + 0x10)) {
      iVar13 = iVar13 + *(int *)(*(long *)(lVar23 + 8) + 0x10) * 0x10 + 0x10;
    }
    iVar21 = 0;
    for (lVar23 = **(long **)(pQVar29 + 0x60); lVar23 != 0; lVar23 = *(long *)(lVar23 + 0x10)) {
      iVar21 = iVar21 + (*(int *)(*(long *)(lVar23 + 8) + 0x10) * 0xc + 0x13U & 0xfffffff8);
    }
    local_3c = iVar21 + iVar13 +
               ((*(int *)(*(long *)(pQVar29 + 0x78) + 0x10) + (int)(*(long **)(pQVar29 + 0x60))[2] +
                 *(int *)(pQVar29 + 0x48) + 0x11 +
                 *(int *)(*(long *)(pQVar29 + 0x50) + 0x10) * 4 +
                 *(int *)(*(long *)(pQVar29 + 0x58) + 0x10) * 5 +
                (int)(*(long **)(pQVar29 + 0x68))[2] +
                *(int *)(*(long *)(pQVar29 + 0x70) + 0x10) * 6) * 4 + 7U & 0xfffffff8) + local_3c;
  }
  __size = (ulong)local_3c;
  __s = malloc(__size);
  memset(__s,0,__size);
  *(undefined4 *)(__s + 4) = 0x10;
  uVar11 = FUN_001c02bc(pDVar3);
  *(undefined4 *)__s = uVar11;
  *(int *)(__s + 0xc) = iVar14;
  *(undefined4 *)(__s + 8) = *(undefined4 *)(*(long *)(param_1 + 0xf0) + 4);
  puVar16 = (undefined8 *)FUN_001b99a4(pDVar3);
  puVar17 = (undefined8 *)FUN_001b9ac0(pDVar3);
  pQVar25 = (QmlUnit *)(__s + 0x10);
  for (; puVar17 != puVar16; puVar16 = puVar16 + 1) {
    puVar26 = (undefined8 *)*puVar16;
    uVar20 = puVar26[1];
    *(undefined8 *)pQVar25 = *puVar26;
    *(undefined8 *)(pQVar25 + 8) = uVar20;
    *(undefined8 *)(pQVar25 + 0x10) = puVar26[2];
    pQVar25 = pQVar25 + 0x18;
  }
  uVar5 = *(uint *)(__s + 0xc);
  lVar33 = 0;
  while( true ) {
    lVar32 = *(long *)(param_1 + 0xf0);
    if (*(int *)(lVar32 + 4) <= (int)lVar33) break;
    pQVar29 = *(QCryptographicHash **)(lVar32 + lVar33 * 8 + *(long *)(lVar32 + 0x10));
    local_20 = pQVar29;
    uVar12 = FUN_001f6dc8(&local_38,&local_20);
    pQVar25 = (QmlUnit *)(__s + uVar12);
    *(uint *)(__s + lVar33 * 4 + (ulong)uVar5) = uVar12;
    uVar11 = *(undefined4 *)(pQVar29 + 4);
    *(undefined4 *)(__s + uVar12) = *(undefined4 *)pQVar29;
    uVar12 = *(uint *)(pQVar29 + 0x14);
    puVar17 = *(undefined8 **)(pQVar29 + 0x58);
    *(undefined4 *)(pQVar25 + 0xc) = *(undefined4 *)(pQVar29 + 0xc);
    QVar6 = pQVar29[0x10];
    iVar13 = *(int *)(pQVar29 + 8);
    *(undefined4 *)(pQVar25 + 4) = uVar11;
    *(uint *)(pQVar25 + 8) = ((byte)QVar6 & 1) << 0xf | uVar12 & 0x7fff | iVar13 << 0x10;
    plVar27 = *(long **)(pQVar29 + 0x78);
    *(undefined4 *)(pQVar25 + 0x3c) = *(undefined4 *)(pQVar29 + 0x18);
    *(undefined4 *)(pQVar25 + 0x40) = *(undefined4 *)(pQVar29 + 0x1c);
    uVar7 = *(ushort *)(plVar27 + 2);
    *(ushort *)(pQVar25 + 0x10) = uVar7;
    *(undefined4 *)(pQVar25 + 0x14) = 0x44;
    iVar13 = (uint)uVar7 * 4 + 0x44;
    puVar16 = *(undefined8 **)(pQVar29 + 0x50);
    uVar7 = *(ushort *)(puVar16 + 2);
    *(ushort *)(pQVar25 + 0x12) = uVar7;
    *(int *)(pQVar25 + 0x18) = iVar13;
    iVar13 = iVar13 + (uint)uVar7 * 0x10;
    uVar7 = *(ushort *)(puVar17 + 2);
    *(ushort *)(pQVar25 + 0x20) = uVar7;
    iVar21 = iVar13 + (uint)uVar7 * 0x14;
    lVar32 = *(long *)(pQVar29 + 0x68);
    *(int *)(pQVar25 + 0x1c) = iVar13;
    uVar7 = *(ushort *)(*(long *)(pQVar29 + 0x60) + 0x10);
    *(ushort *)(pQVar25 + 0x22) = uVar7;
    *(int *)(pQVar25 + 0x24) = iVar21;
    iVar21 = iVar21 + (uint)uVar7 * 4;
    uVar7 = *(ushort *)(lVar32 + 0x10);
    *(int *)(pQVar25 + 0x28) = iVar21;
    *(ushort *)(pQVar25 + 0x2c) = uVar7;
    iVar21 = iVar21 + (uint)uVar7 * 4;
    uVar7 = *(ushort *)(*(long *)(pQVar29 + 0x70) + 0x10);
    *(ushort *)(pQVar25 + 0x2e) = uVar7;
    *(int *)(pQVar25 + 0x30) = iVar21;
    iVar21 = iVar21 + (uint)uVar7 * 0x18;
    iVar13 = *(int *)(pQVar29 + 0x48);
    *(int *)(pQVar25 + 0x34) = iVar13;
    *(int *)(pQVar25 + 0x38) = iVar21;
    uVar12 = iVar21 + iVar13 * 4;
    lVar32 = *plVar27;
    pQVar19 = pQVar25 + 0x44;
    while (lVar32 != 0) {
      piVar24 = (int *)(lVar32 + 8);
      lVar32 = *(long *)(lVar32 + 0x20);
      *(undefined4 *)pQVar19 = *(undefined4 *)(*(long *)(pQVar29 + 0x30) + (long)*piVar24 * 4);
      pQVar19 = pQVar19 + 4;
    }
    pQVar19 = pQVar25 + *(uint *)(pQVar25 + 0x18);
    for (puVar16 = (undefined8 *)*puVar16; puVar16 != (undefined8 *)0x0;
        puVar16 = (undefined8 *)puVar16[2]) {
      uVar20 = puVar16[1];
      *(undefined8 *)pQVar19 = *puVar16;
      *(undefined8 *)(pQVar19 + 8) = uVar20;
      pQVar19 = pQVar19 + 0x10;
    }
    puVar17 = (undefined8 *)*puVar17;
    pQVar19 = pQVar25 + *(uint *)(pQVar25 + 0x1c);
    while (puVar17 != (undefined8 *)0x0) {
      uVar20 = puVar17[1];
      *(undefined8 *)pQVar19 = *puVar17;
      *(undefined8 *)(pQVar19 + 8) = uVar20;
      puVar16 = puVar17 + 2;
      puVar17 = (undefined8 *)puVar17[3];
      *(undefined4 *)(pQVar19 + 0x10) = *(undefined4 *)puVar16;
      pQVar19 = pQVar19 + 0x14;
    }
    pOVar18 = (Object *)
              writeBindings((char *)this,(Object *)(pQVar25 + *(uint *)(pQVar25 + 0x30)),
                            (_func_bool *)pQVar29);
    pOVar18 = (Object *)writeBindings((char *)this,pOVar18,(_func_bool *)local_20);
    pOVar18 = (Object *)writeBindings((char *)this,pOVar18,(_func_bool *)local_20);
    pOVar18 = (Object *)writeBindings((char *)this,pOVar18,(_func_bool *)local_20);
    writeBindings((char *)this,pOVar18,(_func_bool *)local_20);
    pQVar19 = pQVar25 + uVar12;
    iVar13 = 0;
    pQVar30 = pQVar25 + *(uint *)(pQVar25 + 0x28);
    for (puVar28 = (undefined4 *)**(undefined8 **)(local_20 + 0x68); puVar28 != (undefined4 *)0x0;
        puVar28 = *(undefined4 **)(puVar28 + 4)) {
      puVar16 = *(undefined8 **)(puVar28 + 2);
      *(int *)pQVar30 = (int)pQVar19 - (int)pQVar25;
      puVar17 = (undefined8 *)*puVar16;
      *(undefined4 *)pQVar19 = *puVar28;
      *(undefined4 *)(pQVar19 + 8) = puVar28[1];
      iVar21 = *(int *)(puVar16 + 2);
      *(int *)(pQVar19 + 4) = iVar21;
      pQVar31 = pQVar19 + 0xc;
      for (; puVar17 != (undefined8 *)0x0; puVar17 = (undefined8 *)puVar17[2]) {
        uVar20 = puVar17[1];
        *(undefined8 *)pQVar31 = *puVar17;
        *(undefined8 *)(pQVar31 + 8) = uVar20;
        pQVar31 = pQVar31 + 0x10;
      }
      iVar21 = iVar21 * 0x10 + 0x10;
      iVar13 = iVar13 + iVar21;
      pQVar19 = pQVar19 + iVar21;
      pQVar30 = pQVar30 + 4;
    }
    pQVar19 = pQVar25 + (iVar13 + uVar12);
    pQVar30 = pQVar25 + *(uint *)(pQVar25 + 0x24);
    for (puVar28 = (undefined4 *)**(undefined8 **)(local_20 + 0x60); puVar28 != (undefined4 *)0x0;
        puVar28 = *(undefined4 **)(puVar28 + 4)) {
      *(int *)pQVar30 = (int)pQVar19 - (int)pQVar25;
      plVar27 = *(long **)(puVar28 + 2);
      *(undefined4 *)pQVar19 = *puVar28;
      *(undefined4 *)(pQVar19 + 8) = puVar28[1];
      iVar13 = (int)plVar27[2];
      puVar16 = (undefined8 *)*plVar27;
      *(int *)(pQVar19 + 4) = iVar13;
      pQVar31 = pQVar19;
      while (puVar16 != (undefined8 *)0x0) {
        *(undefined8 *)(pQVar31 + 0xc) = *puVar16;
        puVar17 = puVar16 + 1;
        puVar16 = (undefined8 *)puVar16[2];
        *(undefined4 *)(pQVar31 + 0x14) = *(undefined4 *)puVar17;
        pQVar31 = pQVar31 + 0xc;
      }
      pQVar19 = pQVar19 + (int)(iVar13 * 0xc + 0x13U & 0xfffffff8);
      pQVar30 = pQVar30 + 4;
    }
    uVar12 = *(uint *)(pQVar25 + 0x38);
    iVar13 = *(int *)(local_20 + 0x48);
    for (lVar32 = 0; (int)lVar32 < iVar13; lVar32 = lVar32 + 1) {
      *(undefined4 *)(pQVar25 + lVar32 * 4 + (ulong)uVar12) =
           *(undefined4 *)(*(long *)(local_20 + 0x40) + lVar32 * 4);
    }
    lVar33 = lVar33 + 1;
  }
  if (pUVar15 == (Unit *)0x0) {
    __ptr = realloc(__ptr,(ulong)(uVar22 + *(int *)(__ptr + 0x18)));
    uVar5 = *(uint *)(__ptr + 0x18);
    *(uint *)(__ptr + 0x18) = uVar5 + uVar22;
    *(uint *)(__ptr + 0xf4) = uVar5;
    memcpy(__ptr + uVar5,__s,__size);
    free(__s);
    FUN_001d323c(__ptr);
    __s = __ptr + *(uint *)(__ptr + 0xf4);
  }
  if (((DAT_00403878 & 1) == 0) && (iVar13 = __cxa_guard_acquire(&DAT_00403878), iVar13 != 0)) {
    DAT_00403880 = qEnvironmentVariableIsSet("QML_SHOW_UNIT_STATS");
    __cxa_guard_release(&DAT_00403878);
  }
  if (DAT_00403880 != '\0') {
    local_10 = 0;
    local_8 = "default";
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,"Generated QML unit that is");
    uVar20 = FUN_001c6b98(uVar20,uVar22);
    FUN_001b8980(uVar20,"bytes big contains:");
    QDebug::~QDebug((QDebug *)aQStack_30);
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    uVar20 = FUN_001c6b98(uVar20,*(undefined4 *)(__ptr + 0x78));
    FUN_001b8980(uVar20,"functions");
    QDebug::~QDebug((QDebug *)aQStack_30);
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    uVar20 = FUN_001c6b98(uVar20,*(undefined4 *)(__ptr + 0x18));
    FUN_001b8980(uVar20,"for JS unit");
    QDebug::~QDebug((QDebug *)aQStack_30);
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    uVar20 = FUN_001c6b98(uVar20,iVar10 * 0x18);
    FUN_001b8980(uVar20,"for imports");
    QDebug::~QDebug((QDebug *)aQStack_30);
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    iVar10 = 0;
    uVar20 = FUN_001c6b98(uVar20,(local_3c - iVar14) + iVar34 * -4);
    uVar20 = FUN_001b8980(uVar20,"for");
    uVar20 = FUN_001c6b98(uVar20,*(undefined4 *)(__s + 8));
    FUN_001b8980(uVar20,"objects");
    QDebug::~QDebug((QDebug *)aQStack_30);
    for (iVar14 = 0; iVar14 != *(int *)(__s + 8); iVar14 = iVar14 + 1) {
      iVar10 = iVar10 + (uint)*(ushort *)
                               (__s + (ulong)*(uint *)(__s + (ulong)*(uint *)(__s + 0xc) +
                                                             (long)iVar14 * 4) + 0x2e);
    }
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    uVar20 = FUN_001c6b98(uVar20,iVar10);
    FUN_001b8980(uVar20,"bindings");
    iVar34 = 0;
    QDebug::~QDebug((QDebug *)aQStack_30);
    for (iVar14 = 0; iVar14 != *(int *)(__ptr + 0x78); iVar14 = iVar14 + 1) {
      iVar34 = iVar34 + *(int *)(__ptr + (ulong)*(uint *)(__ptr + (ulong)*(uint *)(__ptr + 0x7c) +
                                                                  (long)iVar14 * 4) + 4);
    }
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    uVar20 = FUN_001c6b98(uVar20,iVar34);
    FUN_001b8980(uVar20,"bytes total byte code");
    iVar14 = 0;
    QDebug::~QDebug((QDebug *)aQStack_30);
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    uVar20 = FUN_001c6b98(uVar20,*(undefined4 *)(__ptr + 0x70));
    FUN_001b8980(uVar20,"strings");
    QDebug::~QDebug((QDebug *)aQStack_30);
    for (uVar22 = 0; uVar22 < *(uint *)(__ptr + 0x70); uVar22 = uVar22 + 1) {
      FUN_001f5c3c(&local_20,__ptr,uVar22);
      iVar14 = iVar14 + (*(int *)(local_20 + 4) * 2 + 0x21U & 0xfffffff8);
      FUN_001be5ec(&local_20);
    }
    local_20 = (QCryptographicHash *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::debug();
    uVar20 = FUN_001b8980((QDebug *)aQStack_30,&DAT_0038f36f);
    uVar20 = FUN_001c6b98(uVar20,iVar14);
    FUN_001b8980(uVar20,"bytes total strings");
    QDebug::~QDebug((QDebug *)aQStack_30);
  }
  QV4::CompiledData::CompilationUnit::setUnitData(this_01,__ptr,(QmlUnit *)__s,pQVar1,pQVar2);
  cVar9 = FUN_001b88e8(local_38 + 0x10);
  if (cVar9 == '\0') {
    QHashData::free_helper(local_38);
  }
  pCVar4 = this_01 + 0x108;
  do {
    iVar14 = *(int *)pCVar4;
    cVar9 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(pCVar4,0x10);
    if (bVar8) {
      *(int *)pCVar4 = iVar14 + -1;
      cVar9 = ExclusiveMonitorsStatus();
    }
  } while (cVar9 != '\0');
  if (iVar14 + -1 == 0) {
    QV4::CompiledData::CompilationUnit::destroy(this_01);
  }
  return;
}

