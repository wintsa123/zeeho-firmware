// 功能：功能未能确认；可见对 ExecutionEngine::newArrayObject、method_iteratorNext 的调用。
// rea decompile_all
// name: QV4::Runtime::method_destructureRestElement
// address: 0x2ac674
// body: available
// range: 0x2ac674-0x2ac7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_destructureRestElement(QV4::ExecutionEngine*, QV4::Value const&) */

undefined8 QV4::Runtime::method_destructureRestElement(ExecutionEngine *param_1,Value *param_2)

{
  Value *pVVar1;
  undefined8 uVar2;
  long lVar3;
  Object *this;
  uint uVar4;
  Value *local_28;
  undefined8 *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  uStack_8 = *(undefined8 *)(param_1 + 8);
  local_10 = param_1;
  uVar2 = ExecutionEngine::newArrayObject(param_1,0);
  this = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = this + 8;
  *(undefined8 *)this = uVar2;
  FUN_0021e2d8(this);
  uVar4 = 0;
  do {
    FUN_00223574(&local_28,&local_10);
    local_18 = method_iteratorNext(param_1,param_2,local_28);
    FUN_00214bc4(&local_20,&local_10,&local_18);
    pVVar1 = local_28;
    if (param_1[0x10] != (ExecutionEngine)0x0) {
      uVar2 = 0;
LAB_002ac714:
      *(undefined8 *)(local_10 + 8) = uStack_8;
      return uVar2;
    }
    if ((int)*local_20 != 0) {
      uVar2 = *(undefined8 *)this;
      goto LAB_002ac714;
    }
    FUN_0021e2d8(this);
    if ((0x1000 < uVar4) && ((uint)(*(int *)(*(long *)(*(long *)this + 0x10) + 0x24) * 2) < uVar4))
    {
      Object::initSparseArray(this);
    }
    ArrayData::insert(this,uVar4,pVVar1,false);
    if (((*(char *)(*(long *)(**(long **)this + 0x10) + 0x13) == '\x04') &&
        (lVar3 = (**(code **)(*(long *)(**(long **)this + 0x10) + 0x88))(this),
        lVar3 <= (long)(ulong)uVar4)) &&
       (*(char *)(*(long *)(**(long **)this + 0x10) + 0x13) == '\x04')) {
      uVar2 = FUN_00212598(uVar4 + 1);
      FUN_002a78d8(*(undefined8 *)this,0,uVar2);
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

