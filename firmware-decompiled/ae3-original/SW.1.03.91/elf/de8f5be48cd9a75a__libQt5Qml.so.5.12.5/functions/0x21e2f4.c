// 功能：功能未能确认；可见对 initSparseArray、ArrayData::ensureAttributes 的调用。
// rea decompile_all
// name: QV4::Object::arraySet
// address: 0x21e2f4
// body: available
// range: 0x21e2f4-0x21e443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::arraySet(unsigned int, QV4::Property const*, QV4::PropertyAttributes) */

void __thiscall QV4::Object::arraySet(Object *this,uint param_1,Value *param_2,byte param_4)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  byte local_18 [16];
  byte local_8 [8];
  
  local_18[0] = param_4;
  FUN_0021e2d8();
  cVar3 = FUN_0021b0e8(local_18);
  if ((cVar3 == '\0') &&
     ((param_1 < 0x1001 ||
      (param_1 <= (uint)(*(int *)((long)*(long **)(*(long *)this + 0x10) + 0x24) * 2))))) {
    (**(code **)(*(long *)(**(long **)(*(long *)this + 0x10) + 0x10) + 200))(this,param_1 + 1,0);
  }
  else {
    initSparseArray(this);
  }
  bVar2 = local_18[0];
  uVar6 = (uint)local_18[0];
  if ((*(long *)(*(long *)(*(long *)this + 0x10) + 0x10) != 0) ||
     (FUN_001d5fb8(local_8,0), local_8[0] != uVar6)) {
    ArrayData::ensureAttributes(this);
    uVar1 = uVar6 | 0xfffffff0;
    if ((bVar2 & 1) != 0) {
      uVar1 = (uVar6 & 0xfffffffd | 0xfffffff0) & 0xffffffdf;
    }
    (**(code **)(*(long *)(**(long **)(*(long *)this + 0x10) + 0x10) + 0xf0))
              (this,(ulong)param_1,uVar1);
  }
  bVar4 = (bool)FUN_0021b0e8(local_18);
  ArrayData::insert(this,param_1,param_2,bVar4);
  if ((*(char *)(*(long *)(**(long **)this + 0x10) + 0x13) == '\x04') &&
     (lVar5 = FUN_0021e234(this), lVar5 <= (long)(ulong)param_1)) {
    setArrayLengthUnchecked(this,param_1 + 1);
  }
  return;
}

