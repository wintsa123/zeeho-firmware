// 功能：功能未能确认；可见对 QFactoryLoader::keyMap、QFactoryLoader::instance 的调用。
// rea decompile_all
// name: QPlatformAccessibility::initialize
// address: 0x1f5d98
// body: available
// range: 0x1f5d98-0x1f5f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformAccessibility::initialize() */

void QPlatformAccessibility::initialize(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  QMapNodeBase *pQVar10;
  long *plVar11;
  QMapNodeBase *local_8;
  
  if (DAT_0049d758 != '\0') {
    return;
  }
  DAT_0049d758 = 1;
  FUN_001f5c58();
  QFactoryLoader::keyMap();
  if (*(long *)(local_8 + 0x10) != 0) {
    plVar11 = (long *)0x0;
    pQVar10 = *(QMapNodeBase **)(local_8 + 0x20);
    iVar3 = -1;
    while (local_8 + 8 != pQVar10) {
      iVar1 = *(int *)(pQVar10 + 0x18);
      if (iVar1 != iVar3) {
        iVar3 = FUN_001f5c58();
        QFactoryLoader::instance(iVar3);
        plVar11 = (long *)QMetaObject::cast((QObject *)&QAccessibleBridgePlugin::staticMetaObject);
      }
      if ((plVar11 != (long *)0x0) &&
         (lVar4 = (**(code **)(*plVar11 + 0x60))(plVar11,pQVar10 + 0x20), lVar4 != 0)) {
        plVar5 = (long *)FUN_001f59e8();
        puVar6 = (uint *)*plVar5;
        uVar8 = puVar6[1] + 1;
        uVar7 = puVar6[2] & 0x7fffffff;
        if (*puVar6 < 2) {
          if (uVar7 < uVar8) {
            lVar9 = 8;
            goto LAB_001f5eb0;
          }
          lVar9 = *(long *)(puVar6 + 4) + (long)(int)puVar6[1] * 8;
        }
        else {
          lVar9 = (ulong)(uVar7 < uVar8) << 3;
LAB_001f5eb0:
          if (uVar7 < uVar8) {
            uVar8 = puVar6[1] + 1;
          }
          else {
            uVar8 = puVar6[2] & 0x7fffffff;
          }
          FUN_001f5f84(plVar5,puVar6[1],uVar8,lVar9);
          lVar9 = *plVar5;
          puVar6 = (uint *)(*(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 4) * 8);
        }
        *(long *)(lVar9 + (long)puVar6) = lVar4;
        *(int *)(*plVar5 + 4) = *(int *)(*plVar5 + 4) + 1;
      }
      pQVar10 = (QMapNodeBase *)QMapNodeBase::nextNode();
      iVar3 = iVar1;
    }
  }
  cVar2 = FUN_001f3758(local_8);
  if (cVar2 == '\0') {
    lVar4 = *(long *)(local_8 + 0x10);
    if (lVar4 != 0) {
      FUN_001f37ac(lVar4 + 0x20);
      FUN_001f5d28(lVar4);
      QMapDataBase::freeTree(local_8,(int)*(undefined8 *)(local_8 + 0x10));
    }
    QMapDataBase::freeData((QMapDataBase *)local_8);
  }
  return;
}

