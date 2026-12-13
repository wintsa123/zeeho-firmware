// 功能：功能未能确认；记录 mmi_upgrade 日志“Failed to sync files”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::executeSocUpgrade
// address: 0x2380e0
// body: available
// range: 0x2380e0-0x238613 inclusive
// range: 0x2386e0-0x2386ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::executeSocUpgrade() */

undefined8 __thiscall mmi::upgrade::UpgradeService::executeSocUpgrade(UpgradeService *this)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *__command;
  string asStack_128 [32];
  string asStack_108 [32];
  allocator aaStack_e8 [8];
  string asStack_e0 [32];
  string asStack_c0 [32];
  allocator aaStack_a0 [8];
  string asStack_98 [32];
  allocator aaStack_78 [8];
  string asStack_70 [32];
  allocator aaStack_50 [8];
  string asStack_48 [32];
  string asStack_28 [36];
  uint local_4;
  
  std::__cxx11::string::string(asStack_128);
                    /* try { // try from 00238104 to 0023818b has its CatchHandler @ 002386cc */
  iVar5 = system("sync");
  if (iVar5 != 0) {
    _mmi_vlog(3,"mmi_upgrade",0x500,"Failed to sync files");
  }
  uVar7 = std::__cxx11::string::c_str((string *)(this + 0x3d0));
  uVar8 = std::__cxx11::string::c_str((string *)(this + 0x3f0));
  _mmi_vlog(6,"mmi_upgrade",0x502,"soc zip package path %s name %s",uVar7,uVar8);
  bVar2 = false;
  bVar1 = false;
  cVar4 = std::__cxx11::string::empty((string *)(this + 0x410));
  if (cVar4 == '\0') {
    std::allocator<char>::allocator();
    bVar2 = true;
                    /* try { // try from 002381c8 to 002381df has its CatchHandler @ 00238614 */
    std::__cxx11::string::string(asStack_108,"swu_md5",aaStack_e8);
    bVar1 = true;
    cVar4 = UpgradeUtils::setEnv(asStack_108,(string *)(this + 0x410));
    if (cVar4 != '\x01') goto LAB_002381f4;
    bVar3 = false;
  }
  else {
LAB_002381f4:
    bVar3 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_108);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
  }
  if (bVar3) {
    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x410));
                    /* try { // try from 0023825c to 0023828f has its CatchHandler @ 002386cc */
    _mmi_vlog(3,"mmi_upgrade",0x504,"set swu_md5 %s failed",uVar7);
    goto LAB_00238604;
  }
  cVar4 = std::__cxx11::string::empty((string *)(this + 0x3d0));
  if (cVar4 != '\0') {
    std::__cxx11::string::string(asStack_e0,(string *)(this + 0x3d0));
                    /* try { // try from 002382b8 to 002382bb has its CatchHandler @ 00238644 */
    _mmi_vlog(3,"mmi_upgrade",0x508,"zipPath %s is empty !!!",asStack_e0);
    std::__cxx11::string::~string(asStack_e0);
    goto LAB_00238604;
  }
  bVar2 = false;
  bVar1 = false;
  cVar4 = std::__cxx11::string::empty((string *)(this + 0x3f0));
  if (cVar4 == '\0') {
    std::allocator<char>::allocator();
    bVar2 = true;
                    /* try { // try from 00238308 to 0023831f has its CatchHandler @ 00238654 */
    std::__cxx11::string::string(asStack_c0,"swu_zip_file",aaStack_a0);
    bVar1 = true;
    cVar4 = UpgradeUtils::setEnv(asStack_c0,(string *)(this + 0x3d0));
    if (cVar4 != '\x01') goto LAB_00238334;
    bVar3 = false;
  }
  else {
LAB_00238334:
    bVar3 = true;
  }
  if (bVar1) {
    std::__cxx11::string::~string(asStack_c0);
  }
  if (bVar2) {
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
  }
  if (bVar3) {
    uVar7 = std::__cxx11::string::c_str((string *)(this + 0x3d0));
                    /* try { // try from 0023839c to 0023839f has its CatchHandler @ 002386cc */
    _mmi_vlog(3,"mmi_upgrade",0x50c,"set swu_zip_file %s failed",uVar7);
  }
  else {
    std::allocator<char>::allocator();
                    /* try { // try from 002383c0 to 002383c3 has its CatchHandler @ 002386ac */
    std::__cxx11::string::string(asStack_98,"swu_zip",aaStack_78);
    std::allocator<char>::allocator();
                    /* try { // try from 002383dc to 002383df has its CatchHandler @ 00238694 */
    std::__cxx11::string::string(asStack_70,"yes",aaStack_50);
                    /* try { // try from 002383e8 to 002383eb has its CatchHandler @ 00238684 */
    cVar4 = UpgradeUtils::setEnv(asStack_98,asStack_70);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    if (cVar4 == '\x01') {
      std::operator+("swupdate_cmd.sh -l 2 -i ",(string *)(this + 0x3f0));
                    /* try { // try from 0023847c to 0023847f has its CatchHandler @ 002386bc */
      std::operator+(asStack_28,"  -e stable,upgrade_kernel");
      std::__cxx11::string::operator=(asStack_128,asStack_48);
      std::__cxx11::string::~string(asStack_48);
      std::__cxx11::string::~string(asStack_28);
      uVar7 = std::__cxx11::string::c_str(asStack_128);
                    /* try { // try from 002384cc to 002385ff has its CatchHandler @ 002386cc */
      _mmi_vlog(6,"mmi_upgrade",0x515,"cmd: %s",uVar7);
      sleep(2);
      iVar5 = system("sync");
      if (iVar5 == 0) {
        __command = (char *)std::__cxx11::string::c_str(asStack_128);
        uVar6 = system(__command);
        _mmi_vlog(6,"mmi_upgrade",0x51f,"execute Soc upgrade command ret: %d",uVar6);
        if (((((uVar6 & 0x7f) != 0) || (local_4 = (int)uVar6 >> 8 & 0xff, local_4 == 0)) ||
            (local_4 == 9)) || (local_4 == 0xf)) {
          do {
            sleep(0x1e);
            system("reboot");
          } while( true );
        }
        uVar7 = std::__cxx11::string::c_str(asStack_128);
        _mmi_vlog(3,"mmi_upgrade",0x523,"system() failed: %s",uVar7);
        system("sync");
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0x51a,"Failed to sync files!!!");
      }
    }
    else {
                    /* try { // try from 00238440 to 00238467 has its CatchHandler @ 002386cc */
      _mmi_vlog(3,"mmi_upgrade",0x510,"set swu_zip failed");
    }
  }
LAB_00238604:
  std::__cxx11::string::~string(asStack_128);
  return 0;
}

