// 功能：功能未能确认；可见对 close、mount 的调用。
// rea decompile_all
// name: FUN_00411a60
// address: 0x411a60
// body: available
// range: 0x411a60-0x411b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00411a60(int param_1)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  size_t sVar4;
  char acStack_c8 [200];
  
  if (DAT_0042a6ec == 0) {
LAB_00411a7c:
    FUN_00408b10(param_1,"remount succeeded\n",0x12);
    iVar1 = close(param_1);
    return iVar1;
  }
  pcVar2 = (char *)FUN_00411930();
  if (pcVar2 != (char *)0x0) {
    iVar1 = mount(pcVar2,"/system","none",0x20,(void *)0x0);
    DAT_0042a6ec = iVar1;
    free(pcVar2);
    if (iVar1 == 0) goto LAB_00411a7c;
  }
  piVar3 = __errno_location();
  pcVar2 = strerror(*piVar3);
  snprintf(acStack_c8,200,"remount failed: %s\n",pcVar2);
  sVar4 = strlen(acStack_c8);
  FUN_00408b10(param_1,acStack_c8,sVar4);
  iVar1 = close(param_1);
  return iVar1;
}

