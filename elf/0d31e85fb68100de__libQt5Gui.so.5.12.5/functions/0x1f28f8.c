// 功能：QAccessible：查询 AccessibleInterface。
// rea decompile_all
// name: QAccessible::queryAccessibleInterface
// address: 0x1f28f8
// body: available
// range: 0x1f28f8-0x1f2bab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QAccessible::queryAccessibleInterface(QObject*) */

QAccessibleApplication * QAccessible::queryAccessibleInterface(QObject *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  char *__s;
  ulong uVar7;
  QAccessibleInterface *pQVar8;
  QString *pQVar9;
  undefined8 uVar10;
  QAccessibleCache *pQVar11;
  QAccessibleApplication *pQVar12;
  long *plVar13;
  long *plVar14;
  ulong unaff_x22;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  if (param_1 != (QObject *)0x0) {
    lVar5 = QAccessibleCache::instance();
    plVar13 = *(long **)(lVar5 + 0x20);
    plVar6 = (long *)(lVar5 + 0x20);
    if (*(int *)((long)plVar13 + 0x14) != 0) {
      uVar2 = *(uint *)(plVar13 + 4);
      if (uVar2 != 0) {
        uVar1 = (uint)((ulong)param_1 >> 0x1f) ^ (uint)param_1 ^ *(uint *)((long)plVar13 + 0x24);
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = uVar1 / uVar2;
        }
        plVar6 = (long *)(plVar13[1] + (ulong)(uVar1 - uVar3 * uVar2) * 8);
        while ((plVar14 = (long *)*plVar6, plVar13 != plVar14 &&
               ((uVar1 != *(uint *)(plVar14 + 1) || ((QObject *)plVar14[2] != param_1))))) {
          plVar6 = plVar14;
        }
      }
      if ((plVar13 != (long *)*plVar6) && (uVar2 = *(uint *)((long *)*plVar6 + 3), uVar2 != 0)) {
        pQVar11 = (QAccessibleCache *)QAccessibleCache::instance();
        pQVar12 = (QAccessibleApplication *)QAccessibleCache::interfaceForId(pQVar11,uVar2);
        return pQVar12;
      }
    }
    plVar6 = (long *)(*(code *)**(undefined8 **)param_1)(param_1);
    while (plVar6 != (long *)0x0) {
      __s = (char *)QMetaObject::className();
      if (__s == (char *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = strlen(__s);
      }
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | uVar7 & 0xffffffff;
      FUN_001f3308(auStack_10,unaff_x22,__s);
      plVar13 = (long *)FUN_001f203c();
      iVar4 = *(int *)(*plVar13 + 0xc) - *(int *)(*plVar13 + 8);
      lVar5 = (long)iVar4;
      while (lVar5 = lVar5 + -1, 0 < iVar4) {
        plVar13 = (long *)FUN_001f203c();
        iVar4 = iVar4 + -1;
        pQVar8 = (QAccessibleInterface *)
                 (**(code **)(*plVar13 + (*(int *)(*plVar13 + 8) + lVar5) * 8 + 0x10))
                           (auStack_10,param_1);
        if (pQVar8 != (QAccessibleInterface *)0x0) goto LAB_001f2a50;
      }
      plVar13 = (long *)FUN_001f1ec0();
      plVar14 = (long *)FUN_001f3c70(plVar13,auStack_10,0);
      if (*plVar14 == *plVar13) {
        local_8 = 0;
        pQVar9 = (QString *)FUN_001f1f68();
        iVar4 = QFactoryLoader::indexOf(pQVar9);
        if (iVar4 != -1) {
          iVar4 = FUN_001f1f68();
          QFactoryLoader::instance(iVar4);
          local_8 = QMetaObject::cast((QObject *)&QAccessiblePlugin::staticMetaObject);
        }
        uVar10 = FUN_001f1ec0();
        FUN_001f3cd4(uVar10,auStack_10,&local_8);
      }
      plVar13 = (long *)FUN_001f1ec0();
      if (*(int *)(*plVar13 + 0x14) != 0) {
        plVar14 = (long *)FUN_001f3c70(plVar13,auStack_10,0);
        if ((*plVar14 != *plVar13) &&
           (plVar13 = *(long **)(*plVar14 + 0x18), plVar13 != (long *)0x0)) {
          pQVar8 = (QAccessibleInterface *)
                   (**(code **)(*plVar13 + 0x60))(plVar13,auStack_10,param_1);
          if (pQVar8 != (QAccessibleInterface *)0x0) {
LAB_001f2a50:
            pQVar11 = (QAccessibleCache *)QAccessibleCache::instance();
            QAccessibleCache::insert(pQVar11,param_1,pQVar8);
          }
          FUN_001f37ac(auStack_10);
          return (QAccessibleApplication *)pQVar8;
        }
      }
      plVar6 = (long *)*plVar6;
      FUN_001f37ac(auStack_10);
    }
    if (QCoreApplication::self == param_1) {
      pQVar12 = operator_new(0x10);
      QAccessibleApplication::QAccessibleApplication(pQVar12);
      pQVar11 = (QAccessibleCache *)QAccessibleCache::instance();
      QAccessibleCache::insert(pQVar11,param_1,(QAccessibleInterface *)pQVar12);
      return pQVar12;
    }
  }
  return (QAccessibleApplication *)0x0;
}

