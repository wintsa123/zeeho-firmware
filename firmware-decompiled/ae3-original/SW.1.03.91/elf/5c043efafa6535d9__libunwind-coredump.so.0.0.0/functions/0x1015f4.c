// 功能：功能未能确认；可见对 lseek64、read 的调用。
// rea decompile_all
// name: _UCD_access_mem
// address: 0x1015f4
// body: available
// range: 0x1015f4-0x1016cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 898d8654e24af4155b03be126c03c4c52502e263393b91b5aba04bc8d14307aa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _UCD_access_mem(undefined8 param_1,ulong param_2,void *param_3,int param_4,long param_5)

{
  long lVar1;
  __off64_t _Var2;
  ssize_t sVar3;
  long lVar4;
  ulong uVar5;
  int __fd;
  
  if (param_4 == 0) {
    for (lVar4 = 0; (uint)lVar4 < *(uint *)(param_5 + 0x18); lVar4 = lVar4 + 1) {
      lVar1 = *(long *)(param_5 + 0x10) + lVar4 * 0x48;
      uVar5 = *(ulong *)(lVar1 + 0x10);
      if ((uVar5 <= param_2) && (param_2 + 7 < uVar5 + *(long *)(lVar1 + 0x20))) {
        if (param_2 + 7 < uVar5 + *(long *)(lVar1 + 0x18)) {
          __fd = *(int *)(param_5 + 4);
          lVar4 = *(long *)(lVar1 + 8) - uVar5;
        }
        else {
          __fd = *(int *)(lVar1 + 0x40);
          if (__fd < 0) {
            return 0xfffffff8;
          }
          lVar4 = -uVar5;
        }
        _Var2 = lseek64(__fd,param_2 + lVar4,0);
        if (_Var2 != param_2 + lVar4) {
          return 0xfffffff8;
        }
        sVar3 = read(__fd,param_3,8);
        if (sVar3 == 8) {
          return 0;
        }
        return 0xfffffff8;
      }
    }
  }
  return 0xfffffff8;
}

