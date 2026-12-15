// 功能：功能未能确认；可见对 QFileInfo::filePath、QFileInfo::canonicalFilePath 的调用。
// rea decompile_all
// name: FUN_00256838
// address: 0x256838
// body: available
// range: 0x256838-0x256b37 inclusive
// range: 0x256b6c-0x256b9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256838(long *param_1,long *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  QHashData *this;
  long *plVar6;
  void *pvVar7;
  QAbstractFileEngineIterator *this_00;
  uint uVar8;
  uint uVar9;
  long lVar10;
  QString aQStack_10 [8];
  long local_8;
  
  QFileInfo::filePath();
  if ((*(uint *)((long)param_1 + 0x2c) & 1) != 0) {
                    /* try { // try from 0025687c to 0025687f has its CatchHandler @ 00256b64 */
    QFileInfo::canonicalFilePath();
    cVar2 = FUN_0019a450(param_1[0xb] + 0x10);
    if (cVar2 != '\0') {
                    /* try { // try from 002568b4 to 0025695b has its CatchHandler @ 00256b38 */
      lVar4 = QHashData::detach_helper
                        ((QHashData *)param_1[0xb],(_func_void_Node_ptr_void_ptr *)&LAB_002081a0,
                         (_func_void_Node_ptr *)&LAB_002081c0,0x18,8);
      cVar2 = FUN_001945f4(param_1[0xb] + 0x10);
      if (cVar2 == '\0') {
        QHashData::free_helper((QHashData *)param_1[0xb],(_func_void_Node_ptr *)&LAB_002081c0);
      }
      param_1[0xb] = lVar4;
    }
    uVar3 = qHash((QString *)&local_8,*(uint *)(param_1[0xb] + 0x24));
    plVar5 = (long *)FUN_002084d4(param_1 + 0xb,(QString *)&local_8,uVar3);
    this = (QHashData *)*plVar5;
    if (this == (QHashData *)param_1[0xb]) {
      if (*(int *)(this + 0x20) <= *(int *)(this + 0x14)) {
        QHashData::rehash(this,*(short *)(this + 0x1e) + 1);
        plVar5 = (long *)FUN_002084d4(param_1 + 0xb,(QString *)&local_8,uVar3);
      }
      plVar6 = (long *)QHashData::allocateNode((QHashData *)param_1[0xb],8);
      if (plVar6 != (long *)0x0) {
        *plVar6 = *plVar5;
        *(undefined4 *)(plVar6 + 1) = uVar3;
        plVar6[2] = local_8;
        FUN_001945ac();
      }
      *plVar5 = (long)plVar6;
      *(int *)(param_1[0xb] + 0x14) = *(int *)(param_1[0xb] + 0x14) + 1;
    }
    FUN_00198570((QString *)&local_8);
  }
  plVar5 = (long *)*param_1;
  if (plVar5 == (long *)0x0) {
    lVar10 = *param_2;
    uVar3 = *(undefined4 *)((long)param_1 + 0x2c);
    lVar4 = param_1[5];
                    /* try { // try from 002569b8 to 00256b0b has its CatchHandler @ 00256b64 */
    pvVar7 = operator_new(0x20);
                    /* try { // try from 00256b94 to 00256b97 has its CatchHandler @ 00256b54 */
    FUN_002956b0(pvVar7,lVar10 + 8,(int)lVar4,param_1 + 4,uVar3);
    iVar1 = *(int *)(param_1[8] + 4);
    uVar9 = *(uint *)(param_1[8] + 8);
    cVar2 = FUN_0019a450();
    lVar4 = param_1[8];
    uVar8 = iVar1 + 1;
    uVar9 = uVar9 & 0x7fffffff;
    if (cVar2 == '\0') {
      if (uVar9 < uVar8) {
        lVar10 = 8;
        goto LAB_00256af4;
      }
      lVar10 = *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8;
    }
    else {
      lVar10 = (ulong)(uVar9 < uVar8) << 3;
LAB_00256af4:
      if (uVar9 < uVar8) {
        uVar8 = *(int *)(lVar4 + 4) + 1;
      }
      else {
        uVar8 = *(uint *)(lVar4 + 8) & 0x7fffffff;
      }
      FUN_00257e98(param_1 + 8,*(int *)(lVar4 + 4),uVar8,lVar10);
      lVar10 = param_1[8];
      lVar4 = *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 8;
    }
    *(void **)(lVar10 + lVar4) = pvVar7;
    lVar4 = param_1[8];
  }
  else {
                    /* try { // try from 00256b78 to 00256b7b has its CatchHandler @ 00256b64 */
    (**(code **)(*plVar5 + 0xe8))(plVar5,aQStack_10);
    this_00 = (QAbstractFileEngineIterator *)
              (**(code **)(*(long *)*param_1 + 0x100))((long *)*param_1,(int)param_1[5],param_1 + 4)
    ;
    if (this_00 == (QAbstractFileEngineIterator *)0x0) goto LAB_00256a34;
    QAbstractFileEngineIterator::setPath(this_00,aQStack_10);
    iVar1 = *(int *)(param_1[7] + 4);
    uVar9 = *(uint *)(param_1[7] + 8);
    cVar2 = FUN_0019a450();
    lVar4 = param_1[7];
    uVar8 = iVar1 + 1;
    uVar9 = uVar9 & 0x7fffffff;
    if (cVar2 == '\0') {
      if (uVar9 < uVar8) {
        lVar10 = 8;
        goto LAB_00256a60;
      }
      lVar10 = *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8;
    }
    else {
      lVar10 = (ulong)(uVar9 < uVar8) << 3;
LAB_00256a60:
      if (uVar9 < uVar8) {
        uVar8 = *(int *)(lVar4 + 4) + 1;
      }
      else {
        uVar8 = *(uint *)(lVar4 + 8) & 0x7fffffff;
      }
      FUN_00257c8c(param_1 + 7,*(int *)(lVar4 + 4),uVar8,lVar10);
      lVar10 = param_1[7];
      lVar4 = *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 8;
    }
    *(QAbstractFileEngineIterator **)(lVar10 + lVar4) = this_00;
    lVar4 = param_1[7];
  }
  *(int *)(lVar4 + 4) = *(int *)(lVar4 + 4) + 1;
LAB_00256a34:
  FUN_00198570(aQStack_10);
  return;
}

