// 功能：功能未能确认；可见对 QString::number、QString::QString 的调用。
// rea decompile_all
// name: QV8Engine::consoleCountHelper
// address: 0x3266e4
// body: available
// range: 0x3266e4-0x32692b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV8Engine::consoleCountHelper(QString const&, unsigned short, unsigned short) */

int __thiscall
QV8Engine::consoleCountHelper(QV8Engine *this,QString *param_1,ushort param_2,ushort param_3)

{
  QV8Engine *pQVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  QHashData *this_00;
  long *plVar7;
  int iVar8;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  QString::number((uint)param_2,10);
  QString::number((uint)param_3,10);
  pQVar1 = this + 0x78;
  QString::QString((QString *)&local_20,
                   *(int *)(*(long *)param_1 + 4) + *(int *)(local_18 + 4) + *(int *)(local_10 + 4),
                   0);
  local_8 = local_20 + *(long *)(local_20 + 0x10);
  FUN_001d5f3c(param_1,&local_8);
  FUN_001d5f3c(&local_18,&local_8);
  FUN_001d5f3c(&local_10,&local_8);
  FUN_001be5ec(&local_10);
  FUN_001be5ec(&local_18);
  lVar4 = *(long *)(this + 0x78);
  if (*(int *)(lVar4 + 0x14) != 0) {
    if (*(int *)(lVar4 + 0x20) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = qHash((QString *)&local_20,*(uint *)(lVar4 + 0x24));
    }
    plVar6 = (long *)FUN_00327b7c(pQVar1,(QString *)&local_20,uVar3);
    if (*plVar6 != *(long *)(this + 0x78)) {
      iVar8 = *(int *)(*plVar6 + 0x18);
      goto LAB_003267bc;
    }
  }
  iVar8 = 0;
LAB_003267bc:
  iVar8 = iVar8 + 1;
  cVar2 = FUN_001bd1f8(*(long *)(this + 0x78) + 0x10);
  if (cVar2 != '\0') {
    uVar5 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(this + 0x78),FUN_00327104,0x327154,0x20);
    cVar2 = FUN_001b88e8(*(long *)(this + 0x78) + 0x10);
    if (cVar2 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x78));
    }
    *(undefined8 *)(this + 0x78) = uVar5;
  }
  uVar3 = qHash((QString *)&local_20,*(uint *)(*(long *)(this + 0x78) + 0x24));
  plVar6 = (long *)FUN_00327b7c(pQVar1,(QString *)&local_20,uVar3);
  this_00 = (QHashData *)*plVar6;
  if (this_00 == *(QHashData **)(this + 0x78)) {
    cVar2 = QHashData::willGrow(this_00);
    if (cVar2 != '\0') {
      plVar6 = (long *)FUN_00327b7c(pQVar1,(QString *)&local_20,uVar3);
    }
    plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x78));
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar6;
      *(undefined4 *)(plVar7 + 1) = uVar3;
      plVar7[2] = local_20;
      FUN_001b9930();
      *(int *)(plVar7 + 3) = iVar8;
    }
    *plVar6 = (long)plVar7;
    *(int *)(*(long *)(this + 0x78) + 0x14) = *(int *)(*(long *)(this + 0x78) + 0x14) + 1;
  }
  else {
    *(int *)(this_00 + 0x18) = iVar8;
  }
  FUN_001be5ec((QString *)&local_20);
  return iVar8;
}

