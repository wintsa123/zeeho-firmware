// 功能：功能未能确认；可见对 setrlimit、sysconf 的调用。
// rea decompile_all
// name: ulimit
// address: 0x1c1e78
// body: available
// range: 0x1c1e78-0x1c1f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

long ulimit(int __cmd,...)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong in_x1;
  rlimit local_40;
  
  if (__cmd == 2) {
    if (in_x1 < 0x80000000000000) {
      local_40.rlim_max = in_x1 << 9;
    }
    else {
      in_x1 = 0x7fffffffffffffff;
      local_40.rlim_max = 0xffffffffffffffff;
    }
    local_40.rlim_cur = local_40.rlim_max;
    iVar2 = setrlimit(RLIMIT_FSIZE,(rlimit64 *)&local_40);
    if (iVar2 != -1) {
      return in_x1;
    }
  }
  else {
    if (__cmd == 4) {
      lVar4 = sysconf(4);
      return lVar4;
    }
    if (__cmd != 1) {
      puVar1 = PTR_00246e40;
      lVar4 = tpidr_el0;
      *(undefined4 *)(puVar1 + lVar4) = 0x16;
      return -1;
    }
    iVar2 = getrlimit(RLIMIT_FSIZE,&local_40);
    if (iVar2 == 0) {
      uVar3 = local_40.rlim_cur >> 9;
      if (local_40.rlim_cur == 0xffffffffffffffff) {
        uVar3 = 0x7fffffffffffffff;
      }
      return uVar3;
    }
  }
  return -1;
}

