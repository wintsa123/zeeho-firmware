// 功能：QString：插入元素。
// rea decompile_all
// name: QString::insert
// address: 0x1fd568
// body: available
// range: 0x1fd568-0x1fd6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::insert(int, QChar const*, int) */

QString * __thiscall QString::insert(QString *this,int param_1,QChar *param_2,int param_3)

{
  uint uVar1;
  QChar *__dest;
  long lVar2;
  size_t __n;
  long lVar3;
  
  if (-1 < param_1 && 0 < param_3) {
    lVar2 = *(long *)this;
    __n = (long)param_3 << 1;
    if ((param_2 < (QChar *)(lVar2 + *(long *)(lVar2 + 0x10))) ||
       ((QChar *)(lVar2 + *(long *)(lVar2 + 0x10) + ((ulong)*(uint *)(lVar2 + 8) & 0x7fffffff) * 2)
        <= param_2)) {
      if (*(int *)(lVar2 + 4) < param_1) {
        resize(this,param_1 + param_3,0x20);
      }
      else {
        resize(this,param_3 + *(int *)(lVar2 + 4));
      }
      lVar2 = *(long *)this;
      lVar3 = (long)param_1 * 2;
      uVar1 = (*(int *)(lVar2 + 4) - param_1) - param_3;
      memmove((void *)(lVar2 + *(long *)(lVar2 + 0x10) + ((long)param_1 + (long)param_3) * 2),
              (void *)(lVar2 + *(long *)(lVar2 + 0x10) + lVar3),
              -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1);
      memcpy((void *)(*(long *)this + lVar3 + *(long *)(*(long *)this + 0x10)),param_2,__n);
    }
    else {
      __dest = malloc(__n);
      if (__dest == (QChar *)0x0) {
        qBadAlloc();
      }
      memcpy(__dest,param_2,__n);
      insert(this,param_1,__dest,param_3);
      free(__dest);
    }
  }
  return this;
}

