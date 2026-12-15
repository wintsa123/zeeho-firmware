// 功能：QByteArray：在末尾追加内容。
// rea decompile_all
// name: QByteArray::append
// address: 0x1b0fa0
// body: available
// range: 0x1b0fa0-0x1b10ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::append(QByteArray const&) */

QByteArray * __thiscall QByteArray::append(QByteArray *this,QByteArray *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  
  if ((((*(int **)this)[1] == 0) && (**(int **)this == -1)) &&
     (*(long *)(*(long *)param_1 + 0x10) == 0x18)) {
    operator=(this,param_1);
  }
  else if (*(int *)(*(long *)param_1 + 4) != 0) {
    cVar3 = FUN_0019a450(*(undefined8 *)this);
    lVar5 = *(long *)this;
    if ((cVar3 != '\0') ||
       ((*(uint *)(lVar5 + 8) & 0x7fffffff) <
        *(int *)(*(long *)param_1 + 4) + *(int *)(lVar5 + 4) + 1U)) {
      iVar1 = *(int *)(lVar5 + 4);
      iVar2 = *(int *)(*(long *)param_1 + 4);
      uVar4 = FUN_001b370c();
      reallocData(this,iVar2 + iVar1 + 1,uVar4 | 8);
    }
    lVar6 = *(long *)this;
    lVar5 = *(long *)param_1;
    memcpy((void *)(lVar6 + (long)*(int *)(lVar6 + 4) + *(long *)(lVar6 + 0x10)),
           (void *)(lVar5 + *(long *)(lVar5 + 0x10)),(long)*(int *)(lVar5 + 4));
    lVar5 = *(long *)this;
    iVar1 = *(int *)(*(long *)param_1 + 4) + *(int *)(lVar5 + 4);
    *(int *)(lVar5 + 4) = iVar1;
    *(undefined1 *)(lVar5 + iVar1 + *(long *)(lVar5 + 0x10)) = 0;
  }
  return this;
}

