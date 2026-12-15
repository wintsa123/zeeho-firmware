// 功能：功能未能确认；可见对 fclose、png_free 的调用。
// rea decompile_all
// name: FUN_00105770
// address: 0x105770
// body: available
// range: 0x105770-0x10581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105770(long *param_1)

{
  FILE *__stream;
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  ulong local_8;
  
  plVar3 = (long *)*param_1;
  lVar2 = *plVar3;
  if (lVar2 == 0) {
    uVar1 = 0;
  }
  else {
    if ((*(byte *)(plVar3 + 5) >> 1 & 1) != 0) {
      __stream = *(FILE **)(lVar2 + 0x178);
      *(byte *)(plVar3 + 5) = *(byte *)(plVar3 + 5) & 0xfd;
      if (__stream != (FILE *)0x0) {
        *(undefined8 *)(lVar2 + 0x178) = 0;
        fclose(__stream);
      }
    }
    local_30 = *plVar3;
    lStack_28 = plVar3[1];
    local_20 = plVar3[2];
    lStack_18 = plVar3[3];
    local_10 = plVar3[4];
    local_8 = plVar3[5];
    *param_1 = (long)&local_30;
    png_free(local_30,plVar3);
    if ((local_8 & 1) == 0) {
      png_destroy_read_struct(&local_30,&lStack_28,0);
    }
    else {
      png_destroy_write_struct(&local_30);
    }
    uVar1 = 1;
  }
  return uVar1;
}

