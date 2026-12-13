// 功能：功能未能确认；可见对 gettimeofday、getpid 的调用。
// rea decompile_all
// name: FUN_0012eba4
// address: 0x12eba4
// body: available
// range: 0x12eba4-0x12ec5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x154ce8 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012eba4(void)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  __pid_t _Var4;
  __uid_t _Var5;
  __time_t _Var6;
  uint uVar7;
  unkbyte10 Var8;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  _Var4 = getpid();
  _Var5 = getuid();
  srandom((uint)local_10.tv_sec ^ (uint)local_10.tv_usec ^ _Var5 ^ _Var4 << 0x10);
  _Var4 = getpid();
  pcVar3 = (code *)PTR_00154ce8;
  _Var6 = local_10.tv_sec;
  Var8 = (*pcVar3)(&PTR_00154ce8,_Var4);
  lVar2 = tpidr_el0;
  lVar1 = lVar2 + (long)Var8;
  *(ushort *)(lVar2 + (long)Var8) = (ushort)((unkuint10)Var8 >> 0x40) ^ (ushort)_Var6;
  _Var4 = getppid();
  *(ushort *)(lVar1 + 2) = (ushort)_Var4 ^ (ushort)(uint)local_10.tv_usec;
  *(ushort *)(lVar1 + 4) =
       (ushort)((uint)local_10.tv_usec >> 0x10) ^ (ushort)((uint)local_10.tv_sec >> 0x10);
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  for (uVar7 = ((uint)local_10.tv_sec ^ (uint)local_10.tv_usec) & 0x1f; uVar7 != 0;
      uVar7 = uVar7 - 1) {
    random();
  }
  return;
}

