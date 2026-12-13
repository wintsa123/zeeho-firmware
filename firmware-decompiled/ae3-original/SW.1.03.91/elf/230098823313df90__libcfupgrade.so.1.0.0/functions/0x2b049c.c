// 功能：功能未能确认；可见对 builtin_strncpy、opendir 的调用。
// rea decompile_all
// name: mmi::upgrade::UpgradeUtils::cleanDatacacheExceptOta
// address: 0x2b049c
// body: available
// range: 0x2b049c-0x2b083b inclusive
// range: 0x2b089c-0x2b08a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeUtils::cleanDatacacheExceptOta() */

undefined1 mmi::upgrade::UpgradeUtils::cleanDatacacheExceptOta(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  char *pcVar6;
  string asStack_130 [32];
  string asStack_110 [32];
  undefined1 auStack_f0 [16];
  uint local_e0;
  char local_70 [8];
  allocator aaStack_68 [8];
  string asStack_60 [32];
  string asStack_40 [32];
  allocator aaStack_20 [8];
  dirent *local_18;
  DIR *local_10;
  undefined1 local_1;
  
  builtin_strncpy(local_70,"ota",4);
  local_10 = opendir("/datacache");
  if (local_10 == (DIR *)0x0) {
    piVar4 = __errno_location();
    _mmi_vlog(3,"UpgradeUtils",0x3b7,"opendir %s failed, errno=%d","/datacache",*piVar4);
    local_1 = 0;
  }
  else {
    local_1 = 1;
    while (local_18 = readdir(local_10), local_18 != (dirent *)0x0) {
      pcVar6 = local_18->d_name;
      std::allocator<char>::allocator();
                    /* try { // try from 002b0564 to 002b0567 has its CatchHandler @ 002b083c */
      std::__cxx11::string::string(asStack_130,pcVar6,aaStack_68);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
      bVar1 = std::operator==(asStack_130,".");
      if (((bVar1) || (bVar1 = std::operator==(asStack_130,".."), bVar1)) ||
         (bVar1 = std::operator==(asStack_130,local_70), bVar1)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        std::allocator<char>::allocator();
                    /* try { // try from 002b05f4 to 002b05f7 has its CatchHandler @ 002b0870 */
        std::__cxx11::string::string(asStack_40,"/datacache",aaStack_20);
                    /* try { // try from 002b060c to 002b060f has its CatchHandler @ 002b0860 */
        std::operator+(asStack_40,"/");
                    /* try { // try from 002b0620 to 002b0623 has its CatchHandler @ 002b0850 */
        std::operator+(asStack_60,asStack_130);
        std::__cxx11::string::~string(asStack_60);
        std::__cxx11::string::~string(asStack_40);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
                    /* try { // try from 002b0640 to 002b07df has its CatchHandler @ 002b0880 */
        checkSpace(asStack_110);
        uVar5 = std::__cxx11::string::c_str(asStack_110);
        _mmi_vlog(6,"UpgradeUtils",0x3c8,"Prepare to delete path: %s",uVar5);
        uVar5 = std::__cxx11::string::c_str(asStack_110);
        iVar3 = FUN_002da180(uVar5,auStack_f0);
        if ((iVar3 == 0) && ((local_e0 & 0xf000) == 0x4000)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          cVar2 = removeDirectoryRecursive(asStack_110);
          if (cVar2 == '\x01') {
            uVar5 = std::__cxx11::string::c_str(asStack_110);
            _mmi_vlog(6,"UpgradeUtils",0x3d1,"Success removed directory: %s",uVar5);
          }
          else {
            uVar5 = std::__cxx11::string::c_str(asStack_110);
            _mmi_vlog(3,"UpgradeUtils",0x3ce,"Failed to remove directory: %s",uVar5);
            local_1 = 0;
          }
        }
        else {
          pcVar6 = (char *)std::__cxx11::string::c_str(asStack_110);
          iVar3 = remove(pcVar6);
          if (iVar3 == 0) {
            uVar5 = std::__cxx11::string::c_str(asStack_110);
            _mmi_vlog(6,"UpgradeUtils",0x3d9,"Success removed file: %s",uVar5);
          }
          else {
            uVar5 = std::__cxx11::string::c_str(asStack_110);
            _mmi_vlog(3,"UpgradeUtils",0x3d6,"Failed to remove file: %s",uVar5);
            local_1 = 0;
          }
        }
        std::__cxx11::string::~string(asStack_110);
      }
      std::__cxx11::string::~string(asStack_130);
    }
    closedir(local_10);
    _mmi_vlog(6,"UpgradeUtils",0x3df,"cleanDatacacheExceptOta finished, allCleanSuccess=%d",local_1)
    ;
  }
  return local_1;
}

