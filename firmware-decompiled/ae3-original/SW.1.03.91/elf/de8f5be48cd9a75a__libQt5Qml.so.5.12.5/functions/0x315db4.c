// 功能：功能未能确认；可见对 QMetaObject::metacall 的调用。
// rea decompile_all
// name: QV4::QQmlValueTypeWrapper::write
// address: 0x315db4
// body: available
// range: 0x315db4-0x315ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QQmlValueTypeWrapper::write(QObject*, int) const */

bool __thiscall
QV4::QQmlValueTypeWrapper::write(QQmlValueTypeWrapper *this,QObject *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  undefined1 auStack_f0 [128];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 *local_10;
  undefined4 *local_8;
  
  lVar3 = FUN_003175ac(this,param_1,param_2);
  if (lVar3 == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = *(long *)(*(long *)this + 0x18) == 0;
    if (bVar4) {
      iVar2 = FUN_0031756c(*(long *)(*(long *)this + 0x20) + 0x60);
      *(undefined1 **)(*(long *)this + 0x18) =
           auStack_f0 + (0x80 - ((long)iVar2 + 0x1eU & 0xfffffffffffffff0));
      FUN_00317524(*(long *)(*(long *)this + 0x20) + 0x60,*(undefined8 *)(*(long *)this + 0x18),0);
    }
    cVar1 = FUN_00315a8c(lVar3);
    if (cVar1 == '\0') {
      return false;
    }
  }
  local_28 = 0;
  uStack_24 = 0xffffffff;
  local_18 = 0;
  local_20 = *(undefined8 *)(*(long *)this + 0x18);
  local_10 = &uStack_24;
  local_8 = &local_28;
  QMetaObject::metacall(param_1,2,param_2,&local_20);
  if (bVar4 == false) {
    bVar4 = true;
  }
  else {
    FUN_00317548(*(long *)(*(long *)this + 0x20) + 0x60,*(undefined8 *)(*(long *)this + 0x18));
    *(undefined8 *)(*(long *)this + 0x18) = 0;
  }
  return bVar4;
}

