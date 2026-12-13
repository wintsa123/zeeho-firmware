// 功能：功能未能确认；可见对 close、lseek64 的调用。
// rea decompile_all
// name: fd_to_buffered_stream
// address: 0x44d33c
// body: available
// range: 0x44d33c-0x44d41f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * fd_to_buffered_stream(ulong param_1)

{
  int iVar1;
  int __fd;
  __off64_t _Var2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  undefined1 auStack_80 [48];
  long local_50;
  
  iVar1 = FUN_0047ef90(param_1,auStack_80);
  __fd = (int)param_1;
  if (iVar1 < 0) {
    piVar4 = (int *)0x0;
    close(__fd);
  }
  else {
    _Var2 = lseek64(__fd,0,1);
    if (_Var2 < 0) {
      lVar5 = 1;
    }
    else {
      if (0x2000 < local_50) {
        local_50 = 0x2000;
      }
      if (local_50 == 0) {
        local_50 = 1;
      }
      lVar5 = local_50;
    }
    uVar3 = xmalloc(lVar5);
    piVar4 = (int *)xmalloc(0x30);
    if (DAT_004b22e8 <= __fd) {
      FUN_0044cf7c(param_1 & 0xffffffff);
    }
    *(int **)(DAT_004b22e0 + (long)__fd * 8) = piVar4;
    *piVar4 = __fd;
    *(undefined8 *)(piVar4 + 2) = uVar3;
    *(long *)(piVar4 + 4) = lVar5;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[8] = 0;
    piVar4[10] = 0;
    piVar4[0xb] = 0;
    if (lVar5 == 1) {
      piVar4[8] = 4;
    }
  }
  return piVar4;
}

