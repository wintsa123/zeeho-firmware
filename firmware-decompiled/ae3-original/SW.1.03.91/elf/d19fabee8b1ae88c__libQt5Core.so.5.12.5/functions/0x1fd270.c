// 功能：功能未能确认；可见对 QArrayData::reallocateUnaligned、qBadAlloc 的调用。
// rea decompile_all
// name: QString::reallocData
// address: 0x1fd270
// body: available
// range: 0x1fd270-0x1fd367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::reallocData(unsigned int, bool) */

void __thiscall QString::reallocData(QString *this,uint param_1,bool param_2)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  uVar6 = (ulong)(long)*(char *)(*(long *)this + 0xb) >> 0x1f & 1;
  if (param_2) {
    uVar6 = (ulong)((uint)uVar6 | 8);
  }
  cVar2 = FUN_0019a450();
  if ((cVar2 == '\0') && (*(long *)(*(long *)this + 0x10) == 0x18)) {
    lVar3 = QArrayData::reallocateUnaligned(*(long *)this,2,param_1,uVar6);
    if (lVar3 == 0) {
      qBadAlloc();
    }
  }
  else {
    lVar3 = FUN_00205404(param_1,uVar6);
    if (lVar3 == 0) {
      qBadAlloc();
    }
    lVar4 = *(long *)this;
    lVar5 = *(long *)(lVar4 + 0x10);
    uVar1 = param_1 - 1;
    if ((int)*(uint *)(lVar4 + 4) < (int)(param_1 - 1)) {
      uVar1 = *(uint *)(lVar4 + 4);
    }
    *(uint *)(lVar3 + 4) = uVar1;
    memcpy((void *)(lVar3 + *(long *)(lVar3 + 0x10)),(void *)(lVar4 + lVar5),
           -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
    *(undefined2 *)(lVar3 + *(long *)(lVar3 + 0x10) + (long)*(int *)(lVar3 + 4) * 2) = 0;
    cVar2 = FUN_001945f4(*(undefined8 *)this);
    if (cVar2 == '\0') {
      QArrayData::deallocate(*(QArrayData **)this,2,8);
    }
  }
  *(long *)this = lVar3;
  return;
}

