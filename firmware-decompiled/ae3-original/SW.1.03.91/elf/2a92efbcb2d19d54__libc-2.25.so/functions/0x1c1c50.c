// 功能：功能未能确认；可见对 ioctl、tcgetpgrp 的调用。
// rea decompile_all
// name: tcgetsid
// address: 0x1c1c50
// body: available
// range: 0x1c1c50-0x1c1d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__pid_t tcgetsid(int __fd)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;
  __pid_t _Var5;
  __pid_t local_4;
  
  if (DAT_00249c10 == 0) {
    lVar2 = tpidr_el0;
    puVar3 = PTR_00246e40;
    uVar1 = *(undefined4 *)(puVar3 + lVar2);
    iVar4 = ioctl(__fd,0x5429,&local_4);
    if (-1 < iVar4) {
      return local_4;
    }
    if (*(int *)(puVar3 + lVar2) != 0x16) {
      return -1;
    }
    *(undefined4 *)(puVar3 + lVar2) = uVar1;
    DAT_00249c10 = 1;
  }
  _Var5 = tcgetpgrp(__fd);
  if (_Var5 == -1) {
    return -1;
  }
  _Var5 = getsid(_Var5);
  if (_Var5 == -1) {
    puVar3 = PTR_00246e40;
    lVar2 = tpidr_el0;
    if (*(int *)(puVar3 + lVar2) != 3) {
      return -1;
    }
    *(undefined4 *)(puVar3 + lVar2) = 0x19;
  }
  return _Var5;
}

