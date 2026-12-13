// 功能：功能未能确认；检查条件 param_1 < 2。
// rea decompile_all
// name: FUN_001062e0
// address: 0x1062e0
// body: available
// range: 0x1062e0-0x1064a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * FUN_001062e0(int param_1,char *param_2)

{
  int iVar1;
  char *param2;
  char *pcVar2;
  long lVar3;
  
  param2 = (char *)FUN_001069cc("MPG123_MODDIR");
  if (param2 == (char *)0x0) {
    if (param_2 != (char *)0x0) {
      if (1 < param_1) {
        fprintf(_stderr,"Module dir search relative to: %s\n",param_2);
      }
      lVar3 = 0;
      do {
        param2 = (char *)FUN_00106a00(param_2,(&PTR_s____lib_mpg123_00118cc8)[lVar3]);
        if (param2 != (char *)0x0) {
          if (1 < param_1) {
            fprintf(_stderr,"Looking for module dir: %s\n",param2);
          }
          iVar1 = FUN_00106ae8(param2);
          if (iVar1 != 0) goto LAB_00106470;
          free(param2);
        }
        lVar3 = lVar3 + 1;
      } while (lVar3 != 6);
    }
    iVar1 = FUN_00106ae8("/usr/lib/mpg123");
    if (iVar1 != 0) {
      if (1 < param_1) {
        fprintf(_stderr,"Using default module dir: %s\n","/usr/lib/mpg123");
      }
      pcVar2 = (char *)FUN_00106980("/usr/lib/mpg123");
      if (param_1 < 2) {
        return pcVar2;
      }
      param2 = "<nil>";
      if (pcVar2 != (char *)0x0) {
        param2 = pcVar2;
      }
      goto LAB_0010644c;
    }
  }
  else {
    if (1 < param_1) {
      fprintf(_stderr,"Trying module directory from environment: %s\n",param2);
    }
    iVar1 = FUN_00106ae8(param2);
    if (iVar1 != 0) {
LAB_00106470:
      if (param_1 < 2) {
        return param2;
      }
      pcVar2 = param2;
      goto LAB_0010644c;
    }
    free(param2);
  }
  if (param_1 < 2) {
    return (char *)0x0;
  }
  param2 = "<nil>";
  pcVar2 = (char *)0x0;
LAB_0010644c:
  fprintf(_stderr,"Module dir: %s\n",param2);
  return pcVar2;
}

