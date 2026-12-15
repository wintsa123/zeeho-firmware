// 功能：功能未能确认；可见对 QHashData::nextNode、QTextFormat 的调用。
// rea decompile_all
// name: QTextFormatCollection::indexForFormat
// address: 0x29b8d8
// body: available
// range: 0x29b8d8-0x29baeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFormatCollection::indexForFormat(QTextFormat const&) */

undefined4 __thiscall
QTextFormatCollection::indexForFormat(QTextFormatCollection *this,QTextFormat *param_1)

{
  QTextFormatCollection *pQVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  void *pvVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  Node *pNVar11;
  int local_14;
  undefined4 local_10 [4];
  
  iVar2 = *(int *)(param_1 + 8);
  if (*(long *)param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_0029dab4();
  }
  local_14 = iVar2 + local_14;
  pQVar1 = this + 0x10;
  puVar5 = (undefined8 *)FUN_0029d2b0(pQVar1,&local_14,0);
  for (pNVar11 = (Node *)*puVar5;
      (*(Node **)pQVar1 != pNVar11 && (*(int *)(pNVar11 + 0xc) == local_14));
      pNVar11 = (Node *)QHashData::nextNode(pNVar11)) {
    FUN_0029c3dc((QTextFormat *)local_10,this,*(undefined4 *)(pNVar11 + 0x10));
    cVar4 = QTextFormat::operator==((QTextFormat *)local_10,param_1);
    QTextFormat::~QTextFormat((QTextFormat *)local_10);
    if (cVar4 != '\0') {
      return *(undefined4 *)(pNVar11 + 0x10);
    }
  }
  uVar3 = *(undefined4 *)(*(long *)this + 4);
  FUN_0029d578(this,param_1);
  FUN_0029dcc4(this);
  lVar6 = FUN_00298da8(*(undefined8 *)this);
  if (*(long *)(lVar6 + -0x10) == 0) {
    pvVar7 = operator_new(0x28);
    FUN_0029c318();
    FUN_0029cafc(lVar6 + -0x10,pvVar7);
  }
  FUN_0029dc68(lVar6 + -0x10);
  FUN_00299980(*(undefined8 *)(lVar6 + -0x10),this + 0x18);
  cVar4 = FUN_001f4c20(*(long *)(this + 0x10) + 0x10);
  if (cVar4 != '\0') {
    uVar8 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(this + 0x10),
                       (_func_void_Node_ptr *)&LAB_0023df4c,0x23df48,0x18);
    cVar4 = FUN_001f3758(*(long *)(this + 0x10) + 0x10);
    if (cVar4 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(this + 0x10));
    }
    *(undefined8 *)(this + 0x10) = uVar8;
  }
  lVar6 = *(long *)(this + 0x10);
  if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar6 + 0x14)) {
    QHashData::rehash((int)lVar6);
  }
  plVar9 = (long *)FUN_0029d2b0(pQVar1,&local_14,(QTextFormat *)local_10);
  plVar10 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x10));
  if (plVar10 != (long *)0x0) {
    *plVar10 = *plVar9;
    *(undefined4 *)(plVar10 + 1) = local_10[0];
    *(int *)((long)plVar10 + 0xc) = local_14;
    *(undefined4 *)(plVar10 + 2) = uVar3;
  }
  *plVar9 = (long)plVar10;
  *(int *)(*(long *)(this + 0x10) + 0x14) = *(int *)(*(long *)(this + 0x10) + 0x14) + 1;
  return uVar3;
}

