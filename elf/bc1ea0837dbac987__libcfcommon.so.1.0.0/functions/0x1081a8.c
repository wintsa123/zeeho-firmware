// 功能：功能未能确认；可见对 strerror、snprintf 的调用。
// rea decompile_all
// name: mmi::mmi_strerror
// address: 0x1081a8
// body: available
// range: 0x1081a8-0x10828f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6bf5a7cc6174efd8d6285203fd8cb271c09e497358ad8861ec968f5e8fe7795a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x11f688 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::mmi_strerror(mmi::mmi_error_t) */

char * __thiscall mmi::mmi_strerror(uint param_1)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  char *__format;
  char *local_8;
  
  local_8 = (char *)0x0;
  if (((int)param_1 < 0) && (-0x87 < (int)param_1)) {
    local_8 = strerror(-param_1);
  }
  else if (((int)param_1 < -10000) && (-1000000 < (int)param_1)) {
    local_8 = (char *)FUN_00108160(param_1);
  }
  else if (param_1 == 0) {
    local_8 = "success";
  }
  if (local_8 == (char *)0x0) {
    __format = "unknown error %d";
    pcVar2 = (code *)PTR_0011f688;
    lVar3 = (*pcVar2)(&PTR_0011f688);
    lVar1 = tpidr_el0;
    snprintf((char *)(lVar1 + lVar3),0x20,__format,(ulong)param_1);
    pcVar2 = (code *)PTR_0011f688;
    lVar3 = (*pcVar2)(&PTR_0011f688);
    lVar1 = tpidr_el0;
    local_8 = (char *)(lVar1 + lVar3);
  }
  return local_8;
}

