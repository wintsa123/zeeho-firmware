// 功能：OTAManager：清除 PackageTmpDir。
// rea decompile_all
// name: CarbitECSDK::OTAManager::clearPackageTmpDir
// address: 0x25f538
// body: available
// range: 0x25f538-0x25f677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CarbitECSDK::OTAManager::clearPackageTmpDir(char const*) */

ulong __thiscall CarbitECSDK::OTAManager::clearPackageTmpDir(OTAManager *this,char *param_1)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  DIR *__dirp;
  dirent *pdVar3;
  ulong uVar4;
  char acStack_1000 [4096];
  
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    uVar4 = ecLog(1,4,"ERROR","failed to open dir=%s",param_1);
    return uVar4;
  }
  while (pdVar3 = readdir(__dirp), pdVar3 != (dirent *)0x0) {
    while( true ) {
      __s1 = pdVar3->d_name;
      iVar1 = strcmp(__s1,".");
      if ((iVar1 == 0) || (iVar1 = strcmp(__s1,".."), iVar1 == 0)) break;
      snprintf(acStack_1000,0x1000,"%s/%s",param_1,__s1);
      if (pdVar3->d_type == '\x04') {
        clearPackageTmpDir(this,acStack_1000);
      }
      remove(acStack_1000);
      pdVar3 = readdir(__dirp);
      if (pdVar3 == (dirent *)0x0) goto LAB_0025f600;
    }
  }
LAB_0025f600:
  uVar2 = closedir(__dirp);
  return (ulong)uVar2;
}

