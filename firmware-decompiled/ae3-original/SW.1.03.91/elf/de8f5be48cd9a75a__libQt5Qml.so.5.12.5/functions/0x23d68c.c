// 功能：功能未能确认；可见对 ArrayData::realloc、NAN 的调用。
// rea decompile_all
// name: QV4::Object::push_back
// address: 0x23d68c
// body: available
// range: 0x23d68c-0x23d777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::push_back(QV4::Value const&) */

void __thiscall QV4::Object::push_back(Object *this,Value *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  double dVar5;
  
  if (*(long *)(*(long *)this + 0x10) == 0) {
    ArrayData::realloc(this,0,0,0);
  }
  iVar1 = FUN_0021e234(this);
  uVar4 = (ulong)(iVar1 + 1U);
  ArrayData::realloc(this,0,uVar4,0);
  (**(code **)(*(long *)(**(long **)(*(long *)this + 0x10) + 0x10) + 0xd8))(this,iVar1,param_1);
  plVar2 = *(long **)this;
  lVar3 = *(long *)(*plVar2 + 0x10);
  if (*(char *)(lVar3 + 0x13) == '\x04') {
    if (iVar1 + 1U < 0x7fffffff) {
      uVar4 = uVar4 | 0x3800000000000;
    }
    else {
      dVar5 = (double)uVar4;
      if (NAN(dVar5)) {
        dVar5 = NAN;
      }
      uVar4 = (ulong)dVar5 ^ 0xfffc000000000000;
    }
    if (*(short *)(lVar3 + 10) == 0) {
      *(ulong *)(plVar2[1] + 0x10) = uVar4;
    }
    else {
      plVar2[*(ushort *)(lVar3 + 8)] = uVar4;
    }
  }
  return;
}

