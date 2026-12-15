// 功能：UpgradeUtils：移除 DirectoryRecursive。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::removeDirectoryRecursive
// address: 0x2b026c
// body: available
// range: 0x2b026c-0x2b0467 inclusive
// range: 0x2b0490-0x2b049b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::removeDirectoryRecursive(std::__cxx11::string const&) */

uint mmi::upgrade::UpgradeUtils::removeDirectoryRecursive(string *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  uint unaff_w20;
  string asStack_d0 [32];
  undefined1 auStack_b0 [16];
  uint local_a0;
  string asStack_30 [32];
  dirent *local_10;
  DIR *local_8;
  
  pcVar4 = (char *)std::__cxx11::string::c_str(param_1);
  local_8 = opendir(pcVar4);
  if (local_8 == (DIR *)0x0) {
    unaff_w20 = 0;
  }
  else {
    uVar5 = std::__cxx11::string::c_str(param_1);
    _mmi_vlog(6,"UpgradeUtils",0x38f,"ready to remove directory: %s",uVar5);
    do {
      do {
        local_10 = readdir(local_8);
        if (local_10 == (dirent *)0x0) {
          closedir(local_8);
          pcVar4 = (char *)std::__cxx11::string::c_str(param_1);
          iVar3 = rmdir(pcVar4);
          return (uint)(iVar3 == 0);
        }
        iVar3 = strcmp(local_10->d_name,".");
      } while ((iVar3 == 0) || (iVar3 = strcmp(local_10->d_name,".."), iVar3 == 0));
      std::operator+(param_1,"/");
                    /* try { // try from 002b0370 to 002b0373 has its CatchHandler @ 002b0468 */
      std::operator+(asStack_30,local_10->d_name);
      std::__cxx11::string::~string(asStack_30);
      uVar5 = std::__cxx11::string::c_str(asStack_d0);
      iVar3 = FUN_002da180(uVar5,auStack_b0);
      if (iVar3 == 0) {
        if ((local_a0 & 0xf000) == 0x4000) {
                    /* try { // try from 002b03c0 to 002b0413 has its CatchHandler @ 002b047c */
          cVar2 = removeDirectoryRecursive(asStack_d0);
          if (cVar2 == '\x01') goto LAB_002b0420;
          closedir(local_8);
          unaff_w20 = 0;
          bVar1 = false;
        }
        else {
          pcVar4 = (char *)std::__cxx11::string::c_str(asStack_d0);
          iVar3 = remove(pcVar4);
          if (iVar3 == 0) goto LAB_002b0420;
          closedir(local_8);
          unaff_w20 = 0;
          bVar1 = false;
        }
      }
      else {
LAB_002b0420:
        bVar1 = true;
      }
      std::__cxx11::string::~string(asStack_d0);
    } while (bVar1);
  }
  return unaff_w20;
}

