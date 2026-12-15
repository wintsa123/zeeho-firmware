// 功能：功能未能确认；可见对 opendir、error 的调用。
// rea decompile_all
// name: FUN_00402524
// address: 0x402524
// body: available
// range: 0x402524-0x40267b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78c8dfa4be44652a7a161f324424053e34a5c926d7ff829be356d7fde9fce696
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00402524(char *param_1)

{
  char *__s;
  int iVar1;
  uint uVar2;
  DIR *__dirp;
  dirent64 *pdVar3;
  size_t sVar4;
  size_t sVar5;
  char *__s_00;
  int *piVar6;
  uint uVar7;
  undefined1 auStack_80 [16];
  uint local_70;
  
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    uVar7 = 0xffffffff;
    error(0,0,"unable to open directory \"%s\"",param_1);
  }
  else {
    uVar7 = 0;
    readdir64(__dirp);
    readdir64(__dirp);
    while (pdVar3 = readdir64(__dirp), pdVar3 != (dirent64 *)0x0) {
      __s = pdVar3->d_name;
      if ((DAT_00414205 == '\0') || (iVar1 = FUN_00401e10(__s), iVar1 == 0)) {
        sVar4 = strlen(param_1);
        sVar5 = strlen(__s);
        __s_00 = (char *)FUN_004021ec(sVar4 + sVar5 + 2);
        sprintf(__s_00,"%s%s",param_1,__s);
        iVar1 = FUN_004032d8(__s_00,auStack_80);
        if (iVar1 == 0) {
          if ((local_70 & 0xf000) == 0x4000) {
            strcat(__s_00,"/");
            FUN_00402524(__s_00);
          }
          else {
            uVar2 = FUN_0040267c(__s_00 + 10);
            uVar7 = uVar7 | uVar2;
          }
        }
        else {
          piVar6 = __errno_location();
          error(0,*piVar6,"cannot stat %s",__s_00);
        }
        free(__s_00);
      }
    }
    closedir(__dirp);
  }
  return uVar7;
}

