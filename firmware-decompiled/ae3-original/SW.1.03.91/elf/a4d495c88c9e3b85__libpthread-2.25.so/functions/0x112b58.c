// 功能：功能未能确认；可见对 strlen、prctl 的调用。
// rea decompile_all
// name: pthread_setname_np
// address: 0x112b58
// body: available
// range: 0x112b58-0x112ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x126f88 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00112bd4) */
/* WARNING: Removing unreachable block (ram,0x00112be8) */
/* WARNING: Removing unreachable block (ram,0x00112c78) */
/* WARNING: Removing unreachable block (ram,0x00112c88) */
/* WARNING: Removing unreachable block (ram,0x00112c04) */
/* WARNING: Removing unreachable block (ram,0x00112cd4) */
/* WARNING: Removing unreachable block (ram,0x00112c08) */
/* WARNING: Removing unreachable block (ram,0x00112c10) */
/* WARNING: Removing unreachable block (ram,0x00112c14) */
/* WARNING: Removing unreachable block (ram,0x00112ca8) */

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  size_t sVar4;
  char acStack_20 [32];
  
  sVar4 = strlen(__name);
  iVar3 = 0x22;
  if (sVar4 < 0x10) {
    lVar1 = tpidr_el0;
    if (__target_thread == lVar1 - 0x6f0U) {
      iVar3 = prctl(0xf,__name);
      if (iVar3 == 0) {
        return 0;
      }
      puVar2 = PTR_00126f88;
      return *(int *)(puVar2 + lVar1);
    }
    sprintf(acStack_20,"/proc/self/task/%u/comm",*(uint *)(__target_thread + 0xd0));
    CallSupervisor(0);
    puVar2 = PTR_00126f88;
    iVar3 = 100;
    *(undefined4 *)(puVar2 + lVar1) = 100;
  }
  return iVar3;
}

