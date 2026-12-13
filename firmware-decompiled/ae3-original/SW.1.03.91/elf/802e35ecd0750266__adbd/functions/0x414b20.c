// 功能：功能未能确认；可见对 fopen64、fscanf 的调用。
// rea decompile_all
// name: FUN_00414b20
// address: 0x414b20
// body: available
// range: 0x414b20-0x414c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00414b20(void)

{
  int iVar1;
  FILE *param0;
  char *pcVar2;
  undefined4 uVar3;
  int iStack_408;
  int iStack_404;
  char acStack_400 [255];
  undefined1 local_301;
  char acStack_300 [255];
  undefined1 local_201;
  char acStack_200 [255];
  undefined1 local_101;
  char acStack_100 [255];
  undefined1 local_1;
  
  param0 = fopen64("/proc/mounts","r");
  uVar3 = 1;
  if (param0 != (FILE *)0x0) {
    do {
      while( true ) {
        iVar1 = fscanf(param0,"%255s %255s %255s %255s %d %d\n",acStack_400,acStack_300,acStack_200,
                       acStack_100,&iStack_408,&iStack_404);
        local_301 = 0;
        local_201 = 0;
        local_101 = 0;
        local_1 = 0;
        if (iVar1 == 6) break;
        if (iVar1 == -1) {
          uVar3 = 1;
          goto LAB_00414bb8;
        }
      }
      iVar1 = strncmp(acStack_400,"/dev/block",10);
    } while ((iVar1 != 0) || (pcVar2 = strstr(acStack_100,"rw"), pcVar2 == (char *)0x0));
    uVar3 = 0;
LAB_00414bb8:
    fclose(param0);
  }
  return uVar3;
}

