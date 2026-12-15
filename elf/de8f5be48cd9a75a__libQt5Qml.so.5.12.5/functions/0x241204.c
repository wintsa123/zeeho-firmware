// 功能：功能未能确认；可见对 MemoryManager::allocData 的调用。
// rea decompile_all
// name: QV4::QmlContext::create
// address: 0x241204
// body: available
// range: 0x241204-0x241333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::QmlContext::create(QV4::ExecutionContext*, QQmlContextData*, QObject*) */

long QV4::QmlContext::create(ExecutionContext *param_1,QQmlContextData *param_2,QObject *param_3)

{
  code *pcVar1;
  char cVar2;
  Data *pDVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  MemoryManager *this;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  
  lVar7 = *(long *)(**(long **)param_1 + 8);
  uVar11 = *(undefined8 *)(lVar7 + 8);
  lVar6 = *(long *)*(MemoryManager **)(lVar7 + 0x18);
  uVar9 = *(undefined8 *)(lVar6 + 8);
  pDVar3 = MemoryManager::allocateObject<QV4::QQmlContextWrapper>(*(MemoryManager **)(lVar7 + 0x18))
  ;
  plVar8 = *(long **)(lVar6 + 8);
  *(long **)(lVar6 + 8) = plVar8 + 1;
  *plVar8 = (long)pDVar3;
  FUN_00240bb8(pDVar3,param_2,param_3);
  lVar4 = *plVar8;
  *(undefined8 *)(lVar6 + 8) = uVar9;
  plVar10 = *(long **)(lVar7 + 8);
  *(long **)(lVar7 + 8) = plVar10 + 1;
  *plVar10 = lVar4;
  this = *(MemoryManager **)(lVar7 + 0x18);
  lVar4 = *(long *)this;
  plVar8 = *(long **)(lVar4 + 8);
  lVar6 = *(long *)(lVar4 + 0x2f4);
  *(long **)(lVar4 + 8) = plVar8 + 1;
  *plVar8 = lVar6;
  cVar2 = FUN_001c05cc(plVar8);
  if (cVar2 != '\0') {
    plVar5 = (long *)MemoryManager::allocData(this,0x20);
    *plVar5 = lVar6;
    *(long **)(lVar4 + 8) = plVar8 + 1;
    *plVar8 = (long)plVar5;
    cVar2 = FUN_001c05cc(plVar10);
    if (cVar2 != '\0') {
      *(undefined1 *)(plVar5 + 3) = 3;
      plVar5[1] = *(long *)param_1;
      plVar5[2] = *plVar10;
      lVar6 = *plVar8;
      *(long **)(lVar4 + 8) = plVar8;
      *(undefined8 *)(lVar7 + 8) = uVar11;
      return lVar6;
    }
    *(undefined1 *)(plVar5 + 3) = 3;
    plVar5[1] = *(long *)param_1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x241334);
  (*pcVar1)();
}

