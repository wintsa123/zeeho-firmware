// 功能：功能未能确认；可见对 strlen、opendir 的调用。
// rea decompile_all
// name: FUN_0047bb64
// address: 0x47bb64
// body: available
// range: 0x47bb64-0x47bc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0047bb64(long param_1)

{
  char *__s;
  uint uVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  DIR *__dirp;
  dirent64 *pdVar5;
  long lVar6;
  
  __s = (char *)(param_1 + 0x88);
  sVar4 = strlen(__s);
  iVar2 = (int)sVar4;
  if ((0xfe - iVar2 < 1) || (__dirp = opendir(__s), __dirp == (DIR *)0x0)) {
    lVar6 = 0;
  }
  else {
    *(undefined1 *)(param_1 + iVar2 + 0x88) = 0x2f;
    do {
      while( true ) {
        do {
          pdVar5 = readdir64(__dirp);
          lVar6 = 0;
          if (pdVar5 == (dirent64 *)0x0) goto LAB_0047bc38;
          FUN_00484bb8(__s + (iVar2 + 1),pdVar5->d_name,(long)(0xfe - iVar2));
          iVar3 = FUN_004076d0(__s,param_1);
        } while (iVar3 != 0);
        uVar1 = *(uint *)(param_1 + 0x10) & 0xf000;
        if (uVar1 == 0x6000) break;
        if ((uVar1 == 0x4000) &&
           (((pdVar5->d_name[0] != '.' ||
             ((pdVar5->d_name[1] != '\0' && (*(short *)(pdVar5->d_name + 1) != 0x2e)))) &&
            (lVar6 = FUN_0047bb64(param_1), lVar6 != 0)))) goto LAB_0047bc38;
      }
    } while (*(long *)(param_1 + 0x20) != *(long *)(param_1 + 0x80));
    lVar6 = FUN_00408bb4(__s);
LAB_0047bc38:
    closedir(__dirp);
  }
  return lVar6;
}

