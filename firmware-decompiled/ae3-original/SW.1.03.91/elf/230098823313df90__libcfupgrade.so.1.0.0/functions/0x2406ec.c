// 功能：功能未能确认；记录 mmi_upgrade 日志“check have new upgrade info: false”。
// rea decompile_all
// name: mmi::upgrade::UpgradeService::haveNewUpgradeInfo
// address: 0x2406ec
// body: available
// range: 0x2406ec-0x240a3b inclusive
// range: 0x240a80-0x240a8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::upgrade::UpgradeService::haveNewUpgradeInfo() */

undefined4 __thiscall mmi::upgrade::UpgradeService::haveNewUpgradeInfo(UpgradeService *this)

{
  char cVar1;
  bool bVar2;
  undefined4 unaff_w19;
  string asStack_158 [32];
  PackageInfo aPStack_138 [128];
  PackageInfo aPStack_b8 [56];
  string asStack_80 [72];
  long local_38;
  uint local_30 [2];
  string asStack_28 [38];
  char local_2;
  char local_1;
  
  std::__cxx11::string::string(asStack_28);
  local_30[1] = 200;
  local_30[0] = 0;
  local_38 = 0;
                    /* try { // try from 00240738 to 0024077b has its CatchHandler @ 00240a6c */
  local_1 = getUpgradeInfoFromHttp(this,asStack_28,local_30 + 1,local_30,&local_38);
  if (local_1 == '\x01') {
    PackageInfo::PackageInfo(aPStack_b8);
                    /* try { // try from 00240798 to 00240877 has its CatchHandler @ 00240a5c */
    cVar1 = UpgradeUtils::parseJsonData(asStack_28,aPStack_b8,false);
    if (cVar1 == '\0') {
      _mmi_vlog(3,"mmi_upgrade",0xb96,
                "check have new upgrade info: false, parseJsonData failed, no upgrade info");
      std::__cxx11::string::string(asStack_158);
                    /* try { // try from 002408a4 to 0024092b has its CatchHandler @ 00240a4c */
      local_2 = sendRequestForFirmsInfo(this,asStack_158,local_30 + 1,local_30,&local_38);
      if (local_2 == '\x01') {
        cVar1 = std::__cxx11::string::empty(asStack_28);
        if (cVar1 == '\0') {
          PackageInfo::PackageInfo(aPStack_138);
                    /* try { // try from 0024094c to 002409b7 has its CatchHandler @ 00240a3c */
          cVar1 = UpgradeUtils::parseJsonData(asStack_28,aPStack_138,false);
          if ((cVar1 == '\0') ||
             (cVar1 = UpgradeUtils::isPackageFilesEqual(aPStack_138,(PackageInfo *)(this + 0x88)),
             cVar1 == '\x01')) {
            bVar2 = false;
          }
          else {
            bVar2 = true;
          }
          if (bVar2) {
            _mmi_vlog(3,"mmi_upgrade",0xba6,
                      "check have new upgrade info: true, new package files are different from current package files"
                     );
            unaff_w19 = 1;
          }
          PackageInfo::~PackageInfo(aPStack_138);
          if (!bVar2) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else {
          _mmi_vlog(3,"mmi_upgrade",0xba0,
                    "check have new upgrade info: false, request for firms info empty jsonData");
          unaff_w19 = 0;
          bVar2 = false;
        }
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0xb9b,
                  "check have new upgrade info: false, request for firms info fail");
        unaff_w19 = 0;
        bVar2 = false;
      }
      std::__cxx11::string::~string(asStack_158);
      if (bVar2) {
                    /* try { // try from 00240a1c to 00240a1f has its CatchHandler @ 00240a5c */
        _mmi_vlog(6,"mmi_upgrade",0xbab,"check have new upgrade info: false");
        unaff_w19 = 0;
      }
    }
    else {
      cVar1 = std::__cxx11::string::empty(asStack_80);
      if ((cVar1 == '\x01') || (bVar2 = std::operator!=(asStack_80,(string *)(this + 0xc0)), !bVar2)
         ) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        _mmi_vlog(3,"mmi_upgrade",0xb8e,
                  "check have new upgrade info: true, new taskId is different from current taskId");
        unaff_w19 = 1;
      }
      else {
        _mmi_vlog(3,"mmi_upgrade",0xb92,
                  "check have new upgrade info: false, new taskId is the same as current taskId");
        unaff_w19 = 0;
      }
    }
    PackageInfo::~PackageInfo(aPStack_b8);
  }
  else {
    _mmi_vlog(3,"mmi_upgrade",0xb87,
              "check have new upgrade info: false, get upgrade info from http fail");
    unaff_w19 = 0;
  }
  std::__cxx11::string::~string(asStack_28);
  return unaff_w19;
}

