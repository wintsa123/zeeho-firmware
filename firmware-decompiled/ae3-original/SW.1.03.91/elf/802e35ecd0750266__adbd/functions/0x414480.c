// 功能：功能未能确认；可见对 strlen、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00414480
// address: 0x414480
// body: available
// range: 0x414480-0x41459b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00414480(char *param_1,int param_2,undefined8 *param_3,int *param_4)

{
  size_t sVar1;
  ulong uVar2;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  *(undefined4 *)(param_3 + 0xd) = 0;
  *(undefined2 *)((long)param_3 + 0x6c) = 0;
  if (param_2 == 1) {
    sVar1 = strlen(param_1);
    uVar2 = sVar1 + 0xc;
    if (uVar2 < 0x6c) {
      builtin_strncpy((char *)((long)param_3 + 2),"/dev/soc",8);
      builtin_strncpy((char *)((long)param_3 + 10),"ket/",4);
      strcpy((char *)((long)param_3 + 0xe),param_1);
LAB_0041451c:
      *(undefined2 *)param_3 = 1;
      *param_4 = (int)uVar2 + 3;
      return 0;
    }
  }
  else if (param_2 == 2) {
    uVar2 = strlen(param_1);
    if (uVar2 < 0x6c) {
      memcpy((void *)((long)param_3 + 2),param_1,uVar2 + 1);
      goto LAB_0041451c;
    }
  }
  else if (param_2 == 0) {
    sVar1 = strlen(param_1);
    uVar2 = sVar1 + 5;
    if (uVar2 < 0x6c) {
      *(undefined4 *)((long)param_3 + 2) = 0x706d742f;
      *(undefined4 *)((long)param_3 + 3) = 0x2f706d74;
      strcpy((char *)((long)param_3 + 7),param_1);
      goto LAB_0041451c;
    }
  }
  return 0xffffffff;
}

