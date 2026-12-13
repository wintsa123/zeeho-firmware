// 功能：构造 _Indexer 对象。
// rea decompile_all
// name: std::gslice::_Indexer::_Indexer
// address: 0x1aa930
// body: available
// range: 0x1aa930-0x1aaa5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::gslice::_Indexer::_Indexer(unsigned long, std::valarray<unsigned long> const&,
   std::valarray<unsigned long> const&) */

void __thiscall
std::gslice::_Indexer::_Indexer(_Indexer *this,ulong param_1,valarray *param_2,valarray *param_3)

{
  void *pvVar1;
  long *plVar2;
  long *plVar4;
  long *plVar3;
  long lVar5;
  ulong __n;
  
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_2;
  *(undefined8 *)this = 1;
  *(ulong *)(this + 8) = param_1;
  pvVar1 = operator_new(*(long *)param_2 << 3);
  *(void **)(this + 0x18) = pvVar1;
  if (*(void **)(param_2 + 8) != (void *)0x0) {
    memcpy(pvVar1,*(void **)(param_2 + 8),*(long *)(this + 0x10) << 3);
  }
  *(undefined8 *)(this + 0x20) = *(undefined8 *)param_3;
                    /* try { // try from 001aa99c to 001aa99f has its CatchHandler @ 001aaa7c */
  pvVar1 = operator_new(*(long *)param_3 << 3);
  *(void **)(this + 0x28) = pvVar1;
  if (*(void **)(param_3 + 8) != (void *)0x0) {
    memcpy(pvVar1,*(void **)(param_3 + 8),*(long *)(this + 0x20) << 3);
  }
  if (*(long *)param_2 == 0) {
    __n = 0;
    lVar5 = 0;
  }
  else {
    plVar2 = *(long **)(param_2 + 8);
    if (plVar2 == plVar2 + *(long *)param_2) {
      __n = 8;
      lVar5 = 1;
    }
    else {
      lVar5 = 1;
      plVar3 = plVar2;
      do {
        plVar4 = plVar3 + 1;
        lVar5 = lVar5 * *plVar3;
        plVar3 = plVar4;
      } while (plVar2 + *(long *)param_2 != plVar4);
      __n = lVar5 * 8;
    }
  }
  *(long *)(this + 0x30) = lVar5;
                    /* try { // try from 001aaa10 to 001aaa13 has its CatchHandler @ 001aaa60 */
  pvVar1 = operator_new(__n);
  *(void **)(this + 0x38) = pvVar1;
  memset(pvVar1,0,__n);
                    /* try { // try from 001aaa34 to 001aaa37 has its CatchHandler @ 001aaa8c */
  FUN_001aa830(param_1,param_2,param_3,this + 0x30);
  return;
}

