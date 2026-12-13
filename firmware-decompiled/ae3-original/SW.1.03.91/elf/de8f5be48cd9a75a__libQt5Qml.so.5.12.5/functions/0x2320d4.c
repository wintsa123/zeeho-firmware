// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newArrayObject、QV4::ArrayData::realloc 的调用。
// rea decompile_all
// name: FUN_002320d4
// address: 0x2320d4
// body: available
// range: 0x2320d4-0x232287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002320d4(undefined8 *param_1)

{
  int iVar1;
  Value *pVVar2;
  char cVar3;
  short sVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  Object *this;
  uint uVar8;
  Value *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  local_10 = (ExecutionEngine *)*param_1;
  uStack_8 = *(undefined8 *)(local_10 + 8);
  uVar6 = QV4::ExecutionEngine::newArrayObject(local_10,0);
  this = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = this + 8;
  *(undefined8 *)this = uVar6;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar1 + 1;
  if (iVar1 + 1 < 0x401) {
    cVar3 = FUN_00233960(param_1);
    if (cVar3 == '\0') {
      uVar5 = 3;
      goto LAB_0023212c;
    }
    if (*(short *)param_1[2] == 0x5d) {
      FUN_002339a4(param_1);
LAB_00232180:
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      uVar6 = *(undefined8 *)this;
      goto LAB_00232134;
    }
    uVar8 = 0;
    while( true ) {
      FUN_00223574(&local_18,&local_10);
      cVar3 = FUN_00231d0c(param_1,local_18);
      pVVar2 = local_18;
      if (cVar3 == '\0') break;
      if (*(long *)(*(long *)this + 0x10) == 0) {
        QV4::ArrayData::realloc(this,0,0,0);
      }
      if ((0x1000 < uVar8) && ((uint)(*(int *)(*(long *)(*(long *)this + 0x10) + 0x24) * 2) < uVar8)
         ) {
        QV4::Object::initSparseArray(this);
      }
      QV4::ArrayData::insert(this,uVar8,pVVar2,false);
      cVar3 = FUN_00223548(this);
      if ((cVar3 != '\0') && (lVar7 = FUN_0021e234(this), lVar7 <= (long)(ulong)uVar8)) {
        QV4::Object::setArrayLengthUnchecked(this,uVar8 + 1);
      }
      sVar4 = FUN_002339a4(param_1);
      if (sVar4 == 0x5d) goto LAB_00232180;
      if (sVar4 != 0x2c) {
        cVar3 = FUN_00233960(param_1);
        uVar5 = 3;
        if (cVar3 != '\0') {
          uVar5 = 4;
        }
        goto LAB_0023212c;
      }
      uVar8 = uVar8 + 1;
    }
  }
  else {
    uVar5 = 0xc;
LAB_0023212c:
    *(undefined4 *)((long)param_1 + 0x24) = uVar5;
  }
  uVar6 = 0;
LAB_00232134:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar6;
}

